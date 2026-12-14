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
u32 a2_f456b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4549456u:goto L456b50;
case 4549462u:goto L456b56;
case 4549471u:goto L456b5f;
case 4549474u:goto L456b62;
default:goto out_flags;}
L456b50:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4549456u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456b62;
L456b56:steps+=3;
r0=LD(u32,4,(4u+r6),4549462u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549465u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4549471u,4549466u);r4=p;pc=t;goto out;}
L456b5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456b62:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4549476u);
ST(u32,4,(20u+r6),r0,4549483u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4549486u);
{pc=LD(u32,4,r4,4549489u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f456b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4549504u:goto L456b80;
case 4549528u:goto L456b98;
case 4549648u:goto L456c10;
case 4549688u:goto L456c38;
case 4549730u:goto L456c62;
case 4549741u:goto L456c6d;
case 4549751u:goto L456c77;
case 4549754u:goto L456c7a;
case 4549782u:goto L456c96;
case 4549795u:goto L456ca3;
case 4549798u:goto L456ca6;
case 4549838u:goto L456cce;
case 4549878u:goto L456cf6;
case 4549920u:goto L456d20;
case 4549926u:goto L456d26;
case 4549936u:goto L456d30;
case 4549939u:goto L456d33;
case 4549967u:goto L456d4f;
case 4549980u:goto L456d5c;
case 4549983u:goto L456d5f;
case 4550023u:goto L456d87;
case 4550063u:goto L456daf;
case 4550105u:goto L456dd9;
case 4550111u:goto L456ddf;
case 4550121u:goto L456de9;
case 4550124u:goto L456dec;
case 4550152u:goto L456e08;
case 4550165u:goto L456e15;
case 4550168u:goto L456e18;
case 4550208u:goto L456e40;
case 4550248u:goto L456e68;
case 4550290u:goto L456e92;
case 4550296u:goto L456e98;
case 4550306u:goto L456ea2;
case 4550309u:goto L456ea5;
case 4550337u:goto L456ec1;
case 4550350u:goto L456ece;
case 4550353u:goto L456ed1;
case 4550393u:goto L456ef9;
case 4550433u:goto L456f21;
case 4550475u:goto L456f4b;
case 4550481u:goto L456f51;
case 4550491u:goto L456f5b;
case 4550494u:goto L456f5e;
case 4550522u:goto L456f7a;
case 4550535u:goto L456f87;
case 4550538u:goto L456f8a;
case 4550578u:goto L456fb2;
case 4550618u:goto L456fda;
case 4550660u:goto L457004;
case 4550666u:goto L45700a;
case 4550676u:goto L457014;
case 4550679u:goto L457017;
case 4550707u:goto L457033;
case 4550720u:goto L457040;
case 4550723u:goto L457043;
case 4550763u:goto L45706b;
case 4550803u:goto L457093;
case 4550845u:goto L4570bd;
case 4550851u:goto L4570c3;
case 4550861u:goto L4570cd;
case 4550864u:goto L4570d0;
case 4550892u:goto L4570ec;
case 4550905u:goto L4570f9;
case 4550908u:goto L4570fc;
case 4550948u:goto L457124;
case 4550988u:goto L45714c;
case 4551030u:goto L457176;
case 4551036u:goto L45717c;
case 4551046u:goto L457186;
case 4551049u:goto L457189;
case 4551077u:goto L4571a5;
case 4551090u:goto L4571b2;
case 4551093u:goto L4571b5;
case 4551133u:goto L4571dd;
case 4551173u:goto L457205;
case 4551215u:goto L45722f;
case 4551221u:goto L457235;
case 4551231u:goto L45723f;
case 4551234u:goto L457242;
case 4551262u:goto L45725e;
case 4551275u:goto L45726b;
case 4551278u:goto L45726e;
case 4551318u:goto L457296;
case 4551358u:goto L4572be;
case 4551400u:goto L4572e8;
case 4551406u:goto L4572ee;
case 4551416u:goto L4572f8;
case 4551419u:goto L4572fb;
case 4551447u:goto L457317;
case 4551460u:goto L457324;
case 4551463u:goto L457327;
case 4551476u:goto L457334;
case 4551484u:goto L45733c;
case 4551488u:goto L457340;
case 4551499u:goto L45734b;
case 4551513u:goto L457359;
case 4551518u:goto L45735e;
case 4551569u:goto L457391;
case 4551576u:goto L457398;
case 4551584u:goto L4573a0;
case 4551614u:goto L4573be;
case 4551631u:goto L4573cf;
case 4551656u:goto L4573e8;
case 4551679u:goto L4573ff;
case 4551696u:goto L457410;
case 4551701u:goto L457415;
case 4551704u:goto L457418;
case 4551718u:goto L457426;
case 4551739u:goto L45743b;
case 4551749u:goto L457445;
case 4551752u:goto L457448;
case 4551783u:goto L457467;
case 4551793u:goto L457471;
case 4551796u:goto L457474;
case 4551817u:goto L457489;
case 4551840u:goto L4574a0;
case 4551861u:goto L4574b5;
case 4551865u:goto L4574b9;
case 4551889u:goto L4574d1;
case 4551906u:goto L4574e2;
case 4551912u:goto L4574e8;
case 4551916u:goto L4574ec;
case 4551939u:goto L457503;
case 4551957u:goto L457515;
case 4551975u:goto L457527;
case 4551996u:goto L45753c;
case 4552000u:goto L457540;
case 4552013u:goto L45754d;
case 4552037u:goto L457565;
case 4552041u:goto L457569;
case 4552062u:goto L45757e;
case 4552077u:goto L45758d;
case 4552095u:goto L45759f;
case 4552108u:goto L4575ac;
case 4552113u:goto L4575b1;
case 4552123u:goto L4575bb;
case 4552127u:goto L4575bf;
case 4552137u:goto L4575c9;
case 4552147u:goto L4575d3;
case 4552152u:goto L4575d8;
case 4552165u:goto L4575e5;
case 4552210u:goto L457612;
case 4552274u:goto L457652;
case 4552288u:goto L457660;
case 4552301u:goto L45766d;
case 4552304u:goto L457670;
case 4552338u:goto L457692;
case 4552348u:goto L45769c;
case 4552351u:goto L45769f;
case 4552374u:goto L4576b6;
case 4552394u:goto L4576ca;
case 4552402u:goto L4576d2;
case 4552418u:goto L4576e2;
case 4552423u:goto L4576e7;
case 4552431u:goto L4576ef;
case 4552439u:goto L4576f7;
case 4552444u:goto L4576fc;
case 4552461u:goto L45770d;
case 4552485u:goto L457725;
case 4552490u:goto L45772a;
case 4552502u:goto L457736;
case 4552507u:goto L45773b;
case 4552511u:goto L45773f;
case 4552526u:goto L45774e;
case 4552534u:goto L457756;
case 4552613u:goto L4577a5;
case 4552642u:goto L4577c2;
case 4552647u:goto L4577c7;
case 4552651u:goto L4577cb;
case 4552684u:goto L4577ec;
case 4552724u:goto L457814;
case 4552745u:goto L457829;
case 4552798u:goto L45785e;
case 4552827u:goto L45787b;
case 4552856u:goto L457898;
case 4552883u:goto L4578b3;
case 4552893u:goto L4578bd;
case 4552906u:goto L4578ca;
case 4552909u:goto L4578cd;
case 4552944u:goto L4578f0;
case 4552957u:goto L4578fd;
case 4552960u:goto L457900;
case 4552990u:goto L45791e;
case 4553003u:goto L45792b;
case 4553006u:goto L45792e;
case 4553033u:goto L457949;
case 4553043u:goto L457953;
case 4553046u:goto L457956;
case 4553075u:goto L457973;
case 4553085u:goto L45797d;
case 4553088u:goto L457980;
case 4553128u:goto L4579a8;
case 4553183u:goto L4579df;
case 4553197u:goto L4579ed;
case 4553207u:goto L4579f7;
case 4553212u:goto L4579fc;
case 4553214u:goto L4579fe;
case 4553221u:goto L457a05;
case 4553248u:goto L457a20;
case 4553257u:goto L457a29;
case 4553273u:goto L457a39;
case 4553291u:goto L457a4b;
case 4553304u:goto L457a58;
case 4553307u:goto L457a5b;
case 4553361u:goto L457a91;
case 4553368u:goto L457a98;
case 4553384u:goto L457aa8;
case 4553424u:goto L457ad0;
case 4553479u:goto L457b07;
case 4553493u:goto L457b15;
case 4553503u:goto L457b1f;
case 4553508u:goto L457b24;
case 4553510u:goto L457b26;
case 4553522u:goto L457b32;
case 4553551u:goto L457b4f;
case 4553561u:goto L457b59;
case 4553564u:goto L457b5c;
case 4553604u:goto L457b84;
case 4553658u:goto L457bba;
case 4553672u:goto L457bc8;
case 4553682u:goto L457bd2;
case 4553687u:goto L457bd7;
case 4553689u:goto L457bd9;
case 4553696u:goto L457be0;
case 4553701u:goto L457be5;
case 4553710u:goto L457bee;
case 4553726u:goto L457bfe;
case 4553743u:goto L457c0f;
case 4553753u:goto L457c19;
case 4553756u:goto L457c1c;
case 4553779u:goto L457c33;
case 4553789u:goto L457c3d;
case 4553802u:goto L457c4a;
case 4553805u:goto L457c4d;
case 4553845u:goto L457c75;
case 4553872u:goto L457c90;
case 4553880u:goto L457c98;
case 4553894u:goto L457ca6;
case 4553907u:goto L457cb3;
case 4553910u:goto L457cb6;
case 4553943u:goto L457cd7;
default:goto out_flags;}
L456b80:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4549504u);r4=p;}
{u32 x=7169793u,p=r4-4;ST(u32,4,p,x,4549506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4549511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549517u);r4=p;}
r0=8704u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4549528u,4549523u);r4=p;pc=t;goto out;}
L456b98:steps+=28;
r0=LD(u32,4,(7721152u),4549528u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8696u+r4),r0,4549535u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4549542u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4549543u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4549544u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4549545u);r4=p;}
r0=LD(u32,4,(7721152u),4549546u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549553u);r4=p;}
r0=(8724u+r4);
ST(u32,4,(0u+X->fs),r0,4549561u);
r0=LD(u32,4,(8740u+r4),4549567u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(92u+r4),r0,4549576u);
ST(u32,4,(72u+r4),r1,4549580u);
ST(u32,4,(80u+r4),r3,4549584u);
ST(u32,4,(84u+r4),r3,4549588u);
ST(u32,4,(88u+r4),r3,4549592u);
ST(u32,4,(8732u+r4),r3,4549596u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4549603u);r4=p;}
r5=15u;
{u32 x=7324612u,p=r4-4;ST(u32,4,p,x,4549610u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4549622u);
ST(u32,4,(420u+r4),r3,4549629u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4549636u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4549648u,4549643u);r4=p;pc=t;goto out;}
L456c10:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4549648u);r4=p;}
ST(u8,1,(8736u+r4),1u,4549650u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4549658u);r4=p;}
r2=(400u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549666u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4549671u);
ST(u32,4,(56u+r4),r3,4549675u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4549679u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4549688u,4549683u);r4=p;pc=t;goto out;}
L456c38:steps+=8;
ST(u32,4,(52u+r4),120000u,4549688u);
ST(u32,4,(56u+r4),2u,4549696u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4549704u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549712u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),2u,4549717u);
{u32 t=4563984u,p=r4-4;ST(u32,4,p,4549730u,4549725u);r4=p;pc=t;goto out;}
L456c62:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(48u+r4),4549735u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456c7a;
L456c6d:steps+=3;
r1=LD(u32,4,(28u+r4),4549741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549745u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4549751u,4549746u);r4=p;pc=t;goto out;}
L456c77:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456c7a:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4549754u);
{u32 x=LD(u32,4,(416u+r4),4549761u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4549768u);
ST(u32,4,(44u+r4),r3,4549772u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4549776u);
if(cf)goto L456ca6;
L456c96:steps+=3;
r2=LD(u32,4,(396u+r4),4549782u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549789u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4549795u,4549790u);r4=p;pc=t;goto out;}
L456ca3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456ca6:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4549798u);r4=p;}
{u32 x=7324968u,p=r4-4;ST(u32,4,p,x,4549800u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4549812u);
ST(u32,4,(420u+r4),r3,4549819u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4549826u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4549838u,4549833u);r4=p;pc=t;goto out;}
L456cce:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4549838u);r4=p;}
ST(u8,1,(8736u+r4),3u,4549840u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4549848u);r4=p;}
r0=(400u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549856u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4549861u);
ST(u32,4,(56u+r4),r3,4549865u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4549869u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4549878u,4549873u);r4=p;pc=t;goto out;}
L456cf6:steps+=8;
ST(u32,4,(52u+r4),102000u,4549878u);
ST(u32,4,(56u+r4),1u,4549886u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4549894u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549902u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),4u,4549907u);
{u32 t=4563984u,p=r4-4;ST(u32,4,p,4549920u,4549915u);r4=p;pc=t;goto out;}
L456d20:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4549920u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456d33;
L456d26:steps+=3;
r2=LD(u32,4,(28u+r4),4549926u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549930u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4549936u,4549931u);r4=p;pc=t;goto out;}
L456d30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456d33:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4549939u);
{u32 x=LD(u32,4,(416u+r4),4549946u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4549953u);
ST(u32,4,(44u+r4),r3,4549957u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4549961u);
if(cf)goto L456d5f;
L456d4f:steps+=3;
r0=LD(u32,4,(396u+r4),4549967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4549980u,4549975u);r4=p;pc=t;goto out;}
L456d5c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456d5f:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4549983u);r4=p;}
{u32 x=7325056u,p=r4-4;ST(u32,4,p,x,4549985u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4549997u);
ST(u32,4,(420u+r4),r3,4550004u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4550011u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4550023u,4550018u);r4=p;pc=t;goto out;}
L456d87:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4550023u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4550025u);r4=p;}
r1=(400u+r4);
ST(u8,1,(8740u+r4),5u,4550033u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550041u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4550046u);
ST(u32,4,(56u+r4),r3,4550050u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4550054u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4550063u,4550058u);r4=p;pc=t;goto out;}
L456daf:steps+=8;
ST(u32,4,(52u+r4),89000u,4550063u);
ST(u32,4,(56u+r4),2u,4550071u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4550079u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550087u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),6u,4550092u);
{u32 t=4563984u,p=r4-4;ST(u32,4,p,4550105u,4550100u);r4=p;pc=t;goto out;}
L456dd9:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4550105u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456dec;
L456ddf:steps+=3;
r0=LD(u32,4,(28u+r4),4550111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550115u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4550121u,4550116u);r4=p;pc=t;goto out;}
L456de9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456dec:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4550124u);
{u32 x=LD(u32,4,(416u+r4),4550131u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4550138u);
ST(u32,4,(44u+r4),r3,4550142u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4550146u);
if(cf)goto L456e18;
L456e08:steps+=3;
r1=LD(u32,4,(396u+r4),4550152u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550159u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4550165u,4550160u);r4=p;pc=t;goto out;}
L456e15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456e18:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4550168u);r4=p;}
{u32 x=7325064u,p=r4-4;ST(u32,4,p,x,4550170u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4550182u);
ST(u32,4,(420u+r4),r3,4550189u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4550196u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4550208u,4550203u);r4=p;pc=t;goto out;}
L456e40:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4550208u);r4=p;}
ST(u8,1,(8736u+r4),7u,4550210u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4550218u);r4=p;}
r2=(400u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550226u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4550231u);
ST(u32,4,(56u+r4),r3,4550235u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4550239u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4550248u,4550243u);r4=p;pc=t;goto out;}
L456e68:steps+=8;
ST(u32,4,(52u+r4),72000u,4550248u);
ST(u32,4,(56u+r4),1u,4550256u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4550264u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550272u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),8u,4550277u);
{u32 t=4563984u,p=r4-4;ST(u32,4,p,4550290u,4550285u);r4=p;pc=t;goto out;}
L456e92:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4550290u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456ea5;
L456e98:steps+=3;
r1=LD(u32,4,(28u+r4),4550296u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550300u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4550306u,4550301u);r4=p;pc=t;goto out;}
L456ea2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456ea5:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4550309u);
{u32 x=LD(u32,4,(416u+r4),4550316u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4550323u);
ST(u32,4,(44u+r4),r3,4550327u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4550331u);
if(cf)goto L456ed1;
L456ec1:steps+=3;
r2=LD(u32,4,(396u+r4),4550337u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550344u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4550350u,4550345u);r4=p;pc=t;goto out;}
L456ece:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456ed1:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4550353u);r4=p;}
{u32 x=7325072u,p=r4-4;ST(u32,4,p,x,4550355u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4550367u);
ST(u32,4,(420u+r4),r3,4550374u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4550381u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4550393u,4550388u);r4=p;pc=t;goto out;}
L456ef9:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4550393u);r4=p;}
ST(u8,1,(8736u+r4),9u,4550395u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4550403u);r4=p;}
r0=(400u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550411u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4550416u);
ST(u32,4,(56u+r4),r3,4550420u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4550424u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4550433u,4550428u);r4=p;pc=t;goto out;}
L456f21:steps+=8;
ST(u32,4,(52u+r4),60000u,4550433u);
ST(u32,4,(56u+r4),2u,4550441u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4550449u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550457u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),10u,4550462u);
{u32 t=4563984u,p=r4-4;ST(u32,4,p,4550475u,4550470u);r4=p;pc=t;goto out;}
L456f4b:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4550475u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456f5e;
L456f51:steps+=3;
r2=LD(u32,4,(28u+r4),4550481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550485u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4550491u,4550486u);r4=p;pc=t;goto out;}
L456f5b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456f5e:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4550494u);
{u32 x=LD(u32,4,(416u+r4),4550501u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4550508u);
ST(u32,4,(44u+r4),r3,4550512u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4550516u);
if(cf)goto L456f8a;
L456f7a:steps+=3;
r0=LD(u32,4,(396u+r4),4550522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550529u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4550535u,4550530u);r4=p;pc=t;goto out;}
L456f87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456f8a:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4550538u);r4=p;}
{u32 x=7324628u,p=r4-4;ST(u32,4,p,x,4550540u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4550552u);
ST(u32,4,(420u+r4),r3,4550559u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4550566u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4550578u,4550573u);r4=p;pc=t;goto out;}
L456fb2:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4550578u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4550580u);r4=p;}
r1=(400u+r4);
ST(u8,1,(8740u+r4),11u,4550588u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550596u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4550601u);
ST(u32,4,(56u+r4),r3,4550605u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4550609u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4550618u,4550613u);r4=p;pc=t;goto out;}
L456fda:steps+=8;
ST(u32,4,(52u+r4),39000u,4550618u);
ST(u32,4,(56u+r4),1u,4550626u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4550634u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550642u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),12u,4550647u);
{u32 t=4563984u,p=r4-4;ST(u32,4,p,4550660u,4550655u);r4=p;pc=t;goto out;}
L457004:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4550660u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457017;
L45700a:steps+=3;
r0=LD(u32,4,(28u+r4),4550666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550670u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4550676u,4550671u);r4=p;pc=t;goto out;}
L457014:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457017:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4550679u);
{u32 x=LD(u32,4,(416u+r4),4550686u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4550693u);
ST(u32,4,(44u+r4),r3,4550697u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4550701u);
if(cf)goto L457043;
L457033:steps+=3;
r1=LD(u32,4,(396u+r4),4550707u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550714u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4550720u,4550715u);r4=p;pc=t;goto out;}
L457040:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457043:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4550723u);r4=p;}
{u32 x=7325080u,p=r4-4;ST(u32,4,p,x,4550725u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4550737u);
ST(u32,4,(420u+r4),r3,4550744u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4550751u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4550763u,4550758u);r4=p;pc=t;goto out;}
L45706b:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4550763u);r4=p;}
ST(u8,1,(8736u+r4),13u,4550765u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4550773u);r4=p;}
r2=(400u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550781u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4550786u);
ST(u32,4,(56u+r4),r3,4550790u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4550794u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4550803u,4550798u);r4=p;pc=t;goto out;}
L457093:steps+=8;
ST(u32,4,(52u+r4),30000u,4550803u);
ST(u32,4,(56u+r4),2u,4550811u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4550819u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550827u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),14u,4550832u);
{u32 t=4563984u,p=r4-4;ST(u32,4,p,4550845u,4550840u);r4=p;pc=t;goto out;}
L4570bd:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4550845u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4570d0;
L4570c3:steps+=3;
r1=LD(u32,4,(28u+r4),4550851u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550855u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4550861u,4550856u);r4=p;pc=t;goto out;}
L4570cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4570d0:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4550864u);
{u32 x=LD(u32,4,(416u+r4),4550871u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4550878u);
ST(u32,4,(44u+r4),r3,4550882u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4550886u);
if(cf)goto L4570fc;
L4570ec:steps+=3;
r2=LD(u32,4,(396u+r4),4550892u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550899u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4550905u,4550900u);r4=p;pc=t;goto out;}
L4570f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4570fc:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4550908u);r4=p;}
{u32 x=7325088u,p=r4-4;ST(u32,4,p,x,4550910u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4550922u);
ST(u32,4,(420u+r4),r3,4550929u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4550936u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4550948u,4550943u);r4=p;pc=t;goto out;}
L457124:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4550948u);r4=p;}
ST(u8,1,(8736u+r4),15u,4550950u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4550958u);r4=p;}
r0=(400u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550966u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4550971u);
ST(u32,4,(56u+r4),r3,4550975u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4550979u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4550988u,4550983u);r4=p;pc=t;goto out;}
L45714c:steps+=8;
ST(u32,4,(52u+r4),21000u,4550988u);
ST(u32,4,(56u+r4),1u,4550996u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4551004u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551012u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),16u,4551017u);
{u32 t=4563984u,p=r4-4;ST(u32,4,p,4551030u,4551025u);r4=p;pc=t;goto out;}
L457176:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4551030u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457189;
L45717c:steps+=3;
r2=LD(u32,4,(28u+r4),4551036u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551040u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4551046u,4551041u);r4=p;pc=t;goto out;}
L457186:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457189:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4551049u);
{u32 x=LD(u32,4,(416u+r4),4551056u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4551063u);
ST(u32,4,(44u+r4),r3,4551067u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4551071u);
if(cf)goto L4571b5;
L4571a5:steps+=3;
r0=LD(u32,4,(396u+r4),4551077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551084u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4551090u,4551085u);r4=p;pc=t;goto out;}
L4571b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4571b5:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4551093u);r4=p;}
{u32 x=7325096u,p=r4-4;ST(u32,4,p,x,4551095u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4551107u);
ST(u32,4,(420u+r4),r3,4551114u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4551121u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4551133u,4551128u);r4=p;pc=t;goto out;}
L4571dd:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4551133u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4551135u);r4=p;}
r1=(400u+r4);
ST(u8,1,(8740u+r4),17u,4551143u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551151u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4551156u);
ST(u32,4,(56u+r4),r3,4551160u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4551164u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4551173u,4551168u);r4=p;pc=t;goto out;}
L457205:steps+=8;
ST(u32,4,(52u+r4),12000u,4551173u);
ST(u32,4,(56u+r4),2u,4551181u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4551189u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551197u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),18u,4551202u);
{u32 t=4563984u,p=r4-4;ST(u32,4,p,4551215u,4551210u);r4=p;pc=t;goto out;}
L45722f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4551215u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457242;
L457235:steps+=3;
r0=LD(u32,4,(28u+r4),4551221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551225u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4551231u,4551226u);r4=p;pc=t;goto out;}
L45723f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457242:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4551234u);
{u32 x=LD(u32,4,(416u+r4),4551241u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4551248u);
ST(u32,4,(44u+r4),r3,4551252u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4551256u);
if(cf)goto L45726e;
L45725e:steps+=3;
r1=LD(u32,4,(396u+r4),4551262u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551269u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4551275u,4551270u);r4=p;pc=t;goto out;}
L45726b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45726e:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4551278u);r4=p;}
{u32 x=7325104u,p=r4-4;ST(u32,4,p,x,4551280u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4551292u);
ST(u32,4,(420u+r4),r3,4551299u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4551306u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4551318u,4551313u);r4=p;pc=t;goto out;}
L457296:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4551318u);r4=p;}
ST(u8,1,(8736u+r4),19u,4551320u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4551328u);r4=p;}
r2=(400u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551336u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4551341u);
ST(u32,4,(56u+r4),r3,4551345u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4551349u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4551358u,4551353u);r4=p;pc=t;goto out;}
L4572be:steps+=8;
ST(u32,4,(52u+r4),6000u,4551358u);
ST(u32,4,(56u+r4),1u,4551366u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4551374u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551382u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),20u,4551387u);
{u32 t=4563984u,p=r4-4;ST(u32,4,p,4551400u,4551395u);r4=p;pc=t;goto out;}
L4572e8:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4551400u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4572fb;
L4572ee:steps+=3;
r1=LD(u32,4,(28u+r4),4551406u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551410u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4551416u,4551411u);r4=p;pc=t;goto out;}
L4572f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4572fb:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4551419u);
{u32 x=LD(u32,4,(416u+r4),4551426u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4551433u);
ST(u32,4,(44u+r4),r3,4551437u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4551441u);
if(cf)goto L457327;
L457317:steps+=3;
r2=LD(u32,4,(396u+r4),4551447u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551454u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4551460u,4551455u);r4=p;pc=t;goto out;}
L457324:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457327:steps+=3;
r0=LD(u32,4,(72u+r4),4551463u);
ST(u32,4,(108u+r4),r3,4551467u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4551476u,4551471u);r4=p;pc=t;goto out;}
L457334:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4576d2;
L45733c:steps+=1;
r4=(0u+r4);
L457340:steps+=4;
r6=LD(u32,4,(72u+r4),4551488u);
r1=LD(u32,4,(4u+r6),4551492u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L457359;
L45734b:steps+=5;
r0=LD(u32,4,(8u+r6),4551499u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(108u+r4),4551507u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45735e;
L457359:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4551518u,4551513u);r4=p;pc=t;goto out;}
L45735e:steps+=14;
r0=LD(u32,4,(4u+r6),4551518u);
r1=LD(u32,4,(108u+r4),4551521u);
r6=LD(u32,4,(0u+r0+(r1<<2)),4551525u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4551528u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(128u+r4),r4,4551534u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4551541u);r4=p;}
ST(u32,4,(24u+r1),r5,4551543u);
ST(u32,4,(20u+r1),r3,4551546u);
{u32 x=7325112u,p=r4-4;ST(u32,4,p,x,4551549u);r4=p;}
ST(u32,4,(152u+r4),r6,4551554u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4551561u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4551569u,4551564u);r4=p;pc=t;goto out;}
L457391:steps+=2;
r1=r6;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4551576u,4551571u);r4=p;pc=t;goto out;}
L457398:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4576b6;
L4573a0:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(124u+r4),r4,4551589u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4551593u);r4=p;}
ST(u32,4,(24u+r1),r5,4551595u);
ST(u32,4,(20u+r1),r3,4551598u);
{u32 x=7325112u,p=r4-4;ST(u32,4,p,x,4551601u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4551606u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4551614u,4551609u);r4=p;pc=t;goto out;}
L4573be:steps+=5;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551616u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r6=(548u+r4);
{u32 t=4699552u,p=r4-4;ST(u32,4,p,4551631u,4551626u);r4=p;pc=t;goto out;}
L4573cf:steps+=5;
r0=LD(u32,4,(92u+r4),4551631u);
r1=LD(u32,4,(144u+r0),4551635u);
r0=LD(u32,4,(2444u+r1),4551641u);
r6=(24u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4551656u,4551651u);r4=p;pc=t;goto out;}
L4573e8:steps+=5;
r7=r0;
r0=LD(u32,4,(112u+r4),4551658u);
r6=(120u+r4);
ST(u8,1,(8732u+r4),21u,4551666u);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4551679u,4551674u);r4=p;pc=t;goto out;}
L4573ff:steps+=4;
ST(u8,1,(8732u+r4),22u,4551679u);
{u32 x=LD(u32,4,(24u+r7),4551687u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4551691u);
if(cf)goto L457415;
L457410:steps+=2;
r7=LD(u32,4,(4u+r7),4551696u);
goto L457418;
L457415:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L457418:steps+=7;
r2=LD(u32,4,(20u+r0),4551704u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551707u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4551708u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551709u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4551710u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4551718u,4551713u);r4=p;pc=t;goto out;}
L457426:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
ST(u8,1,(67u+r4),zf,4551725u);
{u32 x=LD(u32,4,(144u+r4),4551730u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457448;
L45743b:steps+=3;
r0=LD(u32,4,(124u+r4),4551739u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551743u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4551749u,4551744u);r4=p;pc=t;goto out;}
L457445:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457448:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4551752u);
{u32 x=LD(u32,4,(48u+r4),4551759u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r5,4551763u);
ST(u32,4,(140u+r4),r3,4551770u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4551777u);
if(cf)goto L457474;
L457467:steps+=3;
r1=LD(u32,4,(28u+r4),4551783u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551787u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4551793u,4551788u);r4=p;pc=t;goto out;}
L457471:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457474:steps+=5;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(67u+r4),4551799u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r3,4551803u);
ST(u32,4,(116u+r4),r7,4551807u);
if(zf)goto L457527;
L457489:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4551817u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(128u+r4),r4,4551823u);
{u32 x=7325128u,p=r4-4;ST(u32,4,p,x,4551830u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4551840u,4551835u);r4=p;pc=t;goto out;}
L4574a0:steps+=4;
r6=LD(u32,4,(124u+r4),4551840u);
r2=LD(u32,4,(144u+r6),4551844u);
r1=LD(u32,4,(2444u+r2),4551850u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4551861u,4551856u);r4=p;pc=t;goto out;}
L4574b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4574e8;
L4574b9:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4551865u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4551866u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(132u+r4),r4,4551872u);
{u32 x=7325128u,p=r4-4;ST(u32,4,p,x,4551879u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4551889u,4551884u);r4=p;pc=t;goto out;}
L4574d1:steps+=3;
r0=LD(u32,4,(144u+r6),4551889u);
r1=LD(u32,4,(2444u+r0),4551895u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4551906u,4551901u);r4=p;pc=t;goto out;}
L4574e2:steps+=2;
ST(u32,4,(116u+r4),r0,4551906u);
goto L4574ec;
L4574e8:steps+=1;
ST(u32,4,(116u+r4),r7,4551912u);
L4574ec:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4551916u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(128u+r4),r4,4551922u);
{u32 x=7325128u,p=r4-4;ST(u32,4,p,x,4551929u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4551939u,4551934u);r4=p;pc=t;goto out;}
L457503:steps+=4;
r1=LD(u32,4,(144u+r6),4551939u);
r2=LD(u32,4,(2444u+r1),4551945u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551951u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4551957u,4551952u);r4=p;pc=t;goto out;}
L457515:steps+=4;
r0=LD(u32,4,(144u+r6),4551957u);
r1=LD(u32,4,(2444u+r0),4551963u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551969u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4551975u,4551970u);r4=p;pc=t;goto out;}
L457527:steps+=5;
r0=LD(u32,4,(520u+r4),4551975u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(96u+r4),r0,4551986u);
if(zf)goto L4576b6;
L45753c:steps+=1;
r4=(0u+r4);
L457540:steps+=2;
{u32 x=LD(u32,4,(1028u+r7),4552000u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45769f;
L45754d:steps+=5;
r0=LD(u32,4,(1032u+r7),4552013u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r3,4552021u);
ST(u32,4,(152u+r4),r3,4552028u);
if(zf)goto L4575bf;
L457565:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4552037u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4575b1;
L457569:steps+=7;
r2=(4u+r0);
r7=7325160u;
r6=r2;
r1=6u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4552058u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4552058u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L45758d;
L45757e:steps+=3;
r2=LD(u32,4,(1032u+r0),4552062u);
ST(u32,4,(148u+r4),r2,4552068u);
goto L4575ac;
L45758d:steps+=6;
r6=r2;
r7=7325168u;
r1=7u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4552091u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4552091u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4575ac;
L45759f:steps+=2;
r1=LD(u32,4,(1032u+r0),4552095u);
ST(u32,4,(152u+r4),r1,4552101u);
L4575ac:steps+=1;
r5=15u;
L4575b1:steps+=3;
r0=LD(u32,4,(9224u+r0),4552113u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4552037u;goto out_flags;}goto L457565;}
L4575bb:steps+=1;
r7=LD(u32,4,(96u+r4),4552123u);
L4575bf:steps+=3;
{u32 x=LD(u8,1,(67u+r4),4552127u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(66u+r4),((r3>>0)&255u),4552131u);
if(zf)goto L4575d8;
L4575c9:steps+=3;
r2=LD(u32,4,(116u+r4),4552137u);
{u32 x=r2,y=(LD(u32,4,(68u+r4),4552141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4575d8;
L4575d3:steps+=1;
ST(u8,1,(66u+r4),1u,4552147u);
L4575d8:steps+=3;
r0=LD(u32,4,(112u+r4),4552152u);
r6=(24u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4552165u,4552160u);r4=p;pc=t;goto out;}
L4575e5:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4552165u);r4=p;}
ST(u8,1,(8736u+r4),23u,4552167u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4552175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552176u);r4=p;}
r1=(196u+r4);
ST(u32,4,(220u+r4),r5,4552184u);
ST(u32,4,(216u+r4),r3,4552191u);
ST(u8,1,(200u+r4),((r3>>0)&255u),4552198u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4552210u,4552205u);r4=p;pc=t;goto out;}
L457612:steps+=11;
r0=LD(u32,4,(148u+r4),4552210u);
r1=LD(u32,4,(152u+r4),4552217u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(66u+r4),4552224u)))<<0)&255u);
ST(u32,4,(212u+r4),r0,4552228u);
ST(u32,4,(216u+r4),r1,4552235u);
ST(u8,1,(220u+r4),((r2>>0)&255u),4552242u);
r0=(184u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552256u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),24u,4552261u);
{u32 t=4563984u,p=r4-4;ST(u32,4,p,4552274u,4552269u);r4=p;pc=t;goto out;}
L457652:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(208u+r4),4552279u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457670;
L457660:steps+=3;
r1=LD(u32,4,(188u+r4),4552288u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552295u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4552301u,4552296u);r4=p;pc=t;goto out;}
L45766d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457670:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4552304u);
{u32 x=LD(u32,4,(48u+r4),4552311u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r4),r5,4552315u);
ST(u32,4,(204u+r4),r3,4552322u);
ST(u8,1,(188u+r4),((r3>>0)&255u),4552329u);
if(cf)goto L45769f;
L457692:steps+=3;
r2=LD(u32,4,(28u+r4),4552338u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552342u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4552348u,4552343u);r4=p;pc=t;goto out;}
L45769c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45769f:steps+=5;
r7=LD(u32,4,(9224u+r7),4552351u);
{u32 x=LD(u32,4,(68u+r4),4552357u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,4552357u);}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,4552364u);
if(!zf){if(steps>=X->end){pc=4552000u;goto out_flags;}goto L457540;}
L4576b6:steps+=5;
r6=LD(u32,4,(108u+r4),4552374u);
r0=LD(u32,4,(72u+r4),4552378u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(108u+r4),r6,4552385u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4552394u,4552389u);r4=p;pc=t;goto out;}
L4576ca:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4551488u;goto out_flags;}goto L457340;}
L4576d2:steps+=5;
r0=LD(u32,4,(84u+r4),4552402u);
r7=LD(u32,4,(80u+r4),4552406u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,4552412u);
if((cf|zf))goto L4576ef;
L4576e2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4552423u,4552418u);r4=p;pc=t;goto out;}
L4576e7:steps+=2;
r0=LD(u32,4,(84u+r4),4552423u);
r7=LD(u32,4,(80u+r4),4552427u);
L4576ef:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(76u+r4);
if((cf|zf))goto L4576fc;
L4576f7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4552444u,4552439u);r4=p;pc=t;goto out;}
L4576fc:steps+=7;
r1=LD(u32,4,(96u+r4),4552444u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552448u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4552449u);r4=p;}
r0=(84u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4552454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552455u);r4=p;}
{u32 t=4584224u,p=r4-4;ST(u32,4,p,4552461u,4552456u);r4=p;pc=t;goto out;}
L45770d:steps+=6;
r6=LD(u32,4,(108u+r4),4552461u);
r7=LD(u32,4,(232u+r6),4552465u);
{u32 x=r6,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r6),4552480u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45772a;
L457725:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4552490u,4552485u);r4=p;pc=t;goto out;}
L45772a:steps+=4;
r0=LD(u32,4,(4u+r6),4552490u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4552493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,4552496u);
if((cf|zf))goto L45773f;
L457736:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4552507u,4552502u);r4=p;pc=t;goto out;}
L45773b:steps+=1;
r0=LD(u32,4,(96u+r4),4552507u);
L45773f:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4552511u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4552512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4552514u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552519u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4552520u);r4=p;}
{u32 t=4565600u,p=r4-4;ST(u32,4,p,4552526u,4552521u);r4=p;pc=t;goto out;}
L45774e:steps+=2;
ST(u32,4,(72u+r4),r3,4552526u);
ST(u32,4,(68u+r4),r3,4552530u);
L457756:steps+=13;
ST(u32,4,(444u+r4),r5,4552534u);
ST(u32,4,(440u+r4),r3,4552541u);
ST(u8,1,(424u+r4),((r3>>0)&255u),4552548u);
ST(u32,4,(472u+r4),r5,4552555u);
ST(u32,4,(468u+r4),r3,4552562u);
ST(u8,1,(452u+r4),((r3>>0)&255u),4552569u);
ST(u32,4,(500u+r4),r5,4552576u);
ST(u32,4,(496u+r4),r3,4552583u);
ST(u8,1,(480u+r4),((r3>>0)&255u),4552590u);
ST(u8,1,(8732u+r4),25u,4552597u);
r1=LD(u32,4,(80u+r4),4552605u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4577c2;
L4577a5:steps+=10;
r2=LD(u32,4,(84u+r4),4552613u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4552624u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4552624u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),4552636u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4577cb;
L4577c2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4552647u,4552642u);r4=p;pc=t;goto out;}
L4577c7:steps+=1;
r1=LD(u32,4,(80u+r4),4552647u);
L4577cb:steps+=9;
r0=LD(u32,4,(68u+r4),4552651u);
r7=(0u+r0+(r1<<0));
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4552658u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4552661u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4552663u);r4=p;}
ST(u8,1,(520u+r4),((r1>>0)&255u),4552664u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4552671u);r4=p;}
r1=(432u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4552684u,4552679u);r4=p;pc=t;goto out;}
L4577ec:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4552684u);r4=p;}
{u32 x=7325176u,p=r4-4;ST(u32,4,p,x,4552686u);r4=p;}
r1=(128u+r4);
ST(u32,4,(152u+r4),r5,4552698u);
ST(u32,4,(148u+r4),r3,4552705u);
ST(u8,1,(132u+r4),((r3>>0)&255u),4552712u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4552724u,4552719u);r4=p;pc=t;goto out;}
L457814:steps+=5;
r2=(24u+r4);
ST(u8,1,(8732u+r4),26u,4552728u);
r1=LD(u32,4,(28u+r7),4552736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552739u);r4=p;}
{u32 t=4525088u,p=r4-4;ST(u32,4,p,4552745u,4552740u);r4=p;pc=t;goto out;}
L457829:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(8732u+r4),27u,4552750u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4552758u);r4=p;}
{u32 x=7325180u,p=r4-4;ST(u32,4,p,x,4552760u);r4=p;}
r1=(164u+r4);
ST(u32,4,(188u+r4),r5,4552772u);
ST(u32,4,(184u+r4),r3,4552779u);
ST(u8,1,(168u+r4),((r3>>0)&255u),4552786u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4552798u,4552793u);r4=p;pc=t;goto out;}
L45785e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4552798u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552806u);r4=p;}
r6=(192u+r4);
ST(u8,1,(8740u+r4),28u,4552814u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4552827u,4552822u);r4=p;pc=t;goto out;}
L45787b:steps+=6;
r1=(128u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552835u);r4=p;}
r6=(240u+r4);
ST(u8,1,(8748u+r4),29u,4552843u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4552856u,4552851u);r4=p;pc=t;goto out;}
L457898:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4552859u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4552861u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552862u);r4=p;}
r1=(488u+r4);
ST(u8,1,(8744u+r4),30u,4552870u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4552883u,4552878u);r4=p;pc=t;goto out;}
L4578b3:steps+=2;
{u32 x=LD(u32,4,(248u+r4),4552883u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4578cd;
L4578bd:steps+=3;
r2=LD(u32,4,(228u+r4),4552893u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552900u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4552906u,4552901u);r4=p;pc=t;goto out;}
L4578ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4578cd:steps+=6;
r6=16u;
{u32 x=LD(u32,4,(208u+r4),4552914u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r5,4552921u);
ST(u32,4,(244u+r4),r3,4552928u);
ST(u8,1,(228u+r4),((r3>>0)&255u),4552935u);
if(cf)goto L457900;
L4578f0:steps+=3;
r0=LD(u32,4,(188u+r4),4552944u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552951u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4552957u,4552952u);r4=p;pc=t;goto out;}
L4578fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457900:steps+=5;
{u32 x=LD(u32,4,(180u+r4),4552960u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r4),r5,4552967u);
ST(u32,4,(204u+r4),r3,4552974u);
ST(u8,1,(188u+r4),((r3>>0)&255u),4552981u);
if(cf)goto L45792e;
L45791e:steps+=3;
r1=LD(u32,4,(160u+r4),4552990u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552997u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4553003u,4552998u);r4=p;pc=t;goto out;}
L45792b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45792e:steps+=5;
{u32 x=LD(u32,4,(48u+r4),4553006u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r4),r5,4553010u);
ST(u32,4,(176u+r4),r3,4553017u);
ST(u8,1,(160u+r4),((r3>>0)&255u),4553024u);
if(cf)goto L457956;
L457949:steps+=3;
r2=LD(u32,4,(28u+r4),4553033u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553037u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4553043u,4553038u);r4=p;pc=t;goto out;}
L457953:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457956:steps+=6;
ST(u8,1,(8732u+r4),25u,4553046u);
{u32 x=LD(u32,4,(144u+r4),4553054u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4553061u);
ST(u32,4,(44u+r4),r3,4553065u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4553069u);
if(cf)goto L457980;
L457973:steps+=3;
r0=LD(u32,4,(124u+r4),4553075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553079u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4553085u,4553080u);r4=p;pc=t;goto out;}
L45797d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457980:steps+=7;
{u32 x=33u,p=r4-4;ST(u32,4,p,x,4553088u);r4=p;}
{u32 x=7325184u,p=r4-4;ST(u32,4,p,x,4553090u);r4=p;}
r1=(164u+r4);
ST(u32,4,(188u+r4),r5,4553102u);
ST(u32,4,(184u+r4),r3,4553109u);
ST(u8,1,(168u+r4),((r3>>0)&255u),4553116u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4553128u,4553123u);r4=p;pc=t;goto out;}
L4579a8:steps+=15;
ST(u8,1,(8732u+r4),31u,4553128u);
r1=LD(u32,4,(7893980u),4553136u);
r0=LD(u32,4,(120u+r1),4553142u);
r2=LD(u32,4,(8u+r0),4553145u);
r6=LD(u32,4,(32u+r7),4553148u);
ST(u32,4,(0u+r2),4u,4553151u);
ST(u32,4,(8u+r2),r6,4553157u);
{u32 x=LD(u32,4,(8u+r0),4553160u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4553160u);}
r2=LD(u32,4,(0u+r1),4553164u);
r2=LD(u32,4,(32u+r2),4553166u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4553169u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4553171u);r4=p;}
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553180u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4553183u,4553181u);r4=p;pc=t;goto out;}
L4579df:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553183u);r4=p;}
r0=(256u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553191u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4553197u,4553192u);r4=p;pc=t;goto out;}
L4579ed:steps+=2;
{u32 x=LD(u32,4,(252u+r4),4553197u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4579fe;
L4579f7:steps+=1;
{u32 t=6537056u,p=r4-4;ST(u32,4,p,4553212u,4553207u);r4=p;pc=t;goto out;}
L4579fc:steps+=1;
goto L457a05;
L4579fe:steps+=1;
r0=LD(u32,4,(260u+r4),4553214u);
L457a05:steps+=6;
r1=r0;
ST(u32,4,(416u+r4),r5,4553223u);
ST(u32,4,(412u+r4),r3,4553230u);
ST(u8,1,(396u+r4),((r3>>0)&255u),4553237u);
r6=(1u+r1);

L457a20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4553248u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4553248u;goto out_flags;}goto L457a20;}
L457a29:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553260u);r4=p;}
r1=(400u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4553273u,4553268u);r4=p;pc=t;goto out;}
L457a39:steps+=3;
ST(u8,1,(8732u+r4),33u,4553273u);
{u32 x=LD(u32,4,(180u+r4),4553281u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457a5b;
L457a4b:steps+=3;
r1=LD(u32,4,(160u+r4),4553291u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553298u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4553304u,4553299u);r4=p;pc=t;goto out;}
L457a58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457a5b:steps+=10;
r0=LD(u32,4,(92u+r4),4553307u);
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553315u);r4=p;}
r2=LD(u32,4,(144u+r0),4553316u);
r0=LD(u32,4,(1588u+r2),4553322u);
r1=(396u+r4);
ST(u32,4,(184u+r4),r5,4553335u);
ST(u32,4,(180u+r4),r3,4553342u);
ST(u8,1,(164u+r4),((r3>>0)&255u),4553349u);
{u32 t=5483744u,p=r4-4;ST(u32,4,p,4553361u,4553356u);r4=p;pc=t;goto out;}
L457a91:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4553368u,4553363u);r4=p;pc=t;goto out;}
L457a98:steps+=3;
r6=(96u+r4);
ST(u32,4,(504u+r4),r0,4553372u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4553384u,4553379u);r4=p;pc=t;goto out;}
L457aa8:steps+=7;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4553384u);r4=p;}
{u32 x=7325220u,p=r4-4;ST(u32,4,p,x,4553386u);r4=p;}
r1=(128u+r4);
ST(u32,4,(152u+r4),r5,4553398u);
ST(u32,4,(148u+r4),r3,4553405u);
ST(u8,1,(132u+r4),((r3>>0)&255u),4553412u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4553424u,4553419u);r4=p;pc=t;goto out;}
L457ad0:steps+=15;
ST(u8,1,(8732u+r4),34u,4553424u);
r1=LD(u32,4,(7893980u),4553432u);
r0=LD(u32,4,(120u+r1),4553438u);
r2=LD(u32,4,(8u+r0),4553441u);
r6=LD(u32,4,(32u+r7),4553444u);
ST(u32,4,(0u+r2),4u,4553447u);
ST(u32,4,(8u+r2),r6,4553453u);
{u32 x=LD(u32,4,(8u+r0),4553456u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4553456u);}
r0=LD(u32,4,(0u+r1),4553460u);
r0=LD(u32,4,(32u+r0),4553462u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4553465u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4553467u);r4=p;}
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553476u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4553479u,4553477u);r4=p;pc=t;goto out;}
L457b07:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553479u);r4=p;}
r1=(256u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553487u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4553493u,4553488u);r4=p;pc=t;goto out;}
L457b15:steps+=2;
{u32 x=LD(u32,4,(252u+r4),4553493u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L457b26;
L457b1f:steps+=1;
{u32 t=6536832u,p=r4-4;ST(u32,4,p,4553508u,4553503u);r4=p;pc=t;goto out;}
L457b24:steps+=1;
goto L457b32;
L457b26:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4553510u;if(X->exec(X->cpu,3,67216238182660ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4553510u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4553522u,4553517u);r4=p;pc=t;goto out;}
L457b32:steps+=5;
r6=16u;
ST(u8,1,(8732u+r4),33u,4553527u);
{u32 x=LD(u32,4,(144u+r4),4553535u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(508u+r4),r0,4553542u);
if(cf)goto L457b5c;
L457b4f:steps+=3;
r2=LD(u32,4,(124u+r4),4553551u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553555u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4553561u,4553556u);r4=p;pc=t;goto out;}
L457b59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457b5c:steps+=7;
{u32 x=33u,p=r4-4;ST(u32,4,p,x,4553564u);r4=p;}
{u32 x=7325252u,p=r4-4;ST(u32,4,p,x,4553566u);r4=p;}
r1=(128u+r4);
ST(u32,4,(152u+r4),r5,4553578u);
ST(u32,4,(148u+r4),r3,4553585u);
ST(u8,1,(132u+r4),((r3>>0)&255u),4553592u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4553604u,4553599u);r4=p;pc=t;goto out;}
L457b84:steps+=15;
ST(u8,1,(8732u+r4),35u,4553604u);
r1=LD(u32,4,(7893980u),4553612u);
r0=LD(u32,4,(120u+r1),4553618u);
r2=LD(u32,4,(8u+r0),4553621u);
r7=LD(u32,4,(32u+r7),4553624u);
ST(u32,4,(0u+r2),4u,4553627u);
ST(u32,4,(8u+r2),r7,4553633u);
{u32 x=LD(u32,4,(8u+r0),4553636u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4553636u);}
r0=LD(u32,4,(0u+r1),4553639u);
r0=LD(u32,4,(32u+r0),4553641u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4553644u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4553646u);r4=p;}
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553655u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4553658u,4553656u);r4=p;pc=t;goto out;}
L457bba:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553658u);r4=p;}
r1=(256u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553666u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4553672u,4553667u);r4=p;pc=t;goto out;}
L457bc8:steps+=2;
{u32 x=LD(u32,4,(252u+r4),4553672u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L457bd9;
L457bd2:steps+=1;
{u32 t=6537056u,p=r4-4;ST(u32,4,p,4553687u,4553682u);r4=p;pc=t;goto out;}
L457bd7:steps+=1;
goto L457be0;
L457bd9:steps+=1;
r0=LD(u32,4,(260u+r4),4553689u);
L457be0:steps+=2;
r1=r0;
r7=(1u+r1);
L457be5:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4553701u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4553701u;goto out_flags;}goto L457be5;}
L457bee:steps+=5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553712u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553713u);r4=p;}
r1=(456u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4553726u,4553721u);r4=p;pc=t;goto out;}
L457bfe:steps+=3;
ST(u8,1,(8732u+r4),33u,4553726u);
{u32 x=LD(u32,4,(144u+r4),4553734u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457c1c;
L457c0f:steps+=3;
r2=LD(u32,4,(124u+r4),4553743u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553747u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4553753u,4553748u);r4=p;pc=t;goto out;}
L457c19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457c1c:steps+=5;
r6=LD(u32,4,(92u+r4),4553756u);
r0=(420u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553767u);r4=p;}
{u32 x=r6,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4562304u,p=r4-4;ST(u32,4,p,4553779u,4553774u);r4=p;pc=t;goto out;}
L457c33:steps+=2;
{u32 x=LD(u32,4,(416u+r4),4553779u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457c4d;
L457c3d:steps+=3;
r1=LD(u32,4,(396u+r4),4553789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553796u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4553802u,4553797u);r4=p;pc=t;goto out;}
L457c4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457c4d:steps+=6;
r6=(420u+r4);
ST(u32,4,(416u+r4),r5,4553812u);
ST(u32,4,(412u+r4),r3,4553819u);
ST(u8,1,(396u+r4),((r3>>0)&255u),4553826u);
ST(u8,1,(8732u+r4),((r3>>0)&255u),4553833u);
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4553845u,4553840u);r4=p;pc=t;goto out;}
L457c75:steps+=6;
r0=LD(u32,4,(68u+r4),4553845u);
{u32 x=LD(u32,4,(72u+r4),4553849u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,4553849u);}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r0,4553862u);
if((sf^of)){if(steps>=X->end){pc=4552534u;goto out_flags;}goto L457756;}
L457c90:steps+=3;
r0=LD(u32,4,(80u+r4),4553872u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L457cb6;
L457c98:steps+=4;
r2=LD(u32,4,(96u+r4),4553880u);
r7=LD(u32,4,(84u+r4),4553884u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553888u);r4=p;}
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4553894u,4553889u);r4=p;pc=t;goto out;}
L457ca6:steps+=4;
r0=LD(u32,4,(84u+r4),4553894u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553901u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4553907u,4553902u);r4=p;pc=t;goto out;}
L457cb3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457cb6:steps+=10;
r1=LD(u32,4,(8724u+r4),4553910u);
ST(u32,4,(0u+X->fs),r1,4553917u);
{u32 x=LD(u32,4,r4,4553924u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4553925u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4553926u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4553927u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4553928u);r4+=4;r3=x;}
r1=LD(u32,4,(8696u+r4),4553929u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4553943u,4553938u);r4=p;pc=t;goto out;}
L457cd7:steps+=2;
{u32 x=r4,y=(8716u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4553949u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f457ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4553952u:goto L457ce0;
case 4553976u:goto L457cf8;
case 4554087u:goto L457d67;
case 4554124u:goto L457d8c;
case 4554166u:goto L457db6;
case 4554177u:goto L457dc1;
case 4554187u:goto L457dcb;
case 4554190u:goto L457dce;
case 4554215u:goto L457de7;
case 4554225u:goto L457df1;
case 4554228u:goto L457df4;
case 4554256u:goto L457e10;
case 4554293u:goto L457e35;
case 4554335u:goto L457e5f;
case 4554341u:goto L457e65;
case 4554351u:goto L457e6f;
case 4554354u:goto L457e72;
case 4554379u:goto L457e8b;
case 4554389u:goto L457e95;
case 4554392u:goto L457e98;
case 4554420u:goto L457eb4;
case 4554457u:goto L457ed9;
case 4554495u:goto L457eff;
case 4554501u:goto L457f05;
case 4554511u:goto L457f0f;
case 4554514u:goto L457f12;
case 4554539u:goto L457f2b;
case 4554549u:goto L457f35;
case 4554552u:goto L457f38;
case 4554580u:goto L457f54;
case 4554617u:goto L457f79;
case 4554659u:goto L457fa3;
case 4554665u:goto L457fa9;
case 4554675u:goto L457fb3;
case 4554678u:goto L457fb6;
case 4554703u:goto L457fcf;
case 4554713u:goto L457fd9;
case 4554716u:goto L457fdc;
case 4554744u:goto L457ff8;
case 4554781u:goto L45801d;
case 4554823u:goto L458047;
case 4554829u:goto L45804d;
case 4554839u:goto L458057;
case 4554842u:goto L45805a;
case 4554867u:goto L458073;
case 4554877u:goto L45807d;
case 4554880u:goto L458080;
case 4554908u:goto L45809c;
case 4554945u:goto L4580c1;
case 4554987u:goto L4580eb;
case 4554993u:goto L4580f1;
case 4555003u:goto L4580fb;
case 4555006u:goto L4580fe;
case 4555031u:goto L458117;
case 4555041u:goto L458121;
case 4555044u:goto L458124;
case 4555072u:goto L458140;
case 4555109u:goto L458165;
case 4555151u:goto L45818f;
case 4555157u:goto L458195;
case 4555167u:goto L45819f;
case 4555170u:goto L4581a2;
case 4555195u:goto L4581bb;
case 4555205u:goto L4581c5;
case 4555208u:goto L4581c8;
case 4555236u:goto L4581e4;
case 4555273u:goto L458209;
case 4555311u:goto L45822f;
case 4555317u:goto L458235;
case 4555327u:goto L45823f;
case 4555330u:goto L458242;
case 4555355u:goto L45825b;
case 4555365u:goto L458265;
case 4555368u:goto L458268;
case 4555396u:goto L458284;
case 4555433u:goto L4582a9;
case 4555475u:goto L4582d3;
case 4555481u:goto L4582d9;
case 4555491u:goto L4582e3;
case 4555494u:goto L4582e6;
case 4555519u:goto L4582ff;
case 4555529u:goto L458309;
case 4555532u:goto L45830c;
case 4555560u:goto L458328;
case 4555597u:goto L45834d;
case 4555639u:goto L458377;
case 4555645u:goto L45837d;
case 4555655u:goto L458387;
case 4555658u:goto L45838a;
case 4555683u:goto L4583a3;
case 4555693u:goto L4583ad;
case 4555696u:goto L4583b0;
case 4555711u:goto L4583bf;
case 4555719u:goto L4583c7;
case 4555730u:goto L4583d2;
case 4555742u:goto L4583de;
case 4555747u:goto L4583e3;
case 4555795u:goto L458413;
case 4555816u:goto L458428;
case 4555837u:goto L45843d;
case 4555842u:goto L458442;
case 4555845u:goto L458445;
case 4555859u:goto L458453;
case 4555872u:goto L458460;
case 4555882u:goto L45846a;
case 4555885u:goto L45846d;
case 4555918u:goto L45848e;
case 4555931u:goto L45849b;
case 4555934u:goto L45849e;
case 4555967u:goto L4584bf;
case 4555974u:goto L4584c6;
case 4555982u:goto L4584ce;
case 4556012u:goto L4584ec;
case 4556027u:goto L4584fb;
case 4556051u:goto L458513;
case 4556074u:goto L45852a;
case 4556098u:goto L458542;
case 4556102u:goto L458546;
case 4556126u:goto L45855e;
case 4556143u:goto L45856f;
case 4556152u:goto L458578;
case 4556159u:goto L45857f;
case 4556182u:goto L458596;
case 4556200u:goto L4585a8;
case 4556218u:goto L4585ba;
case 4556239u:goto L4585cf;
case 4556240u:goto L4585d0;
case 4556253u:goto L4585dd;
case 4556277u:goto L4585f5;
case 4556281u:goto L4585f9;
case 4556302u:goto L45860e;
case 4556317u:goto L45861d;
case 4556335u:goto L45862f;
case 4556348u:goto L45863c;
case 4556358u:goto L458646;
case 4556362u:goto L45864a;
case 4556372u:goto L458654;
case 4556385u:goto L458661;
case 4556390u:goto L458666;
case 4556409u:goto L458679;
case 4556447u:goto L45869f;
case 4556499u:goto L4586d3;
case 4556510u:goto L4586de;
case 4556520u:goto L4586e8;
case 4556523u:goto L4586eb;
case 4556551u:goto L458707;
case 4556564u:goto L458714;
case 4556567u:goto L458717;
case 4556590u:goto L45872e;
case 4556610u:goto L458742;
case 4556618u:goto L45874a;
case 4556632u:goto L458758;
case 4556637u:goto L45875d;
case 4556645u:goto L458765;
case 4556653u:goto L45876d;
case 4556658u:goto L458772;
case 4556671u:goto L45877f;
case 4556702u:goto L45879e;
case 4556707u:goto L4587a3;
case 4556715u:goto L4587ab;
case 4556720u:goto L4587b0;
case 4556738u:goto L4587c2;
case 4556752u:goto L4587d0;
case 4556756u:goto L4587d4;
case 4556764u:goto L4587dc;
case 4556791u:goto L4587f7;
case 4556796u:goto L4587fc;
case 4556800u:goto L458800;
case 4556819u:goto L458813;
case 4556845u:goto L45882d;
case 4556872u:goto L458848;
case 4556877u:goto L45884d;
case 4556881u:goto L458851;
case 4556903u:goto L458867;
case 4556926u:goto L45887e;
case 4556953u:goto L458899;
case 4556958u:goto L45889e;
case 4556962u:goto L4588a2;
case 4556977u:goto L4588b1;
case 4556998u:goto L4588c6;
case 4557027u:goto L4588e3;
case 4557032u:goto L4588e8;
case 4557036u:goto L4588ec;
case 4557069u:goto L45890d;
case 4557087u:goto L45891f;
case 4557099u:goto L45892b;
case 4557106u:goto L458932;
case 4557116u:goto L45893c;
case 4557119u:goto L45893f;
case 4557150u:goto L45895e;
case 4557163u:goto L45896b;
case 4557166u:goto L45896e;
case 4557200u:goto L458990;
case 4557210u:goto L45899a;
case 4557213u:goto L45899d;
case 4557233u:goto L4589b1;
case 4557241u:goto L4589b9;
case 4557258u:goto L4589ca;
case 4557271u:goto L4589d7;
case 4557274u:goto L4589da;
case 4557307u:goto L4589fb;
default:goto out_flags;}
L457ce0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4553952u);r4=p;}
{u32 x=7169359u,p=r4-4;ST(u32,4,p,x,4553954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4553959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553965u);r4=p;}
r0=8456u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4553976u,4553971u);r4=p;pc=t;goto out;}
L457cf8:steps+=28;
r0=LD(u32,4,(7721152u),4553976u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8448u+r4),r0,4553983u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4553990u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4553991u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4553992u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4553993u);r4=p;}
r0=LD(u32,4,(7721152u),4553994u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554001u);r4=p;}
r0=(8476u+r4);
ST(u32,4,(0u+X->fs),r0,4554009u);
r0=LD(u32,4,(8492u+r4),4554015u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(128u+r4),r0,4554024u);
ST(u32,4,(100u+r4),r1,4554031u);
ST(u32,4,(108u+r4),r3,4554035u);
ST(u32,4,(112u+r4),r3,4554039u);
ST(u32,4,(116u+r4),r3,4554043u);
ST(u32,4,(8484u+r4),r3,4554047u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4554054u);r4=p;}
r7=15u;
{u32 x=7325288u,p=r4-4;ST(u32,4,p,x,4554061u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4554070u);
ST(u32,4,(96u+r4),r3,4554074u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4554078u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4554087u,4554082u);r4=p;pc=t;goto out;}
L457d67:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4554087u);r4=p;}
ST(u8,1,(8488u+r4),1u,4554089u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4554097u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554102u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4554107u);
ST(u32,4,(56u+r4),r3,4554111u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4554115u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4554124u,4554119u);r4=p;pc=t;goto out;}
L457d8c:steps+=8;
ST(u32,4,(52u+r4),100u,4554124u);
ST(u32,4,(56u+r4),5u,4554132u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4554140u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554148u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),2u,4554153u);
{u32 t=4564144u,p=r4-4;ST(u32,4,p,4554166u,4554161u);r4=p;pc=t;goto out;}
L457db6:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(48u+r4),4554171u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457dce;
L457dc1:steps+=3;
r1=LD(u32,4,(28u+r4),4554177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554181u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4554187u,4554182u);r4=p;pc=t;goto out;}
L457dcb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457dce:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4554190u);
{u32 x=LD(u32,4,(92u+r4),4554197u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4554201u);
ST(u32,4,(44u+r4),r3,4554205u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4554209u);
if(cf)goto L457df4;
L457de7:steps+=3;
r2=LD(u32,4,(72u+r4),4554215u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554219u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4554225u,4554220u);r4=p;pc=t;goto out;}
L457df1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457df4:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4554228u);r4=p;}
{u32 x=7325300u,p=r4-4;ST(u32,4,p,x,4554230u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4554239u);
ST(u32,4,(96u+r4),r3,4554243u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4554247u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4554256u,4554251u);r4=p;pc=t;goto out;}
L457e10:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4554256u);r4=p;}
ST(u8,1,(8488u+r4),3u,4554258u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4554266u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554271u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4554276u);
ST(u32,4,(56u+r4),r3,4554280u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4554284u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4554293u,4554288u);r4=p;pc=t;goto out;}
L457e35:steps+=8;
ST(u32,4,(52u+r4),90u,4554293u);
ST(u32,4,(56u+r4),2u,4554301u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4554309u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554317u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),4u,4554322u);
{u32 t=4564144u,p=r4-4;ST(u32,4,p,4554335u,4554330u);r4=p;pc=t;goto out;}
L457e5f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4554335u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457e72;
L457e65:steps+=3;
r2=LD(u32,4,(28u+r4),4554341u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554345u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4554351u,4554346u);r4=p;pc=t;goto out;}
L457e6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457e72:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4554354u);
{u32 x=LD(u32,4,(92u+r4),4554361u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4554365u);
ST(u32,4,(44u+r4),r3,4554369u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4554373u);
if(cf)goto L457e98;
L457e8b:steps+=3;
r0=LD(u32,4,(72u+r4),4554379u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554383u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4554389u,4554384u);r4=p;pc=t;goto out;}
L457e95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457e98:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4554392u);r4=p;}
{u32 x=7325308u,p=r4-4;ST(u32,4,p,x,4554394u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4554403u);
ST(u32,4,(96u+r4),r3,4554407u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4554411u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4554420u,4554415u);r4=p;pc=t;goto out;}
L457eb4:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4554420u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4554422u);r4=p;}
r1=(76u+r4);
ST(u8,1,(8492u+r4),5u,4554427u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554435u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4554440u);
ST(u32,4,(56u+r4),r3,4554444u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4554448u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4554457u,4554452u);r4=p;pc=t;goto out;}
L457ed9:steps+=8;
ST(u32,4,(52u+r4),80u,4554457u);
ST(u32,4,(56u+r4),r3,4554465u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4554469u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554477u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),6u,4554482u);
{u32 t=4564144u,p=r4-4;ST(u32,4,p,4554495u,4554490u);r4=p;pc=t;goto out;}
L457eff:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4554495u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457f12;
L457f05:steps+=3;
r0=LD(u32,4,(28u+r4),4554501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554505u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4554511u,4554506u);r4=p;pc=t;goto out;}
L457f0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457f12:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4554514u);
{u32 x=LD(u32,4,(92u+r4),4554521u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4554525u);
ST(u32,4,(44u+r4),r3,4554529u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4554533u);
if(cf)goto L457f38;
L457f2b:steps+=3;
r1=LD(u32,4,(72u+r4),4554539u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554543u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4554549u,4554544u);r4=p;pc=t;goto out;}
L457f35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457f38:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4554552u);r4=p;}
{u32 x=7325072u,p=r4-4;ST(u32,4,p,x,4554554u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4554563u);
ST(u32,4,(96u+r4),r3,4554567u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4554571u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4554580u,4554575u);r4=p;pc=t;goto out;}
L457f54:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4554580u);r4=p;}
ST(u8,1,(8488u+r4),7u,4554582u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4554590u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554595u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4554600u);
ST(u32,4,(56u+r4),r3,4554604u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4554608u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4554617u,4554612u);r4=p;pc=t;goto out;}
L457f79:steps+=8;
ST(u32,4,(52u+r4),70u,4554617u);
ST(u32,4,(56u+r4),1u,4554625u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4554633u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554641u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),8u,4554646u);
{u32 t=4564144u,p=r4-4;ST(u32,4,p,4554659u,4554654u);r4=p;pc=t;goto out;}
L457fa3:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4554659u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457fb6;
L457fa9:steps+=3;
r1=LD(u32,4,(28u+r4),4554665u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554669u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4554675u,4554670u);r4=p;pc=t;goto out;}
L457fb3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457fb6:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4554678u);
{u32 x=LD(u32,4,(92u+r4),4554685u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4554689u);
ST(u32,4,(44u+r4),r3,4554693u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4554697u);
if(cf)goto L457fdc;
L457fcf:steps+=3;
r2=LD(u32,4,(72u+r4),4554703u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554707u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4554713u,4554708u);r4=p;pc=t;goto out;}
L457fd9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457fdc:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4554716u);r4=p;}
{u32 x=7325316u,p=r4-4;ST(u32,4,p,x,4554718u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4554727u);
ST(u32,4,(96u+r4),r3,4554731u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4554735u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4554744u,4554739u);r4=p;pc=t;goto out;}
L457ff8:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4554744u);r4=p;}
ST(u8,1,(8488u+r4),9u,4554746u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4554754u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554759u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4554764u);
ST(u32,4,(56u+r4),r3,4554768u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4554772u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4554781u,4554776u);r4=p;pc=t;goto out;}
L45801d:steps+=8;
ST(u32,4,(52u+r4),60u,4554781u);
ST(u32,4,(56u+r4),6u,4554789u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4554797u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554805u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),10u,4554810u);
{u32 t=4564144u,p=r4-4;ST(u32,4,p,4554823u,4554818u);r4=p;pc=t;goto out;}
L458047:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4554823u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45805a;
L45804d:steps+=3;
r2=LD(u32,4,(28u+r4),4554829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554833u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4554839u,4554834u);r4=p;pc=t;goto out;}
L458057:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45805a:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4554842u);
{u32 x=LD(u32,4,(92u+r4),4554849u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4554853u);
ST(u32,4,(44u+r4),r3,4554857u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4554861u);
if(cf)goto L458080;
L458073:steps+=3;
r0=LD(u32,4,(72u+r4),4554867u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554871u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4554877u,4554872u);r4=p;pc=t;goto out;}
L45807d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458080:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4554880u);r4=p;}
{u32 x=7325324u,p=r4-4;ST(u32,4,p,x,4554882u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4554891u);
ST(u32,4,(96u+r4),r3,4554895u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4554899u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4554908u,4554903u);r4=p;pc=t;goto out;}
L45809c:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4554908u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4554910u);r4=p;}
r1=(76u+r4);
ST(u8,1,(8492u+r4),11u,4554915u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554923u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4554928u);
ST(u32,4,(56u+r4),r3,4554932u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4554936u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4554945u,4554940u);r4=p;pc=t;goto out;}
L4580c1:steps+=8;
ST(u32,4,(52u+r4),50u,4554945u);
ST(u32,4,(56u+r4),2u,4554953u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4554961u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554969u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),12u,4554974u);
{u32 t=4564144u,p=r4-4;ST(u32,4,p,4554987u,4554982u);r4=p;pc=t;goto out;}
L4580eb:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4554987u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4580fe;
L4580f1:steps+=3;
r0=LD(u32,4,(28u+r4),4554993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554997u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4555003u,4554998u);r4=p;pc=t;goto out;}
L4580fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4580fe:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4555006u);
{u32 x=LD(u32,4,(92u+r4),4555013u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4555017u);
ST(u32,4,(44u+r4),r3,4555021u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4555025u);
if(cf)goto L458124;
L458117:steps+=3;
r1=LD(u32,4,(72u+r4),4555031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555035u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4555041u,4555036u);r4=p;pc=t;goto out;}
L458121:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458124:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4555044u);r4=p;}
{u32 x=7325332u,p=r4-4;ST(u32,4,p,x,4555046u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4555055u);
ST(u32,4,(96u+r4),r3,4555059u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4555063u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4555072u,4555067u);r4=p;pc=t;goto out;}
L458140:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4555072u);r4=p;}
ST(u8,1,(8488u+r4),13u,4555074u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4555082u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555087u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4555092u);
ST(u32,4,(56u+r4),r3,4555096u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4555100u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4555109u,4555104u);r4=p;pc=t;goto out;}
L458165:steps+=8;
ST(u32,4,(52u+r4),40u,4555109u);
ST(u32,4,(56u+r4),1u,4555117u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4555125u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555133u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),14u,4555138u);
{u32 t=4564144u,p=r4-4;ST(u32,4,p,4555151u,4555146u);r4=p;pc=t;goto out;}
L45818f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4555151u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4581a2;
L458195:steps+=3;
r1=LD(u32,4,(28u+r4),4555157u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555161u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4555167u,4555162u);r4=p;pc=t;goto out;}
L45819f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4581a2:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4555170u);
{u32 x=LD(u32,4,(92u+r4),4555177u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4555181u);
ST(u32,4,(44u+r4),r3,4555185u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4555189u);
if(cf)goto L4581c8;
L4581bb:steps+=3;
r2=LD(u32,4,(72u+r4),4555195u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555199u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4555205u,4555200u);r4=p;pc=t;goto out;}
L4581c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4581c8:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4555208u);r4=p;}
{u32 x=7325340u,p=r4-4;ST(u32,4,p,x,4555210u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4555219u);
ST(u32,4,(96u+r4),r3,4555223u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4555227u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4555236u,4555231u);r4=p;pc=t;goto out;}
L4581e4:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4555236u);r4=p;}
ST(u8,1,(8488u+r4),15u,4555238u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4555246u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555251u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4555256u);
ST(u32,4,(56u+r4),r3,4555260u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4555264u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4555273u,4555268u);r4=p;pc=t;goto out;}
L458209:steps+=8;
ST(u32,4,(52u+r4),30u,4555273u);
ST(u32,4,(56u+r4),r3,4555281u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4555285u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555293u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),16u,4555298u);
{u32 t=4564144u,p=r4-4;ST(u32,4,p,4555311u,4555306u);r4=p;pc=t;goto out;}
L45822f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4555311u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458242;
L458235:steps+=3;
r2=LD(u32,4,(28u+r4),4555317u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555321u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4555327u,4555322u);r4=p;pc=t;goto out;}
L45823f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458242:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4555330u);
{u32 x=LD(u32,4,(92u+r4),4555337u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4555341u);
ST(u32,4,(44u+r4),r3,4555345u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4555349u);
if(cf)goto L458268;
L45825b:steps+=3;
r0=LD(u32,4,(72u+r4),4555355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555359u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4555365u,4555360u);r4=p;pc=t;goto out;}
L458265:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458268:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4555368u);r4=p;}
{u32 x=7325348u,p=r4-4;ST(u32,4,p,x,4555370u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4555379u);
ST(u32,4,(96u+r4),r3,4555383u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4555387u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4555396u,4555391u);r4=p;pc=t;goto out;}
L458284:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4555396u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4555398u);r4=p;}
r1=(76u+r4);
ST(u8,1,(8492u+r4),17u,4555403u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555411u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4555416u);
ST(u32,4,(56u+r4),r3,4555420u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4555424u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4555433u,4555428u);r4=p;pc=t;goto out;}
L4582a9:steps+=8;
ST(u32,4,(52u+r4),20u,4555433u);
ST(u32,4,(56u+r4),4u,4555441u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4555449u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555457u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),18u,4555462u);
{u32 t=4564144u,p=r4-4;ST(u32,4,p,4555475u,4555470u);r4=p;pc=t;goto out;}
L4582d3:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4555475u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4582e6;
L4582d9:steps+=3;
r0=LD(u32,4,(28u+r4),4555481u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555485u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4555491u,4555486u);r4=p;pc=t;goto out;}
L4582e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4582e6:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4555494u);
{u32 x=LD(u32,4,(92u+r4),4555501u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4555505u);
ST(u32,4,(44u+r4),r3,4555509u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4555513u);
if(cf)goto L45830c;
L4582ff:steps+=3;
r1=LD(u32,4,(72u+r4),4555519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555523u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4555529u,4555524u);r4=p;pc=t;goto out;}
L458309:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45830c:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4555532u);r4=p;}
{u32 x=7325356u,p=r4-4;ST(u32,4,p,x,4555534u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4555543u);
ST(u32,4,(96u+r4),r3,4555547u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4555551u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4555560u,4555555u);r4=p;pc=t;goto out;}
L458328:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4555560u);r4=p;}
ST(u8,1,(8488u+r4),19u,4555562u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4555570u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555575u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4555580u);
ST(u32,4,(56u+r4),r3,4555584u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4555588u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4555597u,4555592u);r4=p;pc=t;goto out;}
L45834d:steps+=8;
ST(u32,4,(52u+r4),10u,4555597u);
ST(u32,4,(56u+r4),3u,4555605u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4555613u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555621u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),20u,4555626u);
{u32 t=4564144u,p=r4-4;ST(u32,4,p,4555639u,4555634u);r4=p;pc=t;goto out;}
L458377:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4555639u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45838a;
L45837d:steps+=3;
r1=LD(u32,4,(28u+r4),4555645u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555649u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4555655u,4555650u);r4=p;pc=t;goto out;}
L458387:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45838a:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4555658u);
{u32 x=LD(u32,4,(92u+r4),4555665u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4555669u);
ST(u32,4,(44u+r4),r3,4555673u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4555677u);
if(cf)goto L4583b0;
L4583a3:steps+=3;
r2=LD(u32,4,(72u+r4),4555683u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555687u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4555693u,4555688u);r4=p;pc=t;goto out;}
L4583ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4583b0:steps+=4;
r0=LD(u32,4,(100u+r4),4555696u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(120u+r4),r6,4555702u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4555711u,4555706u);r4=p;pc=t;goto out;}
L4583bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45874a;
L4583c7:steps+=4;
r0=LD(u32,4,(100u+r4),4555719u);
r1=LD(u32,4,(4u+r0),4555723u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4583de;
L4583d2:steps+=5;
r0=LD(u32,4,(8u+r0),4555730u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4583e3;
L4583de:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4555747u,4555742u);r4=p;pc=t;goto out;}
L4583e3:steps+=9;
r0=LD(u32,4,(100u+r4),4555747u);
r1=LD(u32,4,(4u+r0),4555751u);
r2=LD(u32,4,(128u+r4),4555754u);
r5=LD(u32,4,(0u+r1+(r6<<2)),4555761u);
r0=LD(u32,4,(144u+r2),4555764u);
r0=LD(u32,4,(2444u+r0),4555770u);
r6=(152u+r4);
ST(u32,4,(136u+r4),r5,4555783u);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4555795u,4555790u);r4=p;pc=t;goto out;}
L458413:steps+=5;
r7=r0;
r6=(68u+r4);
r0=r5;
ST(u8,1,(8484u+r4),21u,4555803u);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4555816u,4555811u);r4=p;pc=t;goto out;}
L458428:steps+=5;
ST(u8,1,(8484u+r4),22u,4555816u);
r1=LD(u32,4,(20u+r7),4555824u);
r6=16u;
{u32 x=LD(u32,4,(24u+r7),4555832u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458442;
L45843d:steps+=2;
r7=LD(u32,4,(4u+r7),4555837u);
goto L458445;
L458442:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L458445:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555845u);r4=p;}
r1=LD(u32,4,(20u+r0),4555846u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4555849u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555850u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4555851u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4555859u,4555854u);r4=p;pc=t;goto out;}
L458453:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(67u+r4),zf,4555861u);
{u32 x=LD(u32,4,(92u+r4),4555866u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45846d;
L458460:steps+=3;
r2=LD(u32,4,(72u+r4),4555872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555876u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4555882u,4555877u);r4=p;pc=t;goto out;}
L45846a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45846d:steps+=7;
r7=15u;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4555890u);
{u32 x=LD(u32,4,(176u+r4),4555897u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r7,4555904u);
ST(u32,4,(88u+r4),r3,4555908u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4555912u);
if(cf)goto L45849e;
L45848e:steps+=3;
r0=LD(u32,4,(156u+r4),4555918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555925u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4555931u,4555926u);r4=p;pc=t;goto out;}
L45849b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45849e:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4555934u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(128u+r4),r4,4555940u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4555947u);r4=p;}
ST(u32,4,(24u+r1),r7,4555948u);
ST(u32,4,(20u+r1),r3,4555951u);
{u32 x=7325364u,p=r4-4;ST(u32,4,p,x,4555954u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4555959u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4555967u,4555962u);r4=p;pc=t;goto out;}
L4584bf:steps+=2;
r1=r5;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4555974u,4555969u);r4=p;pc=t;goto out;}
L4584c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45872e;
L4584ce:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(124u+r4),r4,4555987u);
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4555991u);r4=p;}
ST(u32,4,(24u+r1),r7,4555993u);
ST(u32,4,(20u+r1),r3,4555996u);
{u32 x=7325364u,p=r4-4;ST(u32,4,p,x,4555999u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4556004u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4556012u,4556007u);r4=p;pc=t;goto out;}
L4584ec:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4556012u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r6=(300u+r4);
{u32 t=4699552u,p=r4-4;ST(u32,4,p,4556027u,4556022u);r4=p;pc=t;goto out;}
L4584fb:steps+=5;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(67u+r4),4556030u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r3,4556034u);
ST(u32,4,(132u+r4),r7,4556038u);
if(zf)goto L4585ba;
L458513:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4556051u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(128u+r4),r4,4556057u);
{u32 x=7325380u,p=r4-4;ST(u32,4,p,x,4556064u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4556074u,4556069u);r4=p;pc=t;goto out;}
L45852a:steps+=4;
r6=LD(u32,4,(160u+r4),4556074u);
r1=LD(u32,4,(144u+r6),4556081u);
r1=LD(u32,4,(2444u+r1),4556087u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4556098u,4556093u);r4=p;pc=t;goto out;}
L458542:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L458578;
L458546:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4556102u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4556103u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(132u+r4),r4,4556109u);
{u32 x=7325380u,p=r4-4;ST(u32,4,p,x,4556116u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4556126u,4556121u);r4=p;pc=t;goto out;}
L45855e:steps+=3;
r2=LD(u32,4,(144u+r6),4556126u);
r1=LD(u32,4,(2444u+r2),4556132u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4556143u,4556138u);r4=p;pc=t;goto out;}
L45856f:steps+=2;
ST(u32,4,(132u+r4),r0,4556143u);
goto L45857f;
L458578:steps+=1;
ST(u32,4,(132u+r4),r7,4556152u);
L45857f:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4556159u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(128u+r4),r4,4556165u);
{u32 x=7325380u,p=r4-4;ST(u32,4,p,x,4556172u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4556182u,4556177u);r4=p;pc=t;goto out;}
L458596:steps+=4;
r0=LD(u32,4,(144u+r6),4556182u);
r1=LD(u32,4,(2444u+r0),4556188u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556194u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4556200u,4556195u);r4=p;pc=t;goto out;}
L4585a8:steps+=4;
r2=LD(u32,4,(144u+r6),4556200u);
r0=LD(u32,4,(2444u+r2),4556206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556212u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4556218u,4556213u);r4=p;pc=t;goto out;}
L4585ba:steps+=5;
r0=LD(u32,4,(272u+r4),4556218u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
ST(u32,4,(96u+r4),r0,4556229u);
if(zf)goto L45872e;
L4585cf:steps+=1;

L4585d0:steps+=2;
{u32 x=LD(u32,4,(1028u+r5),4556240u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L458717;
L4585dd:steps+=5;
r0=LD(u32,4,(1032u+r5),4556253u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r3,4556261u);
ST(u32,4,(144u+r4),r3,4556268u);
if(zf)goto L45864a;
L4585f5:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4556277u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45863c;
L4585f9:steps+=7;
r2=(4u+r0);
r7=7325412u;
r6=r2;
r1=4u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4556298u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4556298u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L45861d;
L45860e:steps+=3;
r1=LD(u32,4,(1032u+r0),4556302u);
ST(u32,4,(148u+r4),r1,4556308u);
goto L45863c;
L45861d:steps+=6;
r6=r2;
r7=7325416u;
r1=12u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4556331u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4556331u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L45863c;
L45862f:steps+=2;
r1=LD(u32,4,(1032u+r0),4556335u);
ST(u32,4,(144u+r4),r1,4556341u);
L45863c:steps+=3;
r0=LD(u32,4,(9224u+r0),4556348u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4556277u;goto out_flags;}goto L4585f5;}
L458646:steps+=1;
r5=LD(u32,4,(96u+r4),4556358u);
L45864a:steps+=3;
{u32 x=LD(u8,1,(67u+r4),4556362u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(66u+r4),((r3>>0)&255u),4556366u);
if(zf)goto L458666;
L458654:steps+=3;
r2=LD(u32,4,(124u+r4),4556372u);
{u32 x=LD(u32,4,(132u+r4),4556376u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L458666;
L458661:steps+=1;
ST(u8,1,(66u+r4),1u,4556385u);
L458666:steps+=3;
r0=LD(u32,4,(136u+r4),4556390u);
r6=(152u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4556409u,4556404u);r4=p;pc=t;goto out;}
L458679:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4556409u);r4=p;}
ST(u8,1,(8488u+r4),23u,4556411u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4556419u);r4=p;}
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556425u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4556430u);
ST(u32,4,(56u+r4),r3,4556434u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4556438u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4556447u,4556442u);r4=p;pc=t;goto out;}
L45869f:steps+=11;
r0=LD(u32,4,(148u+r4),4556447u);
r1=LD(u32,4,(144u+r4),4556454u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(66u+r4),4556461u)))<<0)&255u);
ST(u32,4,(52u+r4),r0,4556465u);
ST(u32,4,(56u+r4),r1,4556469u);
ST(u8,1,(60u+r4),((r2>>0)&255u),4556473u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556481u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),24u,4556486u);
{u32 t=4564144u,p=r4-4;ST(u32,4,p,4556499u,4556494u);r4=p;pc=t;goto out;}
L4586d3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),4556504u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4586eb;
L4586de:steps+=3;
r1=LD(u32,4,(28u+r4),4556510u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556514u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4556520u,4556515u);r4=p;pc=t;goto out;}
L4586e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4586eb:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4556523u);
{u32 x=LD(u32,4,(176u+r4),4556530u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4556537u);
ST(u32,4,(44u+r4),r3,4556541u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4556545u);
if(cf)goto L458717;
L458707:steps+=3;
r2=LD(u32,4,(156u+r4),4556551u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4556558u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4556564u,4556559u);r4=p;pc=t;goto out;}
L458714:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458717:steps+=5;
r5=LD(u32,4,(9224u+r5),4556567u);
{u32 x=LD(u32,4,(124u+r4),4556573u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,4556573u);}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r5,4556580u);
if(!zf){if(steps>=X->end){pc=4556240u;goto out_flags;}goto L4585d0;}
L45872e:steps+=5;
r6=LD(u32,4,(120u+r4),4556590u);
r0=LD(u32,4,(100u+r4),4556594u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(120u+r4),r6,4556601u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4556610u,4556605u);r4=p;pc=t;goto out;}
L458742:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4555719u;goto out_flags;}goto L4583c7;}
L45874a:steps+=5;
r0=LD(u32,4,(112u+r4),4556618u);
r7=LD(u32,4,(108u+r4),4556622u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((cf|zf))goto L458765;
L458758:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4556637u,4556632u);r4=p;pc=t;goto out;}
L45875d:steps+=2;
r0=LD(u32,4,(112u+r4),4556637u);
r7=LD(u32,4,(108u+r4),4556641u);
L458765:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(104u+r4);
if((cf|zf))goto L458772;
L45876d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4556658u,4556653u);r4=p;pc=t;goto out;}
L458772:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4556658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4556659u);r4=p;}
r0=(112u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4556664u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556665u);r4=p;}
{u32 t=4584368u,p=r4-4;ST(u32,4,p,4556671u,4556666u);r4=p;pc=t;goto out;}
L45877f:steps+=7;
r6=LD(u32,4,(144u+r4),4556671u);
r7=LD(u32,4,(248u+r6),4556678u);
{u32 x=r6,y=(240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r6),4556693u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r6,4556696u);
if((cf|zf))goto L4587a3;
L45879e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4556707u,4556702u);r4=p;pc=t;goto out;}
L4587a3:steps+=3;
r5=LD(u32,4,(4u+r6),4556707u);
{u32 x=r5,y=(LD(u32,4,(8u+r6),4556710u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4587b0;
L4587ab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4556720u,4556715u);r4=p;pc=t;goto out;}
L4587b0:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4556720u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4556721u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4556722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4556723u);r4=p;}
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556731u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4556732u);r4=p;}
{u32 t=4566000u,p=r4-4;ST(u32,4,p,4556738u,4556733u);r4=p;pc=t;goto out;}
L4587c2:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(100u+r4),r5,4556740u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4587d4;
L4587d0:steps+=1;
r5=LD(u32,4,(100u+r4),4556752u);
L4587d4:steps+=3;
r6=LD(u32,4,(108u+r4),4556756u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4587f7;
L4587dc:steps+=10;
r1=LD(u32,4,(112u+r4),4556764u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4556775u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4556775u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458800;
L4587f7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4556796u,4556791u);r4=p;pc=t;goto out;}
L4587fc:steps+=1;
r6=LD(u32,4,(108u+r4),4556796u);
L458800:steps+=5;
r1=LD(u32,4,(32u+r7+(r6<<0)),4556800u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556804u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,4556805u);r4=p;}
r6=(32u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4556819u,4556814u);r4=p;pc=t;goto out;}
L458813:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(136u+r4),r0,4556822u);
ST(u8,1,(8484u+r4),25u,4556829u);
r6=LD(u32,4,(108u+r4),4556837u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L458848;
L45882d:steps+=10;
r1=LD(u32,4,(112u+r4),4556845u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4556856u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4556856u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458851;
L458848:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4556877u,4556872u);r4=p;pc=t;goto out;}
L45884d:steps+=1;
r6=LD(u32,4,(108u+r4),4556877u);
L458851:steps+=5;
r2=LD(u32,4,(28u+r7+(r6<<0)),4556881u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4556885u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,4556886u);r4=p;}
r6=(160u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4556903u,4556898u);r4=p;pc=t;goto out;}
L458867:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(120u+r4),r0,4556906u);
ST(u8,1,(8484u+r4),26u,4556910u);
r6=LD(u32,4,(108u+r4),4556918u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L458899;
L45887e:steps+=10;
r1=LD(u32,4,(112u+r4),4556926u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4556937u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4556937u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4588a2;
L458899:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4556958u,4556953u);r4=p;pc=t;goto out;}
L45889e:steps+=1;
r6=LD(u32,4,(108u+r4),4556958u);
L4588a2:steps+=5;
r0=(0u+r7+(r6<<0));
{u32 x=105u,p=r4-4;ST(u32,4,p,x,4556965u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556967u);r4=p;}
r1=(76u+r4);
{u32 t=4524544u,p=r4-4;ST(u32,4,p,4556977u,4556972u);r4=p;pc=t;goto out;}
L4588b1:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r0;
ST(u8,1,(8484u+r4),27u,4556982u);
r6=LD(u32,4,(108u+r4),4556990u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4588e3;
L4588c6:steps+=10;
r1=LD(u32,4,(112u+r4),4556998u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4557009u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4557009u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),4557021u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4588ec;
L4588e3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4557032u,4557027u);r4=p;pc=t;goto out;}
L4588e8:steps+=1;
r6=LD(u32,4,(108u+r4),4557032u);
L4588ec:steps+=10;
r0=LD(u8,1,(36u+r7+(r6<<0)),4557036u);
r1=LD(u32,4,(136u+r4),4557041u);
r2=LD(u32,4,(120u+r4),4557048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557052u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557053u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4557054u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4557055u);r4=p;}
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557063u);r4=p;}
{u32 t=4524224u,p=r4-4;ST(u32,4,p,4557069u,4557064u);r4=p;pc=t;goto out;}
L45890d:steps+=4;
r6=LD(u32,4,(96u+r4),4557069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557073u);r4=p;}
ST(u8,1,(8488u+r4),28u,4557074u);
{u32 t=4562464u,p=r4-4;ST(u32,4,p,4557087u,4557082u);r4=p;pc=t;goto out;}
L45891f:steps+=2;
r6=(180u+r4);
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4557099u,4557094u);r4=p;pc=t;goto out;}
L45892b:steps+=2;
{u32 x=LD(u32,4,(92u+r4),4557099u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45893f;
L458932:steps+=3;
r1=LD(u32,4,(72u+r4),4557106u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557110u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4557116u,4557111u);r4=p;pc=t;goto out;}
L45893c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45893f:steps+=7;
r5=16u;
{u32 x=LD(u32,4,(176u+r4),4557124u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(92u+r4),r6,4557136u);
ST(u32,4,(88u+r4),r3,4557140u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4557144u);
if(cf)goto L45896e;
L45895e:steps+=3;
r2=LD(u32,4,(156u+r4),4557150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4557157u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4557163u,4557158u);r4=p;pc=t;goto out;}
L45896b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45896e:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4557166u);
{u32 x=LD(u32,4,(48u+r4),4557173u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r6,4557177u);
ST(u32,4,(172u+r4),r3,4557184u);
ST(u8,1,(156u+r4),((r3>>0)&255u),4557191u);
if(cf)goto L45899d;
L458990:steps+=3;
r0=LD(u32,4,(28u+r4),4557200u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557204u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4557210u,4557205u);r4=p;pc=t;goto out;}
L45899a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45899d:steps+=4;
{u32 x=LD(u32,4,(100u+r4),4557213u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,4557213u);}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4556752u;goto out_flags;}goto L4587d0;}
L4589b1:steps+=3;
r0=LD(u32,4,(108u+r4),4557233u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4589da;
L4589b9:steps+=4;
r1=LD(u32,4,(136u+r4),4557241u);
r7=LD(u32,4,(112u+r4),4557248u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557252u);r4=p;}
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4557258u,4557253u);r4=p;pc=t;goto out;}
L4589ca:steps+=4;
r2=LD(u32,4,(112u+r4),4557258u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4557265u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4557271u,4557266u);r4=p;pc=t;goto out;}
L4589d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4589da:steps+=10;
r1=LD(u32,4,(8476u+r4),4557274u);
ST(u32,4,(0u+X->fs),r1,4557281u);
{u32 x=LD(u32,4,r4,4557288u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4557289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4557290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4557291u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4557292u);r4+=4;r3=x;}
r1=LD(u32,4,(8448u+r4),4557293u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4557307u,4557302u);r4=p;pc=t;goto out;}
L4589fb:steps+=2;
{u32 x=r4,y=(8468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4557313u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f458a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4557328u:goto L458a10;
case 4557352u:goto L458a28;
case 4557436u:goto L458a7c;
case 4557441u:goto L458a81;
case 4557453u:goto L458a8d;
case 4557458u:goto L458a92;
case 4557462u:goto L458a96;
case 4557476u:goto L458aa4;
case 4557492u:goto L458ab4;
case 4557494u:goto L458ab6;
case 4557496u:goto L458ab8;
case 4557529u:goto L458ad9;
case 4557576u:goto L458b08;
case 4557585u:goto L458b11;
case 4557599u:goto L458b1f;
case 4557616u:goto L458b30;
case 4557626u:goto L458b3a;
case 4557629u:goto L458b3d;
case 4557649u:goto L458b51;
case 4557654u:goto L458b56;
case 4557659u:goto L458b5b;
case 4557663u:goto L458b5f;
case 4557666u:goto L458b62;
case 4557696u:goto L458b80;
case 4557705u:goto L458b89;
case 4557721u:goto L458b99;
case 4557768u:goto L458bc8;
case 4557775u:goto L458bcf;
case 4557789u:goto L458bdd;
case 4557810u:goto L458bf2;
case 4557823u:goto L458bff;
case 4557826u:goto L458c02;
case 4557872u:goto L458c30;
case 4557877u:goto L458c35;
case 4557882u:goto L458c3a;
case 4557884u:goto L458c3c;
case 4557887u:goto L458c3f;
case 4557908u:goto L458c54;
case 4557917u:goto L458c5d;
case 4557930u:goto L458c6a;
case 4557981u:goto L458c9d;
case 4558015u:goto L458cbf;
case 4558021u:goto L458cc5;
case 4558042u:goto L458cda;
case 4558067u:goto L458cf3;
case 4558077u:goto L458cfd;
case 4558090u:goto L458d0a;
case 4558093u:goto L458d0d;
case 4558135u:goto L458d37;
case 4558148u:goto L458d44;
case 4558151u:goto L458d47;
case 4558181u:goto L458d65;
case 4558194u:goto L458d72;
case 4558197u:goto L458d75;
case 4558224u:goto L458d90;
case 4558234u:goto L458d9a;
case 4558237u:goto L458d9d;
case 4558272u:goto L458dc0;
case 4558293u:goto L458dd5;
case 4558299u:goto L458ddb;
case 4558339u:goto L458e03;
case 4558392u:goto L458e38;
case 4558448u:goto L458e70;
case 4558458u:goto L458e7a;
case 4558471u:goto L458e87;
case 4558474u:goto L458e8a;
case 4558514u:goto L458eb2;
case 4558524u:goto L458ebc;
case 4558527u:goto L458ebf;
case 4558545u:goto L458ed1;
case 4558563u:goto L458ee3;
case 4558571u:goto L458eeb;
case 4558576u:goto L458ef0;
case 4558580u:goto L458ef4;
case 4558594u:goto L458f02;
case 4558606u:goto L458f0e;
case 4558611u:goto L458f13;
case 4558648u:goto L458f38;
case 4558660u:goto L458f44;
case 4558689u:goto L458f61;
case 4558703u:goto L458f6f;
case 4558708u:goto L458f74;
case 4558711u:goto L458f77;
case 4558720u:goto L458f80;
case 4558726u:goto L458f86;
case 4558728u:goto L458f88;
case 4558734u:goto L458f8e;
case 4558739u:goto L458f93;
case 4558742u:goto L458f96;
case 4558750u:goto L458f9e;
case 4558757u:goto L458fa5;
case 4558761u:goto L458fa9;
case 4558773u:goto L458fb5;
case 4558782u:goto L458fbe;
case 4558789u:goto L458fc5;
case 4558793u:goto L458fc9;
case 4558800u:goto L458fd0;
case 4558815u:goto L458fdf;
case 4558828u:goto L458fec;
case 4558831u:goto L458fef;
case 4558859u:goto L45900b;
case 4558864u:goto L459010;
case 4558882u:goto L459022;
case 4558897u:goto L459031;
case 4558910u:goto L45903e;
case 4558913u:goto L459041;
case 4558931u:goto L459053;
case 4558959u:goto L45906f;
case 4558988u:goto L45908c;
case 4558993u:goto L459091;
case 4558998u:goto L459096;
case 4559002u:goto L45909a;
case 4559005u:goto L45909d;
case 4559024u:goto L4590b0;
case 4559033u:goto L4590b9;
case 4559046u:goto L4590c6;
case 4559094u:goto L4590f6;
case 4559127u:goto L459117;
case 4559153u:goto L459131;
case 4559166u:goto L45913e;
case 4559179u:goto L45914b;
case 4559182u:goto L45914e;
case 4559217u:goto L459171;
case 4559230u:goto L45917e;
case 4559233u:goto L459181;
case 4559260u:goto L45919c;
case 4559270u:goto L4591a6;
case 4559273u:goto L4591a9;
case 4559299u:goto L4591c3;
case 4559309u:goto L4591cd;
case 4559312u:goto L4591d0;
case 4559360u:goto L459200;
case 4559381u:goto L459215;
case 4559385u:goto L459219;
case 4559423u:goto L45923f;
case 4559440u:goto L459250;
case 4559446u:goto L459256;
case 4559454u:goto L45925e;
case 4559488u:goto L459280;
case 4559506u:goto L459292;
case 4559524u:goto L4592a4;
case 4559541u:goto L4592b5;
case 4559554u:goto L4592c2;
case 4559557u:goto L4592c5;
case 4559597u:goto L4592ed;
case 4559626u:goto L45930a;
case 4559631u:goto L45930f;
case 4559636u:goto L459314;
case 4559640u:goto L459318;
case 4559643u:goto L45931b;
case 4559664u:goto L459330;
case 4559673u:goto L459339;
case 4559686u:goto L459346;
case 4559722u:goto L45936a;
case 4559752u:goto L459388;
case 4559783u:goto L4593a7;
case 4559808u:goto L4593c0;
case 4559818u:goto L4593ca;
case 4559831u:goto L4593d7;
case 4559834u:goto L4593da;
case 4559866u:goto L4593fa;
case 4559876u:goto L459404;
case 4559879u:goto L459407;
case 4559897u:goto L459419;
case 4559907u:goto L459423;
case 4559910u:goto L459426;
case 4559939u:goto L459443;
case 4559952u:goto L459450;
case 4559955u:goto L459453;
case 4559988u:goto L459474;
case 4560001u:goto L459481;
case 4560011u:goto L45948b;
case 4560016u:goto L459490;
case 4560020u:goto L459494;
case 4560041u:goto L4594a9;
case 4560056u:goto L4594b8;
case 4560074u:goto L4594ca;
case 4560087u:goto L4594d7;
case 4560097u:goto L4594e1;
case 4560101u:goto L4594e5;
case 4560105u:goto L4594e9;
case 4560123u:goto L4594fb;
case 4560127u:goto L4594ff;
case 4560146u:goto L459512;
case 4560177u:goto L459531;
case 4560183u:goto L459537;
case 4560238u:goto L45956e;
case 4560295u:goto L4595a7;
case 4560309u:goto L4595b5;
case 4560322u:goto L4595c2;
case 4560325u:goto L4595c5;
case 4560363u:goto L4595eb;
case 4560376u:goto L4595f8;
case 4560379u:goto L4595fb;
case 4560401u:goto L459611;
case 4560424u:goto L459628;
case 4560432u:goto L459630;
case 4560446u:goto L45963e;
case 4560451u:goto L459643;
case 4560463u:goto L45964f;
case 4560468u:goto L459654;
case 4560502u:goto L459676;
case 4560544u:goto L4596a0;
case 4560552u:goto L4596a8;
case 4560581u:goto L4596c5;
case 4560586u:goto L4596ca;
case 4560590u:goto L4596ce;
case 4560618u:goto L4596ea;
case 4560624u:goto L4596f0;
case 4560628u:goto L4596f4;
case 4560649u:goto L459709;
case 4560669u:goto L45971d;
case 4560701u:goto L45973d;
case 4560721u:goto L459751;
case 4560742u:goto L459766;
case 4560781u:goto L45978d;
case 4560787u:goto L459793;
case 4560813u:goto L4597ad;
case 4560849u:goto L4597d1;
case 4560870u:goto L4597e6;
case 4560880u:goto L4597f0;
case 4560893u:goto L4597fd;
case 4560896u:goto L459800;
case 4560936u:goto L459828;
case 4560949u:goto L459835;
case 4560952u:goto L459838;
case 4560982u:goto L459856;
case 4560995u:goto L459863;
case 4560998u:goto L459866;
case 4561028u:goto L459884;
case 4561041u:goto L459891;
case 4561044u:goto L459894;
case 4561074u:goto L4598b2;
case 4561087u:goto L4598bf;
case 4561090u:goto L4598c2;
case 4561118u:goto L4598de;
case 4561129u:goto L4598e9;
case 4561139u:goto L4598f3;
case 4561142u:goto L4598f6;
case 4561154u:goto L459902;
case 4561172u:goto L459914;
case 4561186u:goto L459922;
case 4561199u:goto L45992f;
case 4561202u:goto L459932;
case 4561223u:goto L459947;
case 4561250u:goto L459962;
case 4561272u:goto L459978;
case 4561277u:goto L45997d;
case 4561298u:goto L459992;
case 4561312u:goto L4599a0;
case 4561325u:goto L4599ad;
case 4561328u:goto L4599b0;
case 4561363u:goto L4599d3;
case 4561396u:goto L4599f4;
default:goto out_flags;}
L458a10:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4557328u);r4=p;}
{u32 x=7168981u,p=r4-4;ST(u32,4,p,x,4557330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4557335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557341u);r4=p;}
r0=9492u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4557352u,4557347u);r4=p;pc=t;goto out;}
L458a28:steps+=22;
r0=LD(u32,4,(7721152u),4557352u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(9488u+r4),r0,4557359u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4557366u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4557367u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4557368u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4557369u);r4=p;}
r0=LD(u32,4,(7721152u),4557370u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557377u);r4=p;}
r0=(9512u+r4);
ST(u32,4,(0u+X->fs),r0,4557385u);
r5=LD(u32,4,(9528u+r4),4557391u);
r0=LD(u32,4,(9532u+r4),4557398u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(256u+r5);
ST(u32,4,(20u+r4),r3,4557413u);
r6=LD(u32,4,(8u+r7),4557417u);
{u32 x=LD(u32,4,(4u+r7),4557420u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,4557423u);
ST(u32,4,(128u+r4),r0,4557427u);
if((cf|zf))goto L458a81;
L458a7c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4557441u,4557436u);r4=p;pc=t;goto out;}
L458a81:steps+=4;
r0=LD(u32,4,(4u+r7),4557441u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),4557444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,4557447u);
if((cf|zf))goto L458a96;
L458a8d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4557458u,4557453u);r4=p;pc=t;goto out;}
L458a92:steps+=1;
r0=LD(u32,4,(36u+r4),4557458u);
L458a96:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4557462u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4557463u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557464u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4557465u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557470u);r4=p;}
{u32 t=4566304u,p=r4-4;ST(u32,4,p,4557476u,4557471u);r4=p;pc=t;goto out;}
L458aa4:steps+=3;
{u32 x=LD(u32,4,(336u+r5),4557476u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r3,4557482u);
if(((sf^of)|zf))goto L4599d3;
L458ab4:steps+=1;
goto L458ab8;
L458ab6:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L458ab8:steps+=8;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4557496u);r4=p;}
r5=15u;
{u32 x=7325428u,p=r4-4;ST(u32,4,p,x,4557503u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r5,4557512u);
ST(u32,4,(108u+r4),r3,4557516u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4557520u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4557529u,4557524u);r4=p;pc=t;goto out;}
L458ad9:steps+=12;
r7=LD(u32,4,(124u+r4),4557529u);
ST(u32,4,(9520u+r4),r3,4557533u);
r1=LD(u32,4,(7893980u),4557540u);
r0=LD(u32,4,(120u+r1),4557546u);
r2=LD(u32,4,(8u+r0),4557549u);
ST(u32,4,(0u+r2),4u,4557552u);
ST(u32,4,(8u+r2),r7,4557558u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4557561u);r4=p;}
r6=16u;
{u32 x=LD(u32,4,(8u+r0),4557568u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4557568u);}
r2=LD(u32,4,(0u+r1),4557571u);
r2=LD(u32,4,(32u+r2),4557573u);
L458b08:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4557576u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557582u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4557585u,4557583u);r4=p;pc=t;goto out;}
L458b11:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557585u);r4=p;}
r0=(464u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557593u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4557599u,4557594u);r4=p;pc=t;goto out;}
L458b1f:steps+=3;
ST(u32,4,(9520u+r4),4294967295u,4557599u);
{u32 x=LD(u32,4,(104u+r4),4557610u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458b3d;
L458b30:steps+=3;
r1=LD(u32,4,(84u+r4),4557616u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557620u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4557626u,4557621u);r4=p;pc=t;goto out;}
L458b3a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458b3d:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4557629u);r4=p;}
r6=(872u+r4);
r1=(464u+r4);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4557649u,4557644u);r4=p;pc=t;goto out;}
L458b51:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4557649u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L458b5f;
L458b56:steps+=1;
{u32 t=6537056u,p=r4-4;ST(u32,4,p,4557659u,4557654u);r4=p;pc=t;goto out;}
L458b5b:steps+=2;
r6=r0;
goto L458b62;
L458b5f:steps+=1;
r6=LD(u32,4,(8u+r0),4557663u);
L458b62:steps+=6;
r1=r6;
ST(u32,4,(156u+r4),r5,4557668u);
ST(u32,4,(152u+r4),r3,4557675u);
ST(u8,1,(136u+r4),((r3>>0)&255u),4557682u);
r2=(1u+r1);
r4=(0u+r4);
L458b80:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4557696u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4557696u;goto out_flags;}goto L458b80;}
L458b89:steps+=5;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557707u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4557708u);r4=p;}
r1=(140u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4557721u,4557716u);r4=p;pc=t;goto out;}
L458b99:steps+=8;
r0=LD(u32,4,(44u+r4),4557721u);
r2=(448u+r4);
ST(u32,4,(9520u+r4),1u,4557732u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4557743u);r4=p;}
r2=LD(u32,4,(144u+r0),4557744u);
r0=LD(u32,4,(1588u+r2),4557750u);
r1=(136u+r4);
{u32 t=5483744u,p=r4-4;ST(u32,4,p,4557768u,4557763u);r4=p;pc=t;goto out;}
L458bc8:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4557775u,4557770u);r4=p;pc=t;goto out;}
L458bcf:steps+=3;
r6=(448u+r4);
r5=r0;
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4557789u,4557784u);r4=p;pc=t;goto out;}
L458bdd:steps+=3;
ST(u32,4,(9520u+r4),4294967295u,4557789u);
{u32 x=LD(u32,4,(156u+r4),4557800u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458c02;
L458bf2:steps+=3;
r0=LD(u32,4,(136u+r4),4557810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557817u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4557823u,4557818u);r4=p;pc=t;goto out;}
L458bff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458c02:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4557826u);r4=p;}
r6=(736u+r4);
r1=(464u+r4);
ST(u32,4,(160u+r4),15u,4557842u);
ST(u32,4,(156u+r4),r3,4557853u);
ST(u8,1,(140u+r4),((r3>>0)&255u),4557860u);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4557872u,4557867u);r4=p;pc=t;goto out;}
L458c30:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4557872u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L458c3c;
L458c35:steps+=1;
{u32 t=6537056u,p=r4-4;ST(u32,4,p,4557882u,4557877u);r4=p;pc=t;goto out;}
L458c3a:steps+=1;
goto L458c3f;
L458c3c:steps+=1;
r0=LD(u32,4,(8u+r0),4557884u);
L458c3f:steps+=5;
r1=r0;
ST(u32,4,(104u+r4),15u,4557889u);
ST(u32,4,(100u+r4),r3,4557897u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4557901u);
r6=(1u+r1);
L458c54:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4557908u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4557908u;goto out_flags;}goto L458c54;}
L458c5d:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557920u);r4=p;}
r1=(88u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4557930u,4557925u);r4=p;pc=t;goto out;}
L458c6a:steps+=13;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4557935u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4557935u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r0+(r0<<1));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4557952u);r4=p;}
{u32 x=7325460u,p=r4-4;ST(u32,4,p,x,4557953u);r4=p;}
r6=(180u+r4);
ST(u32,4,(9528u+r4),2u,4557965u);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4557981u,4557976u);r4=p;pc=t;goto out;}
L458c9d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4557986u);r4=p;}
r6=(600u+r4);
r1=(464u+r4);
ST(u8,1,(9524u+r4),3u,4558002u);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4558015u,4558010u);r4=p;pc=t;goto out;}
L458cbf:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558015u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4558021u,4558016u);r4=p;pc=t;goto out;}
L458cc5:steps+=8;
r2=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558025u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4558026u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4558028u);r4=p;}
r0=(400u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558036u);r4=p;}
{u32 t=4524080u,p=r4-4;ST(u32,4,p,4558042u,4558037u);r4=p;pc=t;goto out;}
L458cda:steps+=5;
r6=LD(u32,4,(44u+r4),4558042u);
r3=r0;
{u32 x=r6,y=(272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(9520u+r4),4u,4558054u);
{u32 t=4562816u,p=r4-4;ST(u32,4,p,4558067u,4558062u);r4=p;pc=t;goto out;}
L458cf3:steps+=2;
{u32 x=LD(u32,4,(436u+r4),4558067u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458d0d;
L458cfd:steps+=3;
r1=LD(u32,4,(416u+r4),4558077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558084u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4558090u,4558085u);r4=p;pc=t;goto out;}
L458d0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458d0d:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=16u;
{u32 x=LD(u32,4,(408u+r4),4558100u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(436u+r4),r7,4558112u);
ST(u32,4,(432u+r4),r3,4558119u);
ST(u8,1,(416u+r4),((r3>>0)&255u),4558126u);
if(cf)goto L458d47;
L458d37:steps+=3;
r2=LD(u32,4,(388u+r4),4558135u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558142u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4558148u,4558143u);r4=p;pc=t;goto out;}
L458d44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458d47:steps+=5;
{u32 x=LD(u32,4,(196u+r4),4558151u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(408u+r4),r7,4558158u);
ST(u32,4,(404u+r4),r3,4558165u);
ST(u8,1,(388u+r4),((r3>>0)&255u),4558172u);
if(cf)goto L458d75;
L458d65:steps+=3;
r0=LD(u32,4,(176u+r4),4558181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558188u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4558194u,4558189u);r4=p;pc=t;goto out;}
L458d72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458d75:steps+=5;
{u32 x=LD(u32,4,(104u+r4),4558197u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),r7,4558201u);
ST(u32,4,(192u+r4),r3,4558208u);
ST(u8,1,(176u+r4),((r3>>0)&255u),4558215u);
if(cf)goto L458d9d;
L458d90:steps+=3;
r1=LD(u32,4,(84u+r4),4558224u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558228u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4558234u,4558229u);r4=p;pc=t;goto out;}
L458d9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458d9d:steps+=7;
ST(u32,4,(112u+r4),r3,4558237u);
ST(u32,4,(116u+r4),r3,4558241u);
ST(u32,4,(120u+r4),r3,4558245u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(9520u+r4),5u,4558251u);
r7=(100u+r5);
r4=(0u+r4);
L458dc0:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4558272u);r4=p;}
r6=(600u+r4);
r1=(464u+r4);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4558293u,4558288u);r4=p;pc=t;goto out;}
L458dd5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558293u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4558299u,4558294u);r4=p;pc=t;goto out;}
L458ddb:steps+=11;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4558301u);r4=p;}
{u32 x=7325468u,p=r4-4;ST(u32,4,p,x,4558303u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4558312u);
ST(u32,4,(76u+r4),r3,4558320u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4558324u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4558339u,4558334u);r4=p;pc=t;goto out;}
L458e03:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4558339u);r4=p;}
ST(u8,1,(9524u+r4),6u,4558341u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4558349u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558354u);r4=p;}
r1=(212u+r4);
ST(u32,4,(236u+r4),15u,4558362u);
ST(u32,4,(232u+r4),r3,4558373u);
ST(u8,1,(216u+r4),((r3>>0)&255u),4558380u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4558392u,4558387u);r4=p;pc=t;goto out;}
L458e38:steps+=13;
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r4),r0,4558402u);
ST(u32,4,(232u+r4),r6,4558409u);
ST(u8,1,(236u+r4),((r3>>0)&255u),4558416u);
r0=(200u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558430u);r4=p;}
r6=(112u+r4);
ST(u8,1,(9524u+r4),7u,4558435u);
{u32 t=4564304u,p=r4-4;ST(u32,4,p,4558448u,4558443u);r4=p;pc=t;goto out;}
L458e70:steps+=2;
{u32 x=LD(u32,4,(224u+r4),4558448u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458e8a;
L458e7a:steps+=3;
r1=LD(u32,4,(204u+r4),4558458u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558465u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4558471u,4558466u);r4=p;pc=t;goto out;}
L458e87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458e8a:steps+=6;
ST(u8,1,(9520u+r4),5u,4558474u);
{u32 x=LD(u32,4,(72u+r4),4558482u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),15u,4558487u);
ST(u32,4,(220u+r4),r3,4558498u);
ST(u8,1,(204u+r4),((r3>>0)&255u),4558505u);
if(cf)goto L458ebf;
L458eb2:steps+=3;
r2=LD(u32,4,(52u+r4),4558514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558518u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4558524u,4558519u);r4=p;pc=t;goto out;}
L458ebc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458ebf:steps+=4;
{u32 x=r7,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4558272u;goto out_flags;}goto L458dc0;}
L458ed1:steps+=4;
r0=LD(u32,4,(128u+r4),4558545u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r7,4558554u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4558563u,4558558u);r4=p;pc=t;goto out;}
L458ee3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L459630;
L458eeb:steps+=1;
goto L458ef4;
L458ef0:steps+=1;
r7=LD(u32,4,(28u+r4),4558576u);
L458ef4:steps+=4;
r6=LD(u32,4,(128u+r4),4558580u);
r1=LD(u32,4,(4u+r6),4558587u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L458f0e;
L458f02:steps+=5;
r0=LD(u32,4,(8u+r6),4558594u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458f13;
L458f0e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4558611u,4558606u);r4=p;pc=t;goto out;}
L458f13:steps+=8;
r0=LD(u32,4,(4u+r6),4558611u);
r1=LD(u32,4,(44u+r4),4558614u);
r5=LD(u32,4,(0u+r0+(r7<<2)),4558618u);
r2=LD(u32,4,(144u+r1),4558621u);
r0=LD(u32,4,(2444u+r2),4558627u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r5,4558635u);
if(zf)goto L458fc5;
L458f38:steps+=2;
r6=(200u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4558660u,4558655u);r4=p;pc=t;goto out;}
L458f44:steps+=6;
r7=r0;
ST(u8,1,(9520u+r4),8u,4558662u);
{u32 x=LD(u32,4,(20u+r4),4558670u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4558670u);}
r6=(172u+r4);
r0=r5;
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4558689u,4558684u);r4=p;pc=t;goto out;}
L458f61:steps+=4;
{u32 x=LD(u32,4,(20u+r4),4558689u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4558689u);}
{u32 x=LD(u32,4,(24u+r7),4558694u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(20u+r7),4558698u);
if(cf)goto L458f74;
L458f6f:steps+=2;
r7=LD(u32,4,(4u+r7),4558703u);
goto L458f77;
L458f74:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L458f77:steps+=4;
r6=LD(u32,4,(20u+r0),4558711u);
r1=r6;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L458f80;
L458f80:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L458f88;
L458f86:steps+=1;
r1=r5;
L458f88:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4558728u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458f93;
L458f8e:steps+=2;
r0=LD(u32,4,(4u+r0),4558734u);
goto L458f96;
L458f93:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L458f96:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558742u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4558743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558744u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4558750u,4558745u);r4=p;pc=t;goto out;}
L458f9e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L458fbe;
L458fa5:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L458fb5;
L458fa9:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4558766u);
goto L458fc9;
L458fb5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L458fbe:steps+=2;
ST(u8,1,(27u+r4),zf,4558782u);
goto L458fc9;
L458fc5:steps+=1;
ST(u8,1,(27u+r4),((r3>>0)&255u),4558789u);
L458fc9:steps+=2;
{u32 x=LD(u8,1,(20u+r4),4558793u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45900b;
L458fd0:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4558800u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4558800u);}
{u32 x=LD(u32,4,(196u+r4),4558805u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458fef;
L458fdf:steps+=3;
r0=LD(u32,4,(176u+r4),4558815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558822u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4558828u,4558823u);r4=p;pc=t;goto out;}
L458fec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458fef:steps+=5;
r7=15u;
ST(u32,4,(196u+r4),r7,4558836u);
ST(u32,4,(192u+r4),r3,4558843u);
ST(u8,1,(176u+r4),((r3>>0)&255u),4558850u);
goto L459010;
L45900b:steps+=1;
r7=15u;
L459010:steps+=3;
ST(u32,4,(9520u+r4),5u,4558864u);
{u32 x=LD(u8,1,(20u+r4),4558875u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459041;
L459022:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4558882u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4558882u);}
{u32 x=LD(u32,4,(224u+r4),4558887u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L459041;
L459031:steps+=3;
r1=LD(u32,4,(204u+r4),4558897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558904u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4558910u,4558905u);r4=p;pc=t;goto out;}
L45903e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459041:steps+=3;
{u32 x=LD(u8,1,(27u+r4),4558913u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),4294967295u,4558917u);
if(zf)goto L4592c5;
L459053:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4558931u);r4=p;}
{u32 x=7325480u,p=r4-4;ST(u32,4,p,x,4558933u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r7,4558942u);
ST(u32,4,(76u+r4),r3,4558946u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4558950u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4558959u,4558954u);r4=p;pc=t;goto out;}
L45906f:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4558959u);r4=p;}
r6=(600u+r4);
r1=(464u+r4);
ST(u8,1,(9524u+r4),10u,4558975u);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4558988u,4558983u);r4=p;pc=t;goto out;}
L45908c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4558988u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45909a;
L459091:steps+=1;
{u32 t=6537056u,p=r4-4;ST(u32,4,p,4558998u,4558993u);r4=p;pc=t;goto out;}
L459096:steps+=2;
r6=r0;
goto L45909d;
L45909a:steps+=1;
r6=LD(u32,4,(8u+r0),4559002u);
L45909d:steps+=6;
r1=r6;
ST(u32,4,(104u+r4),r7,4559007u);
ST(u32,4,(100u+r4),r3,4559011u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4559015u);
r5=(1u+r1);
r7=r7;
L4590b0:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4559024u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4559024u;goto out_flags;}goto L4590b0;}
L4590b9:steps+=5;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4559036u);r4=p;}
r1=(88u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4559046u,4559041u);r4=p;pc=t;goto out;}
L4590c6:steps+=8;
ST(u8,1,(9520u+r4),11u,4559046u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4559054u);r4=p;}
{u32 x=7325492u,p=r4-4;ST(u32,4,p,x,4559056u);r4=p;}
r1=(140u+r4);
ST(u32,4,(164u+r4),r7,4559068u);
ST(u32,4,(160u+r4),r3,4559075u);
ST(u8,1,(144u+r4),((r3>>0)&255u),4559082u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4559094u,4559089u);r4=p;pc=t;goto out;}
L4590f6:steps+=7;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559098u);r4=p;}
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559106u);r4=p;}
r6=(180u+r4);
ST(u8,1,(9528u+r4),12u,4559114u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4559127u,4559122u);r4=p;pc=t;goto out;}
L459117:steps+=6;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559131u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559132u);r4=p;}
r6=(1296u+r4);
ST(u8,1,(9536u+r4),13u,4559140u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4559153u,4559148u);r4=p;pc=t;goto out;}
L459131:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(196u+r4),4559156u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45914e;
L45913e:steps+=3;
r2=LD(u32,4,(176u+r4),4559166u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559173u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4559179u,4559174u);r4=p;pc=t;goto out;}
L45914b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45914e:steps+=6;
ST(u32,4,(196u+r4),r7,4559182u);
ST(u32,4,(192u+r4),r3,4559189u);
ST(u8,1,(176u+r4),((r3>>0)&255u),4559196u);
r5=16u;
{u32 x=LD(u32,4,(156u+r4),4559208u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L459181;
L459171:steps+=3;
r0=LD(u32,4,(136u+r4),4559217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559224u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4559230u,4559225u);r4=p;pc=t;goto out;}
L45917e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459181:steps+=5;
ST(u32,4,(156u+r4),r7,4559233u);
ST(u32,4,(152u+r4),r3,4559240u);
ST(u8,1,(136u+r4),((r3>>0)&255u),4559247u);
{u32 x=LD(u32,4,(104u+r4),4559254u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4591a9;
L45919c:steps+=3;
r1=LD(u32,4,(84u+r4),4559260u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559264u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4559270u,4559265u);r4=p;pc=t;goto out;}
L4591a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4591a9:steps+=6;
ST(u32,4,(104u+r4),r7,4559273u);
ST(u32,4,(100u+r4),r3,4559277u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4559281u);
ST(u8,1,(9520u+r4),18u,4559285u);
{u32 x=LD(u32,4,(72u+r4),4559293u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4591d0;
L4591c3:steps+=3;
r2=LD(u32,4,(52u+r4),4559299u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559303u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4559309u,4559304u);r4=p;pc=t;goto out;}
L4591cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4591d0:steps+=15;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4559312u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4559319u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4559323u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4559325u);r4=p;}
r0=(1320u+r4);
ST(u32,4,(24u+r1),r7,4559333u);
ST(u32,4,(20u+r1),r3,4559336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559339u);r4=p;}
ST(u32,4,(116u+r4),r7,4559340u);
ST(u32,4,(112u+r4),r3,4559344u);
ST(u8,1,(96u+r4),((r3>>0)&255u),4559348u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4559352u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4559360u,4559355u);r4=p;pc=t;goto out;}
L459200:steps+=4;
r6=LD(u32,4,(76u+r4),4559360u);
r1=LD(u32,4,(144u+r6),4559364u);
r1=LD(u32,4,(2444u+r1),4559370u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4559381u,4559376u);r4=p;pc=t;goto out;}
L459215:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459256;
L459219:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4559385u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4559387u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,4559394u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4559398u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4559400u);r4=p;}
r2=(1324u+r4);
ST(u32,4,(24u+r1),r7,4559408u);
ST(u32,4,(20u+r1),r3,4559411u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559414u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4559415u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4559423u,4559418u);r4=p;pc=t;goto out;}
L45923f:steps+=3;
r0=LD(u32,4,(144u+r6),4559423u);
r1=LD(u32,4,(2444u+r0),4559429u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4559440u,4559435u);r4=p;pc=t;goto out;}
L459250:steps+=2;
ST(u32,4,(32u+r4),r0,4559440u);
goto L45925e;
L459256:steps+=1;
ST(u32,4,(32u+r4),4294967295u,4559446u);
L45925e:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(64u+r4),r4,4559459u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4559463u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4559465u);r4=p;}
r2=(1316u+r4);
ST(u32,4,(24u+r1),r7,4559473u);
ST(u32,4,(20u+r1),r3,4559476u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559479u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4559480u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4559488u,4559483u);r4=p;pc=t;goto out;}
L459280:steps+=4;
r0=LD(u32,4,(144u+r6),4559488u);
r1=LD(u32,4,(2444u+r0),4559494u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559500u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4559506u,4559501u);r4=p;pc=t;goto out;}
L459292:steps+=4;
r2=LD(u32,4,(144u+r6),4559506u);
r0=LD(u32,4,(2444u+r2),4559512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559518u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4559524u,4559519u);r4=p;pc=t;goto out;}
L4592a4:steps+=3;
ST(u8,1,(9520u+r4),5u,4559524u);
{u32 x=LD(u32,4,(1304u+r4),4559532u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4592c5;
L4592b5:steps+=3;
r1=LD(u32,4,(1284u+r4),4559541u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559548u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4559554u,4559549u);r4=p;pc=t;goto out;}
L4592c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4592c5:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4559557u);r4=p;}
{u32 x=7325504u,p=r4-4;ST(u32,4,p,x,4559559u);r4=p;}
r1=(140u+r4);
ST(u32,4,(164u+r4),r7,4559571u);
ST(u32,4,(160u+r4),r3,4559578u);
ST(u8,1,(144u+r4),((r3>>0)&255u),4559585u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4559597u,4559592u);r4=p;pc=t;goto out;}
L4592ed:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4559597u);r4=p;}
r6=(600u+r4);
r1=(464u+r4);
ST(u8,1,(9524u+r4),19u,4559613u);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4559626u,4559621u);r4=p;pc=t;goto out;}
L45930a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4559626u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459318;
L45930f:steps+=1;
{u32 t=6537056u,p=r4-4;ST(u32,4,p,4559636u,4559631u);r4=p;pc=t;goto out;}
L459314:steps+=2;
r6=r0;
goto L45931b;
L459318:steps+=1;
r6=LD(u32,4,(8u+r0),4559640u);
L45931b:steps+=6;
r1=r6;
ST(u32,4,(104u+r4),r7,4559645u);
ST(u32,4,(100u+r4),r3,4559649u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4559653u);
r5=(1u+r1);
r4=(0u+r4);
L459330:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4559664u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4559664u;goto out_flags;}goto L459330;}
L459339:steps+=5;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559675u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4559676u);r4=p;}
r1=(88u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4559686u,4559681u);r4=p;pc=t;goto out;}
L459346:steps+=8;
ST(u8,1,(9520u+r4),20u,4559686u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4559694u);r4=p;}
{u32 x=7325512u,p=r4-4;ST(u32,4,p,x,4559696u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r7,4559705u);
ST(u32,4,(76u+r4),r3,4559709u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4559713u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4559722u,4559717u);r4=p;pc=t;goto out;}
L45936a:steps+=7;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559726u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559731u);r4=p;}
r6=(1288u+r4);
ST(u8,1,(9528u+r4),21u,4559739u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4559752u,4559747u);r4=p;pc=t;goto out;}
L459388:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(9548u+r4),22u,4559755u);
r6=r4;
r1=(160u+r4);
ST(u32,4,(64u+r4),r4,4559772u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559777u);r4=p;}
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4559783u,4559778u);r4=p;pc=t;goto out;}
L4593a7:steps+=6;
r2=LD(u32,4,(200u+r4),4559783u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559793u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r6=(1340u+r4);
{u32 t=4699552u,p=r4-4;ST(u32,4,p,4559808u,4559803u);r4=p;pc=t;goto out;}
L4593c0:steps+=2;
{u32 x=LD(u32,4,(1304u+r4),4559808u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4593da;
L4593ca:steps+=3;
r0=LD(u32,4,(1284u+r4),4559818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559825u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4559831u,4559826u);r4=p;pc=t;goto out;}
L4593d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4593da:steps+=6;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),4559839u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1304u+r4),r7,4559843u);
ST(u32,4,(1300u+r4),r3,4559850u);
ST(u8,1,(1284u+r4),((r3>>0)&255u),4559857u);
if(cf)goto L459407;
L4593fa:steps+=3;
r1=LD(u32,4,(52u+r4),4559866u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559870u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4559876u,4559871u);r4=p;pc=t;goto out;}
L459404:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459407:steps+=5;
{u32 x=LD(u32,4,(104u+r4),4559879u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,4559883u);
ST(u32,4,(68u+r4),r3,4559887u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4559891u);
if(cf)goto L459426;
L459419:steps+=3;
r2=LD(u32,4,(84u+r4),4559897u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559901u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4559907u,4559902u);r4=p;pc=t;goto out;}
L459423:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459426:steps+=6;
ST(u8,1,(9520u+r4),5u,4559910u);
{u32 x=LD(u32,4,(156u+r4),4559918u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,4559925u);
ST(u32,4,(100u+r4),r3,4559929u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4559933u);
if(cf)goto L459453;
L459443:steps+=3;
r0=LD(u32,4,(136u+r4),4559939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559946u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4559952u,4559947u);r4=p;pc=t;goto out;}
L459450:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459453:steps+=6;
r0=LD(u32,4,(1312u+r4),4559955u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r3,4559964u);
ST(u32,4,(160u+r4),r3,4559971u);
ST(u32,4,(76u+r4),r0,4559978u);
if(zf)goto L459611;
L459474:steps+=3;
r1=LD(u32,4,(76u+r4),4559988u);
{u32 x=LD(u32,4,(1028u+r1),4559992u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4594e5;
L459481:steps+=3;
r0=LD(u32,4,(1032u+r1),4560001u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4594e5;
L45948b:steps+=1;
goto L459490;
L459490:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4560016u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4594d7;
L459494:steps+=7;
r2=(4u+r0);
r7=7324648u;
r6=r2;
r1=7u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4560037u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4560037u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4594b8;
L4594a9:steps+=3;
r1=LD(u32,4,(1032u+r0),4560041u);
ST(u32,4,(168u+r4),r1,4560047u);
goto L4594d7;
L4594b8:steps+=6;
r6=r2;
r7=7325520u;
r1=7u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4560070u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4560070u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4594d7;
L4594ca:steps+=2;
r1=LD(u32,4,(1032u+r0),4560074u);
ST(u32,4,(160u+r4),r1,4560080u);
L4594d7:steps+=3;
r0=LD(u32,4,(9224u+r0),4560087u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4560016u;goto out_flags;}goto L459490;}
L4594e1:steps+=1;
r1=LD(u32,4,(76u+r4),4560097u);
L4594e5:steps+=2;
{u32 x=LD(u8,1,(0u+r1),4560101u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4594fb;
L4594e9:steps+=6;
r2=LD(u32,4,(32u+r4),4560105u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r1),4560111u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(36u+r4),r0,4560117u);
goto L4594ff;
L4594fb:steps+=1;
ST(u32,4,(36u+r4),r3,4560123u);
L4594ff:steps+=3;
r0=LD(u32,4,(164u+r4),4560127u);
r6=(200u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4560146u,4560141u);r4=p;pc=t;goto out;}
L459512:steps+=6;
r7=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4560148u);r4=p;}
r6=(600u+r4);
r1=(464u+r4);
ST(u8,1,(9524u+r4),23u,4560164u);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4560177u,4560172u);r4=p;pc=t;goto out;}
L459531:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560177u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4560183u,4560178u);r4=p;pc=t;goto out;}
L459537:steps+=13;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4560185u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4560187u);r4=p;}
r5=15u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4560193u);r4=p;}
r1=(252u+r4);
ST(u32,4,(276u+r4),r5,4560201u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(180u+r4),4560210u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(272u+r4),r3,4560217u);
r6=r0;
ST(u8,1,(256u+r4),((r3>>0)&255u),4560226u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4560238u,4560233u);r4=p;pc=t;goto out;}
L45956e:steps+=10;
r0=LD(u32,4,(160u+r4),4560238u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r4),4560245u)))<<0)&255u);
ST(u32,4,(268u+r4),r0,4560249u);
ST(u32,4,(272u+r4),r6,4560256u);
ST(u8,1,(276u+r4),((r1>>0)&255u),4560263u);
r2=(240u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4560277u);r4=p;}
r6=(112u+r4);
ST(u8,1,(9524u+r4),24u,4560282u);
{u32 t=4564304u,p=r4-4;ST(u32,4,p,4560295u,4560290u);r4=p;pc=t;goto out;}
L4595a7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(264u+r4),4560300u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4595c5;
L4595b5:steps+=3;
r0=LD(u32,4,(244u+r4),4560309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560316u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4560322u,4560317u);r4=p;pc=t;goto out;}
L4595c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4595c5:steps+=6;
ST(u8,1,(9520u+r4),5u,4560325u);
{u32 x=LD(u32,4,(224u+r4),4560333u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(264u+r4),r5,4560340u);
ST(u32,4,(260u+r4),r3,4560347u);
ST(u8,1,(244u+r4),((r3>>0)&255u),4560354u);
if(cf)goto L4595fb;
L4595eb:steps+=3;
r1=LD(u32,4,(204u+r4),4560363u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560370u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4560376u,4560371u);r4=p;pc=t;goto out;}
L4595f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4595fb:steps+=5;
r2=LD(u32,4,(76u+r4),4560379u);
r0=LD(u32,4,(9224u+r2),4560383u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,4560391u);
if(!zf){if(steps>=X->end){pc=4559988u;goto out_flags;}goto L459474;}
L459611:steps+=5;
r6=LD(u32,4,(28u+r4),4560401u);
r0=LD(u32,4,(128u+r4),4560405u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,4560415u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4560424u,4560419u);r4=p;pc=t;goto out;}
L459628:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4558576u;goto out_flags;}goto L458ef0;}
L459630:steps+=5;
r0=LD(u32,4,(116u+r4),4560432u);
r6=LD(u32,4,(112u+r4),4560436u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L459654;
L45963e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4560451u,4560446u);r4=p;pc=t;goto out;}
L459643:steps+=4;
r0=LD(u32,4,(116u+r4),4560451u);
r6=LD(u32,4,(112u+r4),4560455u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L459654;
L45964f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4560468u,4560463u);r4=p;pc=t;goto out;}
L459654:steps+=13;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4560477u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4560477u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4526048u,p=r4-4;ST(u32,4,p,x,4560487u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560494u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4560495u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4560496u);r4=p;}
{u32 t=4588032u,p=r4-4;ST(u32,4,p,4560502u,4560497u);r4=p;pc=t;goto out;}
L459676:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(284u+r4),r3,4560505u);
ST(u32,4,(288u+r4),r3,4560512u);
ST(u32,4,(292u+r4),r3,4560519u);
ST(u8,1,(9520u+r4),25u,4560526u);
ST(u32,4,(28u+r4),r3,4560534u);
ST(u32,4,(32u+r4),r3,4560538u);
r7=r7;
L4596a0:steps+=3;
r6=LD(u32,4,(112u+r4),4560544u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4596c5;
L4596a8:steps+=10;
r1=LD(u32,4,(116u+r4),4560552u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4560563u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4560563u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),4560575u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4596ce;
L4596c5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4560586u,4560581u);r4=p;pc=t;goto out;}
L4596ca:steps+=1;
r6=LD(u32,4,(112u+r4),4560586u);
L4596ce:steps+=6;
r1=LD(u32,4,(32u+r4),4560590u);
r7=(0u+r1+(r6<<0));
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4560597u);r4=p;}
r6=(1144u+r4);
r1=(464u+r4);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4560618u,4560613u);r4=p;pc=t;goto out;}
L4596ea:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560618u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4560624u,4560619u);r4=p;pc=t;goto out;}
L4596f0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45971d;
L4596f4:steps+=5;
r2=LD(u32,4,(32u+r7),4560628u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4560631u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,4560632u);r4=p;}
r6=(208u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4560649u,4560644u);r4=p;pc=t;goto out;}
L459709:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r0;
ST(u8,1,(9520u+r4),26u,4560654u);
{u32 x=LD(u32,4,(20u+r4),4560662u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4560662u);}
goto L459751;
L45971d:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4560669u);r4=p;}
{u32 x=7324268u,p=r4-4;ST(u32,4,p,x,4560671u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4560680u);
ST(u32,4,(76u+r4),r3,4560688u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4560692u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4560701u,4560696u);r4=p;pc=t;goto out;}
L45973d:steps+=3;
ST(u32,4,(9520u+r4),27u,4560701u);
{u32 x=LD(u32,4,(20u+r4),4560712u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4560712u);}
r5=(48u+r4);
L459751:steps+=5;
r0=LD(u32,4,(28u+r7),4560721u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560724u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,4560725u);r4=p;}
r6=(248u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4560742u,4560737u);r4=p;pc=t;goto out;}
L459766:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,4560745u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4560749u);r4=p;}
r6=(1008u+r4);
r1=(464u+r4);
ST(u32,4,(9524u+r4),28u,4560765u);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4560781u,4560776u);r4=p;pc=t;goto out;}
L45978d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560781u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4560787u,4560782u);r4=p;pc=t;goto out;}
L459793:steps+=8;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(1280u+r4);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967241u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(175u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560806u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4560807u);r4=p;}
{u32 t=4524544u,p=r4-4;ST(u32,4,p,4560813u,4560808u);r4=p;pc=t;goto out;}
L4597ad:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(9520u+r4),29u,4560816u);
r1=LD(u8,1,(36u+r7),4560824u);
r2=LD(u32,4,(36u+r4),4560828u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560832u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4560833u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4560834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560835u);r4=p;}
r0=(312u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560843u);r4=p;}
{u32 t=4523904u,p=r4-4;ST(u32,4,p,4560849u,4560844u);r4=p;pc=t;goto out;}
L4597d1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560849u);r4=p;}
r6=(284u+r4);
ST(u8,1,(9524u+r4),30u,4560857u);
{u32 t=4562992u,p=r4-4;ST(u32,4,p,4560870u,4560865u);r4=p;pc=t;goto out;}
L4597e6:steps+=2;
{u32 x=LD(u32,4,(376u+r4),4560870u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L459800;
L4597f0:steps+=3;
r1=LD(u32,4,(356u+r4),4560880u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560887u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4560893u,4560888u);r4=p;pc=t;goto out;}
L4597fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459800:steps+=7;
r7=16u;
{u32 x=LD(u32,4,(348u+r4),4560901u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(376u+r4),r6,4560913u);
ST(u32,4,(372u+r4),r3,4560920u);
ST(u8,1,(356u+r4),((r3>>0)&255u),4560927u);
if(cf)goto L459838;
L459828:steps+=3;
r2=LD(u32,4,(328u+r4),4560936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4560943u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4560949u,4560944u);r4=p;pc=t;goto out;}
L459835:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459838:steps+=5;
{u32 x=LD(u32,4,(320u+r4),4560952u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(348u+r4),r6,4560959u);
ST(u32,4,(344u+r4),r3,4560966u);
ST(u8,1,(328u+r4),((r3>>0)&255u),4560973u);
if(cf)goto L459866;
L459856:steps+=3;
r0=LD(u32,4,(300u+r4),4560982u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560989u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4560995u,4560990u);r4=p;pc=t;goto out;}
L459863:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459866:steps+=5;
{u32 x=LD(u32,4,(1304u+r4),4560998u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(320u+r4),r6,4561005u);
ST(u32,4,(316u+r4),r3,4561012u);
ST(u8,1,(300u+r4),((r3>>0)&255u),4561019u);
if(cf)goto L459894;
L459884:steps+=3;
r1=LD(u32,4,(1284u+r4),4561028u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561035u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4561041u,4561036u);r4=p;pc=t;goto out;}
L459891:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459894:steps+=5;
{u32 x=LD(u32,4,(264u+r4),4561044u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1304u+r4),r6,4561051u);
ST(u32,4,(1300u+r4),r3,4561058u);
ST(u8,1,(1284u+r4),((r3>>0)&255u),4561065u);
if(cf)goto L4598c2;
L4598b2:steps+=3;
r2=LD(u32,4,(244u+r4),4561074u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561081u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4561087u,4561082u);r4=p;pc=t;goto out;}
L4598bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4598c2:steps+=5;
{u32 x=LD(u8,1,(20u+r4),4561090u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(264u+r4),r6,4561095u);
ST(u32,4,(260u+r4),r3,4561102u);
ST(u8,1,(244u+r4),((r3>>0)&255u),4561109u);
if(zf)goto L459902;
L4598de:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4561118u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4561118u);}
{u32 x=LD(u32,4,(72u+r4),4561123u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4598f6;
L4598e9:steps+=3;
r0=LD(u32,4,(52u+r4),4561129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561133u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4561139u,4561134u);r4=p;pc=t;goto out;}
L4598f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4598f6:steps+=3;
ST(u32,4,(72u+r4),r6,4561142u);
ST(u32,4,(68u+r4),r3,4561146u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4561150u);
L459902:steps+=3;
ST(u32,4,(9520u+r4),25u,4561154u);
{u32 x=LD(u8,1,(20u+r4),4561165u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459947;
L459914:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4561172u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4561172u);}
{u32 x=LD(u32,4,(224u+r4),4561177u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L459932;
L459922:steps+=3;
r1=LD(u32,4,(204u+r4),4561186u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561193u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4561199u,4561194u);r4=p;pc=t;goto out;}
L45992f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459932:steps+=3;
ST(u32,4,(224u+r4),r6,4561202u);
ST(u32,4,(220u+r4),r3,4561209u);
ST(u8,1,(204u+r4),((r3>>0)&255u),4561216u);
L459947:steps+=6;
r0=LD(u32,4,(32u+r4),4561223u);
{u32 x=LD(u32,4,(28u+r4),4561227u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4561227u);}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4561240u);
if((sf^of)){if(steps>=X->end){pc=4560544u;goto out_flags;}goto L4596a0;}
L459962:steps+=4;
r5=LD(u32,4,(44u+r4),4561250u);
r3=(280u+r4);
r6=(256u+r5);
{u32 t=4562688u,p=r4-4;ST(u32,4,p,4561272u,4561267u);r4=p;pc=t;goto out;}
L459978:steps+=1;
{u32 t=4567040u,p=r4-4;ST(u32,4,p,4561277u,4561272u);r4=p;pc=t;goto out;}
L45997d:steps+=5;
ST(u32,4,(9520u+r4),4294967295u,4561277u);
r0=LD(u32,4,(112u+r4),4561288u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4599b0;
L459992:steps+=4;
r2=LD(u32,4,(36u+r4),4561298u);
r7=LD(u32,4,(116u+r4),4561302u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561306u);r4=p;}
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4561312u,4561307u);r4=p;pc=t;goto out;}
L4599a0:steps+=4;
r0=LD(u32,4,(116u+r4),4561312u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561319u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4561325u,4561320u);r4=p;pc=t;goto out;}
L4599ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4599b0:steps+=8;
r0=LD(u32,4,(124u+r4),4561328u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(336u+r5),4561335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,4561341u);
ST(u32,4,(116u+r4),r6,4561345u);
ST(u32,4,(120u+r4),r6,4561349u);
ST(u32,4,(124u+r4),r0,4561353u);
if((sf^of)){if(steps>=X->end){pc=4557494u;goto out_flags;}goto L458ab6;}
L4599d3:steps+=10;
r1=LD(u32,4,(9512u+r4),4561363u);
ST(u32,4,(0u+X->fs),r1,4561370u);
{u32 x=LD(u32,4,r4,4561377u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4561378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4561379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4561380u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4561381u);r4+=4;r3=x;}
r1=LD(u32,4,(9488u+r4),4561382u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4561396u,4561391u);r4=p;pc=t;goto out;}
L4599f4:steps+=2;
{u32 x=r4,y=(9504u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4561402u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f459a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561408u:goto L459a00;
case 4561420u:goto L459a0c;
case 4561429u:goto L459a15;
case 4561440u:goto L459a20;
case 4561451u:goto L459a2b;
case 4561456u:goto L459a30;
case 4561464u:goto L459a38;
case 4561477u:goto L459a45;
case 4561486u:goto L459a4e;
case 4561489u:goto L459a51;
default:goto out_flags;}
L459a00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4561408u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(345u+r6),4561411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L459a2b;
L459a0c:steps+=2;
{u32 x=LD(u32,4,(324u+r6),4561420u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L459a2b;
L459a15:steps+=2;
r1=LD(u32,4,(7893224u),4561429u);
{u32 t=4479856u,p=r4-4;ST(u32,4,p,4561440u,4561435u);r4=p;pc=t;goto out;}
L459a20:steps+=2;
r6=LD(u32,4,(144u+r6),4561440u);
{u32 t=4484784u,p=r4-4;ST(u32,4,p,4561451u,4561446u);r4=p;pc=t;goto out;}
L459a2b:steps+=2;
{u32 x=LD(u32,4,r4,4561451u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4561452u);r4+=4;goto out;}
L459a30:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561456u);r4=p;}
r0=LD(u32,4,(4u+r6),4561457u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459a51;
L459a38:steps+=5;
r1=LD(u32,4,(0u+r4),4561464u);
r2=LD(u32,4,(8u+r6),4561467u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561470u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561471u);r4=p;}
{u32 t=4590352u,p=r4-4;ST(u32,4,p,4561477u,4561472u);r4=p;pc=t;goto out;}
L459a45:steps+=3;
r0=LD(u32,4,(4u+r6),4561477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561480u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4561486u,4561481u);r4=p;pc=t;goto out;}
L459a4e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459a51:steps+=5;
ST(u32,4,(4u+r6),0u,4561489u);
ST(u32,4,(8u+r6),0u,4561496u);
ST(u32,4,(12u+r6),0u,4561503u);
{u32 x=LD(u32,4,r4,4561510u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f459a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561520u:goto L459a70;
case 4561527u:goto L459a77;
case 4561528u:goto L459a78;
default:goto out_flags;}
L459a70:steps+=3;
r0=LD(u32,4,(4u+r1),4561520u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L459a78;
L459a77:steps+=1;
{pc=LD(u32,4,r4,4561527u);r4+=4;goto out;}
L459a78:steps+=10;
r1=LD(u32,4,(8u+r1),4561528u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4561538u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4561538u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4561552u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f459aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561568u:goto L459aa0;
case 4561585u:goto L459ab1;
case 4561589u:goto L459ab5;
case 4561613u:goto L459acd;
case 4561617u:goto L459ad1;
case 4561645u:goto L459aed;
case 4561676u:goto L459b0c;
case 4561694u:goto L459b1e;
case 4561701u:goto L459b25;
case 4561706u:goto L459b2a;
case 4561721u:goto L459b39;
default:goto out_flags;}
L459aa0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4561571u);r4=p;}
r3=LD(u32,4,(4u+r6),4561572u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561577u);r4=p;}
r5=LD(u32,4,(24u+r4),4561578u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4561582u);r4=p;}
if(!zf)goto L459ab5;
L459ab1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L459acd;
L459ab5:steps+=9;
r1=LD(u32,4,(8u+r6),4561589u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4561599u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4561599u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L459acd:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459b1e;
L459ad1:steps+=11;
r1=LD(u32,4,(12u+r6),4561617u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4561627u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4561627u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L459b1e;
L459aed:steps+=10;
r7=LD(u32,4,(8u+r6),4561645u);
ST(u8,1,(28u+r4),0u,4561648u);
r0=LD(u32,4,(28u+r4),4561653u);
r1=LD(u32,4,(28u+r4),4561657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561661u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561662u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4561663u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4588368u,p=r4-4;ST(u32,4,p,4561676u,4561671u);r4=p;pc=t;goto out;}
L459b0c:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4561682u);
{u32 x=LD(u32,4,r4,4561685u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4561686u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4561687u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4561691u);r4+=8;goto out;}
L459b1e:steps+=3;
r7=LD(u32,4,(8u+r6),4561694u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L459b2a;
L459b25:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4561706u,4561701u);r4=p;pc=t;goto out;}
L459b2a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4561706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4561707u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561708u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561713u);r4=p;}
r0=r6;
{u32 t=4564464u,p=r4-4;ST(u32,4,p,4561721u,4561716u);r4=p;pc=t;goto out;}
L459b39:steps+=5;
{u32 x=LD(u32,4,r4,4561721u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4561722u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4561723u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4561727u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f459b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561744u:goto L459b50;
case 4561760u:goto L459b60;
case 4561765u:goto L459b65;
case 4561773u:goto L459b6d;
case 4561778u:goto L459b72;
case 4561792u:goto L459b80;
case 4561808u:goto L459b90;
case 4561816u:goto L459b98;
case 4561829u:goto L459ba5;
case 4561838u:goto L459bae;
case 4561842u:goto L459bb2;
default:goto out_flags;}
L459b50:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4561747u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4561748u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4561751u);r4=p;}
r7=LD(u32,4,(8u+r3),4561752u);
{u32 x=LD(u32,4,(4u+r3),4561755u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L459b65;
L459b60:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4561765u,4561760u);r4=p;pc=t;goto out;}
L459b65:steps+=3;
r6=LD(u32,4,(4u+r3),4561765u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4561768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L459b72;
L459b6d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4561778u,4561773u);r4=p;pc=t;goto out;}
L459b72:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4561778u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4561779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4561780u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4561781u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561786u);r4=p;}
{u32 t=4564640u,p=r4-4;ST(u32,4,p,4561792u,4561787u);r4=p;pc=t;goto out;}
L459b80:steps+=5;
{u32 x=LD(u32,4,r4,4561792u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4561793u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4561794u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4561798u);r4+=4;goto out;}
L459b90:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561808u);r4=p;}
r0=LD(u32,4,(4u+r6),4561809u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459bb2;
L459b98:steps+=5;
r1=LD(u32,4,(0u+r4),4561816u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4561819u);r4=p;}
r7=LD(u32,4,(8u+r6),4561820u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561823u);r4=p;}
{u32 t=4590512u,p=r4-4;ST(u32,4,p,4561829u,4561824u);r4=p;pc=t;goto out;}
L459ba5:steps+=3;
r2=LD(u32,4,(4u+r6),4561829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561832u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4561838u,4561833u);r4=p;pc=t;goto out;}
L459bae:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4561841u);r4+=4;r7=x;}
L459bb2:steps+=5;
ST(u32,4,(4u+r6),0u,4561842u);
ST(u32,4,(8u+r6),0u,4561849u);
ST(u32,4,(12u+r6),0u,4561856u);
{u32 x=LD(u32,4,r4,4561863u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561864u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f459bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561872u:goto L459bd0;
case 4561889u:goto L459be1;
case 4561893u:goto L459be5;
case 4561915u:goto L459bfb;
case 4561919u:goto L459bff;
case 4561945u:goto L459c19;
case 4561976u:goto L459c38;
case 4561994u:goto L459c4a;
case 4562001u:goto L459c51;
case 4562006u:goto L459c56;
case 4562021u:goto L459c65;
case 4562032u:goto L459c70;
case 4562040u:goto L459c78;
case 4562053u:goto L459c85;
case 4562062u:goto L459c8e;
case 4562066u:goto L459c92;
default:goto out_flags;}
L459bd0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4561875u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561876u);r4=p;}
r5=LD(u32,4,(24u+r4),4561877u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4561881u);r4=p;}
r7=LD(u32,4,(4u+r6),4561882u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L459be5;
L459be1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L459bfb;
L459be5:steps+=8;
r1=LD(u32,4,(8u+r6),4561893u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4561903u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4561903u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L459bfb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459c4a;
L459bff:steps+=10;
r2=LD(u32,4,(12u+r6),4561919u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4561929u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4561929u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L459c4a;
L459c19:steps+=10;
r7=LD(u32,4,(8u+r6),4561945u);
ST(u8,1,(28u+r4),0u,4561948u);
r0=LD(u32,4,(28u+r4),4561953u);
r1=LD(u32,4,(28u+r4),4561957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561961u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561962u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4561963u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4588528u,p=r4-4;ST(u32,4,p,4561976u,4561971u);r4=p;pc=t;goto out;}
L459c38:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4561982u);
{u32 x=LD(u32,4,r4,4561985u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4561986u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4561987u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4561991u);r4+=8;goto out;}
L459c4a:steps+=3;
r3=LD(u32,4,(8u+r6),4561994u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L459c56;
L459c51:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4562006u,4562001u);r4=p;pc=t;goto out;}
L459c56:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4562006u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562007u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4562008u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4562013u);r4=p;}
r0=r6;
{u32 t=4564784u,p=r4-4;ST(u32,4,p,4562021u,4562016u);r4=p;pc=t;goto out;}
L459c65:steps+=5;
{u32 x=LD(u32,4,r4,4562021u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4562022u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4562023u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4562027u);r4+=8;goto out;}
L459c70:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4562032u);r4=p;}
r0=LD(u32,4,(4u+r6),4562033u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459c92;
L459c78:steps+=5;
r1=LD(u32,4,(0u+r4),4562040u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562043u);r4=p;}
r7=LD(u32,4,(8u+r6),4562044u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4562047u);r4=p;}
{u32 t=4590576u,p=r4-4;ST(u32,4,p,4562053u,4562048u);r4=p;pc=t;goto out;}
L459c85:steps+=3;
r2=LD(u32,4,(4u+r6),4562053u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4562056u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4562062u,4562057u);r4=p;pc=t;goto out;}
L459c8e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4562065u);r4+=4;r7=x;}
L459c92:steps+=5;
ST(u32,4,(4u+r6),0u,4562066u);
ST(u32,4,(8u+r6),0u,4562073u);
ST(u32,4,(12u+r6),0u,4562080u);
{u32 x=LD(u32,4,r4,4562087u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4562088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f459cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562096u:goto L459cb0;
case 4562113u:goto L459cc1;
case 4562117u:goto L459cc5;
case 4562139u:goto L459cdb;
case 4562143u:goto L459cdf;
case 4562169u:goto L459cf9;
case 4562200u:goto L459d18;
case 4562218u:goto L459d2a;
case 4562225u:goto L459d31;
case 4562230u:goto L459d36;
case 4562245u:goto L459d45;
default:goto out_flags;}
L459cb0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4562099u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4562100u);r4=p;}
r5=LD(u32,4,(24u+r4),4562101u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562105u);r4=p;}
r7=LD(u32,4,(4u+r6),4562106u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L459cc5;
L459cc1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L459cdb;
L459cc5:steps+=8;
r1=LD(u32,4,(8u+r6),4562117u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4562127u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4562127u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L459cdb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459d2a;
L459cdf:steps+=10;
r2=LD(u32,4,(12u+r6),4562143u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4562153u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4562153u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L459d2a;
L459cf9:steps+=10;
r7=LD(u32,4,(8u+r6),4562169u);
ST(u8,1,(28u+r4),0u,4562172u);
r0=LD(u32,4,(28u+r4),4562177u);
r1=LD(u32,4,(28u+r4),4562181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4562185u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4562186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562187u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4588672u,p=r4-4;ST(u32,4,p,4562200u,4562195u);r4=p;pc=t;goto out;}
L459d18:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4562206u);
{u32 x=LD(u32,4,r4,4562209u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4562210u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4562211u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4562215u);r4+=8;goto out;}
L459d2a:steps+=3;
r3=LD(u32,4,(8u+r6),4562218u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L459d36;
L459d31:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4562230u,4562225u);r4=p;pc=t;goto out;}
L459d36:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4562230u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562231u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4562232u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4562237u);r4=p;}
r0=r6;
{u32 t=4565104u,p=r4-4;ST(u32,4,p,4562245u,4562240u);r4=p;pc=t;goto out;}
L459d45:steps+=5;
{u32 x=LD(u32,4,r4,4562245u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4562246u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4562247u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4562251u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f459d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562256u:goto L459d50;
default:goto out_flags;}
L459d50:steps+=1;
{pc=4565712u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f459d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562272u:goto L459d60;
case 4562279u:goto L459d67;
case 4562280u:goto L459d68;
default:goto out_flags;}
L459d60:steps+=3;
r0=LD(u32,4,(4u+r1),4562272u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L459d68;
L459d67:steps+=1;
{pc=LD(u32,4,r4,4562279u);r4+=4;goto out;}
L459d68:steps+=9;
r1=LD(u32,4,(8u+r1),4562280u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4562290u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4562290u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4562302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f459d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562304u:goto L459d80;
case 4562321u:goto L459d91;
case 4562325u:goto L459d95;
case 4562347u:goto L459dab;
case 4562351u:goto L459daf;
case 4562377u:goto L459dc9;
case 4562408u:goto L459de8;
case 4562426u:goto L459dfa;
case 4562433u:goto L459e01;
case 4562438u:goto L459e06;
case 4562453u:goto L459e15;
default:goto out_flags;}
L459d80:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4562307u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4562308u);r4=p;}
r5=LD(u32,4,(24u+r4),4562309u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562313u);r4=p;}
r7=LD(u32,4,(4u+r6),4562314u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L459d95;
L459d91:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L459dab;
L459d95:steps+=8;
r1=LD(u32,4,(8u+r6),4562325u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4562335u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4562335u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L459dab:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459dfa;
L459daf:steps+=10;
r2=LD(u32,4,(12u+r6),4562351u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4562361u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4562361u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L459dfa;
L459dc9:steps+=10;
r7=LD(u32,4,(8u+r6),4562377u);
ST(u8,1,(28u+r4),0u,4562380u);
r0=LD(u32,4,(28u+r4),4562385u);
r1=LD(u32,4,(28u+r4),4562389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4562393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4562394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562395u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4588816u,p=r4-4;ST(u32,4,p,4562408u,4562403u);r4=p;pc=t;goto out;}
L459de8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4562414u);
{u32 x=LD(u32,4,r4,4562417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4562418u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4562419u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4562423u);r4+=8;goto out;}
L459dfa:steps+=3;
r3=LD(u32,4,(8u+r6),4562426u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L459e06;
L459e01:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4562438u,4562433u);r4=p;pc=t;goto out;}
L459e06:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4562438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562439u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4562440u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4562445u);r4=p;}
r0=r6;
{u32 t=4565424u,p=r4-4;ST(u32,4,p,4562453u,4562448u);r4=p;pc=t;goto out;}
L459e15:steps+=5;
{u32 x=LD(u32,4,r4,4562453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4562454u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4562455u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4562459u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f459e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562464u:goto L459e20;
case 4562481u:goto L459e31;
case 4562485u:goto L459e35;
case 4562507u:goto L459e4b;
case 4562511u:goto L459e4f;
case 4562537u:goto L459e69;
case 4562568u:goto L459e88;
case 4562586u:goto L459e9a;
case 4562593u:goto L459ea1;
case 4562598u:goto L459ea6;
case 4562613u:goto L459eb5;
case 4562624u:goto L459ec0;
case 4562632u:goto L459ec8;
case 4562646u:goto L459ed6;
case 4562655u:goto L459edf;
case 4562658u:goto L459ee2;
default:goto out_flags;}
L459e20:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4562467u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4562468u);r4=p;}
r5=LD(u32,4,(24u+r4),4562469u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562473u);r4=p;}
r7=LD(u32,4,(4u+r6),4562474u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L459e35;
L459e31:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L459e4b;
L459e35:steps+=8;
r1=LD(u32,4,(8u+r6),4562485u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4562495u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4562495u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L459e4b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459e9a;
L459e4f:steps+=10;
r2=LD(u32,4,(12u+r6),4562511u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4562521u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4562521u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L459e9a;
L459e69:steps+=10;
r7=LD(u32,4,(8u+r6),4562537u);
ST(u8,1,(28u+r4),0u,4562540u);
r0=LD(u32,4,(28u+r4),4562545u);
r1=LD(u32,4,(28u+r4),4562549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4562553u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4562554u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562555u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4588976u,p=r4-4;ST(u32,4,p,4562568u,4562563u);r4=p;pc=t;goto out;}
L459e88:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4562574u);
{u32 x=LD(u32,4,r4,4562577u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4562578u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4562579u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4562583u);r4+=8;goto out;}
L459e9a:steps+=3;
r3=LD(u32,4,(8u+r6),4562586u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L459ea6;
L459ea1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4562598u,4562593u);r4=p;pc=t;goto out;}
L459ea6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4562598u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562599u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4562600u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4562605u);r4=p;}
r0=r6;
{u32 t=4565824u,p=r4-4;ST(u32,4,p,4562613u,4562608u);r4=p;pc=t;goto out;}
L459eb5:steps+=5;
{u32 x=LD(u32,4,r4,4562613u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4562614u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4562615u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4562619u);r4+=8;goto out;}
L459ec0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4562624u);r4=p;}
r0=LD(u32,4,(4u+r6),4562625u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459ee2;
L459ec8:steps+=6;
r1=LD(u32,4,(0u+r4),4562632u);
r2=LD(u32,4,(8u+r6),4562635u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4562638u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4562639u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4562640u);r4=p;}
{u32 t=4590880u,p=r4-4;ST(u32,4,p,4562646u,4562641u);r4=p;pc=t;goto out;}
L459ed6:steps+=3;
r0=LD(u32,4,(4u+r6),4562646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4562649u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4562655u,4562650u);r4=p;pc=t;goto out;}
L459edf:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459ee2:steps+=5;
ST(u32,4,(4u+r6),0u,4562658u);
ST(u32,4,(8u+r6),0u,4562665u);
ST(u32,4,(12u+r6),0u,4562672u);
{u32 x=LD(u32,4,r4,4562679u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4562680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f459f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562688u:goto L459f00;
case 4562699u:goto L459f0b;
case 4562703u:goto L459f0f;
case 4562711u:goto L459f17;
case 4562715u:goto L459f1b;
case 4562727u:goto L459f27;
case 4562757u:goto L459f45;
case 4562771u:goto L459f53;
case 4562778u:goto L459f5a;
case 4562783u:goto L459f5f;
case 4562798u:goto L459f6e;
default:goto out_flags;}
L459f00:steps+=5;
r1=LD(u32,4,(4u+r6),4562688u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562696u);r4=p;}
if(!zf)goto L459f0f;
L459f0b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L459f17;
L459f0f:steps+=3;
r2=LD(u32,4,(8u+r6),4562703u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L459f17:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459f53;
L459f1b:steps+=5;
r0=LD(u32,4,(12u+r6),4562715u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L459f53;
L459f27:steps+=10;
r7=LD(u32,4,(8u+r6),4562727u);
ST(u8,1,(8u+r4),0u,4562730u);
r0=LD(u32,4,(8u+r4),4562735u);
r1=LD(u32,4,(8u+r4),4562739u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4562743u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4562744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4562745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562746u);r4=p;}
r1=1u;
{u32 t=4589136u,p=r4-4;ST(u32,4,p,4562757u,4562752u);r4=p;pc=t;goto out;}
L459f45:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4562763u);
{u32 x=LD(u32,4,r4,4562766u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4562770u);r4+=4;goto out;}
L459f53:steps+=3;
r7=LD(u32,4,(8u+r6),4562771u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L459f5f;
L459f5a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4562783u,4562778u);r4=p;pc=t;goto out;}
L459f5f:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562783u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4562785u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4562790u);r4=p;}
r0=r6;
{u32 t=4566160u,p=r4-4;ST(u32,4,p,4562798u,4562793u);r4=p;pc=t;goto out;}
L459f6e:steps+=3;
{u32 x=LD(u32,4,r4,4562798u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4562802u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f459f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562816u:goto L459f80;
case 4562827u:goto L459f8b;
case 4562831u:goto L459f8f;
case 4562839u:goto L459f97;
case 4562843u:goto L459f9b;
case 4562855u:goto L459fa7;
case 4562886u:goto L459fc6;
case 4562900u:goto L459fd4;
case 4562907u:goto L459fdb;
case 4562912u:goto L459fe0;
case 4562927u:goto L459fef;
default:goto out_flags;}
L459f80:steps+=5;
r1=LD(u32,4,(4u+r6),4562816u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562824u);r4=p;}
if(!zf)goto L459f8f;
L459f8b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L459f97;
L459f8f:steps+=3;
r2=LD(u32,4,(8u+r6),4562831u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L459f97:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L459fd4;
L459f9b:steps+=5;
r0=LD(u32,4,(12u+r6),4562843u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L459fd4;
L459fa7:steps+=10;
r7=LD(u32,4,(8u+r6),4562855u);
ST(u8,1,(8u+r4),0u,4562858u);
r0=LD(u32,4,(8u+r4),4562863u);
r1=LD(u32,4,(8u+r4),4562867u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4562871u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4562872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562873u);r4=p;}
r1=r3;
r2=1u;
{u32 t=4589296u,p=r4-4;ST(u32,4,p,4562886u,4562881u);r4=p;pc=t;goto out;}
L459fc6:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4562892u);
{u32 x=LD(u32,4,r4,4562895u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4562899u);r4+=4;goto out;}
L459fd4:steps+=3;
r7=LD(u32,4,(8u+r6),4562900u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L459fe0;
L459fdb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4562912u,4562907u);r4=p;pc=t;goto out;}
L459fe0:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4562912u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562913u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4562914u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4562919u);r4=p;}
r0=r6;
{u32 t=4566448u,p=r4-4;ST(u32,4,p,4562927u,4562922u);r4=p;pc=t;goto out;}
L459fef:steps+=3;
{u32 x=LD(u32,4,r4,4562927u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4562931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562944u:goto L45a000;
default:goto out_flags;}
L45a000:steps+=1;
{pc=4567040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562960u:goto L45a010;
case 4562967u:goto L45a017;
case 4562968u:goto L45a018;
default:goto out_flags;}
L45a010:steps+=3;
r0=LD(u32,4,(4u+r1),4562960u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45a018;
L45a017:steps+=1;
{pc=LD(u32,4,r4,4562967u);r4+=4;goto out;}
L45a018:steps+=9;
r1=LD(u32,4,(8u+r1),4562968u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4562978u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4562978u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4562990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562992u:goto L45a030;
case 4563009u:goto L45a041;
case 4563013u:goto L45a045;
case 4563035u:goto L45a05b;
case 4563039u:goto L45a05f;
case 4563065u:goto L45a079;
case 4563096u:goto L45a098;
case 4563114u:goto L45a0aa;
case 4563121u:goto L45a0b1;
case 4563126u:goto L45a0b6;
case 4563141u:goto L45a0c5;
default:goto out_flags;}
L45a030:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4562995u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4562996u);r4=p;}
r5=LD(u32,4,(24u+r4),4562997u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4563001u);r4=p;}
r7=LD(u32,4,(4u+r6),4563002u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45a045;
L45a041:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45a05b;
L45a045:steps+=8;
r1=LD(u32,4,(8u+r6),4563013u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4563023u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4563023u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L45a05b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a0aa;
L45a05f:steps+=10;
r2=LD(u32,4,(12u+r6),4563039u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4563049u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4563049u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45a0aa;
L45a079:steps+=10;
r7=LD(u32,4,(8u+r6),4563065u);
ST(u8,1,(28u+r4),0u,4563068u);
r0=LD(u32,4,(28u+r4),4563073u);
r1=LD(u32,4,(28u+r4),4563077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563081u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4563082u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4563083u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4589456u,p=r4-4;ST(u32,4,p,4563096u,4563091u);r4=p;pc=t;goto out;}
L45a098:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4563102u);
{u32 x=LD(u32,4,r4,4563105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4563106u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4563107u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4563111u);r4+=8;goto out;}
L45a0aa:steps+=3;
r3=LD(u32,4,(8u+r6),4563114u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a0b6;
L45a0b1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4563126u,4563121u);r4=p;pc=t;goto out;}
L45a0b6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4563126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4563127u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4563128u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4563133u);r4=p;}
r0=r6;
{u32 t=4566784u,p=r4-4;ST(u32,4,p,4563141u,4563136u);r4=p;pc=t;goto out;}
L45a0c5:steps+=5;
{u32 x=LD(u32,4,r4,4563141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4563142u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4563143u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4563147u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563152u:goto L45a0d0;
case 4563186u:goto L45a0f2;
case 4563216u:goto L45a110;
case 4563224u:goto L45a118;
case 4563237u:goto L45a125;
case 4563242u:goto L45a12a;
case 4563245u:goto L45a12d;
case 4563257u:goto L45a139;
case 4563259u:goto L45a13b;
case 4563265u:goto L45a141;
case 4563267u:goto L45a143;
case 4563277u:goto L45a14d;
case 4563279u:goto L45a14f;
case 4563291u:goto L45a15b;
case 4563298u:goto L45a162;
case 4563302u:goto L45a166;
case 4563307u:goto L45a16b;
case 4563314u:goto L45a172;
case 4563316u:goto L45a174;
case 4563327u:goto L45a17f;
case 4563331u:goto L45a183;
case 4563334u:goto L45a186;
case 4563340u:goto L45a18c;
case 4563348u:goto L45a194;
case 4563362u:goto L45a1a2;
case 4563369u:goto L45a1a9;
case 4563376u:goto L45a1b0;
case 4563388u:goto L45a1bc;
case 4563413u:goto L45a1d5;
case 4563422u:goto L45a1de;
case 4563426u:goto L45a1e2;
case 4563442u:goto L45a1f2;
case 4563447u:goto L45a1f7;
case 4563450u:goto L45a1fa;
case 4563463u:goto L45a207;
case 4563467u:goto L45a20b;
case 4563479u:goto L45a217;
default:goto out_flags;}
L45a0d0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4563155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4563156u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4563157u);r4=p;}
r7=LD(u32,4,(48u+r4),4563158u);
r0=LD(u32,4,(4u+r7),4563162u);
r6=LD(u32,4,(4u+r0),4563165u);
{u32 x=LD(u8,1,(41u+r6),4563168u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),4563176u);
if(!zf)goto L45a194;
L45a0f2:steps+=7;
r2=LD(u32,4,(52u+r4),4563186u);
r0=LD(u32,4,(20u+r2),4563190u);
r1=LD(u32,4,(24u+r2),4563193u);
ST(u32,4,(24u+r4),r0,4563196u);
ST(u32,4,(20u+r4),r0,4563200u);
ST(u32,4,(28u+r4),r1,4563204u);
goto L45a118;
L45a110:steps+=2;
r2=LD(u32,4,(52u+r4),4563216u);
r0=LD(u32,4,(20u+r4),4563220u);
L45a118:steps+=4;
{u32 x=LD(u32,4,(36u+r6),4563224u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),4563228u);
ST(u32,4,(32u+r4),r6,4563231u);
if(cf)goto L45a12a;
L45a125:steps+=2;
r1=LD(u32,4,(16u+r6),4563237u);
goto L45a12d;
L45a12a:steps+=1;
r1=(16u+r6);
L45a12d:steps+=4;
r5=LD(u32,4,(24u+r4),4563245u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,4563251u);
if(!cf)goto L45a13b;
L45a139:steps+=1;
r5=r0;
L45a13b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L45a143;
L45a141:steps+=1;
r1=r7;
L45a143:steps+=3;
{u32 x=LD(u32,4,(28u+r4),4563267u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L45a14f;
L45a14d:steps+=1;
r0=LD(u32,4,(0u+r0),4563277u);
L45a14f:steps+=5;
r2=LD(u32,4,(12u+r4),4563279u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4563283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4563284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563285u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4563291u,4563286u);r4=p;pc=t;goto out;}
L45a15b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45a174;
L45a162:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45a16b;
L45a166:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45a172;
L45a16b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L45a172:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L45a174:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),4563321u);
if(zf)goto L45a183;
L45a17f:steps+=2;
r6=LD(u32,4,(0u+r6),4563327u);
goto L45a186;
L45a183:steps+=1;
r6=LD(u32,4,(8u+r6),4563331u);
L45a186:steps+=2;
{u32 x=LD(u8,1,(41u+r6),4563334u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4563216u;goto out_flags;}goto L45a110;}
L45a18c:steps+=2;
r5=LD(u32,4,(32u+r4),4563340u);
r7=LD(u32,4,(48u+r4),4563344u);
L45a194:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,4563352u);
ST(u32,4,(32u+r4),r7,4563356u);
if(zf)goto L45a1e2;
L45a1a2:steps+=3;
r0=LD(u32,4,(4u+r7),4563362u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),4563365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45a1d5;
L45a1a9:steps+=3;
r1=LD(u32,4,(52u+r4),4563369u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4563373u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4563374u);r4=p;}
L45a1b0:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4563382u);r4=p;}
{u32 t=4567152u,p=r4-4;ST(u32,4,p,4563388u,4563383u);r4=p;pc=t;goto out;}
L45a1bc:steps+=11;
r1=LD(u32,4,(0u+r0),4563388u);
r2=LD(u32,4,(4u+r0),4563390u);
ST(u32,4,(0u+r3),r1,4563393u);
ST(u32,4,(4u+r3),r2,4563395u);
ST(u8,1,(8u+r3),1u,4563398u);
r0=r3;
{u32 x=LD(u32,4,r4,4563404u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4563405u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4563406u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4563410u);r4+=12;goto out;}
L45a1d5:steps+=2;
r6=(32u+r4);
{u32 t=5526256u,p=r4-4;ST(u32,4,p,4563422u,4563417u);r4=p;pc=t;goto out;}
L45a1de:steps+=1;
r6=LD(u32,4,(36u+r4),4563422u);
L45a1e2:steps+=5;
r7=LD(u32,4,(52u+r4),4563426u);
{u32 x=LD(u32,4,(24u+r7),4563430u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),4563434u);
r1=(12u+r6);
if(cf)goto L45a1f7;
L45a1f2:steps+=2;
r0=LD(u32,4,(4u+r7),4563442u);
goto L45a1fa;
L45a1f7:steps+=1;
r0=(4u+r7);
L45a1fa:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4563450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563451u);r4=p;}
r0=LD(u32,4,(20u+r1),4563452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563455u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4563456u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4563463u,4563458u);r4=p;pc=t;goto out;}
L45a207:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L45a217;
L45a20b:steps+=5;
r1=LD(u32,4,(16u+r4),4563467u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4563471u);r4=p;}
r7=LD(u32,4,(52u+r4),4563472u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4563476u);r4=p;}
{if(steps>=X->end){pc=4563376u;goto out_flags;}goto L45a1b0;}
L45a217:steps+=10;
r0=LD(u32,4,(32u+r4),4563479u);
{u32 x=LD(u32,4,r4,4563483u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,4563484u);
{u32 x=LD(u32,4,r4,4563487u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,4563488u);
ST(u8,1,(8u+r3),0u,4563490u);
r0=r3;
{u32 x=LD(u32,4,r4,4563496u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4563500u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563504u:goto L45a230;
case 4563522u:goto L45a242;
case 4563532u:goto L45a24c;
case 4563537u:goto L45a251;
case 4563546u:goto L45a25a;
case 4563555u:goto L45a263;
case 4563560u:goto L45a268;
case 4563563u:goto L45a26b;
case 4563578u:goto L45a27a;
case 4563582u:goto L45a27e;
case 4563588u:goto L45a284;
case 4563603u:goto L45a293;
case 4563632u:goto L45a2b0;
case 4563640u:goto L45a2b8;
case 4563653u:goto L45a2c5;
case 4563662u:goto L45a2ce;
case 4563665u:goto L45a2d1;
default:goto out_flags;}
L45a230:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4563507u);r4=p;}
r5=LD(u32,4,(24u+r4),4563508u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4563512u);r4=p;}
r1=r3;
r0=r7;
{u32 t=4576944u,p=r4-4;ST(u32,4,p,4563522u,4563517u);r4=p;pc=t;goto out;}
L45a242:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(12u+r4),r6,4563526u);
if(!zf)goto L45a251;
L45a24c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4563537u,4563532u);r4=p;pc=t;goto out;}
L45a251:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4563537u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,4563540u);
if(zf)goto L45a284;
L45a25a:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4563546u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),4563550u);
if(cf)goto L45a268;
L45a263:steps+=2;
r6=LD(u32,4,(16u+r6),4563555u);
goto L45a26b;
L45a268:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45a26b:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563563u);r4=p;}
r0=LD(u32,4,(20u+r3),4563564u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4563567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563568u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4563569u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4563578u,4563573u);r4=p;pc=t;goto out;}
L45a27a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L45a284;
L45a27e:steps+=2;
r0=(8u+r4);
goto L45a293;
L45a284:steps+=4;
r1=LD(u32,4,(4u+r7),4563588u);
ST(u32,4,(20u+r4),r1,4563591u);
ST(u32,4,(16u+r4),r7,4563595u);
r0=(16u+r4);
L45a293:steps+=9;
r2=LD(u32,4,(0u+r0),4563603u);
r0=LD(u32,4,(4u+r0),4563605u);
ST(u32,4,(4u+r5),r0,4563608u);
{u32 x=LD(u32,4,r4,4563611u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,4563612u);
r0=r5;
{u32 x=LD(u32,4,r4,4563617u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4563621u);r4+=8;goto out;}
L45a2b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4563632u);r4=p;}
r0=LD(u32,4,(4u+r6),4563633u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a2d1;
L45a2b8:steps+=5;
r1=LD(u32,4,(0u+r4),4563640u);
r2=LD(u32,4,(8u+r6),4563643u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4563646u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4563647u);r4=p;}
{u32 t=4512688u,p=r4-4;ST(u32,4,p,4563653u,4563648u);r4=p;pc=t;goto out;}
L45a2c5:steps+=3;
r0=LD(u32,4,(4u+r6),4563653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563656u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4563662u,4563657u);r4=p;pc=t;goto out;}
L45a2ce:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45a2d1:steps+=5;
ST(u32,4,(4u+r6),0u,4563665u);
ST(u32,4,(8u+r6),0u,4563672u);
ST(u32,4,(12u+r6),0u,4563679u);
{u32 x=LD(u32,4,r4,4563686u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4563687u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563696u:goto L45a2f0;
case 4563707u:goto L45a2fb;
case 4563711u:goto L45a2ff;
case 4563719u:goto L45a307;
case 4563723u:goto L45a30b;
case 4563735u:goto L45a317;
case 4563766u:goto L45a336;
case 4563780u:goto L45a344;
case 4563787u:goto L45a34b;
case 4563792u:goto L45a350;
case 4563807u:goto L45a35f;
default:goto out_flags;}
L45a2f0:steps+=5;
r1=LD(u32,4,(4u+r6),4563696u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4563704u);r4=p;}
if(!zf)goto L45a2ff;
L45a2fb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L45a307;
L45a2ff:steps+=3;
r2=LD(u32,4,(8u+r6),4563711u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L45a307:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a344;
L45a30b:steps+=5;
r0=LD(u32,4,(12u+r6),4563723u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45a344;
L45a317:steps+=10;
r7=LD(u32,4,(8u+r6),4563735u);
ST(u8,1,(8u+r4),0u,4563738u);
r0=LD(u32,4,(8u+r4),4563743u);
r1=LD(u32,4,(8u+r4),4563747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563751u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4563752u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4563753u);r4=p;}
r1=r3;
r2=1u;
{u32 t=4589616u,p=r4-4;ST(u32,4,p,4563766u,4563761u);r4=p;pc=t;goto out;}
L45a336:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4563772u);
{u32 x=LD(u32,4,r4,4563775u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4563779u);r4+=4;goto out;}
L45a344:steps+=3;
r7=LD(u32,4,(8u+r6),4563780u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a350;
L45a34b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4563792u,4563787u);r4=p;pc=t;goto out;}
L45a350:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4563792u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4563793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4563794u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4563799u);r4=p;}
r0=r6;
{u32 t=4567648u,p=r4-4;ST(u32,4,p,4563807u,4563802u);r4=p;pc=t;goto out;}
L45a35f:steps+=3;
{u32 x=LD(u32,4,r4,4563807u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4563811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563824u:goto L45a370;
case 4563841u:goto L45a381;
case 4563845u:goto L45a385;
case 4563867u:goto L45a39b;
case 4563871u:goto L45a39f;
case 4563897u:goto L45a3b9;
case 4563928u:goto L45a3d8;
case 4563946u:goto L45a3ea;
case 4563953u:goto L45a3f1;
case 4563958u:goto L45a3f6;
case 4563973u:goto L45a405;
default:goto out_flags;}
L45a370:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4563827u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4563828u);r4=p;}
r5=LD(u32,4,(24u+r4),4563829u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4563833u);r4=p;}
r7=LD(u32,4,(4u+r6),4563834u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45a385;
L45a381:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45a39b;
L45a385:steps+=8;
r1=LD(u32,4,(8u+r6),4563845u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4563855u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4563855u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L45a39b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a3ea;
L45a39f:steps+=10;
r2=LD(u32,4,(12u+r6),4563871u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4563881u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4563881u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45a3ea;
L45a3b9:steps+=10;
r7=LD(u32,4,(8u+r6),4563897u);
ST(u8,1,(28u+r4),0u,4563900u);
r0=LD(u32,4,(28u+r4),4563905u);
r1=LD(u32,4,(28u+r4),4563909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4563914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4563915u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4589776u,p=r4-4;ST(u32,4,p,4563928u,4563923u);r4=p;pc=t;goto out;}
L45a3d8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4563934u);
{u32 x=LD(u32,4,r4,4563937u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4563938u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4563939u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4563943u);r4+=8;goto out;}
L45a3ea:steps+=3;
r3=LD(u32,4,(8u+r6),4563946u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a3f6;
L45a3f1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4563958u,4563953u);r4=p;pc=t;goto out;}
L45a3f6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4563958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4563959u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4563960u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4563965u);r4=p;}
r0=r6;
{u32 t=4567872u,p=r4-4;ST(u32,4,p,4563973u,4563968u);r4=p;pc=t;goto out;}
L45a405:steps+=5;
{u32 x=LD(u32,4,r4,4563973u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4563974u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4563975u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4563979u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563984u:goto L45a410;
case 4564001u:goto L45a421;
case 4564005u:goto L45a425;
case 4564027u:goto L45a43b;
case 4564031u:goto L45a43f;
case 4564057u:goto L45a459;
case 4564088u:goto L45a478;
case 4564106u:goto L45a48a;
case 4564113u:goto L45a491;
case 4564118u:goto L45a496;
case 4564133u:goto L45a4a5;
default:goto out_flags;}
L45a410:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4563987u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4563988u);r4=p;}
r5=LD(u32,4,(24u+r4),4563989u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4563993u);r4=p;}
r7=LD(u32,4,(4u+r6),4563994u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45a425;
L45a421:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45a43b;
L45a425:steps+=8;
r1=LD(u32,4,(8u+r6),4564005u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4564015u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4564015u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L45a43b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a48a;
L45a43f:steps+=10;
r2=LD(u32,4,(12u+r6),4564031u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4564041u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4564041u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45a48a;
L45a459:steps+=10;
r7=LD(u32,4,(8u+r6),4564057u);
ST(u8,1,(28u+r4),0u,4564060u);
r0=LD(u32,4,(28u+r4),4564065u);
r1=LD(u32,4,(28u+r4),4564069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564073u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564074u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564075u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4589920u,p=r4-4;ST(u32,4,p,4564088u,4564083u);r4=p;pc=t;goto out;}
L45a478:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4564094u);
{u32 x=LD(u32,4,r4,4564097u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4564098u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4564099u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4564103u);r4+=8;goto out;}
L45a48a:steps+=3;
r3=LD(u32,4,(8u+r6),4564106u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a496;
L45a491:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564118u,4564113u);r4=p;pc=t;goto out;}
L45a496:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564118u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4564119u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564120u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4564125u);r4=p;}
r0=r6;
{u32 t=4568096u,p=r4-4;ST(u32,4,p,4564133u,4564128u);r4=p;pc=t;goto out;}
L45a4a5:steps+=5;
{u32 x=LD(u32,4,r4,4564133u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4564134u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4564135u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4564139u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564144u:goto L45a4b0;
case 4564161u:goto L45a4c1;
case 4564165u:goto L45a4c5;
case 4564187u:goto L45a4db;
case 4564191u:goto L45a4df;
case 4564217u:goto L45a4f9;
case 4564248u:goto L45a518;
case 4564266u:goto L45a52a;
case 4564273u:goto L45a531;
case 4564278u:goto L45a536;
case 4564293u:goto L45a545;
default:goto out_flags;}
L45a4b0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564147u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564148u);r4=p;}
r5=LD(u32,4,(24u+r4),4564149u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564153u);r4=p;}
r7=LD(u32,4,(4u+r6),4564154u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45a4c5;
L45a4c1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45a4db;
L45a4c5:steps+=8;
r1=LD(u32,4,(8u+r6),4564165u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4564175u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4564175u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L45a4db:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a52a;
L45a4df:steps+=10;
r2=LD(u32,4,(12u+r6),4564191u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4564201u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4564201u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45a52a;
L45a4f9:steps+=10;
r7=LD(u32,4,(8u+r6),4564217u);
ST(u8,1,(28u+r4),0u,4564220u);
r0=LD(u32,4,(28u+r4),4564225u);
r1=LD(u32,4,(28u+r4),4564229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564233u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564234u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564235u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4590064u,p=r4-4;ST(u32,4,p,4564248u,4564243u);r4=p;pc=t;goto out;}
L45a518:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4564254u);
{u32 x=LD(u32,4,r4,4564257u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4564258u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4564259u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4564263u);r4+=8;goto out;}
L45a52a:steps+=3;
r3=LD(u32,4,(8u+r6),4564266u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a536;
L45a531:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564278u,4564273u);r4=p;pc=t;goto out;}
L45a536:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4564279u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564280u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4564285u);r4=p;}
r0=r6;
{u32 t=4568320u,p=r4-4;ST(u32,4,p,4564293u,4564288u);r4=p;pc=t;goto out;}
L45a545:steps+=5;
{u32 x=LD(u32,4,r4,4564293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4564294u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4564295u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4564299u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564304u:goto L45a550;
case 4564321u:goto L45a561;
case 4564325u:goto L45a565;
case 4564347u:goto L45a57b;
case 4564351u:goto L45a57f;
case 4564377u:goto L45a599;
case 4564408u:goto L45a5b8;
case 4564426u:goto L45a5ca;
case 4564433u:goto L45a5d1;
case 4564438u:goto L45a5d6;
case 4564453u:goto L45a5e5;
default:goto out_flags;}
L45a550:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564307u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564308u);r4=p;}
r5=LD(u32,4,(24u+r4),4564309u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564313u);r4=p;}
r7=LD(u32,4,(4u+r6),4564314u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45a565;
L45a561:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45a57b;
L45a565:steps+=8;
r1=LD(u32,4,(8u+r6),4564325u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4564335u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4564335u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L45a57b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a5ca;
L45a57f:steps+=10;
r2=LD(u32,4,(12u+r6),4564351u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4564361u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4564361u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45a5ca;
L45a599:steps+=10;
r7=LD(u32,4,(8u+r6),4564377u);
ST(u8,1,(28u+r4),0u,4564380u);
r0=LD(u32,4,(28u+r4),4564385u);
r1=LD(u32,4,(28u+r4),4564389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564395u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4590208u,p=r4-4;ST(u32,4,p,4564408u,4564403u);r4=p;pc=t;goto out;}
L45a5b8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4564414u);
{u32 x=LD(u32,4,r4,4564417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4564418u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4564419u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4564423u);r4+=8;goto out;}
L45a5ca:steps+=3;
r3=LD(u32,4,(8u+r6),4564426u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a5d6;
L45a5d1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564438u,4564433u);r4=p;pc=t;goto out;}
L45a5d6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4564439u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564440u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4564445u);r4=p;}
r0=r6;
{u32 t=4568544u,p=r4-4;ST(u32,4,p,4564453u,4564448u);r4=p;pc=t;goto out;}
L45a5e5:steps+=5;
{u32 x=LD(u32,4,r4,4564453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4564454u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4564455u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4564459u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564464u:goto L45a5f0;
case 4564482u:goto L45a602;
case 4564510u:goto L45a61e;
case 4564518u:goto L45a626;
case 4564522u:goto L45a62a;
case 4564527u:goto L45a62f;
case 4564535u:goto L45a637;
case 4564539u:goto L45a63b;
case 4564544u:goto L45a640;
case 4564567u:goto L45a657;
case 4564580u:goto L45a664;
case 4564588u:goto L45a66c;
case 4564593u:goto L45a671;
case 4564612u:goto L45a684;
case 4564617u:goto L45a689;
case 4564622u:goto L45a68e;
default:goto out_flags;}
L45a5f0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564464u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564465u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564466u);r4=p;}
r5=LD(u32,4,(28u+r4),4564467u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4564471u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564474u);r4=p;}
r7=LD(u32,4,(4u+r6),4564475u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a61e;
L45a602:steps+=11;
r3=LD(u32,4,(8u+r6),4564482u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4564494u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4564494u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L45a626;
L45a61e:steps+=3;
r3=LD(u32,4,(32u+r4),4564510u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45a657;
L45a626:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a62f;
L45a62a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564527u,4564522u);r4=p;pc=t;goto out;}
L45a62f:steps+=3;
r3=LD(u32,4,(32u+r4),4564527u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a63b;
L45a637:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a640;
L45a63b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564544u,4564539u);r4=p;pc=t;goto out;}
L45a640:steps+=9;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4564553u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4564553u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45a657:steps+=5;
r2=LD(u32,4,(28u+r4),4564567u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564571u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564572u);r4=p;}
r1=r6;
{u32 t=4568800u,p=r4-4;ST(u32,4,p,4564580u,4564575u);r4=p;pc=t;goto out;}
L45a664:steps+=3;
r3=LD(u32,4,(4u+r6),4564580u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4564583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a671;
L45a66c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564593u,4564588u);r4=p;pc=t;goto out;}
L45a671:steps+=7;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r3+(r1<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4564603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4564606u);
if(!(cf|zf))goto L45a689;
L45a684:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4564612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45a68e;
L45a689:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564622u,4564617u);r4=p;pc=t;goto out;}
L45a68e:steps+=9;
r0=LD(u32,4,(24u+r4),4564622u);
ST(u32,4,(4u+r0),r7,4564626u);
{u32 x=LD(u32,4,r4,4564629u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4564630u);
{u32 x=LD(u32,4,r4,4564632u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4564633u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4564634u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4564635u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4564636u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564640u:goto L45a6a0;
case 4564655u:goto L45a6af;
case 4564661u:goto L45a6b5;
case 4564666u:goto L45a6ba;
case 4564678u:goto L45a6c6;
case 4564686u:goto L45a6ce;
case 4564704u:goto L45a6e0;
case 4564710u:goto L45a6e6;
default:goto out_flags;}
L45a6a0:steps+=7;
r0=LD(u32,4,(8u+r4),4564640u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564646u);r4=p;}
r5=LD(u32,4,(8u+r4),4564647u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4564651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564652u);r4=p;}
if(zf)goto L45a6b5;
L45a6af:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r4),4564655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a6ba;
L45a6b5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564666u,4564661u);r4=p;pc=t;goto out;}
L45a6ba:steps+=4;
r6=LD(u32,4,(24u+r4),4564666u);
r7=LD(u32,4,(32u+r4),4564670u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a6e6;
L45a6c6:steps+=2;
r0=LD(u32,4,(8u+r3),4564678u);
{u32 t=4584448u,p=r4-4;ST(u32,4,p,4564686u,4564681u);r4=p;pc=t;goto out;}
L45a6ce:steps+=7;
r1=LD(u32,4,(8u+r3),4564686u);
r7=r0;
r0=LD(u32,4,(16u+r4),4564691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564695u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564696u);r4=p;}
r0=r7;
{u32 t=4590352u,p=r4-4;ST(u32,4,p,4564704u,4564699u);r4=p;pc=t;goto out;}
L45a6e0:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r7,4564707u);
L45a6e6:steps+=8;
r2=LD(u32,4,(20u+r4),4564710u);
{u32 x=LD(u32,4,r4,4564714u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4564715u);
{u32 x=LD(u32,4,r4,4564718u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,4564719u);
r0=r5;
{u32 x=LD(u32,4,r4,4564724u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4564725u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564736u:goto L45a700;
case 4564762u:goto L45a71a;
default:goto out_flags;}
L45a700:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564736u);r4=p;}
r1=LD(u32,4,(8u+r4),4564737u);
ST(u8,1,(0u+r4),0u,4564741u);
r0=LD(u32,4,(0u+r4),4564745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564748u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564749u);r4=p;}
r1=LD(u32,4,(16u+r4),4564750u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564754u);r4=p;}
r2=r6;
{u32 t=4588368u,p=r4-4;ST(u32,4,p,4564762u,4564757u);r4=p;pc=t;goto out;}
L45a71a:steps+=6;
r2=r6;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4564775u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564784u:goto L45a730;
case 4564802u:goto L45a742;
case 4564828u:goto L45a75c;
case 4564836u:goto L45a764;
case 4564840u:goto L45a768;
case 4564845u:goto L45a76d;
case 4564853u:goto L45a775;
case 4564857u:goto L45a779;
case 4564862u:goto L45a77e;
case 4564883u:goto L45a793;
case 4564896u:goto L45a7a0;
case 4564904u:goto L45a7a8;
case 4564909u:goto L45a7ad;
case 4564924u:goto L45a7bc;
case 4564929u:goto L45a7c1;
case 4564934u:goto L45a7c6;
default:goto out_flags;}
L45a730:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564786u);r4=p;}
r5=LD(u32,4,(28u+r4),4564787u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4564791u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564794u);r4=p;}
r7=LD(u32,4,(4u+r6),4564795u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a75c;
L45a742:steps+=10;
r3=LD(u32,4,(8u+r6),4564802u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4564814u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4564814u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L45a764;
L45a75c:steps+=3;
r3=LD(u32,4,(32u+r4),4564828u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45a793;
L45a764:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a76d;
L45a768:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564845u,4564840u);r4=p;pc=t;goto out;}
L45a76d:steps+=3;
r3=LD(u32,4,(32u+r4),4564845u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a779;
L45a775:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a77e;
L45a779:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564862u,4564857u);r4=p;pc=t;goto out;}
L45a77e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4564871u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4564871u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45a793:steps+=5;
r2=LD(u32,4,(28u+r4),4564883u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564887u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564888u);r4=p;}
r1=r6;
{u32 t=4569776u,p=r4-4;ST(u32,4,p,4564896u,4564891u);r4=p;pc=t;goto out;}
L45a7a0:steps+=3;
r3=LD(u32,4,(4u+r6),4564896u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4564899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a7ad;
L45a7a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564909u,4564904u);r4=p;pc=t;goto out;}
L45a7ad:steps+=5;
r1=(0u+r7+(r7<<3));
r7=(0u+r3+(r1<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4564915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4564918u);
if(!(cf|zf))goto L45a7c1;
L45a7bc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4564924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45a7c6;
L45a7c1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564934u,4564929u);r4=p;pc=t;goto out;}
L45a7c6:steps+=9;
r0=LD(u32,4,(24u+r4),4564934u);
ST(u32,4,(4u+r0),r7,4564938u);
{u32 x=LD(u32,4,r4,4564941u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4564942u);
{u32 x=LD(u32,4,r4,4564944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4564945u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4564946u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4564947u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4564948u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564960u:goto L45a7e0;
case 4564976u:goto L45a7f0;
case 4564982u:goto L45a7f6;
case 4564987u:goto L45a7fb;
case 4564999u:goto L45a807;
case 4565007u:goto L45a80f;
case 4565024u:goto L45a820;
case 4565034u:goto L45a82a;
default:goto out_flags;}
L45a7e0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564960u);r4=p;}
r3=LD(u32,4,(16u+r4),4564961u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564967u);r4=p;}
r5=LD(u32,4,(12u+r4),4564968u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4564972u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564973u);r4=p;}
if(zf)goto L45a7f6;
L45a7f0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4564976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a7fb;
L45a7f6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4564987u,4564982u);r4=p;pc=t;goto out;}
L45a7fb:steps+=4;
r6=LD(u32,4,(32u+r4),4564987u);
r7=LD(u32,4,(40u+r4),4564991u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a82a;
L45a807:steps+=2;
r0=LD(u32,4,(8u+r5),4564999u);
{u32 t=4584528u,p=r4-4;ST(u32,4,p,4565007u,4565002u);r4=p;pc=t;goto out;}
L45a80f:steps+=6;
r7=LD(u32,4,(8u+r5),4565007u);
r3=r0;
r0=LD(u32,4,(20u+r4),4565012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565016u);r4=p;}
r0=r3;
{u32 t=4590512u,p=r4-4;ST(u32,4,p,4565024u,4565019u);r4=p;pc=t;goto out;}
L45a820:steps+=3;
ST(u32,4,(8u+r5),r3,4565024u);
r3=LD(u32,4,(32u+r4),4565027u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45a82a:steps+=8;
r0=LD(u32,4,(24u+r4),4565034u);
{u32 x=LD(u32,4,r4,4565038u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4565039u);
{u32 x=LD(u32,4,r4,4565042u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4565043u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4565044u);
{u32 x=LD(u32,4,r4,4565046u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4565047u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565056u:goto L45a840;
case 4565082u:goto L45a85a;
default:goto out_flags;}
L45a840:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565056u);r4=p;}
r1=LD(u32,4,(8u+r4),4565057u);
ST(u8,1,(0u+r4),0u,4565061u);
r0=LD(u32,4,(0u+r4),4565065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565068u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565069u);r4=p;}
r1=LD(u32,4,(16u+r4),4565070u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4565074u);r4=p;}
r2=r6;
{u32 t=4588528u,p=r4-4;ST(u32,4,p,4565082u,4565077u);r4=p;pc=t;goto out;}
L45a85a:steps+=4;
r2=(0u+r6+(r6<<3));
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4565091u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565104u:goto L45a870;
case 4565122u:goto L45a882;
case 4565148u:goto L45a89c;
case 4565156u:goto L45a8a4;
case 4565160u:goto L45a8a8;
case 4565165u:goto L45a8ad;
case 4565173u:goto L45a8b5;
case 4565177u:goto L45a8b9;
case 4565182u:goto L45a8be;
case 4565203u:goto L45a8d3;
case 4565216u:goto L45a8e0;
case 4565224u:goto L45a8e8;
case 4565229u:goto L45a8ed;
case 4565243u:goto L45a8fb;
case 4565248u:goto L45a900;
case 4565253u:goto L45a905;
default:goto out_flags;}
L45a870:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4565105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4565106u);r4=p;}
r5=LD(u32,4,(28u+r4),4565107u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4565111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4565112u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4565115u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a89c;
L45a882:steps+=10;
r3=LD(u32,4,(8u+r7),4565122u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4565134u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4565134u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L45a8a4;
L45a89c:steps+=3;
r3=LD(u32,4,(32u+r4),4565148u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45a8d3;
L45a8a4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a8ad;
L45a8a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565165u,4565160u);r4=p;pc=t;goto out;}
L45a8ad:steps+=3;
r3=LD(u32,4,(32u+r4),4565165u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a8b9;
L45a8b5:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a8be;
L45a8b9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565182u,4565177u);r4=p;pc=t;goto out;}
L45a8be:steps+=8;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4565191u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4565191u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45a8d3:steps+=5;
r2=LD(u32,4,(28u+r4),4565203u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4565207u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4565208u);r4=p;}
r1=r7;
{u32 t=4570720u,p=r4-4;ST(u32,4,p,4565216u,4565211u);r4=p;pc=t;goto out;}
L45a8e0:steps+=3;
r3=LD(u32,4,(4u+r7),4565216u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4565219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a8ed;
L45a8e8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565229u,4565224u);r4=p;pc=t;goto out;}
L45a8ed:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4565234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4565237u);
if(!(cf|zf))goto L45a900;
L45a8fb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4565243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45a905;
L45a900:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565253u,4565248u);r4=p;pc=t;goto out;}
L45a905:steps+=9;
r0=LD(u32,4,(24u+r4),4565253u);
ST(u32,4,(0u+r0),r7,4565257u);
{u32 x=LD(u32,4,r4,4565259u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4565260u);
{u32 x=LD(u32,4,r4,4565263u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4565264u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4565265u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4565266u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565267u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565280u:goto L45a920;
case 4565296u:goto L45a930;
case 4565302u:goto L45a936;
case 4565307u:goto L45a93b;
case 4565319u:goto L45a947;
case 4565327u:goto L45a94f;
case 4565344u:goto L45a960;
case 4565354u:goto L45a96a;
default:goto out_flags;}
L45a920:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4565280u);r4=p;}
r3=LD(u32,4,(16u+r4),4565281u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4565287u);r4=p;}
r5=LD(u32,4,(12u+r4),4565288u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4565292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4565293u);r4=p;}
if(zf)goto L45a936;
L45a930:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4565296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a93b;
L45a936:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565307u,4565302u);r4=p;pc=t;goto out;}
L45a93b:steps+=4;
r6=LD(u32,4,(32u+r4),4565307u);
r7=LD(u32,4,(40u+r4),4565311u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a96a;
L45a947:steps+=2;
r0=LD(u32,4,(8u+r5),4565319u);
{u32 t=4584608u,p=r4-4;ST(u32,4,p,4565327u,4565322u);r4=p;pc=t;goto out;}
L45a94f:steps+=6;
r7=LD(u32,4,(8u+r5),4565327u);
r3=r0;
r0=LD(u32,4,(20u+r4),4565332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565336u);r4=p;}
r0=r3;
{u32 t=4590576u,p=r4-4;ST(u32,4,p,4565344u,4565339u);r4=p;pc=t;goto out;}
L45a960:steps+=3;
ST(u32,4,(8u+r5),r3,4565344u);
r3=LD(u32,4,(32u+r4),4565347u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45a96a:steps+=8;
r0=LD(u32,4,(24u+r4),4565354u);
{u32 x=LD(u32,4,r4,4565358u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4565359u);
{u32 x=LD(u32,4,r4,4565362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4565363u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4565364u);
{u32 x=LD(u32,4,r4,4565366u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4565367u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565376u:goto L45a980;
case 4565402u:goto L45a99a;
default:goto out_flags;}
L45a980:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565376u);r4=p;}
r1=LD(u32,4,(8u+r4),4565377u);
ST(u8,1,(0u+r4),0u,4565381u);
r0=LD(u32,4,(0u+r4),4565385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565388u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565389u);r4=p;}
r1=LD(u32,4,(16u+r4),4565390u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4565394u);r4=p;}
r2=r6;
{u32 t=4588672u,p=r4-4;ST(u32,4,p,4565402u,4565397u);r4=p;pc=t;goto out;}
L45a99a:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4565412u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45a9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565424u:goto L45a9b0;
case 4565442u:goto L45a9c2;
case 4565468u:goto L45a9dc;
case 4565476u:goto L45a9e4;
case 4565480u:goto L45a9e8;
case 4565485u:goto L45a9ed;
case 4565493u:goto L45a9f5;
case 4565497u:goto L45a9f9;
case 4565502u:goto L45a9fe;
case 4565523u:goto L45aa13;
case 4565536u:goto L45aa20;
case 4565544u:goto L45aa28;
case 4565549u:goto L45aa2d;
case 4565567u:goto L45aa3f;
case 4565572u:goto L45aa44;
case 4565577u:goto L45aa49;
default:goto out_flags;}
L45a9b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565424u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4565425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4565426u);r4=p;}
r5=LD(u32,4,(28u+r4),4565427u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4565431u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4565434u);r4=p;}
r7=LD(u32,4,(4u+r6),4565435u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a9dc;
L45a9c2:steps+=10;
r3=LD(u32,4,(8u+r6),4565442u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4565454u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4565454u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L45a9e4;
L45a9dc:steps+=3;
r3=LD(u32,4,(32u+r4),4565468u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45aa13;
L45a9e4:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a9ed;
L45a9e8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565485u,4565480u);r4=p;pc=t;goto out;}
L45a9ed:steps+=3;
r3=LD(u32,4,(32u+r4),4565485u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a9f9;
L45a9f5:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a9fe;
L45a9f9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565502u,4565497u);r4=p;pc=t;goto out;}
L45a9fe:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4565511u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4565511u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45aa13:steps+=5;
r2=LD(u32,4,(28u+r4),4565523u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4565527u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4565528u);r4=p;}
r1=r6;
{u32 t=4571680u,p=r4-4;ST(u32,4,p,4565536u,4565531u);r4=p;pc=t;goto out;}
L45aa20:steps+=3;
r3=LD(u32,4,(4u+r6),4565536u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4565539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45aa2d;
L45aa28:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565549u,4565544u);r4=p;pc=t;goto out;}
L45aa2d:steps+=6;
r1=(0u+r7+(r7<<1));
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(0u+r1+(r3<<0));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4565558u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4565561u);
if(!(cf|zf))goto L45aa44;
L45aa3f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4565567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45aa49;
L45aa44:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565577u,4565572u);r4=p;pc=t;goto out;}
L45aa49:steps+=9;
r0=LD(u32,4,(24u+r4),4565577u);
ST(u32,4,(4u+r0),r7,4565581u);
{u32 x=LD(u32,4,r4,4565584u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4565585u);
{u32 x=LD(u32,4,r4,4565587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4565588u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4565589u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4565590u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565591u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45aa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565600u:goto L45aa60;
case 4565616u:goto L45aa70;
case 4565622u:goto L45aa76;
case 4565627u:goto L45aa7b;
case 4565639u:goto L45aa87;
case 4565647u:goto L45aa8f;
case 4565658u:goto L45aa9a;
case 4565664u:goto L45aaa0;
case 4565669u:goto L45aaa5;
case 4565676u:goto L45aaac;
case 4565687u:goto L45aab7;
default:goto out_flags;}
L45aa60:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4565600u);r4=p;}
r3=LD(u32,4,(16u+r4),4565601u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4565607u);r4=p;}
r5=LD(u32,4,(12u+r4),4565608u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4565612u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4565613u);r4=p;}
if(zf)goto L45aa76;
L45aa70:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4565616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45aa7b;
L45aa76:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565627u,4565622u);r4=p;pc=t;goto out;}
L45aa7b:steps+=4;
r7=LD(u32,4,(40u+r4),4565627u);
r6=LD(u32,4,(32u+r4),4565631u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45aab7;
L45aa87:steps+=2;
r0=LD(u32,4,(8u+r5),4565639u);
{u32 t=4584688u,p=r4-4;ST(u32,4,p,4565647u,4565642u);r4=p;pc=t;goto out;}
L45aa8f:steps+=5;
r7=LD(u32,4,(8u+r5),4565647u);
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(zf)goto L45aaac;
L45aa9a:steps+=1;
r3=(0u+r3);
L45aaa0:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4565669u,4565664u);r4=p;pc=t;goto out;}
L45aaa5:steps+=3;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4565664u;goto out_flags;}goto L45aaa0;}
L45aaac:steps+=3;
r6=LD(u32,4,(32u+r4),4565676u);
ST(u32,4,(8u+r5),r3,4565680u);
r3=LD(u32,4,(28u+r4),4565683u);
L45aab7:steps+=8;
r0=LD(u32,4,(24u+r4),4565687u);
{u32 x=LD(u32,4,r4,4565691u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4565692u);
{u32 x=LD(u32,4,r4,4565695u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4565696u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4565697u);
{u32 x=LD(u32,4,r4,4565699u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4565700u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45aad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565712u:goto L45aad0;
case 4565720u:goto L45aad8;
case 4565728u:goto L45aae0;
case 4565733u:goto L45aae5;
case 4565740u:goto L45aaec;
case 4565749u:goto L45aaf5;
case 4565753u:goto L45aaf9;
default:goto out_flags;}
L45aad0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4565712u);r4=p;}
r6=LD(u32,4,(4u+r3),4565713u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45aaf9;
L45aad8:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4565720u);r4=p;}
r7=LD(u32,4,(8u+r3),4565721u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45aaec;
L45aae0:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4565733u,4565728u);r4=p;pc=t;goto out;}
L45aae5:steps+=3;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4565728u;goto out_flags;}goto L45aae0;}
L45aaec:steps+=3;
r0=LD(u32,4,(4u+r3),4565740u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565743u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4565749u,4565744u);r4=p;pc=t;goto out;}
L45aaf5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565752u);r4+=4;r7=x;}
L45aaf9:steps+=5;
ST(u32,4,(4u+r3),0u,4565753u);
ST(u32,4,(8u+r3),0u,4565760u);
ST(u32,4,(12u+r3),0u,4565767u);
{u32 x=LD(u32,4,r4,4565774u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4565775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ab10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565776u:goto L45ab10;
case 4565802u:goto L45ab2a;
default:goto out_flags;}
L45ab10:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565776u);r4=p;}
r1=LD(u32,4,(8u+r4),4565777u);
ST(u8,1,(0u+r4),0u,4565781u);
r0=LD(u32,4,(0u+r4),4565785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565788u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565789u);r4=p;}
r1=LD(u32,4,(16u+r4),4565790u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4565794u);r4=p;}
r2=r6;
{u32 t=4588816u,p=r4-4;ST(u32,4,p,4565802u,4565797u);r4=p;pc=t;goto out;}
L45ab2a:steps+=5;
r0=(0u+r6+(r6<<1));
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4565813u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ab40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565824u:goto L45ab40;
case 4565842u:goto L45ab52;
case 4565868u:goto L45ab6c;
case 4565876u:goto L45ab74;
case 4565880u:goto L45ab78;
case 4565885u:goto L45ab7d;
case 4565893u:goto L45ab85;
case 4565897u:goto L45ab89;
case 4565902u:goto L45ab8e;
case 4565923u:goto L45aba3;
case 4565936u:goto L45abb0;
case 4565944u:goto L45abb8;
case 4565949u:goto L45abbd;
case 4565963u:goto L45abcb;
case 4565968u:goto L45abd0;
case 4565973u:goto L45abd5;
default:goto out_flags;}
L45ab40:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565824u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4565825u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4565826u);r4=p;}
r5=LD(u32,4,(28u+r4),4565827u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4565831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4565832u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4565835u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ab6c;
L45ab52:steps+=10;
r3=LD(u32,4,(8u+r7),4565842u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4565854u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4565854u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L45ab74;
L45ab6c:steps+=3;
r3=LD(u32,4,(32u+r4),4565868u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45aba3;
L45ab74:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45ab7d;
L45ab78:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565885u,4565880u);r4=p;pc=t;goto out;}
L45ab7d:steps+=3;
r3=LD(u32,4,(32u+r4),4565885u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ab89;
L45ab85:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ab8e;
L45ab89:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565902u,4565897u);r4=p;pc=t;goto out;}
L45ab8e:steps+=8;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4565911u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4565911u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45aba3:steps+=5;
r2=LD(u32,4,(28u+r4),4565923u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4565927u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4565928u);r4=p;}
r1=r7;
{u32 t=4572656u,p=r4-4;ST(u32,4,p,4565936u,4565931u);r4=p;pc=t;goto out;}
L45abb0:steps+=3;
r3=LD(u32,4,(4u+r7),4565936u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4565939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45abbd;
L45abb8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565949u,4565944u);r4=p;pc=t;goto out;}
L45abbd:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4565954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4565957u);
if(!(cf|zf))goto L45abd0;
L45abcb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4565963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45abd5;
L45abd0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4565973u,4565968u);r4=p;pc=t;goto out;}
L45abd5:steps+=9;
r0=LD(u32,4,(24u+r4),4565973u);
ST(u32,4,(0u+r0),r7,4565977u);
{u32 x=LD(u32,4,r4,4565979u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4565980u);
{u32 x=LD(u32,4,r4,4565983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4565984u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4565985u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4565986u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565987u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45abf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566000u:goto L45abf0;
case 4566016u:goto L45ac00;
case 4566022u:goto L45ac06;
case 4566027u:goto L45ac0b;
case 4566039u:goto L45ac17;
case 4566047u:goto L45ac1f;
case 4566058u:goto L45ac2a;
case 4566064u:goto L45ac30;
case 4566069u:goto L45ac35;
case 4566076u:goto L45ac3c;
case 4566087u:goto L45ac47;
default:goto out_flags;}
L45abf0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4566000u);r4=p;}
r3=LD(u32,4,(16u+r4),4566001u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4566007u);r4=p;}
r5=LD(u32,4,(12u+r4),4566008u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566012u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4566013u);r4=p;}
if(zf)goto L45ac06;
L45ac00:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4566016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ac0b;
L45ac06:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566027u,4566022u);r4=p;pc=t;goto out;}
L45ac0b:steps+=4;
r7=LD(u32,4,(40u+r4),4566027u);
r6=LD(u32,4,(32u+r4),4566031u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ac47;
L45ac17:steps+=2;
r0=LD(u32,4,(8u+r5),4566039u);
{u32 t=4584768u,p=r4-4;ST(u32,4,p,4566047u,4566042u);r4=p;pc=t;goto out;}
L45ac1f:steps+=5;
r7=LD(u32,4,(8u+r5),4566047u);
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(zf)goto L45ac3c;
L45ac2a:steps+=1;
r3=(0u+r3);
L45ac30:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4566069u,4566064u);r4=p;pc=t;goto out;}
L45ac35:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4566064u;goto out_flags;}goto L45ac30;}
L45ac3c:steps+=3;
r6=LD(u32,4,(32u+r4),4566076u);
ST(u32,4,(8u+r5),r3,4566080u);
r3=LD(u32,4,(28u+r4),4566083u);
L45ac47:steps+=8;
r0=LD(u32,4,(24u+r4),4566087u);
{u32 x=LD(u32,4,r4,4566091u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4566092u);
{u32 x=LD(u32,4,r4,4566095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4566096u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4566097u);
{u32 x=LD(u32,4,r4,4566099u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4566100u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ac60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566112u:goto L45ac60;
case 4566138u:goto L45ac7a;
default:goto out_flags;}
L45ac60:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566112u);r4=p;}
r1=LD(u32,4,(8u+r4),4566113u);
ST(u8,1,(0u+r4),0u,4566117u);
r0=LD(u32,4,(0u+r4),4566121u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566124u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566125u);r4=p;}
r1=LD(u32,4,(16u+r4),4566126u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4566130u);r4=p;}
r2=r6;
{u32 t=4588976u,p=r4-4;ST(u32,4,p,4566138u,4566133u);r4=p;pc=t;goto out;}
L45ac7a:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4566148u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ac90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566160u:goto L45ac90;
case 4566178u:goto L45aca2;
case 4566190u:goto L45acae;
case 4566194u:goto L45acb2;
case 4566198u:goto L45acb6;
case 4566203u:goto L45acbb;
case 4566207u:goto L45acbf;
case 4566211u:goto L45acc3;
case 4566216u:goto L45acc8;
case 4566225u:goto L45acd1;
case 4566241u:goto L45ace1;
case 4566249u:goto L45ace9;
case 4566254u:goto L45acee;
case 4566268u:goto L45acfc;
case 4566273u:goto L45ad01;
case 4566278u:goto L45ad06;
default:goto out_flags;}
L45ac90:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566160u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4566161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4566162u);r4=p;}
r5=LD(u32,4,(24u+r4),4566163u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566167u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4566170u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4566175u);r4=p;}
if(zf)goto L45acae;
L45aca2:steps+=5;
r0=LD(u32,4,(8u+r6),4566178u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L45acb2;
L45acae:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45acd1;
L45acb2:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45acbb;
L45acb6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566203u,4566198u);r4=p;pc=t;goto out;}
L45acbb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45acc3;
L45acbf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45acc8;
L45acc3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566216u,4566211u);r4=p;pc=t;goto out;}
L45acc8:steps+=3;
r7=LD(u32,4,(36u+r4),4566216u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L45acd1:steps+=6;
r2=LD(u32,4,(36u+r4),4566225u);
r1=LD(u32,4,(28u+r4),4566229u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4566233u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4566234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566235u);r4=p;}
{u32 t=4573536u,p=r4-4;ST(u32,4,p,4566241u,4566236u);r4=p;pc=t;goto out;}
L45ace1:steps+=3;
r3=LD(u32,4,(4u+r6),4566241u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4566244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45acee;
L45ace9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566254u,4566249u);r4=p;pc=t;goto out;}
L45acee:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4566259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4566262u);
if(!(cf|zf))goto L45ad01;
L45acfc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4566268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45ad06;
L45ad01:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566278u,4566273u);r4=p;pc=t;goto out;}
L45ad06:steps+=9;
r0=LD(u32,4,(24u+r4),4566278u);
ST(u32,4,(4u+r0),r7,4566282u);
{u32 x=LD(u32,4,r4,4566285u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4566286u);
{u32 x=LD(u32,4,r4,4566288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4566289u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4566290u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4566291u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4566292u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ad20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566304u:goto L45ad20;
case 4566316u:goto L45ad2c;
case 4566322u:goto L45ad32;
case 4566327u:goto L45ad37;
case 4566339u:goto L45ad43;
case 4566348u:goto L45ad4c;
case 4566368u:goto L45ad60;
case 4566378u:goto L45ad6a;
default:goto out_flags;}
L45ad20:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566304u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4566305u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4566306u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566307u);r4=p;}
r6=LD(u32,4,(24u+r4),4566308u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ad32;
L45ad2c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4566316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ad37;
L45ad32:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566327u,4566322u);r4=p;pc=t;goto out;}
L45ad37:steps+=4;
r5=LD(u32,4,(28u+r4),4566327u);
r0=LD(u32,4,(36u+r4),4566331u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ad6a;
L45ad43:steps+=3;
r3=LD(u32,4,(8u+r7),4566339u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4566342u);r4=p;}
{u32 t=4584848u,p=r4-4;ST(u32,4,p,4566348u,4566343u);r4=p;pc=t;goto out;}
L45ad4c:steps+=8;
r1=LD(u32,4,(8u+r7),4566348u);
r6=r0;
r0=LD(u32,4,(24u+r4),4566353u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566360u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566362u);r4=p;}
{u32 t=4590880u,p=r4-4;ST(u32,4,p,4566368u,4566363u);r4=p;pc=t;goto out;}
L45ad60:steps+=3;
ST(u32,4,(8u+r7),r6,4566368u);
r6=LD(u32,4,(36u+r4),4566371u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ad6a:steps+=8;
r0=LD(u32,4,(20u+r4),4566378u);
ST(u32,4,(0u+r0),r6,4566382u);
{u32 x=LD(u32,4,r4,4566384u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4566385u);
{u32 x=LD(u32,4,r4,4566388u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4566389u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4566390u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4566391u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ad80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566400u:goto L45ad80;
case 4566422u:goto L45ad96;
default:goto out_flags;}
L45ad80:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566400u);r4=p;}
ST(u8,1,(0u+r4),0u,4566401u);
r0=LD(u32,4,(0u+r4),4566405u);
r1=LD(u32,4,(0u+r4),4566408u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566412u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4566413u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4566414u);r4=p;}
r1=r6;
{u32 t=4589136u,p=r4-4;ST(u32,4,p,4566422u,4566417u);r4=p;pc=t;goto out;}
L45ad96:steps+=5;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4566432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45adb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566448u:goto L45adb0;
case 4566466u:goto L45adc2;
case 4566478u:goto L45adce;
case 4566482u:goto L45add2;
case 4566486u:goto L45add6;
case 4566491u:goto L45addb;
case 4566495u:goto L45addf;
case 4566499u:goto L45ade3;
case 4566504u:goto L45ade8;
case 4566513u:goto L45adf1;
case 4566530u:goto L45ae02;
case 4566538u:goto L45ae0a;
case 4566543u:goto L45ae0f;
case 4566557u:goto L45ae1d;
case 4566562u:goto L45ae22;
case 4566567u:goto L45ae27;
default:goto out_flags;}
L45adb0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566448u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4566449u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4566450u);r4=p;}
r5=LD(u32,4,(24u+r4),4566451u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566455u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4566458u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4566463u);r4=p;}
if(zf)goto L45adce;
L45adc2:steps+=5;
r0=LD(u32,4,(8u+r6),4566466u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L45add2;
L45adce:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45adf1;
L45add2:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45addb;
L45add6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566491u,4566486u);r4=p;pc=t;goto out;}
L45addb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ade3;
L45addf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ade8;
L45ade3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566504u,4566499u);r4=p;pc=t;goto out;}
L45ade8:steps+=3;
r7=LD(u32,4,(36u+r4),4566504u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L45adf1:steps+=6;
r2=LD(u32,4,(36u+r4),4566513u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4566517u);r4=p;}
r2=LD(u32,4,(32u+r4),4566518u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4566522u);r4=p;}
r1=r6;
{u32 t=4574352u,p=r4-4;ST(u32,4,p,4566530u,4566525u);r4=p;pc=t;goto out;}
L45ae02:steps+=3;
r3=LD(u32,4,(4u+r6),4566530u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4566533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45ae0f;
L45ae0a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566543u,4566538u);r4=p;pc=t;goto out;}
L45ae0f:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4566548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4566551u);
if(!(cf|zf))goto L45ae22;
L45ae1d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4566557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45ae27;
L45ae22:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566567u,4566562u);r4=p;pc=t;goto out;}
L45ae27:steps+=9;
r0=LD(u32,4,(24u+r4),4566567u);
ST(u32,4,(4u+r0),r7,4566571u);
{u32 x=LD(u32,4,r4,4566574u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4566575u);
{u32 x=LD(u32,4,r4,4566577u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4566578u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4566579u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4566580u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4566581u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ae40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566592u:goto L45ae40;
case 4566618u:goto L45ae5a;
default:goto out_flags;}
L45ae40:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566592u);r4=p;}
r1=LD(u32,4,(8u+r4),4566593u);
ST(u8,1,(0u+r4),0u,4566597u);
r0=LD(u32,4,(0u+r4),4566601u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566604u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566605u);r4=p;}
r1=LD(u32,4,(16u+r4),4566606u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4566610u);r4=p;}
r2=r6;
{u32 t=4589296u,p=r4-4;ST(u32,4,p,4566618u,4566613u);r4=p;pc=t;goto out;}
L45ae5a:steps+=5;
r0=r6;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4566628u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45ae70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566640u:goto L45ae70;
case 4566658u:goto L45ae82;
case 4566670u:goto L45ae8e;
case 4566674u:goto L45ae92;
case 4566678u:goto L45ae96;
case 4566683u:goto L45ae9b;
case 4566687u:goto L45ae9f;
case 4566691u:goto L45aea3;
case 4566696u:goto L45aea8;
case 4566705u:goto L45aeb1;
case 4566722u:goto L45aec2;
case 4566730u:goto L45aeca;
case 4566735u:goto L45aecf;
case 4566747u:goto L45aedb;
case 4566752u:goto L45aee0;
case 4566757u:goto L45aee5;
default:goto out_flags;}
L45ae70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566640u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4566641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4566642u);r4=p;}
r5=LD(u32,4,(24u+r4),4566643u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566647u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4566650u);r4=p;}
r7=LD(u32,4,(4u+r6),4566651u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ae8e;
L45ae82:steps+=5;
r0=LD(u32,4,(8u+r6),4566658u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L45ae92;
L45ae8e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L45aeb1;
L45ae92:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45ae9b;
L45ae96:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566683u,4566678u);r4=p;pc=t;goto out;}
L45ae9b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45aea3;
L45ae9f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45aea8;
L45aea3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566696u,4566691u);r4=p;pc=t;goto out;}
L45aea8:steps+=3;
r3=LD(u32,4,(36u+r4),4566696u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L45aeb1:steps+=6;
r2=LD(u32,4,(36u+r4),4566705u);
r0=LD(u32,4,(28u+r4),4566709u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4566713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4566714u);r4=p;}
r1=r6;
{u32 t=4575184u,p=r4-4;ST(u32,4,p,4566722u,4566717u);r4=p;pc=t;goto out;}
L45aec2:steps+=3;
r7=LD(u32,4,(4u+r6),4566722u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4566725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45aecf;
L45aeca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566735u,4566730u);r4=p;pc=t;goto out;}
L45aecf:steps+=4;
ST(u32,4,(36u+r4),r7,4566735u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4566742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45aee0;
L45aedb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4566747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45aee5;
L45aee0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566757u,4566752u);r4=p;pc=t;goto out;}
L45aee5:steps+=9;
r0=LD(u32,4,(24u+r4),4566757u);
ST(u32,4,(4u+r0),r7,4566761u);
{u32 x=LD(u32,4,r4,4566764u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4566765u);
{u32 x=LD(u32,4,r4,4566767u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4566768u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4566769u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4566770u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4566771u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45af00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566784u:goto L45af00;
case 4566802u:goto L45af12;
case 4566828u:goto L45af2c;
case 4566836u:goto L45af34;
case 4566840u:goto L45af38;
case 4566845u:goto L45af3d;
case 4566853u:goto L45af45;
case 4566857u:goto L45af49;
case 4566862u:goto L45af4e;
case 4566883u:goto L45af63;
case 4566896u:goto L45af70;
case 4566904u:goto L45af78;
case 4566909u:goto L45af7d;
case 4566923u:goto L45af8b;
case 4566928u:goto L45af90;
case 4566933u:goto L45af95;
default:goto out_flags;}
L45af00:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4566785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4566786u);r4=p;}
r5=LD(u32,4,(28u+r4),4566787u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566791u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4566792u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4566795u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45af2c;
L45af12:steps+=10;
r3=LD(u32,4,(8u+r7),4566802u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4566814u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4566814u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L45af34;
L45af2c:steps+=3;
r3=LD(u32,4,(32u+r4),4566828u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45af63;
L45af34:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45af3d;
L45af38:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566845u,4566840u);r4=p;pc=t;goto out;}
L45af3d:steps+=3;
r3=LD(u32,4,(32u+r4),4566845u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45af49;
L45af45:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45af4e;
L45af49:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566862u,4566857u);r4=p;pc=t;goto out;}
L45af4e:steps+=8;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4566871u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4566871u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45af63:steps+=5;
r2=LD(u32,4,(28u+r4),4566883u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4566887u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4566888u);r4=p;}
r1=r7;
{u32 t=4575856u,p=r4-4;ST(u32,4,p,4566896u,4566891u);r4=p;pc=t;goto out;}
L45af70:steps+=3;
r3=LD(u32,4,(4u+r7),4566896u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4566899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45af7d;
L45af78:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566909u,4566904u);r4=p;pc=t;goto out;}
L45af7d:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4566914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4566917u);
if(!(cf|zf))goto L45af90;
L45af8b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4566923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45af95;
L45af90:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4566933u,4566928u);r4=p;pc=t;goto out;}
L45af95:steps+=9;
r0=LD(u32,4,(24u+r4),4566933u);
ST(u32,4,(0u+r0),r7,4566937u);
{u32 x=LD(u32,4,r4,4566939u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4566940u);
{u32 x=LD(u32,4,r4,4566943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4566944u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4566945u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4566946u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4566947u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45afb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566960u:goto L45afb0;
case 4566971u:goto L45afbb;
case 4566976u:goto L45afc0;
case 4566980u:goto L45afc4;
case 4566987u:goto L45afcb;
case 4567008u:goto L45afe0;
case 4567015u:goto L45afe7;
default:goto out_flags;}
L45afb0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566960u);r4=p;}
r6=r0;
{u32 x=r6,y=(48806446u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45afc0;
L45afbb:steps+=1;
{pc=4576608u;goto out_flags;}
L45afc0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45afe0;
L45afc4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4566980u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4566987u,4566982u);r4=p;pc=t;goto out;}
L45afcb:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4566995u);
ST(u32,4,(8u+r7),r0,4566998u);
ST(u32,4,(12u+r7),r6,4567001u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4567006u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4567007u);r4+=4;goto out;}
L45afe0:steps+=2;
r1=r6;
{u32 t=4585824u,p=r4-4;ST(u32,4,p,4567015u,4567010u);r4=p;pc=t;goto out;}
L45afe7:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4567020u);
ST(u32,4,(8u+r7),r0,4567023u);
ST(u32,4,(12u+r7),r6,4567026u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4567031u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4567032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4567040u:goto L45b000;
case 4567048u:goto L45b008;
case 4567056u:goto L45b010;
case 4567061u:goto L45b015;
case 4567068u:goto L45b01c;
case 4567077u:goto L45b025;
case 4567081u:goto L45b029;
default:goto out_flags;}
L45b000:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4567040u);r4=p;}
r6=LD(u32,4,(4u+r3),4567041u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b029;
L45b008:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567048u);r4=p;}
r7=LD(u32,4,(8u+r3),4567049u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b01c;
L45b010:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4567061u,4567056u);r4=p;pc=t;goto out;}
L45b015:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4567056u;goto out_flags;}goto L45b010;}
L45b01c:steps+=3;
r0=LD(u32,4,(4u+r3),4567068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567071u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4567077u,4567072u);r4=p;pc=t;goto out;}
L45b025:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4567080u);r4+=4;r7=x;}
L45b029:steps+=5;
ST(u32,4,(4u+r3),0u,4567081u);
ST(u32,4,(8u+r3),0u,4567088u);
ST(u32,4,(12u+r3),0u,4567095u);
{u32 x=LD(u32,4,r4,4567102u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4567103u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f45b040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4567104u:goto L45b040;
case 4567130u:goto L45b05a;
default:goto out_flags;}
L45b040:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4567104u);r4=p;}
r1=LD(u32,4,(8u+r4),4567105u);
ST(u8,1,(0u+r4),0u,4567109u);
r0=LD(u32,4,(0u+r4),4567113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567116u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4567117u);r4=p;}
r1=LD(u32,4,(16u+r4),4567118u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567122u);r4=p;}
r2=r6;
{u32 t=4589456u,p=r4-4;ST(u32,4,p,4567130u,4567125u);r4=p;pc=t;goto out;}
L45b05a:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4567140u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
