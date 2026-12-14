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
u32 a1_f462350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4596560u:goto L462350;
case 4596566u:goto L462356;
case 4596575u:goto L46235f;
case 4596578u:goto L462362;
case 4596600u:goto L462378;
case 4596609u:goto L462381;
case 4596612u:goto L462384;
default:goto out_flags;}
L462350:steps+=2;
{u32 x=LD(u32,4,(52u+r6),4596560u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462362;
L462356:steps+=3;
r0=LD(u32,4,(32u+r6),4596566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596569u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4596575u,4596570u);r4=p;pc=t;goto out;}
L46235f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462362:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4596578u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),15u,4596581u);
ST(u32,4,(48u+r6),r3,4596588u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4596591u);
{u32 x=LD(u32,4,(24u+r6),4596594u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462384;
L462378:steps+=3;
r1=LD(u32,4,(4u+r6),4596600u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4596603u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4596609u,4596604u);r4=p;pc=t;goto out;}
L462381:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462384:steps+=5;
ST(u32,4,(20u+r6),r3,4596612u);
ST(u32,4,(24u+r6),15u,4596615u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4596622u);
{u32 x=LD(u32,4,r4,4596625u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4596626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4623a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4596640u:goto L4623a0;
case 4596671u:goto L4623bf;
case 4596680u:goto L4623c8;
default:goto out_flags;}
L4623a0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4596640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4596649u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4596652u);
r1=LD(u32,4,(0u+r0),4596655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596657u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4596658u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4596659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4596660u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596665u);r4=p;}
{u32 t=4634448u,p=r4-4;ST(u32,4,p,4596671u,4596666u);r4=p;pc=t;goto out;}
L4623bf:steps+=3;
r1=LD(u32,4,(4u+r7),4596671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4596674u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4596680u,4596675u);r4=p;pc=t;goto out;}
L4623c8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4596685u);
ST(u32,4,(8u+r7),r0,4596688u);
{u32 x=LD(u32,4,r4,4596691u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4596694u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4596695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4623e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4596704u:goto L4623e0;
case 4596710u:goto L4623e6;
case 4596719u:goto L4623ef;
case 4596722u:goto L4623f2;
case 4596744u:goto L462408;
case 4596753u:goto L462411;
case 4596756u:goto L462414;
default:goto out_flags;}
L4623e0:steps+=2;
{u32 x=LD(u32,4,(52u+r6),4596704u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4623f2;
L4623e6:steps+=3;
r0=LD(u32,4,(32u+r6),4596710u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596713u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4596719u,4596714u);r4=p;pc=t;goto out;}
L4623ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4623f2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4596722u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),15u,4596725u);
ST(u32,4,(48u+r6),r3,4596732u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4596735u);
{u32 x=LD(u32,4,(24u+r6),4596738u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462414;
L462408:steps+=3;
r1=LD(u32,4,(4u+r6),4596744u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4596747u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4596753u,4596748u);r4=p;pc=t;goto out;}
L462411:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462414:steps+=5;
ST(u32,4,(20u+r6),r3,4596756u);
ST(u32,4,(24u+r6),15u,4596759u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4596766u);
{u32 x=LD(u32,4,r4,4596769u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4596770u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f462430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4596784u:goto L462430;
case 4596808u:goto L462448;
case 4596931u:goto L4624c3;
case 4596968u:goto L4624e8;
case 4597005u:goto L46250d;
case 4597016u:goto L462518;
case 4597026u:goto L462522;
case 4597029u:goto L462525;
case 4597054u:goto L46253e;
case 4597064u:goto L462548;
case 4597067u:goto L46254b;
case 4597095u:goto L462567;
case 4597132u:goto L46258c;
case 4597169u:goto L4625b1;
case 4597175u:goto L4625b7;
case 4597185u:goto L4625c1;
case 4597188u:goto L4625c4;
case 4597213u:goto L4625dd;
case 4597223u:goto L4625e7;
case 4597226u:goto L4625ea;
case 4597254u:goto L462606;
case 4597291u:goto L46262b;
case 4597328u:goto L462650;
case 4597334u:goto L462656;
case 4597344u:goto L462660;
case 4597347u:goto L462663;
case 4597372u:goto L46267c;
case 4597382u:goto L462686;
case 4597385u:goto L462689;
case 4597413u:goto L4626a5;
case 4597450u:goto L4626ca;
case 4597487u:goto L4626ef;
case 4597493u:goto L4626f5;
case 4597503u:goto L4626ff;
case 4597506u:goto L462702;
case 4597531u:goto L46271b;
case 4597541u:goto L462725;
case 4597544u:goto L462728;
case 4597572u:goto L462744;
case 4597609u:goto L462769;
case 4597646u:goto L46278e;
case 4597652u:goto L462794;
case 4597662u:goto L46279e;
case 4597665u:goto L4627a1;
case 4597690u:goto L4627ba;
case 4597700u:goto L4627c4;
case 4597703u:goto L4627c7;
case 4597731u:goto L4627e3;
case 4597768u:goto L462808;
case 4597805u:goto L46282d;
case 4597811u:goto L462833;
case 4597821u:goto L46283d;
case 4597824u:goto L462840;
case 4597849u:goto L462859;
case 4597859u:goto L462863;
case 4597862u:goto L462866;
case 4597890u:goto L462882;
case 4597927u:goto L4628a7;
case 4597964u:goto L4628cc;
case 4597970u:goto L4628d2;
case 4597980u:goto L4628dc;
case 4597983u:goto L4628df;
case 4598008u:goto L4628f8;
case 4598018u:goto L462902;
case 4598021u:goto L462905;
case 4598049u:goto L462921;
case 4598086u:goto L462946;
case 4598123u:goto L46296b;
case 4598129u:goto L462971;
case 4598139u:goto L46297b;
case 4598142u:goto L46297e;
case 4598167u:goto L462997;
case 4598177u:goto L4629a1;
case 4598180u:goto L4629a4;
case 4598208u:goto L4629c0;
case 4598245u:goto L4629e5;
case 4598282u:goto L462a0a;
case 4598288u:goto L462a10;
case 4598298u:goto L462a1a;
case 4598301u:goto L462a1d;
case 4598326u:goto L462a36;
case 4598336u:goto L462a40;
case 4598339u:goto L462a43;
case 4598367u:goto L462a5f;
case 4598404u:goto L462a84;
case 4598437u:goto L462aa5;
case 4598443u:goto L462aab;
case 4598453u:goto L462ab5;
case 4598456u:goto L462ab8;
case 4598481u:goto L462ad1;
case 4598491u:goto L462adb;
case 4598494u:goto L462ade;
case 4598510u:goto L462aee;
case 4598518u:goto L462af6;
case 4598528u:goto L462b00;
case 4598542u:goto L462b0e;
case 4598556u:goto L462b1c;
case 4598561u:goto L462b21;
case 4598613u:goto L462b55;
case 4598628u:goto L462b64;
case 4598645u:goto L462b75;
case 4598673u:goto L462b91;
case 4598686u:goto L462b9e;
case 4598696u:goto L462ba8;
case 4598700u:goto L462bac;
case 4598721u:goto L462bc1;
case 4598736u:goto L462bd0;
case 4598754u:goto L462be2;
case 4598767u:goto L462bef;
case 4598777u:goto L462bf9;
case 4598793u:goto L462c09;
case 4598819u:goto L462c23;
case 4598837u:goto L462c35;
case 4598848u:goto L462c40;
case 4598865u:goto L462c51;
case 4598875u:goto L462c5b;
case 4598879u:goto L462c5f;
case 4598887u:goto L462c67;
case 4598922u:goto L462c8a;
case 4598929u:goto L462c91;
case 4598933u:goto L462c95;
case 4598965u:goto L462cb5;
case 4598972u:goto L462cbc;
case 4598978u:goto L462cc2;
case 4598986u:goto L462cca;
case 4599020u:goto L462cec;
case 4599027u:goto L462cf3;
case 4599031u:goto L462cf7;
case 4599066u:goto L462d1a;
case 4599073u:goto L462d21;
case 4599075u:goto L462d23;
case 4599077u:goto L462d25;
case 4599109u:goto L462d45;
case 4599144u:goto L462d68;
case 4599171u:goto L462d83;
case 4599188u:goto L462d94;
case 4599193u:goto L462d99;
case 4599196u:goto L462d9c;
case 4599210u:goto L462daa;
case 4599228u:goto L462dbc;
case 4599238u:goto L462dc6;
case 4599241u:goto L462dc9;
case 4599271u:goto L462de7;
case 4599281u:goto L462df1;
case 4599284u:goto L462df4;
case 4599294u:goto L462dfe;
case 4599329u:goto L462e21;
case 4599353u:goto L462e39;
case 4599357u:goto L462e3d;
case 4599394u:goto L462e62;
case 4599411u:goto L462e73;
case 4599413u:goto L462e75;
case 4599416u:goto L462e78;
case 4599420u:goto L462e7c;
case 4599425u:goto L462e81;
case 4599459u:goto L462ea3;
case 4599476u:goto L462eb4;
case 4599494u:goto L462ec6;
case 4599511u:goto L462ed7;
case 4599549u:goto L462efd;
case 4599586u:goto L462f22;
case 4599597u:goto L462f2d;
case 4599607u:goto L462f37;
case 4599610u:goto L462f3a;
case 4599635u:goto L462f53;
case 4599645u:goto L462f5d;
case 4599648u:goto L462f60;
case 4599671u:goto L462f77;
case 4599679u:goto L462f7f;
case 4599699u:goto L462f93;
case 4599704u:goto L462f98;
case 4599718u:goto L462fa6;
case 4599729u:goto L462fb1;
case 4599734u:goto L462fb6;
case 4599750u:goto L462fc6;
case 4599784u:goto L462fe8;
case 4599789u:goto L462fed;
case 4599797u:goto L462ff5;
case 4599802u:goto L462ffa;
case 4599820u:goto L46300c;
case 4599828u:goto L463014;
case 4599839u:goto L46301f;
case 4599873u:goto L463041;
case 4599878u:goto L463046;
case 4599892u:goto L463054;
case 4599905u:goto L463061;
case 4599912u:goto L463068;
case 4599919u:goto L46306f;
case 4599926u:goto L463076;
case 4599933u:goto L46307d;
case 4599940u:goto L463084;
case 4599947u:goto L46308b;
case 4599954u:goto L463092;
case 4599961u:goto L463099;
case 4599968u:goto L4630a0;
case 4599975u:goto L4630a7;
case 4599982u:goto L4630ae;
case 4599989u:goto L4630b5;
case 4599996u:goto L4630bc;
case 4600003u:goto L4630c3;
case 4600010u:goto L4630ca;
case 4600017u:goto L4630d1;
case 4600024u:goto L4630d8;
case 4600031u:goto L4630df;
case 4600038u:goto L4630e6;
case 4600053u:goto L4630f5;
case 4600057u:goto L4630f9;
case 4600084u:goto L463114;
case 4600089u:goto L463119;
case 4600096u:goto L463120;
case 4600117u:goto L463135;
case 4600141u:goto L46314d;
case 4600173u:goto L46316d;
case 4600178u:goto L463172;
case 4600185u:goto L463179;
case 4600227u:goto L4631a3;
case 4600264u:goto L4631c8;
case 4600275u:goto L4631d3;
case 4600285u:goto L4631dd;
case 4600288u:goto L4631e0;
case 4600313u:goto L4631f9;
case 4600323u:goto L463203;
case 4600326u:goto L463206;
case 4600353u:goto L463221;
case 4600364u:goto L46322c;
case 4600384u:goto L463240;
case 4600400u:goto L463250;
case 4600403u:goto L463253;
case 4600436u:goto L463274;
case 4600448u:goto L463280;
case 4600454u:goto L463286;
case 4600463u:goto L46328f;
case 4600466u:goto L463292;
case 4600496u:goto L4632b0;
case 4600502u:goto L4632b6;
case 4600511u:goto L4632bf;
case 4600514u:goto L4632c2;
default:goto out_flags;}
L462430:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4596784u);r4=p;}
{u32 x=7902969u,p=r4-4;ST(u32,4,p,x,4596786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4596791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596797u);r4=p;}
r0=8384u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4596808u,4596803u);r4=p;pc=t;goto out;}
L462448:steps+=28;
r0=LD(u32,4,(8474856u),4596808u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8376u+r4),r0,4596815u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4596822u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4596823u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4596824u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4596825u);r4=p;}
r0=LD(u32,4,(8474856u),4596826u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596833u);r4=p;}
r0=(8404u+r4);
ST(u32,4,(0u+X->fs),r0,4596841u);
r0=LD(u32,4,(8420u+r4),4596847u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(172u+r4),r0,4596856u);
ST(u32,4,(176u+r4),r1,4596863u);
ST(u32,4,(156u+r4),r3,4596870u);
ST(u32,4,(160u+r4),r3,4596877u);
ST(u32,4,(164u+r4),r3,4596884u);
ST(u32,4,(8412u+r4),r3,4596891u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4596898u);r4=p;}
r7=15u;
{u32 x=8057576u,p=r4-4;ST(u32,4,p,x,4596905u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4596914u);
ST(u32,4,(64u+r4),r3,4596918u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4596922u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4596931u,4596926u);r4=p;pc=t;goto out;}
L4624c3:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4596931u);r4=p;}
ST(u8,1,(8416u+r4),1u,4596933u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4596941u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4596946u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4596951u);
ST(u32,4,(108u+r4),r3,4596955u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4596959u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4596968u,4596963u);r4=p;pc=t;goto out;}
L4624e8:steps+=7;
ST(u32,4,(104u+r4),600u,4596968u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4596976u);
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596984u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),2u,4596992u);
{u32 t=4616768u,p=r4-4;ST(u32,4,p,4597005u,4597000u);r4=p;pc=t;goto out;}
L46250d:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(100u+r4),4597010u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462525;
L462518:steps+=3;
r1=LD(u32,4,(80u+r4),4597016u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597020u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597026u,4597021u);r4=p;pc=t;goto out;}
L462522:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462525:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4597029u);
{u32 x=LD(u32,4,(60u+r4),4597036u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4597040u);
ST(u32,4,(96u+r4),r3,4597044u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4597048u);
if(cf)goto L46254b;
L46253e:steps+=3;
r2=LD(u32,4,(40u+r4),4597054u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4597058u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597064u,4597059u);r4=p;pc=t;goto out;}
L462548:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46254b:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4597067u);r4=p;}
{u32 x=8057584u,p=r4-4;ST(u32,4,p,x,4597069u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4597078u);
ST(u32,4,(64u+r4),r3,4597082u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4597086u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4597095u,4597090u);r4=p;pc=t;goto out;}
L462567:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597095u);r4=p;}
ST(u8,1,(8416u+r4),3u,4597097u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4597105u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597110u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4597115u);
ST(u32,4,(108u+r4),r3,4597119u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4597123u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4597132u,4597127u);r4=p;pc=t;goto out;}
L46258c:steps+=7;
ST(u32,4,(104u+r4),550u,4597132u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4597140u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597148u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),4u,4597156u);
{u32 t=4616768u,p=r4-4;ST(u32,4,p,4597169u,4597164u);r4=p;pc=t;goto out;}
L4625b1:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4597169u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4625c4;
L4625b7:steps+=3;
r2=LD(u32,4,(80u+r4),4597175u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4597179u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597185u,4597180u);r4=p;pc=t;goto out;}
L4625c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4625c4:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4597188u);
{u32 x=LD(u32,4,(60u+r4),4597195u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4597199u);
ST(u32,4,(96u+r4),r3,4597203u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4597207u);
if(cf)goto L4625ea;
L4625dd:steps+=3;
r0=LD(u32,4,(40u+r4),4597213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597217u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597223u,4597218u);r4=p;pc=t;goto out;}
L4625e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4625ea:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4597226u);r4=p;}
{u32 x=8057592u,p=r4-4;ST(u32,4,p,x,4597228u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4597237u);
ST(u32,4,(64u+r4),r3,4597241u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4597245u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4597254u,4597249u);r4=p;pc=t;goto out;}
L462606:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4597256u);r4=p;}
r1=(44u+r4);
ST(u8,1,(8420u+r4),5u,4597261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597269u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4597274u);
ST(u32,4,(108u+r4),r3,4597278u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4597282u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4597291u,4597286u);r4=p;pc=t;goto out;}
L46262b:steps+=7;
ST(u32,4,(104u+r4),500u,4597291u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4597299u);
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4597307u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),6u,4597315u);
{u32 t=4616768u,p=r4-4;ST(u32,4,p,4597328u,4597323u);r4=p;pc=t;goto out;}
L462650:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4597328u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462663;
L462656:steps+=3;
r0=LD(u32,4,(80u+r4),4597334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597338u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597344u,4597339u);r4=p;pc=t;goto out;}
L462660:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462663:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4597347u);
{u32 x=LD(u32,4,(60u+r4),4597354u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4597358u);
ST(u32,4,(96u+r4),r3,4597362u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4597366u);
if(cf)goto L462689;
L46267c:steps+=3;
r1=LD(u32,4,(40u+r4),4597372u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597376u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597382u,4597377u);r4=p;pc=t;goto out;}
L462686:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462689:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4597385u);r4=p;}
{u32 x=8057600u,p=r4-4;ST(u32,4,p,x,4597387u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4597396u);
ST(u32,4,(64u+r4),r3,4597400u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4597404u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4597413u,4597408u);r4=p;pc=t;goto out;}
L4626a5:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597413u);r4=p;}
ST(u8,1,(8416u+r4),7u,4597415u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4597423u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4597428u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4597433u);
ST(u32,4,(108u+r4),r3,4597437u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4597441u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4597450u,4597445u);r4=p;pc=t;goto out;}
L4626ca:steps+=7;
ST(u32,4,(104u+r4),450u,4597450u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4597458u);
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597466u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),8u,4597474u);
{u32 t=4616768u,p=r4-4;ST(u32,4,p,4597487u,4597482u);r4=p;pc=t;goto out;}
L4626ef:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4597487u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462702;
L4626f5:steps+=3;
r1=LD(u32,4,(80u+r4),4597493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597497u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597503u,4597498u);r4=p;pc=t;goto out;}
L4626ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462702:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4597506u);
{u32 x=LD(u32,4,(60u+r4),4597513u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4597517u);
ST(u32,4,(96u+r4),r3,4597521u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4597525u);
if(cf)goto L462728;
L46271b:steps+=3;
r2=LD(u32,4,(40u+r4),4597531u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4597535u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597541u,4597536u);r4=p;pc=t;goto out;}
L462725:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462728:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4597544u);r4=p;}
{u32 x=8057604u,p=r4-4;ST(u32,4,p,x,4597546u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4597555u);
ST(u32,4,(64u+r4),r3,4597559u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4597563u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4597572u,4597567u);r4=p;pc=t;goto out;}
L462744:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597572u);r4=p;}
ST(u8,1,(8416u+r4),9u,4597574u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4597582u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597587u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4597592u);
ST(u32,4,(108u+r4),r3,4597596u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4597600u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4597609u,4597604u);r4=p;pc=t;goto out;}
L462769:steps+=7;
ST(u32,4,(104u+r4),400u,4597609u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4597617u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597625u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),10u,4597633u);
{u32 t=4616768u,p=r4-4;ST(u32,4,p,4597646u,4597641u);r4=p;pc=t;goto out;}
L46278e:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4597646u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4627a1;
L462794:steps+=3;
r2=LD(u32,4,(80u+r4),4597652u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4597656u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597662u,4597657u);r4=p;pc=t;goto out;}
L46279e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4627a1:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4597665u);
{u32 x=LD(u32,4,(60u+r4),4597672u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4597676u);
ST(u32,4,(96u+r4),r3,4597680u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4597684u);
if(cf)goto L4627c7;
L4627ba:steps+=3;
r0=LD(u32,4,(40u+r4),4597690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597694u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597700u,4597695u);r4=p;pc=t;goto out;}
L4627c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4627c7:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4597703u);r4=p;}
{u32 x=8057612u,p=r4-4;ST(u32,4,p,x,4597705u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4597714u);
ST(u32,4,(64u+r4),r3,4597718u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4597722u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4597731u,4597726u);r4=p;pc=t;goto out;}
L4627e3:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597731u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4597733u);r4=p;}
r1=(44u+r4);
ST(u8,1,(8420u+r4),11u,4597738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597746u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4597751u);
ST(u32,4,(108u+r4),r3,4597755u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4597759u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4597768u,4597763u);r4=p;pc=t;goto out;}
L462808:steps+=7;
ST(u32,4,(104u+r4),350u,4597768u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4597776u);
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4597784u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),12u,4597792u);
{u32 t=4616768u,p=r4-4;ST(u32,4,p,4597805u,4597800u);r4=p;pc=t;goto out;}
L46282d:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4597805u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462840;
L462833:steps+=3;
r0=LD(u32,4,(80u+r4),4597811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597815u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597821u,4597816u);r4=p;pc=t;goto out;}
L46283d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462840:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4597824u);
{u32 x=LD(u32,4,(60u+r4),4597831u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4597835u);
ST(u32,4,(96u+r4),r3,4597839u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4597843u);
if(cf)goto L462866;
L462859:steps+=3;
r1=LD(u32,4,(40u+r4),4597849u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597853u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597859u,4597854u);r4=p;pc=t;goto out;}
L462863:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462866:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4597862u);r4=p;}
{u32 x=8057620u,p=r4-4;ST(u32,4,p,x,4597864u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4597873u);
ST(u32,4,(64u+r4),r3,4597877u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4597881u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4597890u,4597885u);r4=p;pc=t;goto out;}
L462882:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597890u);r4=p;}
ST(u8,1,(8416u+r4),13u,4597892u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4597900u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4597905u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4597910u);
ST(u32,4,(108u+r4),r3,4597914u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4597918u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4597927u,4597922u);r4=p;pc=t;goto out;}
L4628a7:steps+=7;
ST(u32,4,(104u+r4),300u,4597927u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4597935u);
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597943u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),14u,4597951u);
{u32 t=4616768u,p=r4-4;ST(u32,4,p,4597964u,4597959u);r4=p;pc=t;goto out;}
L4628cc:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4597964u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4628df;
L4628d2:steps+=3;
r1=LD(u32,4,(80u+r4),4597970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597974u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4597980u,4597975u);r4=p;pc=t;goto out;}
L4628dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4628df:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4597983u);
{u32 x=LD(u32,4,(60u+r4),4597990u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4597994u);
ST(u32,4,(96u+r4),r3,4597998u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4598002u);
if(cf)goto L462905;
L4628f8:steps+=3;
r2=LD(u32,4,(40u+r4),4598008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4598012u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4598018u,4598013u);r4=p;pc=t;goto out;}
L462902:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462905:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4598021u);r4=p;}
{u32 x=8057628u,p=r4-4;ST(u32,4,p,x,4598023u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4598032u);
ST(u32,4,(64u+r4),r3,4598036u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4598040u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4598049u,4598044u);r4=p;pc=t;goto out;}
L462921:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4598049u);r4=p;}
ST(u8,1,(8416u+r4),15u,4598051u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598059u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4598064u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4598069u);
ST(u32,4,(108u+r4),r3,4598073u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4598077u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4598086u,4598081u);r4=p;pc=t;goto out;}
L462946:steps+=7;
ST(u32,4,(104u+r4),200u,4598086u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4598094u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598102u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),16u,4598110u);
{u32 t=4616768u,p=r4-4;ST(u32,4,p,4598123u,4598118u);r4=p;pc=t;goto out;}
L46296b:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4598123u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46297e;
L462971:steps+=3;
r2=LD(u32,4,(80u+r4),4598129u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4598133u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4598139u,4598134u);r4=p;pc=t;goto out;}
L46297b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46297e:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4598142u);
{u32 x=LD(u32,4,(60u+r4),4598149u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4598153u);
ST(u32,4,(96u+r4),r3,4598157u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4598161u);
if(cf)goto L4629a4;
L462997:steps+=3;
r0=LD(u32,4,(40u+r4),4598167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4598171u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4598177u,4598172u);r4=p;pc=t;goto out;}
L4629a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4629a4:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4598180u);r4=p;}
{u32 x=8057636u,p=r4-4;ST(u32,4,p,x,4598182u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4598191u);
ST(u32,4,(64u+r4),r3,4598195u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4598199u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4598208u,4598203u);r4=p;pc=t;goto out;}
L4629c0:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4598208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598210u);r4=p;}
r1=(44u+r4);
ST(u8,1,(8420u+r4),17u,4598215u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598223u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4598228u);
ST(u32,4,(108u+r4),r3,4598232u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4598236u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4598245u,4598240u);r4=p;pc=t;goto out;}
L4629e5:steps+=7;
ST(u32,4,(104u+r4),100u,4598245u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4598253u);
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4598261u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),18u,4598269u);
{u32 t=4616768u,p=r4-4;ST(u32,4,p,4598282u,4598277u);r4=p;pc=t;goto out;}
L462a0a:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4598282u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462a1d;
L462a10:steps+=3;
r0=LD(u32,4,(80u+r4),4598288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4598292u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4598298u,4598293u);r4=p;pc=t;goto out;}
L462a1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462a1d:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4598301u);
{u32 x=LD(u32,4,(60u+r4),4598308u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4598312u);
ST(u32,4,(96u+r4),r3,4598316u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4598320u);
if(cf)goto L462a43;
L462a36:steps+=3;
r1=LD(u32,4,(40u+r4),4598326u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598330u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4598336u,4598331u);r4=p;pc=t;goto out;}
L462a40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462a43:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4598339u);r4=p;}
{u32 x=8057644u,p=r4-4;ST(u32,4,p,x,4598341u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4598350u);
ST(u32,4,(64u+r4),r3,4598354u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4598358u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4598367u,4598362u);r4=p;pc=t;goto out;}
L462a5f:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4598367u);r4=p;}
ST(u8,1,(8416u+r4),19u,4598369u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598377u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4598382u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4598387u);
ST(u32,4,(108u+r4),r3,4598391u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4598395u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4598404u,4598399u);r4=p;pc=t;goto out;}
L462a84:steps+=7;
ST(u32,4,(104u+r4),r3,4598404u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4598408u);
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4598416u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),20u,4598424u);
{u32 t=4616768u,p=r4-4;ST(u32,4,p,4598437u,4598432u);r4=p;pc=t;goto out;}
L462aa5:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4598437u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462ab8;
L462aab:steps+=3;
r1=LD(u32,4,(80u+r4),4598443u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598447u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4598453u,4598448u);r4=p;pc=t;goto out;}
L462ab5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462ab8:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4598456u);
{u32 x=LD(u32,4,(60u+r4),4598463u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4598467u);
ST(u32,4,(96u+r4),r3,4598471u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4598475u);
if(cf)goto L462ade;
L462ad1:steps+=3;
r2=LD(u32,4,(40u+r4),4598481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4598485u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4598491u,4598486u);r4=p;pc=t;goto out;}
L462adb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462ade:steps+=3;
r0=LD(u32,4,(176u+r4),4598494u);
ST(u32,4,(72u+r4),r3,4598501u);
{u32 t=4615232u,p=r4-4;ST(u32,4,p,4598510u,4598505u);r4=p;pc=t;goto out;}
L462aee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L462f7f;
L462af6:steps+=1;
goto L462b00;
L462b00:steps+=4;
r6=LD(u32,4,(176u+r4),4598528u);
r1=LD(u32,4,(4u+r6),4598535u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462b1c;
L462b0e:steps+=5;
r0=LD(u32,4,(8u+r6),4598542u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(72u+r4),4598550u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462b21;
L462b1c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4598561u,4598556u);r4=p;pc=t;goto out;}
L462b21:steps+=14;
r0=LD(u32,4,(4u+r6),4598561u);
r1=LD(u32,4,(72u+r4),4598564u);
r7=LD(u32,4,(0u+r0+(r1<<2)),4598568u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4598576u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4598580u);r4=p;}
r5=15u;
ST(u32,4,(24u+r1),r5,4598587u);
ST(u32,4,(20u+r1),r3,4598590u);
{u32 x=8057652u,p=r4-4;ST(u32,4,p,x,4598593u);r4=p;}
ST(u32,4,(216u+r4),r7,4598598u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4598605u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4598613u,4598608u);r4=p;pc=t;goto out;}
L462b55:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598613u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r6=(228u+r4);
{u32 t=4765312u,p=r4-4;ST(u32,4,p,4598628u,4598623u);r4=p;pc=t;goto out;}
L462b64:steps+=6;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,4598628u);r4=p;}
r2=(84u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598634u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4598635u);r4=p;}
ST(u32,4,(88u+r4),r3,4598636u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,4598645u,4598640u);r4=p;pc=t;goto out;}
L462b75:steps+=7;
r0=LD(u32,4,(212u+r4),4598645u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4598657u);
r1=r0;
ST(u32,4,(24u+r4),r0,4598663u);
if(zf)goto L462c35;
L462b91:steps+=2;
{u32 x=LD(u32,4,(1028u+r1),4598673u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L462c23;
L462b9e:steps+=3;
r0=LD(u32,4,(1032u+r1),4598686u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462c09;
L462ba8:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4598696u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462bef;
L462bac:steps+=7;
r2=(4u+r0);
r7=8057676u;
r6=r2;
r1=6u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4598717u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4598717u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L462bd0;
L462bc1:steps+=3;
r1=LD(u32,4,(1032u+r0),4598721u);
ST(u32,4,(168u+r4),r1,4598727u);
goto L462bef;
L462bd0:steps+=6;
r6=r2;
r7=8057684u;
r1=8u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4598750u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4598750u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L462bef;
L462be2:steps+=2;
r1=LD(u32,4,(1032u+r0),4598754u);
ST(u32,4,(192u+r4),r1,4598760u);
L462bef:steps+=3;
r0=LD(u32,4,(9224u+r0),4598767u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4598696u;goto out_flags;}goto L462ba8;}
L462bf9:steps+=3;
r1=LD(u32,4,(24u+r4),4598777u);
r7=LD(u32,4,(180u+r4),4598781u);
r5=15u;
L462c09:steps+=5;
r2=LD(u32,4,(192u+r4),4598793u);
r0=LD(u32,4,(168u+r4),4598800u);
{u32 x=LD(u32,4,(76u+r4+(r2<<2)),4598807u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4+(r2<<2)),z,4598807u);}
{u32 x=LD(u32,4,(28u+r4),4598811u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4598811u);}
r2=(76u+r4+(r2<<2));
L462c23:steps+=4;
r1=LD(u32,4,(9224u+r1),4598819u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4598827u);
if(!zf){if(steps>=X->end){pc=4598673u;goto out_flags;}goto L462b91;}
L462c35:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(0u+r4);
L462c40:steps+=6;
r2=LD(u32,4,(76u+r4+(r0<<2)),4598848u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4598848u;goto out_flags;}goto L462c40;}
L462c51:steps+=3;
{u32 x=LD(u32,4,(28u+r4),4598865u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4598869u);
if(!zf)goto L462c5f;
L462c5b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4598875u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4598875u;}LOAD_REGS;LOAD_FLAGS;
goto L462c67;
L462c5f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4598879u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4598879u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4598883u;if(X->exec(X->cpu,34,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4598883u;}LOAD_REGS;LOAD_FLAGS;
L462c67:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598887u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4598888u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4598888u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4598897u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4598901u);r4=p;}
ST(u32,4,(24u+r1),r5,4598903u);
ST(u32,4,(20u+r1),r3,4598906u);
{u32 x=8057692u,p=r4-4;ST(u32,4,p,x,4598909u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4598914u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4598922u,4598917u);r4=p;pc=t;goto out;}
L462c8a:steps+=2;
r1=r7;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4598929u,4598924u);r4=p;pc=t;goto out;}
L462c91:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462cc2;
L462c95:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598933u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598934u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4598940u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4598944u);r4=p;}
ST(u32,4,(24u+r1),r5,4598946u);
ST(u32,4,(20u+r1),r3,4598949u);
{u32 x=8057692u,p=r4-4;ST(u32,4,p,x,4598952u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4598957u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4598965u,4598960u);r4=p;pc=t;goto out;}
L462cb5:steps+=2;
r1=r7;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4598972u,4598967u);r4=p;pc=t;goto out;}
L462cbc:steps+=2;
ST(u32,4,(24u+r4),r0,4598972u);
goto L462cca;
L462cc2:steps+=1;
ST(u32,4,(24u+r4),1u,4598978u);
L462cca:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598986u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(216u+r4),r4,4598992u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4598999u);r4=p;}
ST(u32,4,(24u+r1),r5,4599001u);
ST(u32,4,(20u+r1),r3,4599004u);
{u32 x=8057700u,p=r4-4;ST(u32,4,p,x,4599007u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4599012u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4599020u,4599015u);r4=p;pc=t;goto out;}
L462cec:steps+=2;
r1=r7;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4599027u,4599022u);r4=p;pc=t;goto out;}
L462cf3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462d23;
L462cf7:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599031u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599032u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(220u+r4),r4,4599038u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4599045u);r4=p;}
ST(u32,4,(24u+r1),r5,4599047u);
ST(u32,4,(20u+r1),r3,4599050u);
{u32 x=8057700u,p=r4-4;ST(u32,4,p,x,4599053u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4599058u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4599066u,4599061u);r4=p;pc=t;goto out;}
L462d1a:steps+=2;
r1=r7;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4599073u,4599068u);r4=p;pc=t;goto out;}
L462d21:steps+=1;
goto L462d25;
L462d23:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L462d25:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4599077u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4599077u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+r0+(r0<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=4599084u;if(X->exec(X->cpu,27,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4599084u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4599092u;if(X->exec(X->cpu,45,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4599092u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,4599096u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4599100u;if(X->exec(X->cpu,46,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4599100u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4599109u,4599104u);r4=p;pc=t;goto out;}
L462d45:steps+=8;
r1=LD(u32,4,(172u+r4),4599109u);
r2=LD(u32,4,(144u+r1),4599116u);
r5=r0;
r0=LD(u32,4,(2384u+r2),4599124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599130u);r4=p;}
r6=(80u+r4);
ST(u8,1,(39u+r4),((r3>>0)&255u),4599135u);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4599144u,4599139u);r4=p;pc=t;goto out;}
L462d68:steps+=6;
r7=r0;
r1=LD(u32,4,(180u+r4),4599146u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599153u);r4=p;}
r6=(40u+r4);
ST(u8,1,(8416u+r4),21u,4599158u);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4599171u,4599166u);r4=p;pc=t;goto out;}
L462d83:steps+=4;
ST(u8,1,(8412u+r4),22u,4599171u);
{u32 x=LD(u32,4,(24u+r7),4599179u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4599183u);
if(cf)goto L462d99;
L462d94:steps+=2;
r7=LD(u32,4,(4u+r7),4599188u);
goto L462d9c;
L462d99:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L462d9c:steps+=7;
r2=LD(u32,4,(20u+r0),4599196u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599199u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599200u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4599201u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599202u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4599210u,4599205u);r4=p;pc=t;goto out;}
L462daa:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
ST(u8,1,(20u+r4),zf,4599217u);
{u32 x=LD(u32,4,(60u+r4),4599222u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462dc9;
L462dbc:steps+=3;
r0=LD(u32,4,(40u+r4),4599228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599232u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4599238u,4599233u);r4=p;pc=t;goto out;}
L462dc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462dc9:steps+=7;
r7=15u;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4599246u);
{u32 x=LD(u32,4,(100u+r4),4599253u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,4599257u);
ST(u32,4,(56u+r4),r3,4599261u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4599265u);
if(cf)goto L462df4;
L462de7:steps+=3;
r1=LD(u32,4,(80u+r4),4599271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599275u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4599281u,4599276u);r4=p;pc=t;goto out;}
L462df1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462df4:steps+=2;
{u32 x=LD(u8,1,(20u+r4),4599284u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462ec6;
L462dfe:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4599294u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(216u+r4),r4,4599301u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4599308u);r4=p;}
ST(u32,4,(24u+r1),r7,4599310u);
ST(u32,4,(20u+r1),r3,4599313u);
{u32 x=8057712u,p=r4-4;ST(u32,4,p,x,4599316u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4599321u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4599329u,4599324u);r4=p;pc=t;goto out;}
L462e21:steps+=4;
r6=LD(u32,4,(204u+r4),4599329u);
r2=LD(u32,4,(144u+r6),4599336u);
r1=LD(u32,4,(2384u+r2),4599342u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4599353u,4599348u);r4=p;pc=t;goto out;}
L462e39:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462e75;
L462e3d:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4599357u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4599359u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(220u+r4),r4,4599366u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4599373u);r4=p;}
ST(u32,4,(24u+r1),r7,4599375u);
ST(u32,4,(20u+r1),r3,4599378u);
{u32 x=8057712u,p=r4-4;ST(u32,4,p,x,4599381u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4599386u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4599394u,4599389u);r4=p;pc=t;goto out;}
L462e62:steps+=3;
r0=LD(u32,4,(144u+r6),4599394u);
r1=LD(u32,4,(2384u+r0),4599400u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4599411u,4599406u);r4=p;pc=t;goto out;}
L462e73:steps+=1;
goto L462e78;
L462e75:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L462e78:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462e81;
L462e7c:steps+=1;
ST(u8,1,(35u+r4),1u,4599420u);
L462e81:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4599425u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(216u+r4),r4,4599431u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4599438u);r4=p;}
ST(u32,4,(24u+r1),r7,4599440u);
ST(u32,4,(20u+r1),r3,4599443u);
{u32 x=8057712u,p=r4-4;ST(u32,4,p,x,4599446u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4599451u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4599459u,4599454u);r4=p;pc=t;goto out;}
L462ea3:steps+=3;
r1=LD(u32,4,(144u+r6),4599459u);
r7=LD(u32,4,(2384u+r1),4599465u);
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4599476u,4599471u);r4=p;pc=t;goto out;}
L462eb4:steps+=4;
r2=LD(u32,4,(144u+r6),4599476u);
r0=LD(u32,4,(2384u+r2),4599482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599488u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4599494u,4599489u);r4=p;pc=t;goto out;}
L462ec6:steps+=4;
r1=LD(u32,4,(180u+r4),4599494u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599501u);r4=p;}
r6=(80u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4599511u,4599506u);r4=p;pc=t;goto out;}
L462ed7:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4599511u);r4=p;}
ST(u8,1,(8416u+r4),23u,4599513u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599521u);r4=p;}
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599527u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r7,4599532u);
ST(u32,4,(68u+r4),r3,4599536u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4599540u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4599549u,4599544u);r4=p;pc=t;goto out;}
L462efd:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(35u+r4),4599549u)))<<0)&255u);
ST(u32,4,(64u+r4),r5,4599553u);
ST(u8,1,(68u+r4),((r2>>0)&255u),4599557u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599565u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),24u,4599573u);
{u32 t=4616768u,p=r4-4;ST(u32,4,p,4599586u,4599581u);r4=p;pc=t;goto out;}
L462f22:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),4599591u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462f3a;
L462f2d:steps+=3;
r1=LD(u32,4,(40u+r4),4599597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599601u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4599607u,4599602u);r4=p;pc=t;goto out;}
L462f37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462f3a:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4599610u);
{u32 x=LD(u32,4,(100u+r4),4599617u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,4599621u);
ST(u32,4,(56u+r4),r3,4599625u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4599629u);
if(cf)goto L462f60;
L462f53:steps+=3;
r2=LD(u32,4,(80u+r4),4599635u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4599639u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4599645u,4599640u);r4=p;pc=t;goto out;}
L462f5d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462f60:steps+=5;
r6=LD(u32,4,(72u+r4),4599648u);
r0=LD(u32,4,(176u+r4),4599652u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(72u+r4),r6,4599662u);
{u32 t=4615232u,p=r4-4;ST(u32,4,p,4599671u,4599666u);r4=p;pc=t;goto out;}
L462f77:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4598528u;goto out_flags;}goto L462b00;}
L462f7f:steps+=5;
r0=LD(u32,4,(160u+r4),4599679u);
r7=LD(u32,4,(156u+r4),4599686u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((cf|zf))goto L462fa6;
L462f93:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4599704u,4599699u);r4=p;pc=t;goto out;}
L462f98:steps+=2;
r0=LD(u32,4,(160u+r4),4599704u);
r7=LD(u32,4,(156u+r4),4599711u);
L462fa6:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(152u+r4);
if((cf|zf))goto L462fb6;
L462fb1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4599734u,4599729u);r4=p;pc=t;goto out;}
L462fb6:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4599734u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599735u);r4=p;}
r0=(160u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599744u);r4=p;}
{u32 t=4647760u,p=r4-4;ST(u32,4,p,4599750u,4599745u);r4=p;pc=t;goto out;}
L462fc6:steps+=7;
r7=LD(u32,4,(188u+r4),4599750u);
r6=LD(u32,4,(200u+r7),4599757u);
{u32 x=r7,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r7),4599772u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r7,4599775u);
if((cf|zf))goto L462fed;
L462fe8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4599789u,4599784u);r4=p;pc=t;goto out;}
L462fed:steps+=3;
r5=LD(u32,4,(4u+r7),4599789u);
{u32 x=r5,y=(LD(u32,4,(8u+r7),4599792u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L462ffa;
L462ff5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4599802u,4599797u);r4=p;pc=t;goto out;}
L462ffa:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599802u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599803u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4599804u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599805u);r4=p;}
r0=(200u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599814u);r4=p;}
{u32 t=4618864u,p=r4-4;ST(u32,4,p,4599820u,4599815u);r4=p;pc=t;goto out;}
L46300c:steps+=2;
ST(u32,4,(72u+r4),r3,4599820u);
ST(u32,4,(28u+r4),r3,4599824u);
L463014:steps+=3;
r6=LD(u32,4,(156u+r4),4599828u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463041;
L46301f:steps+=11;
r5=LD(u32,4,(160u+r4),4599839u);
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4599855u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4599855u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),4599867u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463054;
L463041:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4599878u,4599873u);r4=p;pc=t;goto out;}
L463046:steps+=2;
r5=LD(u32,4,(160u+r4),4599878u);
r6=LD(u32,4,(156u+r4),4599885u);
L463054:steps+=4;
r1=LD(u32,4,(28u+r4),4599892u);
r0=LD(u32,4,(28u+r6+(r1<<0)),4599896u);
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L463068;
L463061:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4630f5;
L463068:steps+=2;
{u32 x=r0,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L463076;
L46306f:steps+=2;
r7=1u;
goto L4630f5;
L463076:steps+=2;
{u32 x=r0,y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L463084;
L46307d:steps+=2;
r7=2u;
goto L4630f5;
L463084:steps+=2;
{u32 x=r0,y=(350u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L463092;
L46308b:steps+=2;
r7=3u;
goto L4630f5;
L463092:steps+=2;
{u32 x=r0,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4630a0;
L463099:steps+=2;
r7=4u;
goto L4630f5;
L4630a0:steps+=2;
{u32 x=r0,y=(450u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4630ae;
L4630a7:steps+=2;
r7=5u;
goto L4630f5;
L4630ae:steps+=2;
{u32 x=r0,y=(500u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4630bc;
L4630b5:steps+=2;
r7=6u;
goto L4630f5;
L4630bc:steps+=2;
{u32 x=r0,y=(550u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4630ca;
L4630c3:steps+=2;
r7=7u;
goto L4630f5;
L4630ca:steps+=2;
{u32 x=r0,y=(600u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4630d8;
L4630d1:steps+=2;
r7=8u;
goto L4630f5;
L4630d8:steps+=2;
{u32 x=r0,y=(650u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4630e6;
L4630df:steps+=2;
r7=9u;
goto L4630f5;
L4630e6:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(700u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=r2,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r2;
L4630f5:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463114;
L4630f9:steps+=10;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r5;
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4600066u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4600066u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),4600078u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463120;
L463114:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4600089u,4600084u);r4=p;pc=t;goto out;}
L463119:steps+=1;
r6=LD(u32,4,(156u+r4),4600089u);
L463120:steps+=6;
r0=LD(u32,4,(28u+r4),4600096u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=147u,p=r4-4;ST(u32,4,p,x,4600102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600107u);r4=p;}
r1=(84u+r4);
{u32 t=4579696u,p=r4-4;ST(u32,4,p,4600117u,4600112u);r4=p;pc=t;goto out;}
L463135:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(8412u+r4),25u,4600122u);
r1=LD(u32,4,(156u+r4),4600130u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46316d;
L46314d:steps+=10;
r2=LD(u32,4,(160u+r4),4600141u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4600155u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4600155u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),4600167u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463179;
L46316d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4600178u,4600173u);r4=p;pc=t;goto out;}
L463172:steps+=1;
r1=LD(u32,4,(156u+r4),4600178u);
L463179:steps+=12;
r2=LD(u32,4,(28u+r4),4600185u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(32u+r1+(r2<<0)),4600189u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600193u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4600195u);r4=p;}
r5=15u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600201u);r4=p;}
r1=(48u+r4);
ST(u8,1,(32u+r4),((r0>>0)&255u),4600206u);
ST(u32,4,(72u+r4),r5,4600210u);
ST(u32,4,(68u+r4),r3,4600214u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4600218u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4600227u,4600222u);r4=p;pc=t;goto out;}
L4631a3:steps+=8;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r4),4600227u)))<<0)&255u);
ST(u32,4,(64u+r4),r7,4600231u);
ST(u8,1,(68u+r4),((r1>>0)&255u),4600235u);
r6=LD(u32,4,(168u+r4),4600239u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4600250u);r4=p;}
ST(u8,1,(8416u+r4),26u,4600251u);
{u32 t=4613664u,p=r4-4;ST(u32,4,p,4600264u,4600259u);r4=p;pc=t;goto out;}
L4631c8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),4600269u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4631e0;
L4631d3:steps+=3;
r0=LD(u32,4,(40u+r4),4600275u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600279u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4600285u,4600280u);r4=p;pc=t;goto out;}
L4631dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4631e0:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4600288u);
{u32 x=LD(u32,4,(100u+r4),4600295u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,4600299u);
ST(u32,4,(56u+r4),r3,4600303u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4600307u);
if(cf)goto L463206;
L4631f9:steps+=3;
r1=LD(u32,4,(80u+r4),4600313u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4600317u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4600323u,4600318u);r4=p;pc=t;goto out;}
L463203:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463206:steps+=6;
r0=LD(u32,4,(28u+r4),4600326u);
{u32 x=LD(u32,4,(72u+r4),4600330u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,4600330u);}
{u32 x=r0,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(360u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4600343u);
if((sf^of)){if(steps>=X->end){pc=4599828u;goto out_flags;}goto L463014;}
L463221:steps+=3;
r0=LD(u32,4,(156u+r4),4600353u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463253;
L46322c:steps+=4;
r2=LD(u32,4,(184u+r4),4600364u);
r7=LD(u32,4,(160u+r4),4600371u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4600378u);r4=p;}
{u32 t=4658880u,p=r4-4;ST(u32,4,p,4600384u,4600379u);r4=p;pc=t;goto out;}
L463240:steps+=4;
r0=LD(u32,4,(160u+r4),4600384u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600394u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4600400u,4600395u);r4=p;pc=t;goto out;}
L463250:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463253:steps+=10;
r1=LD(u32,4,(8404u+r4),4600403u);
ST(u32,4,(0u+X->fs),r1,4600410u);
{u32 x=LD(u32,4,r4,4600417u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4600418u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4600419u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4600420u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4600421u);r4+=4;r3=x;}
r1=LD(u32,4,(8376u+r4),4600422u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4600436u,4600431u);r4=p;pc=t;goto out;}
L463274:steps+=2;
{u32 x=r4,y=(8396u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4600442u);r4+=8;goto out;}
L463280:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4600448u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463292;
L463286:steps+=3;
r0=LD(u32,4,(4u+r6),4600454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600457u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4600463u,4600458u);r4=p;pc=t;goto out;}
L46328f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463292:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4600468u);
ST(u32,4,(20u+r6),r0,4600475u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4600478u);
{pc=LD(u32,4,r4,4600481u);r4+=4;goto out;}
L4632b0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4600496u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4632c2;
L4632b6:steps+=3;
r0=LD(u32,4,(4u+r6),4600502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600505u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4600511u,4600506u);r4=p;pc=t;goto out;}
L4632bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4632c2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4600516u);
ST(u32,4,(20u+r6),r0,4600523u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4600526u);
{pc=LD(u32,4,r4,4600529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4632e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4600544u:goto L4632e0;
case 4600568u:goto L4632f8;
case 4600688u:goto L463370;
case 4600728u:goto L463398;
case 4600770u:goto L4633c2;
case 4600781u:goto L4633cd;
case 4600791u:goto L4633d7;
case 4600794u:goto L4633da;
case 4600822u:goto L4633f6;
case 4600835u:goto L463403;
case 4600838u:goto L463406;
case 4600878u:goto L46342e;
case 4600918u:goto L463456;
case 4600960u:goto L463480;
case 4600966u:goto L463486;
case 4600976u:goto L463490;
case 4600979u:goto L463493;
case 4601007u:goto L4634af;
case 4601020u:goto L4634bc;
case 4601023u:goto L4634bf;
case 4601063u:goto L4634e7;
case 4601103u:goto L46350f;
case 4601145u:goto L463539;
case 4601151u:goto L46353f;
case 4601161u:goto L463549;
case 4601164u:goto L46354c;
case 4601192u:goto L463568;
case 4601205u:goto L463575;
case 4601208u:goto L463578;
case 4601248u:goto L4635a0;
case 4601288u:goto L4635c8;
case 4601330u:goto L4635f2;
case 4601336u:goto L4635f8;
case 4601346u:goto L463602;
case 4601349u:goto L463605;
case 4601377u:goto L463621;
case 4601390u:goto L46362e;
case 4601393u:goto L463631;
case 4601433u:goto L463659;
case 4601473u:goto L463681;
case 4601515u:goto L4636ab;
case 4601521u:goto L4636b1;
case 4601531u:goto L4636bb;
case 4601534u:goto L4636be;
case 4601562u:goto L4636da;
case 4601575u:goto L4636e7;
case 4601578u:goto L4636ea;
case 4601618u:goto L463712;
case 4601658u:goto L46373a;
case 4601700u:goto L463764;
case 4601706u:goto L46376a;
case 4601716u:goto L463774;
case 4601719u:goto L463777;
case 4601747u:goto L463793;
case 4601760u:goto L4637a0;
case 4601763u:goto L4637a3;
case 4601803u:goto L4637cb;
case 4601843u:goto L4637f3;
case 4601885u:goto L46381d;
case 4601891u:goto L463823;
case 4601901u:goto L46382d;
case 4601904u:goto L463830;
case 4601932u:goto L46384c;
case 4601945u:goto L463859;
case 4601948u:goto L46385c;
case 4601988u:goto L463884;
case 4602028u:goto L4638ac;
case 4602070u:goto L4638d6;
case 4602076u:goto L4638dc;
case 4602086u:goto L4638e6;
case 4602089u:goto L4638e9;
case 4602117u:goto L463905;
case 4602130u:goto L463912;
case 4602133u:goto L463915;
case 4602173u:goto L46393d;
case 4602213u:goto L463965;
case 4602255u:goto L46398f;
case 4602261u:goto L463995;
case 4602271u:goto L46399f;
case 4602274u:goto L4639a2;
case 4602302u:goto L4639be;
case 4602315u:goto L4639cb;
case 4602318u:goto L4639ce;
case 4602358u:goto L4639f6;
case 4602398u:goto L463a1e;
case 4602440u:goto L463a48;
case 4602446u:goto L463a4e;
case 4602456u:goto L463a58;
case 4602459u:goto L463a5b;
case 4602487u:goto L463a77;
case 4602500u:goto L463a84;
case 4602503u:goto L463a87;
case 4602516u:goto L463a94;
case 4602524u:goto L463a9c;
case 4602528u:goto L463aa0;
case 4602539u:goto L463aab;
case 4602553u:goto L463ab9;
case 4602558u:goto L463abe;
case 4602609u:goto L463af1;
case 4602616u:goto L463af8;
case 4602624u:goto L463b00;
case 4602643u:goto L463b13;
case 4602660u:goto L463b24;
case 4602686u:goto L463b3e;
case 4602710u:goto L463b56;
case 4602727u:goto L463b67;
case 4602732u:goto L463b6c;
case 4602735u:goto L463b6f;
case 4602749u:goto L463b7d;
case 4602770u:goto L463b92;
case 4602780u:goto L463b9c;
case 4602783u:goto L463b9f;
case 4602814u:goto L463bbe;
case 4602824u:goto L463bc8;
case 4602827u:goto L463bcb;
case 4602848u:goto L463be0;
case 4602871u:goto L463bf7;
case 4602892u:goto L463c0c;
case 4602896u:goto L463c10;
case 4602920u:goto L463c28;
case 4602937u:goto L463c39;
case 4602943u:goto L463c3f;
case 4602947u:goto L463c43;
case 4602970u:goto L463c5a;
case 4602987u:goto L463c6b;
case 4603005u:goto L463c7d;
case 4603026u:goto L463c92;
case 4603039u:goto L463c9f;
case 4603063u:goto L463cb7;
case 4603067u:goto L463cbb;
case 4603088u:goto L463cd0;
case 4603103u:goto L463cdf;
case 4603121u:goto L463cf1;
case 4603134u:goto L463cfe;
case 4603139u:goto L463d03;
case 4603149u:goto L463d0d;
case 4603153u:goto L463d11;
case 4603163u:goto L463d1b;
case 4603173u:goto L463d25;
case 4603178u:goto L463d2a;
case 4603192u:goto L463d38;
case 4603237u:goto L463d65;
case 4603301u:goto L463da5;
case 4603315u:goto L463db3;
case 4603328u:goto L463dc0;
case 4603331u:goto L463dc3;
case 4603365u:goto L463de5;
case 4603375u:goto L463def;
case 4603378u:goto L463df2;
case 4603401u:goto L463e09;
case 4603421u:goto L463e1d;
case 4603429u:goto L463e25;
case 4603445u:goto L463e35;
case 4603450u:goto L463e3a;
case 4603458u:goto L463e42;
case 4603466u:goto L463e4a;
case 4603471u:goto L463e4f;
case 4603488u:goto L463e60;
case 4603512u:goto L463e78;
case 4603517u:goto L463e7d;
case 4603529u:goto L463e89;
case 4603534u:goto L463e8e;
case 4603538u:goto L463e92;
case 4603553u:goto L463ea1;
case 4603561u:goto L463ea9;
case 4603640u:goto L463ef8;
case 4603669u:goto L463f15;
case 4603674u:goto L463f1a;
case 4603678u:goto L463f1e;
case 4603711u:goto L463f3f;
case 4603751u:goto L463f67;
case 4603772u:goto L463f7c;
case 4603825u:goto L463fb1;
case 4603854u:goto L463fce;
case 4603883u:goto L463feb;
case 4603910u:goto L464006;
case 4603920u:goto L464010;
case 4603933u:goto L46401d;
case 4603936u:goto L464020;
case 4603971u:goto L464043;
case 4603984u:goto L464050;
case 4603987u:goto L464053;
case 4604017u:goto L464071;
case 4604030u:goto L46407e;
case 4604033u:goto L464081;
case 4604060u:goto L46409c;
case 4604070u:goto L4640a6;
case 4604073u:goto L4640a9;
case 4604102u:goto L4640c6;
case 4604112u:goto L4640d0;
case 4604115u:goto L4640d3;
case 4604155u:goto L4640fb;
case 4604210u:goto L464132;
case 4604225u:goto L464141;
case 4604235u:goto L46414b;
case 4604240u:goto L464150;
case 4604242u:goto L464152;
case 4604249u:goto L464159;
case 4604250u:goto L46415a;
case 4604254u:goto L46415e;
case 4604275u:goto L464173;
case 4604284u:goto L46417c;
case 4604300u:goto L46418c;
case 4604318u:goto L46419e;
case 4604331u:goto L4641ab;
case 4604334u:goto L4641ae;
case 4604389u:goto L4641e5;
case 4604396u:goto L4641ec;
case 4604412u:goto L4641fc;
case 4604452u:goto L464224;
case 4604507u:goto L46425b;
case 4604522u:goto L46426a;
case 4604532u:goto L464274;
case 4604537u:goto L464279;
case 4604539u:goto L46427b;
case 4604551u:goto L464287;
case 4604580u:goto L4642a4;
case 4604590u:goto L4642ae;
case 4604593u:goto L4642b1;
case 4604633u:goto L4642d9;
case 4604687u:goto L46430f;
case 4604702u:goto L46431e;
case 4604712u:goto L464328;
case 4604717u:goto L46432d;
case 4604719u:goto L46432f;
case 4604726u:goto L464336;
case 4604736u:goto L464340;
case 4604745u:goto L464349;
case 4604761u:goto L464359;
case 4604778u:goto L46436a;
case 4604788u:goto L464374;
case 4604791u:goto L464377;
case 4604814u:goto L46438e;
case 4604824u:goto L464398;
case 4604837u:goto L4643a5;
case 4604840u:goto L4643a8;
case 4604880u:goto L4643d0;
case 4604907u:goto L4643eb;
case 4604915u:goto L4643f3;
case 4604929u:goto L464401;
case 4604942u:goto L46440e;
case 4604945u:goto L464411;
case 4604978u:goto L464432;
case 4604992u:goto L464440;
case 4604998u:goto L464446;
case 4605007u:goto L46444f;
case 4605010u:goto L464452;
default:goto out_flags;}
L4632e0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600544u);r4=p;}
{u32 x=7902625u,p=r4-4;ST(u32,4,p,x,4600546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4600551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600557u);r4=p;}
r0=8704u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4600568u,4600563u);r4=p;pc=t;goto out;}
L4632f8:steps+=28;
r0=LD(u32,4,(8474856u),4600568u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8696u+r4),r0,4600575u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4600582u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4600583u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4600585u);r4=p;}
r0=LD(u32,4,(8474856u),4600586u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600593u);r4=p;}
r0=(8724u+r4);
ST(u32,4,(0u+X->fs),r0,4600601u);
r0=LD(u32,4,(8740u+r4),4600607u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(92u+r4),r0,4600616u);
ST(u32,4,(72u+r4),r1,4600620u);
ST(u32,4,(80u+r4),r3,4600624u);
ST(u32,4,(84u+r4),r3,4600628u);
ST(u32,4,(88u+r4),r3,4600632u);
ST(u32,4,(8732u+r4),r3,4600636u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4600643u);r4=p;}
r5=15u;
{u32 x=8057724u,p=r4-4;ST(u32,4,p,x,4600650u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4600662u);
ST(u32,4,(420u+r4),r3,4600669u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4600676u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4600688u,4600683u);r4=p;pc=t;goto out;}
L463370:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600688u);r4=p;}
ST(u8,1,(8736u+r4),1u,4600690u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4600698u);r4=p;}
r2=(400u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4600706u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4600711u);
ST(u32,4,(56u+r4),r3,4600715u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4600719u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4600728u,4600723u);r4=p;pc=t;goto out;}
L463398:steps+=8;
ST(u32,4,(52u+r4),120000u,4600728u);
ST(u32,4,(56u+r4),11u,4600736u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4600744u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600752u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),2u,4600757u);
{u32 t=4617120u,p=r4-4;ST(u32,4,p,4600770u,4600765u);r4=p;pc=t;goto out;}
L4633c2:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(48u+r4),4600775u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4633da;
L4633cd:steps+=3;
r1=LD(u32,4,(28u+r4),4600781u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4600785u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4600791u,4600786u);r4=p;pc=t;goto out;}
L4633d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4633da:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4600794u);
{u32 x=LD(u32,4,(416u+r4),4600801u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4600808u);
ST(u32,4,(44u+r4),r3,4600812u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4600816u);
if(cf)goto L463406;
L4633f6:steps+=3;
r2=LD(u32,4,(396u+r4),4600822u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4600829u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4600835u,4600830u);r4=p;pc=t;goto out;}
L463403:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463406:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4600838u);r4=p;}
{u32 x=8057636u,p=r4-4;ST(u32,4,p,x,4600840u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4600852u);
ST(u32,4,(420u+r4),r3,4600859u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4600866u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4600878u,4600873u);r4=p;pc=t;goto out;}
L46342e:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600878u);r4=p;}
ST(u8,1,(8736u+r4),3u,4600880u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4600888u);r4=p;}
r0=(400u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600896u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4600901u);
ST(u32,4,(56u+r4),r3,4600905u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4600909u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4600918u,4600913u);r4=p;pc=t;goto out;}
L463456:steps+=8;
ST(u32,4,(52u+r4),102000u,4600918u);
ST(u32,4,(56u+r4),10u,4600926u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4600934u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4600942u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),4u,4600947u);
{u32 t=4617120u,p=r4-4;ST(u32,4,p,4600960u,4600955u);r4=p;pc=t;goto out;}
L463480:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4600960u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463493;
L463486:steps+=3;
r2=LD(u32,4,(28u+r4),4600966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4600970u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4600976u,4600971u);r4=p;pc=t;goto out;}
L463490:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463493:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4600979u);
{u32 x=LD(u32,4,(416u+r4),4600986u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4600993u);
ST(u32,4,(44u+r4),r3,4600997u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4601001u);
if(cf)goto L4634bf;
L4634af:steps+=3;
r0=LD(u32,4,(396u+r4),4601007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601014u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4601020u,4601015u);r4=p;pc=t;goto out;}
L4634bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4634bf:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4601023u);r4=p;}
{u32 x=8057732u,p=r4-4;ST(u32,4,p,x,4601025u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4601037u);
ST(u32,4,(420u+r4),r3,4601044u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4601051u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4601063u,4601058u);r4=p;pc=t;goto out;}
L4634e7:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601063u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4601065u);r4=p;}
r1=(400u+r4);
ST(u8,1,(8740u+r4),5u,4601073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4601081u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4601086u);
ST(u32,4,(56u+r4),r3,4601090u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4601094u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4601103u,4601098u);r4=p;pc=t;goto out;}
L46350f:steps+=8;
ST(u32,4,(52u+r4),89000u,4601103u);
ST(u32,4,(56u+r4),9u,4601111u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4601119u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4601127u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),6u,4601132u);
{u32 t=4617120u,p=r4-4;ST(u32,4,p,4601145u,4601140u);r4=p;pc=t;goto out;}
L463539:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4601145u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46354c;
L46353f:steps+=3;
r0=LD(u32,4,(28u+r4),4601151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601155u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4601161u,4601156u);r4=p;pc=t;goto out;}
L463549:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46354c:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4601164u);
{u32 x=LD(u32,4,(416u+r4),4601171u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4601178u);
ST(u32,4,(44u+r4),r3,4601182u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4601186u);
if(cf)goto L463578;
L463568:steps+=3;
r1=LD(u32,4,(396u+r4),4601192u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4601199u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4601205u,4601200u);r4=p;pc=t;goto out;}
L463575:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463578:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4601208u);r4=p;}
{u32 x=8057740u,p=r4-4;ST(u32,4,p,x,4601210u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4601222u);
ST(u32,4,(420u+r4),r3,4601229u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4601236u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4601248u,4601243u);r4=p;pc=t;goto out;}
L4635a0:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601248u);r4=p;}
ST(u8,1,(8736u+r4),7u,4601250u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4601258u);r4=p;}
r2=(400u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4601266u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4601271u);
ST(u32,4,(56u+r4),r3,4601275u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4601279u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4601288u,4601283u);r4=p;pc=t;goto out;}
L4635c8:steps+=9;
r0=8u;
ST(u32,4,(52u+r4),72000u,4601293u);
ST(u32,4,(56u+r4),r0,4601301u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4601305u);
ST(u8,1,(8732u+r4),((r0>>0)&255u),4601309u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601320u);r4=p;}
r6=(80u+r4);
{u32 t=4617120u,p=r4-4;ST(u32,4,p,4601330u,4601325u);r4=p;pc=t;goto out;}
L4635f2:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4601330u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463605;
L4635f8:steps+=3;
r1=LD(u32,4,(28u+r4),4601336u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4601340u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4601346u,4601341u);r4=p;pc=t;goto out;}
L463602:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463605:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4601349u);
{u32 x=LD(u32,4,(416u+r4),4601356u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4601363u);
ST(u32,4,(44u+r4),r3,4601367u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4601371u);
if(cf)goto L463631;
L463621:steps+=3;
r2=LD(u32,4,(396u+r4),4601377u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4601384u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4601390u,4601385u);r4=p;pc=t;goto out;}
L46362e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463631:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4601393u);r4=p;}
{u32 x=8057748u,p=r4-4;ST(u32,4,p,x,4601395u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4601407u);
ST(u32,4,(420u+r4),r3,4601414u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4601421u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4601433u,4601428u);r4=p;pc=t;goto out;}
L463659:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601433u);r4=p;}
ST(u8,1,(8736u+r4),9u,4601435u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4601443u);r4=p;}
r0=(400u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601451u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4601456u);
ST(u32,4,(56u+r4),r3,4601460u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4601464u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4601473u,4601468u);r4=p;pc=t;goto out;}
L463681:steps+=8;
ST(u32,4,(52u+r4),60000u,4601473u);
ST(u32,4,(56u+r4),7u,4601481u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4601489u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4601497u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),10u,4601502u);
{u32 t=4617120u,p=r4-4;ST(u32,4,p,4601515u,4601510u);r4=p;pc=t;goto out;}
L4636ab:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4601515u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4636be;
L4636b1:steps+=3;
r2=LD(u32,4,(28u+r4),4601521u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4601525u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4601531u,4601526u);r4=p;pc=t;goto out;}
L4636bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4636be:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4601534u);
{u32 x=LD(u32,4,(416u+r4),4601541u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4601548u);
ST(u32,4,(44u+r4),r3,4601552u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4601556u);
if(cf)goto L4636ea;
L4636da:steps+=3;
r0=LD(u32,4,(396u+r4),4601562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601569u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4601575u,4601570u);r4=p;pc=t;goto out;}
L4636e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4636ea:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4601578u);r4=p;}
{u32 x=8057756u,p=r4-4;ST(u32,4,p,x,4601580u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4601592u);
ST(u32,4,(420u+r4),r3,4601599u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4601606u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4601618u,4601613u);r4=p;pc=t;goto out;}
L463712:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601618u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4601620u);r4=p;}
r1=(400u+r4);
ST(u8,1,(8740u+r4),11u,4601628u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4601636u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4601641u);
ST(u32,4,(56u+r4),r3,4601645u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4601649u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4601658u,4601653u);r4=p;pc=t;goto out;}
L46373a:steps+=8;
ST(u32,4,(52u+r4),39000u,4601658u);
ST(u32,4,(56u+r4),5u,4601666u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4601674u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4601682u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),12u,4601687u);
{u32 t=4617120u,p=r4-4;ST(u32,4,p,4601700u,4601695u);r4=p;pc=t;goto out;}
L463764:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4601700u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463777;
L46376a:steps+=3;
r0=LD(u32,4,(28u+r4),4601706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601710u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4601716u,4601711u);r4=p;pc=t;goto out;}
L463774:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463777:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4601719u);
{u32 x=LD(u32,4,(416u+r4),4601726u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4601733u);
ST(u32,4,(44u+r4),r3,4601737u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4601741u);
if(cf)goto L4637a3;
L463793:steps+=3;
r1=LD(u32,4,(396u+r4),4601747u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4601754u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4601760u,4601755u);r4=p;pc=t;goto out;}
L4637a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4637a3:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4601763u);r4=p;}
{u32 x=8057760u,p=r4-4;ST(u32,4,p,x,4601765u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4601777u);
ST(u32,4,(420u+r4),r3,4601784u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4601791u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4601803u,4601798u);r4=p;pc=t;goto out;}
L4637cb:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601803u);r4=p;}
ST(u8,1,(8736u+r4),13u,4601805u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4601813u);r4=p;}
r2=(400u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4601821u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4601826u);
ST(u32,4,(56u+r4),r3,4601830u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4601834u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4601843u,4601838u);r4=p;pc=t;goto out;}
L4637f3:steps+=8;
ST(u32,4,(52u+r4),30000u,4601843u);
ST(u32,4,(56u+r4),4u,4601851u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4601859u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601867u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),14u,4601872u);
{u32 t=4617120u,p=r4-4;ST(u32,4,p,4601885u,4601880u);r4=p;pc=t;goto out;}
L46381d:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4601885u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463830;
L463823:steps+=3;
r1=LD(u32,4,(28u+r4),4601891u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4601895u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4601901u,4601896u);r4=p;pc=t;goto out;}
L46382d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463830:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4601904u);
{u32 x=LD(u32,4,(416u+r4),4601911u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4601918u);
ST(u32,4,(44u+r4),r3,4601922u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4601926u);
if(cf)goto L46385c;
L46384c:steps+=3;
r2=LD(u32,4,(396u+r4),4601932u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4601939u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4601945u,4601940u);r4=p;pc=t;goto out;}
L463859:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46385c:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4601948u);r4=p;}
{u32 x=8057768u,p=r4-4;ST(u32,4,p,x,4601950u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4601962u);
ST(u32,4,(420u+r4),r3,4601969u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4601976u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4601988u,4601983u);r4=p;pc=t;goto out;}
L463884:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601988u);r4=p;}
ST(u8,1,(8736u+r4),15u,4601990u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4601998u);r4=p;}
r0=(400u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602006u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4602011u);
ST(u32,4,(56u+r4),r3,4602015u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4602019u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4602028u,4602023u);r4=p;pc=t;goto out;}
L4638ac:steps+=8;
ST(u32,4,(52u+r4),21000u,4602028u);
ST(u32,4,(56u+r4),3u,4602036u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4602044u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602052u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),16u,4602057u);
{u32 t=4617120u,p=r4-4;ST(u32,4,p,4602070u,4602065u);r4=p;pc=t;goto out;}
L4638d6:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4602070u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4638e9;
L4638dc:steps+=3;
r2=LD(u32,4,(28u+r4),4602076u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4602086u,4602081u);r4=p;pc=t;goto out;}
L4638e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4638e9:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4602089u);
{u32 x=LD(u32,4,(416u+r4),4602096u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4602103u);
ST(u32,4,(44u+r4),r3,4602107u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4602111u);
if(cf)goto L463915;
L463905:steps+=3;
r0=LD(u32,4,(396u+r4),4602117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602124u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4602130u,4602125u);r4=p;pc=t;goto out;}
L463912:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463915:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4602133u);r4=p;}
{u32 x=8057776u,p=r4-4;ST(u32,4,p,x,4602135u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4602147u);
ST(u32,4,(420u+r4),r3,4602154u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4602161u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4602173u,4602168u);r4=p;pc=t;goto out;}
L46393d:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602173u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4602175u);r4=p;}
r1=(400u+r4);
ST(u8,1,(8740u+r4),17u,4602183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602191u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4602196u);
ST(u32,4,(56u+r4),r3,4602200u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4602204u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4602213u,4602208u);r4=p;pc=t;goto out;}
L463965:steps+=8;
ST(u32,4,(52u+r4),12000u,4602213u);
ST(u32,4,(56u+r4),2u,4602221u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4602229u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602237u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),18u,4602242u);
{u32 t=4617120u,p=r4-4;ST(u32,4,p,4602255u,4602250u);r4=p;pc=t;goto out;}
L46398f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4602255u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4639a2;
L463995:steps+=3;
r0=LD(u32,4,(28u+r4),4602261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602265u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4602271u,4602266u);r4=p;pc=t;goto out;}
L46399f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4639a2:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4602274u);
{u32 x=LD(u32,4,(416u+r4),4602281u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4602288u);
ST(u32,4,(44u+r4),r3,4602292u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4602296u);
if(cf)goto L4639ce;
L4639be:steps+=3;
r1=LD(u32,4,(396u+r4),4602302u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602309u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4602315u,4602310u);r4=p;pc=t;goto out;}
L4639cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4639ce:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4602318u);r4=p;}
{u32 x=8057784u,p=r4-4;ST(u32,4,p,x,4602320u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),r5,4602332u);
ST(u32,4,(420u+r4),r3,4602339u);
ST(u8,1,(404u+r4),((r3>>0)&255u),4602346u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4602358u,4602353u);r4=p;pc=t;goto out;}
L4639f6:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602358u);r4=p;}
ST(u8,1,(8736u+r4),19u,4602360u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4602368u);r4=p;}
r2=(400u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602376u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4602381u);
ST(u32,4,(56u+r4),r3,4602385u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4602389u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4602398u,4602393u);r4=p;pc=t;goto out;}
L463a1e:steps+=8;
ST(u32,4,(52u+r4),6000u,4602398u);
ST(u32,4,(56u+r4),1u,4602406u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4602414u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602422u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),20u,4602427u);
{u32 t=4617120u,p=r4-4;ST(u32,4,p,4602440u,4602435u);r4=p;pc=t;goto out;}
L463a48:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4602440u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463a5b;
L463a4e:steps+=3;
r1=LD(u32,4,(28u+r4),4602446u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602450u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4602456u,4602451u);r4=p;pc=t;goto out;}
L463a58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463a5b:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4602459u);
{u32 x=LD(u32,4,(416u+r4),4602466u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4602473u);
ST(u32,4,(44u+r4),r3,4602477u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4602481u);
if(cf)goto L463a87;
L463a77:steps+=3;
r2=LD(u32,4,(396u+r4),4602487u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602494u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4602500u,4602495u);r4=p;pc=t;goto out;}
L463a84:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463a87:steps+=3;
r0=LD(u32,4,(72u+r4),4602503u);
ST(u32,4,(108u+r4),r3,4602507u);
{u32 t=4615232u,p=r4-4;ST(u32,4,p,4602516u,4602511u);r4=p;pc=t;goto out;}
L463a94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L463e25;
L463a9c:steps+=1;
r4=(0u+r4);
L463aa0:steps+=4;
r6=LD(u32,4,(72u+r4),4602528u);
r1=LD(u32,4,(4u+r6),4602532u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463ab9;
L463aab:steps+=5;
r0=LD(u32,4,(8u+r6),4602539u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(108u+r4),4602547u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463abe;
L463ab9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4602558u,4602553u);r4=p;pc=t;goto out;}
L463abe:steps+=14;
r0=LD(u32,4,(4u+r6),4602558u);
r1=LD(u32,4,(108u+r4),4602561u);
r6=LD(u32,4,(0u+r0+(r1<<2)),4602565u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4602568u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(128u+r4),r4,4602574u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4602581u);r4=p;}
ST(u32,4,(24u+r1),r5,4602583u);
ST(u32,4,(20u+r1),r3,4602586u);
{u32 x=8057792u,p=r4-4;ST(u32,4,p,x,4602589u);r4=p;}
ST(u32,4,(152u+r4),r6,4602594u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4602601u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4602609u,4602604u);r4=p;pc=t;goto out;}
L463af1:steps+=2;
r1=r6;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4602616u,4602611u);r4=p;pc=t;goto out;}
L463af8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463e09;
L463b00:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(124u+r4),r4,4602629u);
{u32 x=8057792u,p=r4-4;ST(u32,4,p,x,4602633u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4602643u,4602638u);r4=p;pc=t;goto out;}
L463b13:steps+=5;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602645u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r6=(548u+r4);
{u32 t=4765312u,p=r4-4;ST(u32,4,p,4602660u,4602655u);r4=p;pc=t;goto out;}
L463b24:steps+=6;
r0=LD(u32,4,(92u+r4),4602660u);
r1=LD(u32,4,(144u+r0),4602664u);
r2=LD(u32,4,(2384u+r1),4602670u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602676u);r4=p;}
r6=(28u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4602686u,4602681u);r4=p;pc=t;goto out;}
L463b3e:steps+=6;
r7=r0;
r0=LD(u32,4,(112u+r4),4602688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602692u);r4=p;}
r6=(124u+r4);
ST(u8,1,(8736u+r4),21u,4602697u);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4602710u,4602705u);r4=p;pc=t;goto out;}
L463b56:steps+=4;
ST(u8,1,(8732u+r4),22u,4602710u);
{u32 x=LD(u32,4,(24u+r7),4602718u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4602722u);
if(cf)goto L463b6c;
L463b67:steps+=2;
r7=LD(u32,4,(4u+r7),4602727u);
goto L463b6f;
L463b6c:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L463b6f:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602735u);r4=p;}
r1=LD(u32,4,(20u+r0),4602736u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4602739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602740u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4602741u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4602749u,4602744u);r4=p;pc=t;goto out;}
L463b7d:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
ST(u8,1,(67u+r4),zf,4602756u);
{u32 x=LD(u32,4,(144u+r4),4602761u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463b9f;
L463b92:steps+=3;
r2=LD(u32,4,(124u+r4),4602770u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602774u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4602780u,4602775u);r4=p;pc=t;goto out;}
L463b9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463b9f:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4602783u);
{u32 x=LD(u32,4,(48u+r4),4602790u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r5,4602794u);
ST(u32,4,(140u+r4),r3,4602801u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4602808u);
if(cf)goto L463bcb;
L463bbe:steps+=3;
r0=LD(u32,4,(28u+r4),4602814u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602818u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4602824u,4602819u);r4=p;pc=t;goto out;}
L463bc8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463bcb:steps+=5;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(67u+r4),4602830u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r3,4602834u);
ST(u32,4,(116u+r4),r7,4602838u);
if(zf)goto L463c7d;
L463be0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4602848u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(128u+r4),r4,4602854u);
{u32 x=8057808u,p=r4-4;ST(u32,4,p,x,4602861u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4602871u,4602866u);r4=p;pc=t;goto out;}
L463bf7:steps+=4;
r6=LD(u32,4,(124u+r4),4602871u);
r1=LD(u32,4,(144u+r6),4602875u);
r1=LD(u32,4,(2384u+r1),4602881u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4602892u,4602887u);r4=p;pc=t;goto out;}
L463c0c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463c3f;
L463c10:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4602896u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4602897u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(132u+r4),r4,4602903u);
{u32 x=8057808u,p=r4-4;ST(u32,4,p,x,4602910u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4602920u,4602915u);r4=p;pc=t;goto out;}
L463c28:steps+=3;
r2=LD(u32,4,(144u+r6),4602920u);
r1=LD(u32,4,(2384u+r2),4602926u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4602937u,4602932u);r4=p;pc=t;goto out;}
L463c39:steps+=2;
ST(u32,4,(116u+r4),r0,4602937u);
goto L463c43;
L463c3f:steps+=1;
ST(u32,4,(116u+r4),r7,4602943u);
L463c43:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4602947u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(128u+r4),r4,4602953u);
{u32 x=8057808u,p=r4-4;ST(u32,4,p,x,4602960u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4602970u,4602965u);r4=p;pc=t;goto out;}
L463c5a:steps+=3;
r0=LD(u32,4,(144u+r6),4602970u);
r7=LD(u32,4,(2384u+r0),4602976u);
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4602987u,4602982u);r4=p;pc=t;goto out;}
L463c6b:steps+=4;
r1=LD(u32,4,(144u+r6),4602987u);
r2=LD(u32,4,(2384u+r1),4602993u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602999u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4603005u,4603000u);r4=p;pc=t;goto out;}
L463c7d:steps+=5;
r0=LD(u32,4,(520u+r4),4603005u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(96u+r4),r0,4603016u);
if(zf)goto L463e09;
L463c92:steps+=2;
{u32 x=LD(u32,4,(1028u+r7),4603026u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L463df2;
L463c9f:steps+=5;
r0=LD(u32,4,(1032u+r7),4603039u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r3,4603047u);
ST(u32,4,(152u+r4),r3,4603054u);
if(zf)goto L463d11;
L463cb7:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4603063u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463d03;
L463cbb:steps+=7;
r2=(4u+r0);
r7=8057840u;
r6=r2;
r1=6u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4603084u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4603084u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L463cdf;
L463cd0:steps+=3;
r1=LD(u32,4,(1032u+r0),4603088u);
ST(u32,4,(148u+r4),r1,4603094u);
goto L463cfe;
L463cdf:steps+=6;
r6=r2;
r7=8057848u;
r1=7u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4603117u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4603117u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L463cfe;
L463cf1:steps+=2;
r1=LD(u32,4,(1032u+r0),4603121u);
ST(u32,4,(152u+r4),r1,4603127u);
L463cfe:steps+=1;
r5=15u;
L463d03:steps+=3;
r0=LD(u32,4,(9224u+r0),4603139u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4603063u;goto out_flags;}goto L463cb7;}
L463d0d:steps+=1;
r7=LD(u32,4,(96u+r4),4603149u);
L463d11:steps+=3;
{u32 x=LD(u8,1,(67u+r4),4603153u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(66u+r4),((r3>>0)&255u),4603157u);
if(zf)goto L463d2a;
L463d1b:steps+=3;
r2=LD(u32,4,(68u+r4),4603163u);
{u32 x=LD(u32,4,(116u+r4),4603167u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L463d2a;
L463d25:steps+=1;
ST(u8,1,(66u+r4),1u,4603173u);
L463d2a:steps+=4;
r0=LD(u32,4,(112u+r4),4603178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603182u);r4=p;}
r6=(28u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4603192u,4603187u);r4=p;pc=t;goto out;}
L463d38:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603192u);r4=p;}
ST(u8,1,(8736u+r4),23u,4603194u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4603202u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603203u);r4=p;}
r1=(196u+r4);
ST(u32,4,(220u+r4),r5,4603211u);
ST(u32,4,(216u+r4),r3,4603218u);
ST(u8,1,(200u+r4),((r3>>0)&255u),4603225u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4603237u,4603232u);r4=p;pc=t;goto out;}
L463d65:steps+=11;
r1=LD(u32,4,(148u+r4),4603237u);
r2=LD(u32,4,(152u+r4),4603244u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(66u+r4),4603251u)))<<0)&255u);
ST(u32,4,(212u+r4),r1,4603255u);
ST(u32,4,(216u+r4),r2,4603262u);
ST(u8,1,(220u+r4),((r0>>0)&255u),4603269u);
r1=(184u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4603283u);r4=p;}
r6=(80u+r4);
ST(u8,1,(8736u+r4),24u,4603288u);
{u32 t=4617120u,p=r4-4;ST(u32,4,p,4603301u,4603296u);r4=p;pc=t;goto out;}
L463da5:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(208u+r4),4603306u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463dc3;
L463db3:steps+=3;
r2=LD(u32,4,(188u+r4),4603315u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4603322u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4603328u,4603323u);r4=p;pc=t;goto out;}
L463dc0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463dc3:steps+=6;
ST(u8,1,(8732u+r4),((r3>>0)&255u),4603331u);
{u32 x=LD(u32,4,(48u+r4),4603338u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r4),r5,4603342u);
ST(u32,4,(204u+r4),r3,4603349u);
ST(u8,1,(188u+r4),((r3>>0)&255u),4603356u);
if(cf)goto L463df2;
L463de5:steps+=3;
r0=LD(u32,4,(28u+r4),4603365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603369u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4603375u,4603370u);r4=p;pc=t;goto out;}
L463def:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463df2:steps+=5;
r7=LD(u32,4,(9224u+r7),4603378u);
{u32 x=LD(u32,4,(68u+r4),4603384u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,4603384u);}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,4603391u);
if(!zf){if(steps>=X->end){pc=4603026u;goto out_flags;}goto L463c92;}
L463e09:steps+=5;
r6=LD(u32,4,(108u+r4),4603401u);
r0=LD(u32,4,(72u+r4),4603405u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(108u+r4),r6,4603412u);
{u32 t=4615232u,p=r4-4;ST(u32,4,p,4603421u,4603416u);r4=p;pc=t;goto out;}
L463e1d:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4602528u;goto out_flags;}goto L463aa0;}
L463e25:steps+=5;
r0=LD(u32,4,(84u+r4),4603429u);
r7=LD(u32,4,(80u+r4),4603433u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,4603439u);
if((cf|zf))goto L463e42;
L463e35:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4603450u,4603445u);r4=p;pc=t;goto out;}
L463e3a:steps+=2;
r0=LD(u32,4,(84u+r4),4603450u);
r7=LD(u32,4,(80u+r4),4603454u);
L463e42:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(76u+r4);
if((cf|zf))goto L463e4f;
L463e4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4603471u,4603466u);r4=p;pc=t;goto out;}
L463e4f:steps+=7;
r1=LD(u32,4,(96u+r4),4603471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4603475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603476u);r4=p;}
r0=(84u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4603481u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603482u);r4=p;}
{u32 t=4647840u,p=r4-4;ST(u32,4,p,4603488u,4603483u);r4=p;pc=t;goto out;}
L463e60:steps+=6;
r6=LD(u32,4,(108u+r4),4603488u);
r7=LD(u32,4,(216u+r6),4603492u);
{u32 x=r6,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r6),4603507u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L463e7d;
L463e78:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4603517u,4603512u);r4=p;pc=t;goto out;}
L463e7d:steps+=4;
r0=LD(u32,4,(4u+r6),4603517u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4603520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,4603523u);
if((cf|zf))goto L463e92;
L463e89:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4603534u,4603529u);r4=p;pc=t;goto out;}
L463e8e:steps+=1;
r0=LD(u32,4,(96u+r4),4603534u);
L463e92:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4603538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603540u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603541u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4603546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603547u);r4=p;}
{u32 t=4619456u,p=r4-4;ST(u32,4,p,4603553u,4603548u);r4=p;pc=t;goto out;}
L463ea1:steps+=2;
ST(u32,4,(72u+r4),r3,4603553u);
ST(u32,4,(68u+r4),r3,4603557u);
L463ea9:steps+=13;
ST(u32,4,(444u+r4),r5,4603561u);
ST(u32,4,(440u+r4),r3,4603568u);
ST(u8,1,(424u+r4),((r3>>0)&255u),4603575u);
ST(u32,4,(472u+r4),r5,4603582u);
ST(u32,4,(468u+r4),r3,4603589u);
ST(u8,1,(452u+r4),((r3>>0)&255u),4603596u);
ST(u32,4,(500u+r4),r5,4603603u);
ST(u32,4,(496u+r4),r3,4603610u);
ST(u8,1,(480u+r4),((r3>>0)&255u),4603617u);
ST(u8,1,(8732u+r4),25u,4603624u);
r1=LD(u32,4,(80u+r4),4603632u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463f15;
L463ef8:steps+=10;
r2=LD(u32,4,(84u+r4),4603640u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4603651u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4603651u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),4603663u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463f1e;
L463f15:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4603674u,4603669u);r4=p;pc=t;goto out;}
L463f1a:steps+=1;
r1=LD(u32,4,(80u+r4),4603674u);
L463f1e:steps+=9;
r0=LD(u32,4,(68u+r4),4603678u);
r7=(0u+r0+(r1<<0));
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4603685u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603688u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4603690u);r4=p;}
ST(u8,1,(520u+r4),((r1>>0)&255u),4603691u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4603698u);r4=p;}
r1=(432u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4603711u,4603706u);r4=p;pc=t;goto out;}
L463f3f:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4603711u);r4=p;}
{u32 x=8057856u,p=r4-4;ST(u32,4,p,x,4603713u);r4=p;}
r1=(128u+r4);
ST(u32,4,(152u+r4),r5,4603725u);
ST(u32,4,(148u+r4),r3,4603732u);
ST(u8,1,(132u+r4),((r3>>0)&255u),4603739u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4603751u,4603746u);r4=p;pc=t;goto out;}
L463f67:steps+=5;
r2=(24u+r4);
ST(u8,1,(8732u+r4),26u,4603755u);
r1=LD(u32,4,(28u+r7),4603763u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4603766u);r4=p;}
{u32 t=4580240u,p=r4-4;ST(u32,4,p,4603772u,4603767u);r4=p;pc=t;goto out;}
L463f7c:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(8732u+r4),27u,4603777u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4603785u);r4=p;}
{u32 x=8057860u,p=r4-4;ST(u32,4,p,x,4603787u);r4=p;}
r1=(164u+r4);
ST(u32,4,(188u+r4),r5,4603799u);
ST(u32,4,(184u+r4),r3,4603806u);
ST(u8,1,(168u+r4),((r3>>0)&255u),4603813u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4603825u,4603820u);r4=p;pc=t;goto out;}
L463fb1:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603825u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603833u);r4=p;}
r6=(192u+r4);
ST(u8,1,(8740u+r4),28u,4603841u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4603854u,4603849u);r4=p;pc=t;goto out;}
L463fce:steps+=6;
r1=(128u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4603861u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603862u);r4=p;}
r6=(240u+r4);
ST(u8,1,(8748u+r4),29u,4603870u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4603883u,4603878u);r4=p;pc=t;goto out;}
L463feb:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603886u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4603888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603889u);r4=p;}
r1=(488u+r4);
ST(u8,1,(8744u+r4),30u,4603897u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4603910u,4603905u);r4=p;pc=t;goto out;}
L464006:steps+=2;
{u32 x=LD(u32,4,(248u+r4),4603910u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464020;
L464010:steps+=3;
r2=LD(u32,4,(228u+r4),4603920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4603927u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4603933u,4603928u);r4=p;pc=t;goto out;}
L46401d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464020:steps+=6;
r6=16u;
{u32 x=LD(u32,4,(208u+r4),4603941u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r5,4603948u);
ST(u32,4,(244u+r4),r3,4603955u);
ST(u8,1,(228u+r4),((r3>>0)&255u),4603962u);
if(cf)goto L464053;
L464043:steps+=3;
r0=LD(u32,4,(188u+r4),4603971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603978u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4603984u,4603979u);r4=p;pc=t;goto out;}
L464050:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464053:steps+=5;
{u32 x=LD(u32,4,(180u+r4),4603987u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r4),r5,4603994u);
ST(u32,4,(204u+r4),r3,4604001u);
ST(u8,1,(188u+r4),((r3>>0)&255u),4604008u);
if(cf)goto L464081;
L464071:steps+=3;
r1=LD(u32,4,(160u+r4),4604017u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604024u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4604030u,4604025u);r4=p;pc=t;goto out;}
L46407e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464081:steps+=5;
{u32 x=LD(u32,4,(48u+r4),4604033u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r4),r5,4604037u);
ST(u32,4,(176u+r4),r3,4604044u);
ST(u8,1,(160u+r4),((r3>>0)&255u),4604051u);
if(cf)goto L4640a9;
L46409c:steps+=3;
r2=LD(u32,4,(28u+r4),4604060u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4604064u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4604070u,4604065u);r4=p;pc=t;goto out;}
L4640a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4640a9:steps+=6;
ST(u8,1,(8732u+r4),25u,4604073u);
{u32 x=LD(u32,4,(144u+r4),4604081u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4604088u);
ST(u32,4,(44u+r4),r3,4604092u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4604096u);
if(cf)goto L4640d3;
L4640c6:steps+=3;
r0=LD(u32,4,(124u+r4),4604102u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604106u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4604112u,4604107u);r4=p;pc=t;goto out;}
L4640d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4640d3:steps+=7;
{u32 x=33u,p=r4-4;ST(u32,4,p,x,4604115u);r4=p;}
{u32 x=8057864u,p=r4-4;ST(u32,4,p,x,4604117u);r4=p;}
r1=(164u+r4);
ST(u32,4,(188u+r4),r5,4604129u);
ST(u32,4,(184u+r4),r3,4604136u);
ST(u8,1,(168u+r4),((r3>>0)&255u),4604143u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4604155u,4604150u);r4=p;pc=t;goto out;}
L4640fb:steps+=15;
ST(u8,1,(8732u+r4),31u,4604155u);
r1=LD(u32,4,(8547524u),4604163u);
r0=LD(u32,4,(120u+r1),4604169u);
r2=LD(u32,4,(8u+r0),4604172u);
r6=LD(u32,4,(32u+r7),4604175u);
ST(u32,4,(0u+r2),4u,4604178u);
ST(u32,4,(8u+r2),r6,4604184u);
{u32 x=LD(u32,4,(8u+r0),4604187u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4604187u);}
r2=LD(u32,4,(0u+r1),4604191u);
r2=LD(u32,4,(32u+r2),4604193u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4604196u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4604198u);r4=p;}
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604207u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4604210u,4604208u);r4=p;pc=t;goto out;}
L464132:steps+=4;
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604217u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4604225u,4604220u);r4=p;pc=t;goto out;}
L464141:steps+=2;
{u32 x=LD(u32,4,(252u+r4),4604225u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464152;
L46414b:steps+=1;
{u32 t=7118528u,p=r4-4;ST(u32,4,p,4604240u,4604235u);r4=p;pc=t;goto out;}
L464150:steps+=1;
goto L464159;
L464152:steps+=1;
r0=LD(u32,4,(260u+r4),4604242u);
L464159:steps+=5;
r1=r0;
ST(u32,4,(416u+r4),r5,4604251u);
ST(u32,4,(412u+r4),r3,4604258u);
ST(u8,1,(396u+r4),((r3>>0)&255u),4604265u);
r6=(1u+r1);
goto L464173;
L46415a:steps+=1;
X->fpc=4604250u;X->fault=2;goto fault;
L46415e:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2298478593u),4604254u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4604259u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4604259u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(156u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(0u+r0),4604262u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4604262u);}
{u32 x=LD(u8,1,(25961628u+r0),4604264u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(25961628u+r0),z,4604264u);}
{u32 x=LD(u8,1,(0u+r0),4604270u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4604270u);}
r6=(1u+r1);
L464173:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4604275u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4604275u;goto out_flags;}goto L464173;}
L46417c:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604287u);r4=p;}
r1=(400u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4604300u,4604295u);r4=p;pc=t;goto out;}
L46418c:steps+=3;
ST(u8,1,(8732u+r4),33u,4604300u);
{u32 x=LD(u32,4,(180u+r4),4604308u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4641ae;
L46419e:steps+=3;
r2=LD(u32,4,(160u+r4),4604318u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4604325u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4604331u,4604326u);r4=p;pc=t;goto out;}
L4641ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4641ae:steps+=11;
r2=LD(u32,4,(92u+r4),4604334u);
r0=(392u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604345u);r4=p;}
r0=LD(u32,4,(144u+r2),4604346u);
r0=LD(u32,4,(1588u+r0),4604352u);
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604362u);r4=p;}
ST(u32,4,(188u+r4),r5,4604363u);
ST(u32,4,(184u+r4),r3,4604370u);
ST(u8,1,(168u+r4),((r3>>0)&255u),4604377u);
{u32 t=5740816u,p=r4-4;ST(u32,4,p,4604389u,4604384u);r4=p;pc=t;goto out;}
L4641e5:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4604396u,4604391u);r4=p;pc=t;goto out;}
L4641ec:steps+=3;
r6=(96u+r4);
ST(u32,4,(504u+r4),r0,4604400u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4604412u,4604407u);r4=p;pc=t;goto out;}
L4641fc:steps+=7;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4604412u);r4=p;}
{u32 x=8057900u,p=r4-4;ST(u32,4,p,x,4604414u);r4=p;}
r1=(128u+r4);
ST(u32,4,(152u+r4),r5,4604426u);
ST(u32,4,(148u+r4),r3,4604433u);
ST(u8,1,(132u+r4),((r3>>0)&255u),4604440u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4604452u,4604447u);r4=p;pc=t;goto out;}
L464224:steps+=15;
ST(u8,1,(8732u+r4),34u,4604452u);
r1=LD(u32,4,(8547524u),4604460u);
r0=LD(u32,4,(120u+r1),4604466u);
r2=LD(u32,4,(8u+r0),4604469u);
r6=LD(u32,4,(32u+r7),4604472u);
ST(u32,4,(0u+r2),4u,4604475u);
ST(u32,4,(8u+r2),r6,4604481u);
{u32 x=LD(u32,4,(8u+r0),4604484u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4604484u);}
r2=LD(u32,4,(0u+r1),4604488u);
r2=LD(u32,4,(32u+r2),4604490u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4604493u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4604495u);r4=p;}
r0=(128u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604504u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4604507u,4604505u);r4=p;pc=t;goto out;}
L46425b:steps+=4;
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604514u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4604522u,4604517u);r4=p;pc=t;goto out;}
L46426a:steps+=2;
{u32 x=LD(u32,4,(252u+r4),4604522u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46427b;
L464274:steps+=1;
{u32 t=7118304u,p=r4-4;ST(u32,4,p,4604537u,4604532u);r4=p;pc=t;goto out;}
L464279:steps+=1;
goto L464287;
L46427b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4604539u;if(X->exec(X->cpu,4,67216238182660ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4604539u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4604551u,4604546u);r4=p;pc=t;goto out;}
L464287:steps+=5;
r6=16u;
ST(u8,1,(8732u+r4),33u,4604556u);
{u32 x=LD(u32,4,(144u+r4),4604564u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(508u+r4),r0,4604571u);
if(cf)goto L4642b1;
L4642a4:steps+=3;
r2=LD(u32,4,(124u+r4),4604580u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4604584u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4604590u,4604585u);r4=p;pc=t;goto out;}
L4642ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4642b1:steps+=7;
{u32 x=33u,p=r4-4;ST(u32,4,p,x,4604593u);r4=p;}
{u32 x=8057932u,p=r4-4;ST(u32,4,p,x,4604595u);r4=p;}
r1=(128u+r4);
ST(u32,4,(152u+r4),r5,4604607u);
ST(u32,4,(148u+r4),r3,4604614u);
ST(u8,1,(132u+r4),((r3>>0)&255u),4604621u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4604633u,4604628u);r4=p;pc=t;goto out;}
L4642d9:steps+=15;
ST(u8,1,(8732u+r4),35u,4604633u);
r1=LD(u32,4,(8547524u),4604641u);
r0=LD(u32,4,(120u+r1),4604647u);
r2=LD(u32,4,(8u+r0),4604650u);
r7=LD(u32,4,(32u+r7),4604653u);
ST(u32,4,(0u+r2),4u,4604656u);
ST(u32,4,(8u+r2),r7,4604662u);
{u32 x=LD(u32,4,(8u+r0),4604665u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4604665u);}
r0=LD(u32,4,(0u+r1),4604668u);
r0=LD(u32,4,(32u+r0),4604670u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4604673u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4604675u);r4=p;}
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4604684u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4604687u,4604685u);r4=p;pc=t;goto out;}
L46430f:steps+=4;
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604694u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4604702u,4604697u);r4=p;pc=t;goto out;}
L46431e:steps+=2;
{u32 x=LD(u32,4,(252u+r4),4604702u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46432f;
L464328:steps+=1;
{u32 t=7118528u,p=r4-4;ST(u32,4,p,4604717u,4604712u);r4=p;pc=t;goto out;}
L46432d:steps+=1;
goto L464336;
L46432f:steps+=1;
r0=LD(u32,4,(260u+r4),4604719u);
L464336:steps+=3;
r1=r0;
r7=(1u+r1);
goto L464340;
L464340:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4604736u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4604736u;goto out_flags;}goto L464340;}
L464349:steps+=5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604748u);r4=p;}
r1=(456u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4604761u,4604756u);r4=p;pc=t;goto out;}
L464359:steps+=3;
ST(u8,1,(8732u+r4),33u,4604761u);
{u32 x=LD(u32,4,(144u+r4),4604769u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464377;
L46436a:steps+=3;
r2=LD(u32,4,(124u+r4),4604778u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4604782u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4604788u,4604783u);r4=p;pc=t;goto out;}
L464374:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464377:steps+=5;
r6=LD(u32,4,(92u+r4),4604791u);
r0=(420u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604802u);r4=p;}
{u32 x=r6,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4614000u,p=r4-4;ST(u32,4,p,4604814u,4604809u);r4=p;pc=t;goto out;}
L46438e:steps+=2;
{u32 x=LD(u32,4,(416u+r4),4604814u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4643a8;
L464398:steps+=3;
r1=LD(u32,4,(396u+r4),4604824u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604831u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4604837u,4604832u);r4=p;pc=t;goto out;}
L4643a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4643a8:steps+=6;
r6=(420u+r4);
ST(u32,4,(416u+r4),r5,4604847u);
ST(u32,4,(412u+r4),r3,4604854u);
ST(u8,1,(396u+r4),((r3>>0)&255u),4604861u);
ST(u8,1,(8732u+r4),((r3>>0)&255u),4604868u);
{u32 t=4605088u,p=r4-4;ST(u32,4,p,4604880u,4604875u);r4=p;pc=t;goto out;}
L4643d0:steps+=6;
r0=LD(u32,4,(68u+r4),4604880u);
{u32 x=LD(u32,4,(72u+r4),4604884u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,4604884u);}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r0,4604897u);
if((sf^of)){if(steps>=X->end){pc=4603561u;goto out_flags;}goto L463ea9;}
L4643eb:steps+=3;
r0=LD(u32,4,(80u+r4),4604907u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464411;
L4643f3:steps+=4;
r2=LD(u32,4,(96u+r4),4604915u);
r7=LD(u32,4,(84u+r4),4604919u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4604923u);r4=p;}
{u32 t=4659120u,p=r4-4;ST(u32,4,p,4604929u,4604924u);r4=p;pc=t;goto out;}
L464401:steps+=4;
r0=LD(u32,4,(84u+r4),4604929u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4604942u,4604937u);r4=p;pc=t;goto out;}
L46440e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464411:steps+=10;
r1=LD(u32,4,(8724u+r4),4604945u);
ST(u32,4,(0u+X->fs),r1,4604952u);
{u32 x=LD(u32,4,r4,4604959u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4604960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4604961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4604962u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4604963u);r4+=4;r3=x;}
r1=LD(u32,4,(8696u+r4),4604964u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4604978u,4604973u);r4=p;pc=t;goto out;}
L464432:steps+=2;
{u32 x=r4,y=(8716u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4604984u);r4+=8;goto out;}
L464440:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4604992u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464452;
L464446:steps+=3;
r0=LD(u32,4,(4u+r6),4604998u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605001u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4605007u,4605002u);r4=p;pc=t;goto out;}
L46444f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464452:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4605012u);
ST(u32,4,(20u+r6),r0,4605019u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4605022u);
{pc=LD(u32,4,r4,4605025u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f464470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4605040u:goto L464470;
default:goto out_flags;}
L464470:steps+=12;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r0),r1,4605042u);
r2=15u;
ST(u32,4,(24u+r0),r2,4605050u);
ST(u8,1,(4u+r0),((r1>>0)&255u),4605053u);
ST(u32,4,(52u+r0),r2,4605056u);
ST(u32,4,(48u+r0),r1,4605059u);
ST(u8,1,(32u+r0),((r1>>0)&255u),4605062u);
ST(u32,4,(80u+r0),r2,4605065u);
ST(u32,4,(76u+r0),r1,4605068u);
ST(u8,1,(60u+r0),((r1>>0)&255u),4605071u);
{pc=LD(u32,4,r4,4605074u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4644a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4605088u:goto L4644a0;
case 4605094u:goto L4644a6;
case 4605103u:goto L4644af;
case 4605106u:goto L4644b2;
case 4605128u:goto L4644c8;
case 4605137u:goto L4644d1;
case 4605140u:goto L4644d4;
case 4605159u:goto L4644e7;
case 4605168u:goto L4644f0;
case 4605171u:goto L4644f3;
default:goto out_flags;}
L4644a0:steps+=2;
{u32 x=LD(u32,4,(80u+r6),4605088u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4644b2;
L4644a6:steps+=3;
r0=LD(u32,4,(60u+r6),4605094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605097u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4605103u,4605098u);r4=p;pc=t;goto out;}
L4644af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4644b2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605106u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r6),15u,4605109u);
ST(u32,4,(76u+r6),r3,4605116u);
ST(u8,1,(60u+r6),((r3>>0)&255u),4605119u);
{u32 x=LD(u32,4,(52u+r6),4605122u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4644d4;
L4644c8:steps+=3;
r1=LD(u32,4,(32u+r6),4605128u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4605131u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4605137u,4605132u);r4=p;pc=t;goto out;}
L4644d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4644d4:steps+=5;
ST(u32,4,(52u+r6),15u,4605140u);
ST(u32,4,(48u+r6),r3,4605147u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4605150u);
{u32 x=LD(u32,4,(24u+r6),4605153u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4644f3;
L4644e7:steps+=3;
r2=LD(u32,4,(4u+r6),4605159u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4605162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4605168u,4605163u);r4=p;pc=t;goto out;}
L4644f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4644f3:steps+=5;
ST(u32,4,(20u+r6),r3,4605171u);
ST(u32,4,(24u+r6),15u,4605174u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4605181u);
{u32 x=LD(u32,4,r4,4605184u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4605185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f464510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4605200u:goto L464510;
case 4605224u:goto L464528;
case 4605335u:goto L464597;
case 4605372u:goto L4645bc;
case 4605414u:goto L4645e6;
case 4605425u:goto L4645f1;
case 4605435u:goto L4645fb;
case 4605438u:goto L4645fe;
case 4605463u:goto L464617;
case 4605473u:goto L464621;
case 4605476u:goto L464624;
case 4605504u:goto L464640;
case 4605519u:goto L46464f;
case 4605541u:goto L464665;
case 4605583u:goto L46468f;
case 4605589u:goto L464695;
case 4605599u:goto L46469f;
case 4605602u:goto L4646a2;
case 4605627u:goto L4646bb;
case 4605637u:goto L4646c5;
case 4605640u:goto L4646c8;
case 4605668u:goto L4646e4;
case 4605705u:goto L464709;
case 4605743u:goto L46472f;
case 4605749u:goto L464735;
case 4605759u:goto L46473f;
case 4605762u:goto L464742;
case 4605787u:goto L46475b;
case 4605797u:goto L464765;
case 4605800u:goto L464768;
case 4605828u:goto L464784;
case 4605865u:goto L4647a9;
case 4605907u:goto L4647d3;
case 4605913u:goto L4647d9;
case 4605923u:goto L4647e3;
case 4605926u:goto L4647e6;
case 4605951u:goto L4647ff;
case 4605961u:goto L464809;
case 4605964u:goto L46480c;
case 4605992u:goto L464828;
case 4606029u:goto L46484d;
case 4606071u:goto L464877;
case 4606077u:goto L46487d;
case 4606087u:goto L464887;
case 4606090u:goto L46488a;
case 4606115u:goto L4648a3;
case 4606125u:goto L4648ad;
case 4606128u:goto L4648b0;
case 4606156u:goto L4648cc;
case 4606193u:goto L4648f1;
case 4606235u:goto L46491b;
case 4606241u:goto L464921;
case 4606251u:goto L46492b;
case 4606254u:goto L46492e;
case 4606279u:goto L464947;
case 4606289u:goto L464951;
case 4606292u:goto L464954;
case 4606320u:goto L464970;
case 4606357u:goto L464995;
case 4606399u:goto L4649bf;
case 4606405u:goto L4649c5;
case 4606415u:goto L4649cf;
case 4606418u:goto L4649d2;
case 4606443u:goto L4649eb;
case 4606453u:goto L4649f5;
case 4606456u:goto L4649f8;
case 4606484u:goto L464a14;
case 4606521u:goto L464a39;
case 4606559u:goto L464a5f;
case 4606565u:goto L464a65;
case 4606575u:goto L464a6f;
case 4606578u:goto L464a72;
case 4606603u:goto L464a8b;
case 4606613u:goto L464a95;
case 4606616u:goto L464a98;
case 4606644u:goto L464ab4;
case 4606681u:goto L464ad9;
case 4606723u:goto L464b03;
case 4606729u:goto L464b09;
case 4606739u:goto L464b13;
case 4606742u:goto L464b16;
case 4606767u:goto L464b2f;
case 4606777u:goto L464b39;
case 4606780u:goto L464b3c;
case 4606808u:goto L464b58;
case 4606845u:goto L464b7d;
case 4606887u:goto L464ba7;
case 4606893u:goto L464bad;
case 4606903u:goto L464bb7;
case 4606906u:goto L464bba;
case 4606931u:goto L464bd3;
case 4606941u:goto L464bdd;
case 4606944u:goto L464be0;
case 4606959u:goto L464bef;
case 4606967u:goto L464bf7;
case 4606978u:goto L464c02;
case 4606990u:goto L464c0e;
case 4606995u:goto L464c13;
case 4607044u:goto L464c44;
case 4607045u:goto L464c45;
case 4607064u:goto L464c58;
case 4607085u:goto L464c6d;
case 4607090u:goto L464c72;
case 4607093u:goto L464c75;
case 4607107u:goto L464c83;
case 4607120u:goto L464c90;
case 4607130u:goto L464c9a;
case 4607133u:goto L464c9d;
case 4607166u:goto L464cbe;
case 4607179u:goto L464ccb;
case 4607182u:goto L464cce;
case 4607215u:goto L464cef;
case 4607222u:goto L464cf6;
case 4607230u:goto L464cfe;
case 4607249u:goto L464d11;
case 4607264u:goto L464d20;
case 4607288u:goto L464d38;
case 4607311u:goto L464d4f;
case 4607335u:goto L464d67;
case 4607339u:goto L464d6b;
case 4607363u:goto L464d83;
case 4607380u:goto L464d94;
case 4607389u:goto L464d9d;
case 4607396u:goto L464da4;
case 4607419u:goto L464dbb;
case 4607436u:goto L464dcc;
case 4607454u:goto L464dde;
case 4607475u:goto L464df3;
case 4607488u:goto L464e00;
case 4607512u:goto L464e18;
case 4607516u:goto L464e1c;
case 4607537u:goto L464e31;
case 4607552u:goto L464e40;
case 4607570u:goto L464e52;
case 4607583u:goto L464e5f;
case 4607593u:goto L464e69;
case 4607597u:goto L464e6d;
case 4607607u:goto L464e77;
case 4607620u:goto L464e84;
case 4607625u:goto L464e89;
case 4607645u:goto L464e9d;
case 4607683u:goto L464ec3;
case 4607714u:goto L464ee2;
case 4607735u:goto L464ef7;
case 4607746u:goto L464f02;
case 4607756u:goto L464f0c;
case 4607759u:goto L464f0f;
case 4607787u:goto L464f2b;
case 4607800u:goto L464f38;
case 4607803u:goto L464f3b;
case 4607826u:goto L464f52;
case 4607827u:goto L464f53;
case 4607829u:goto L464f55;
case 4607831u:goto L464f57;
case 4607846u:goto L464f66;
case 4607854u:goto L464f6e;
case 4607865u:goto L464f79;
case 4607868u:goto L464f7c;
case 4607870u:goto L464f7e;
case 4607873u:goto L464f81;
case 4607881u:goto L464f89;
case 4607889u:goto L464f91;
case 4607894u:goto L464f96;
case 4607907u:goto L464fa3;
case 4607938u:goto L464fc2;
case 4607943u:goto L464fc7;
case 4607951u:goto L464fcf;
case 4607956u:goto L464fd4;
case 4607974u:goto L464fe6;
case 4607984u:goto L464ff0;
case 4607988u:goto L464ff4;
case 4607996u:goto L464ffc;
case 4608023u:goto L465017;
case 4608028u:goto L46501c;
case 4608032u:goto L465020;
case 4608051u:goto L465033;
case 4608077u:goto L46504d;
case 4608104u:goto L465068;
case 4608109u:goto L46506d;
case 4608113u:goto L465071;
case 4608135u:goto L465087;
case 4608158u:goto L46509e;
case 4608185u:goto L4650b9;
case 4608190u:goto L4650be;
case 4608194u:goto L4650c2;
case 4608209u:goto L4650d1;
case 4608230u:goto L4650e6;
case 4608259u:goto L465103;
case 4608264u:goto L465108;
case 4608268u:goto L46510c;
case 4608301u:goto L46512d;
case 4608319u:goto L46513f;
case 4608331u:goto L46514b;
case 4608338u:goto L465152;
case 4608348u:goto L46515c;
case 4608351u:goto L46515f;
case 4608382u:goto L46517e;
case 4608395u:goto L46518b;
case 4608398u:goto L46518e;
case 4608432u:goto L4651b0;
case 4608442u:goto L4651ba;
case 4608445u:goto L4651bd;
case 4608465u:goto L4651d1;
case 4608473u:goto L4651d9;
case 4608490u:goto L4651ea;
case 4608503u:goto L4651f7;
case 4608506u:goto L4651fa;
case 4608539u:goto L46521b;
case 4608560u:goto L465230;
case 4608566u:goto L465236;
case 4608575u:goto L46523f;
case 4608578u:goto L465242;
default:goto out_flags;}
L464510:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605200u);r4=p;}
{u32 x=7902191u,p=r4-4;ST(u32,4,p,x,4605202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4605207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605213u);r4=p;}
r0=8456u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4605224u,4605219u);r4=p;pc=t;goto out;}
L464528:steps+=28;
r0=LD(u32,4,(8474856u),4605224u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8448u+r4),r0,4605231u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605238u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4605239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4605240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4605241u);r4=p;}
r0=LD(u32,4,(8474856u),4605242u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605249u);r4=p;}
r0=(8476u+r4);
ST(u32,4,(0u+X->fs),r0,4605257u);
r0=LD(u32,4,(8492u+r4),4605263u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(128u+r4),r0,4605272u);
ST(u32,4,(100u+r4),r1,4605279u);
ST(u32,4,(108u+r4),r3,4605283u);
ST(u32,4,(112u+r4),r3,4605287u);
ST(u32,4,(116u+r4),r3,4605291u);
ST(u32,4,(8484u+r4),r3,4605295u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4605302u);r4=p;}
r7=15u;
{u32 x=8057968u,p=r4-4;ST(u32,4,p,x,4605309u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4605318u);
ST(u32,4,(96u+r4),r3,4605322u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4605326u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4605335u,4605330u);r4=p;pc=t;goto out;}
L464597:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605335u);r4=p;}
ST(u8,1,(8488u+r4),1u,4605337u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605345u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4605350u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4605355u);
ST(u32,4,(56u+r4),r3,4605359u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4605363u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4605372u,4605367u);r4=p;pc=t;goto out;}
L4645bc:steps+=8;
ST(u32,4,(52u+r4),100u,4605372u);
ST(u32,4,(56u+r4),5u,4605380u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4605388u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605396u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),2u,4605401u);
{u32 t=4617472u,p=r4-4;ST(u32,4,p,4605414u,4605409u);r4=p;pc=t;goto out;}
L4645e6:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(48u+r4),4605419u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4645fe;
L4645f1:steps+=3;
r1=LD(u32,4,(28u+r4),4605425u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4605429u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4605435u,4605430u);r4=p;pc=t;goto out;}
L4645fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4645fe:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4605438u);
{u32 x=LD(u32,4,(92u+r4),4605445u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4605449u);
ST(u32,4,(44u+r4),r3,4605453u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4605457u);
if(cf)goto L464624;
L464617:steps+=3;
r2=LD(u32,4,(72u+r4),4605463u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4605467u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4605473u,4605468u);r4=p;pc=t;goto out;}
L464621:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464624:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4605476u);r4=p;}
{u32 x=8057980u,p=r4-4;ST(u32,4,p,x,4605478u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4605487u);
ST(u32,4,(96u+r4),r3,4605491u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4605495u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4605504u,4605499u);r4=p;pc=t;goto out;}
L464640:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605504u);r4=p;}
ST(u8,1,(8488u+r4),3u,4605506u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605514u);r4=p;}
r0=(76u+r4);
L46464f:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605519u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4605524u);
ST(u32,4,(56u+r4),r3,4605528u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4605532u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4605541u,4605536u);r4=p;pc=t;goto out;}
L464665:steps+=8;
ST(u32,4,(52u+r4),90u,4605541u);
ST(u32,4,(56u+r4),2u,4605549u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4605557u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4605565u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),4u,4605570u);
{u32 t=4617472u,p=r4-4;ST(u32,4,p,4605583u,4605578u);r4=p;pc=t;goto out;}
L46468f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4605583u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4646a2;
L464695:steps+=3;
r2=LD(u32,4,(28u+r4),4605589u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4605593u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4605599u,4605594u);r4=p;pc=t;goto out;}
L46469f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4646a2:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4605602u);
{u32 x=LD(u32,4,(92u+r4),4605609u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4605613u);
ST(u32,4,(44u+r4),r3,4605617u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4605621u);
if(cf)goto L4646c8;
L4646bb:steps+=3;
r0=LD(u32,4,(72u+r4),4605627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605631u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4605637u,4605632u);r4=p;pc=t;goto out;}
L4646c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4646c8:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4605640u);r4=p;}
{u32 x=8057992u,p=r4-4;ST(u32,4,p,x,4605642u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4605651u);
ST(u32,4,(96u+r4),r3,4605655u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4605659u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4605668u,4605663u);r4=p;pc=t;goto out;}
L4646e4:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605668u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605670u);r4=p;}
r1=(76u+r4);
ST(u8,1,(8492u+r4),5u,4605675u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4605683u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4605688u);
ST(u32,4,(56u+r4),r3,4605692u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4605696u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4605705u,4605700u);r4=p;pc=t;goto out;}
L464709:steps+=8;
ST(u32,4,(52u+r4),80u,4605705u);
ST(u32,4,(56u+r4),r3,4605713u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4605717u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4605725u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),6u,4605730u);
{u32 t=4617472u,p=r4-4;ST(u32,4,p,4605743u,4605738u);r4=p;pc=t;goto out;}
L46472f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4605743u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464742;
L464735:steps+=3;
r0=LD(u32,4,(28u+r4),4605749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605753u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4605759u,4605754u);r4=p;pc=t;goto out;}
L46473f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464742:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4605762u);
{u32 x=LD(u32,4,(92u+r4),4605769u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4605773u);
ST(u32,4,(44u+r4),r3,4605777u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4605781u);
if(cf)goto L464768;
L46475b:steps+=3;
r1=LD(u32,4,(72u+r4),4605787u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4605791u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4605797u,4605792u);r4=p;pc=t;goto out;}
L464765:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464768:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4605800u);r4=p;}
{u32 x=8058000u,p=r4-4;ST(u32,4,p,x,4605802u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4605811u);
ST(u32,4,(96u+r4),r3,4605815u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4605819u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4605828u,4605823u);r4=p;pc=t;goto out;}
L464784:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605828u);r4=p;}
ST(u8,1,(8488u+r4),7u,4605830u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605838u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4605843u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4605848u);
ST(u32,4,(56u+r4),r3,4605852u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4605856u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4605865u,4605860u);r4=p;pc=t;goto out;}
L4647a9:steps+=8;
ST(u32,4,(52u+r4),70u,4605865u);
ST(u32,4,(56u+r4),1u,4605873u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4605881u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605889u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),8u,4605894u);
{u32 t=4617472u,p=r4-4;ST(u32,4,p,4605907u,4605902u);r4=p;pc=t;goto out;}
L4647d3:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4605907u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4647e6;
L4647d9:steps+=3;
r1=LD(u32,4,(28u+r4),4605913u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4605917u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4605923u,4605918u);r4=p;pc=t;goto out;}
L4647e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4647e6:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4605926u);
{u32 x=LD(u32,4,(92u+r4),4605933u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4605937u);
ST(u32,4,(44u+r4),r3,4605941u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4605945u);
if(cf)goto L46480c;
L4647ff:steps+=3;
r2=LD(u32,4,(72u+r4),4605951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4605955u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4605961u,4605956u);r4=p;pc=t;goto out;}
L464809:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46480c:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4605964u);r4=p;}
{u32 x=8058008u,p=r4-4;ST(u32,4,p,x,4605966u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4605975u);
ST(u32,4,(96u+r4),r3,4605979u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4605983u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4605992u,4605987u);r4=p;pc=t;goto out;}
L464828:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605992u);r4=p;}
ST(u8,1,(8488u+r4),9u,4605994u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606002u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606007u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4606012u);
ST(u32,4,(56u+r4),r3,4606016u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4606020u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4606029u,4606024u);r4=p;pc=t;goto out;}
L46484d:steps+=8;
ST(u32,4,(52u+r4),60u,4606029u);
ST(u32,4,(56u+r4),6u,4606037u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4606045u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4606053u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),10u,4606058u);
{u32 t=4617472u,p=r4-4;ST(u32,4,p,4606071u,4606066u);r4=p;pc=t;goto out;}
L464877:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4606071u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46488a;
L46487d:steps+=3;
r2=LD(u32,4,(28u+r4),4606077u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4606081u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4606087u,4606082u);r4=p;pc=t;goto out;}
L464887:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46488a:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4606090u);
{u32 x=LD(u32,4,(92u+r4),4606097u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4606101u);
ST(u32,4,(44u+r4),r3,4606105u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4606109u);
if(cf)goto L4648b0;
L4648a3:steps+=3;
r0=LD(u32,4,(72u+r4),4606115u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606119u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4606125u,4606120u);r4=p;pc=t;goto out;}
L4648ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4648b0:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4606128u);r4=p;}
{u32 x=8058016u,p=r4-4;ST(u32,4,p,x,4606130u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4606139u);
ST(u32,4,(96u+r4),r3,4606143u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4606147u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4606156u,4606151u);r4=p;pc=t;goto out;}
L4648cc:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4606156u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606158u);r4=p;}
r1=(76u+r4);
ST(u8,1,(8492u+r4),11u,4606163u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4606171u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4606176u);
ST(u32,4,(56u+r4),r3,4606180u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4606184u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4606193u,4606188u);r4=p;pc=t;goto out;}
L4648f1:steps+=8;
ST(u32,4,(52u+r4),50u,4606193u);
ST(u32,4,(56u+r4),2u,4606201u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4606209u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4606217u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),12u,4606222u);
{u32 t=4617472u,p=r4-4;ST(u32,4,p,4606235u,4606230u);r4=p;pc=t;goto out;}
L46491b:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4606235u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46492e;
L464921:steps+=3;
r0=LD(u32,4,(28u+r4),4606241u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606245u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4606251u,4606246u);r4=p;pc=t;goto out;}
L46492b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46492e:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4606254u);
{u32 x=LD(u32,4,(92u+r4),4606261u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4606265u);
ST(u32,4,(44u+r4),r3,4606269u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4606273u);
if(cf)goto L464954;
L464947:steps+=3;
r1=LD(u32,4,(72u+r4),4606279u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4606283u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4606289u,4606284u);r4=p;pc=t;goto out;}
L464951:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464954:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4606292u);r4=p;}
{u32 x=8058024u,p=r4-4;ST(u32,4,p,x,4606294u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4606303u);
ST(u32,4,(96u+r4),r3,4606307u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4606311u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4606320u,4606315u);r4=p;pc=t;goto out;}
L464970:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4606320u);r4=p;}
ST(u8,1,(8488u+r4),13u,4606322u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606330u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4606335u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4606340u);
ST(u32,4,(56u+r4),r3,4606344u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4606348u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4606357u,4606352u);r4=p;pc=t;goto out;}
L464995:steps+=8;
ST(u32,4,(52u+r4),40u,4606357u);
ST(u32,4,(56u+r4),1u,4606365u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4606373u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606381u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),14u,4606386u);
{u32 t=4617472u,p=r4-4;ST(u32,4,p,4606399u,4606394u);r4=p;pc=t;goto out;}
L4649bf:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4606399u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4649d2;
L4649c5:steps+=3;
r1=LD(u32,4,(28u+r4),4606405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4606409u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4606415u,4606410u);r4=p;pc=t;goto out;}
L4649cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4649d2:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4606418u);
{u32 x=LD(u32,4,(92u+r4),4606425u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4606429u);
ST(u32,4,(44u+r4),r3,4606433u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4606437u);
if(cf)goto L4649f8;
L4649eb:steps+=3;
r2=LD(u32,4,(72u+r4),4606443u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4606447u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4606453u,4606448u);r4=p;pc=t;goto out;}
L4649f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4649f8:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4606456u);r4=p;}
{u32 x=8058032u,p=r4-4;ST(u32,4,p,x,4606458u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4606467u);
ST(u32,4,(96u+r4),r3,4606471u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4606475u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4606484u,4606479u);r4=p;pc=t;goto out;}
L464a14:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4606484u);r4=p;}
ST(u8,1,(8488u+r4),15u,4606486u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606494u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606499u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4606504u);
ST(u32,4,(56u+r4),r3,4606508u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4606512u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4606521u,4606516u);r4=p;pc=t;goto out;}
L464a39:steps+=8;
ST(u32,4,(52u+r4),30u,4606521u);
ST(u32,4,(56u+r4),r3,4606529u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4606533u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4606541u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),16u,4606546u);
{u32 t=4617472u,p=r4-4;ST(u32,4,p,4606559u,4606554u);r4=p;pc=t;goto out;}
L464a5f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4606559u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464a72;
L464a65:steps+=3;
r2=LD(u32,4,(28u+r4),4606565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4606569u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4606575u,4606570u);r4=p;pc=t;goto out;}
L464a6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464a72:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4606578u);
{u32 x=LD(u32,4,(92u+r4),4606585u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4606589u);
ST(u32,4,(44u+r4),r3,4606593u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4606597u);
if(cf)goto L464a98;
L464a8b:steps+=3;
r0=LD(u32,4,(72u+r4),4606603u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606607u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4606613u,4606608u);r4=p;pc=t;goto out;}
L464a95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464a98:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4606616u);r4=p;}
{u32 x=8058040u,p=r4-4;ST(u32,4,p,x,4606618u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4606627u);
ST(u32,4,(96u+r4),r3,4606631u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4606635u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4606644u,4606639u);r4=p;pc=t;goto out;}
L464ab4:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4606644u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606646u);r4=p;}
r1=(76u+r4);
ST(u8,1,(8492u+r4),17u,4606651u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4606659u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4606664u);
ST(u32,4,(56u+r4),r3,4606668u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4606672u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4606681u,4606676u);r4=p;pc=t;goto out;}
L464ad9:steps+=8;
ST(u32,4,(52u+r4),20u,4606681u);
ST(u32,4,(56u+r4),4u,4606689u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4606697u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4606705u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),18u,4606710u);
{u32 t=4617472u,p=r4-4;ST(u32,4,p,4606723u,4606718u);r4=p;pc=t;goto out;}
L464b03:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4606723u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464b16;
L464b09:steps+=3;
r0=LD(u32,4,(28u+r4),4606729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606733u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4606739u,4606734u);r4=p;pc=t;goto out;}
L464b13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464b16:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4606742u);
{u32 x=LD(u32,4,(92u+r4),4606749u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4606753u);
ST(u32,4,(44u+r4),r3,4606757u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4606761u);
if(cf)goto L464b3c;
L464b2f:steps+=3;
r1=LD(u32,4,(72u+r4),4606767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4606771u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4606777u,4606772u);r4=p;pc=t;goto out;}
L464b39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464b3c:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4606780u);r4=p;}
{u32 x=8058048u,p=r4-4;ST(u32,4,p,x,4606782u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4606791u);
ST(u32,4,(96u+r4),r3,4606795u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4606799u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4606808u,4606803u);r4=p;pc=t;goto out;}
L464b58:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4606808u);r4=p;}
ST(u8,1,(8488u+r4),19u,4606810u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606818u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4606823u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4606828u);
ST(u32,4,(56u+r4),r3,4606832u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4606836u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4606845u,4606840u);r4=p;pc=t;goto out;}
L464b7d:steps+=8;
ST(u32,4,(52u+r4),10u,4606845u);
ST(u32,4,(56u+r4),3u,4606853u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4606861u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606869u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),20u,4606874u);
{u32 t=4617472u,p=r4-4;ST(u32,4,p,4606887u,4606882u);r4=p;pc=t;goto out;}
L464ba7:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4606887u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464bba;
L464bad:steps+=3;
r1=LD(u32,4,(28u+r4),4606893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4606897u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4606903u,4606898u);r4=p;pc=t;goto out;}
L464bb7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464bba:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4606906u);
{u32 x=LD(u32,4,(92u+r4),4606913u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4606917u);
ST(u32,4,(44u+r4),r3,4606921u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4606925u);
if(cf)goto L464be0;
L464bd3:steps+=3;
r2=LD(u32,4,(72u+r4),4606931u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4606935u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4606941u,4606936u);r4=p;pc=t;goto out;}
L464bdd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464be0:steps+=4;
r0=LD(u32,4,(100u+r4),4606944u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(120u+r4),r6,4606950u);
{u32 t=4615232u,p=r4-4;ST(u32,4,p,4606959u,4606954u);r4=p;pc=t;goto out;}
L464bef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L464f6e;
L464bf7:steps+=4;
r0=LD(u32,4,(100u+r4),4606967u);
r1=LD(u32,4,(4u+r0),4606971u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464c0e;
L464c02:steps+=5;
r0=LD(u32,4,(8u+r0),4606978u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464c13;
L464c0e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4606995u,4606990u);r4=p;pc=t;goto out;}
L464c13:steps+=10;
r0=LD(u32,4,(100u+r4),4606995u);
r1=LD(u32,4,(4u+r0),4606999u);
r2=LD(u32,4,(128u+r4),4607002u);
r5=LD(u32,4,(0u+r1+(r6<<2)),4607009u);
r0=LD(u32,4,(144u+r2),4607012u);
r1=LD(u32,4,(2384u+r0),4607018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4607024u);r4=p;}
r6=(156u+r4);
ST(u32,4,(140u+r4),r5,4607032u);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4607044u,4607039u);r4=p;pc=t;goto out;}
L464c44:steps+=5;
r7=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4607046u);r4=p;}
r6=(72u+r4);
ST(u8,1,(8488u+r4),21u,4607051u);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4607064u,4607059u);r4=p;pc=t;goto out;}
L464c45:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4607045u;if(X->exec(X->cpu,9,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4607045u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4607046u);r4=p;}
r6=(72u+r4);
ST(u8,1,(8488u+r4),21u,4607051u);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4607064u,4607059u);r4=p;pc=t;goto out;}
L464c58:steps+=5;
ST(u8,1,(8484u+r4),22u,4607064u);
r1=LD(u32,4,(20u+r7),4607072u);
r6=16u;
{u32 x=LD(u32,4,(24u+r7),4607080u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464c72;
L464c6d:steps+=2;
r7=LD(u32,4,(4u+r7),4607085u);
goto L464c75;
L464c72:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L464c75:steps+=7;
r2=LD(u32,4,(20u+r0),4607093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4607096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4607097u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4607098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4607099u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4607107u,4607102u);r4=p;pc=t;goto out;}
L464c83:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(67u+r4),zf,4607109u);
{u32 x=LD(u32,4,(92u+r4),4607114u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464c9d;
L464c90:steps+=3;
r0=LD(u32,4,(72u+r4),4607120u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607124u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4607130u,4607125u);r4=p;pc=t;goto out;}
L464c9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464c9d:steps+=7;
r7=15u;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4607138u);
{u32 x=LD(u32,4,(176u+r4),4607145u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r7,4607152u);
ST(u32,4,(88u+r4),r3,4607156u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4607160u);
if(cf)goto L464cce;
L464cbe:steps+=3;
r1=LD(u32,4,(156u+r4),4607166u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4607173u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4607179u,4607174u);r4=p;pc=t;goto out;}
L464ccb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464cce:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4607182u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(128u+r4),r4,4607188u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4607195u);r4=p;}
ST(u32,4,(24u+r1),r7,4607196u);
ST(u32,4,(20u+r1),r3,4607199u);
{u32 x=8058056u,p=r4-4;ST(u32,4,p,x,4607202u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4607207u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4607215u,4607210u);r4=p;pc=t;goto out;}
L464cef:steps+=2;
r1=r5;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4607222u,4607217u);r4=p;pc=t;goto out;}
L464cf6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464f52;
L464cfe:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(124u+r4),r4,4607235u);
{u32 x=8058056u,p=r4-4;ST(u32,4,p,x,4607239u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4607249u,4607244u);r4=p;pc=t;goto out;}
L464d11:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4607249u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r6=(300u+r4);
{u32 t=4765312u,p=r4-4;ST(u32,4,p,4607264u,4607259u);r4=p;pc=t;goto out;}
L464d20:steps+=5;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(67u+r4),4607267u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r3,4607271u);
ST(u32,4,(132u+r4),r7,4607275u);
if(zf)goto L464dde;
L464d38:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4607288u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(128u+r4),r4,4607294u);
{u32 x=8058072u,p=r4-4;ST(u32,4,p,x,4607301u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4607311u,4607306u);r4=p;pc=t;goto out;}
L464d4f:steps+=4;
r6=LD(u32,4,(160u+r4),4607311u);
r2=LD(u32,4,(144u+r6),4607318u);
r1=LD(u32,4,(2384u+r2),4607324u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4607335u,4607330u);r4=p;pc=t;goto out;}
L464d67:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464d9d;
L464d6b:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4607339u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4607340u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(132u+r4),r4,4607346u);
{u32 x=8058072u,p=r4-4;ST(u32,4,p,x,4607353u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4607363u,4607358u);r4=p;pc=t;goto out;}
L464d83:steps+=3;
r0=LD(u32,4,(144u+r6),4607363u);
r1=LD(u32,4,(2384u+r0),4607369u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4607380u,4607375u);r4=p;pc=t;goto out;}
L464d94:steps+=2;
ST(u32,4,(132u+r4),r0,4607380u);
goto L464da4;
L464d9d:steps+=1;
ST(u32,4,(132u+r4),r7,4607389u);
L464da4:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4607396u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(128u+r4),r4,4607402u);
{u32 x=8058072u,p=r4-4;ST(u32,4,p,x,4607409u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4607419u,4607414u);r4=p;pc=t;goto out;}
L464dbb:steps+=3;
r1=LD(u32,4,(144u+r6),4607419u);
r7=LD(u32,4,(2384u+r1),4607425u);
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4607436u,4607431u);r4=p;pc=t;goto out;}
L464dcc:steps+=4;
r2=LD(u32,4,(144u+r6),4607436u);
r0=LD(u32,4,(2384u+r2),4607442u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607448u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4607454u,4607449u);r4=p;pc=t;goto out;}
L464dde:steps+=5;
r0=LD(u32,4,(272u+r4),4607454u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
ST(u32,4,(96u+r4),r0,4607465u);
if(zf)goto L464f52;
L464df3:steps+=2;
{u32 x=LD(u32,4,(1028u+r5),4607475u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L464f3b;
L464e00:steps+=5;
r0=LD(u32,4,(1032u+r5),4607488u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r3,4607496u);
ST(u32,4,(144u+r4),r3,4607503u);
if(zf)goto L464e6d;
L464e18:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4607512u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464e5f;
L464e1c:steps+=7;
r2=(4u+r0);
r7=8058104u;
r6=r2;
r1=4u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4607533u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4607533u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L464e40;
L464e31:steps+=3;
r1=LD(u32,4,(1032u+r0),4607537u);
ST(u32,4,(148u+r4),r1,4607543u);
goto L464e5f;
L464e40:steps+=6;
r6=r2;
r7=8058108u;
r1=12u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4607566u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4607566u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L464e5f;
L464e52:steps+=2;
r1=LD(u32,4,(1032u+r0),4607570u);
ST(u32,4,(144u+r4),r1,4607576u);
L464e5f:steps+=3;
r0=LD(u32,4,(9224u+r0),4607583u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4607512u;goto out_flags;}goto L464e18;}
L464e69:steps+=1;
r5=LD(u32,4,(96u+r4),4607593u);
L464e6d:steps+=3;
{u32 x=LD(u8,1,(67u+r4),4607597u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(66u+r4),((r3>>0)&255u),4607601u);
if(zf)goto L464e89;
L464e77:steps+=3;
r2=LD(u32,4,(124u+r4),4607607u);
{u32 x=LD(u32,4,(132u+r4),4607611u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L464e89;
L464e84:steps+=1;
ST(u8,1,(66u+r4),1u,4607620u);
L464e89:steps+=4;
r0=LD(u32,4,(136u+r4),4607625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607632u);r4=p;}
r6=(156u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4607645u,4607640u);r4=p;pc=t;goto out;}
L464e9d:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607645u);r4=p;}
ST(u8,1,(8488u+r4),23u,4607647u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4607655u);r4=p;}
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607661u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4607666u);
ST(u32,4,(56u+r4),r3,4607670u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4607674u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4607683u,4607678u);r4=p;pc=t;goto out;}
L464ec3:steps+=11;
r1=LD(u32,4,(148u+r4),4607683u);
r2=LD(u32,4,(144u+r4),4607690u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(66u+r4),4607697u)))<<0)&255u);
ST(u32,4,(52u+r4),r1,4607701u);
ST(u32,4,(56u+r4),r2,4607705u);
ST(u8,1,(60u+r4),((r0>>0)&255u),4607709u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4607717u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),24u,4607722u);
{u32 t=4617472u,p=r4-4;ST(u32,4,p,4607735u,4607730u);r4=p;pc=t;goto out;}
L464ee2:steps+=6;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(24u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4607717u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8488u+r4),24u,4607722u);
{u32 t=4617472u,p=r4-4;ST(u32,4,p,4607735u,4607730u);r4=p;pc=t;goto out;}
L464ef7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),4607740u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464f0f;
L464f02:steps+=3;
r2=LD(u32,4,(28u+r4),4607746u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4607750u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4607756u,4607751u);r4=p;pc=t;goto out;}
L464f0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464f0f:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4607759u);
{u32 x=LD(u32,4,(176u+r4),4607766u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4607773u);
ST(u32,4,(44u+r4),r3,4607777u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4607781u);
if(cf)goto L464f3b;
L464f2b:steps+=3;
r0=LD(u32,4,(156u+r4),4607787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607794u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4607800u,4607795u);r4=p;pc=t;goto out;}
L464f38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464f3b:steps+=5;
r5=LD(u32,4,(9224u+r5),4607803u);
{u32 x=LD(u32,4,(124u+r4),4607809u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,4607809u);}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r5,4607816u);
if(!zf){if(steps>=X->end){pc=4607475u;goto out_flags;}goto L464df3;}
L464f52:steps+=5;
r6=LD(u32,4,(120u+r4),4607826u);
r0=LD(u32,4,(100u+r4),4607830u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(120u+r4),r6,4607837u);
{u32 t=4615232u,p=r4-4;ST(u32,4,p,4607846u,4607841u);r4=p;pc=t;goto out;}
L464f53:steps+=1;
if(zf)goto L464f79;
L464f55:steps+=1;
if(sf){if(steps>=X->end){pc=4607714u;goto out_flags;}goto L464ee2;}
L464f57:steps+=5;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(100u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(120u+r4),r6,4607837u);
{u32 t=4615232u,p=r4-4;ST(u32,4,p,4607846u,4607841u);r4=p;pc=t;goto out;}
L464f66:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4606967u;goto out_flags;}goto L464bf7;}
L464f6e:steps+=5;
r0=LD(u32,4,(112u+r4),4607854u);
r7=LD(u32,4,(108u+r4),4607858u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((cf|zf))goto L464f89;
goto L464f7c;
L464f79:steps+=1;
{u32 t=3526253812u,p=r4-4;ST(u32,4,p,4607870u,4607865u);r4=p;pc=t;goto out;}
L464f7c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4607873u,4607868u);r4=p;pc=t;goto out;}
L464f7e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4607870u;if(X->exec(X->cpu,47,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4607870u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L464f81:steps+=2;
r0=LD(u32,4,(112u+r4),4607873u);
r7=LD(u32,4,(108u+r4),4607877u);
L464f89:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(104u+r4);
if((cf|zf))goto L464f96;
L464f91:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4607894u,4607889u);r4=p;pc=t;goto out;}
L464f96:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4607894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4607895u);r4=p;}
r0=(112u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4607900u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607901u);r4=p;}
{u32 t=4647984u,p=r4-4;ST(u32,4,p,4607907u,4607902u);r4=p;pc=t;goto out;}
L464fa3:steps+=7;
r6=LD(u32,4,(144u+r4),4607907u);
r7=LD(u32,4,(232u+r6),4607914u);
{u32 x=r6,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r6),4607929u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r6,4607932u);
if((cf|zf))goto L464fc7;
L464fc2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4607943u,4607938u);r4=p;pc=t;goto out;}
L464fc7:steps+=3;
r5=LD(u32,4,(4u+r6),4607943u);
{u32 x=r5,y=(LD(u32,4,(8u+r6),4607946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L464fd4;
L464fcf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4607956u,4607951u);r4=p;pc=t;goto out;}
L464fd4:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4607956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4607957u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4607958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4607959u);r4=p;}
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4607967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4607968u);r4=p;}
{u32 t=4620064u,p=r4-4;ST(u32,4,p,4607974u,4607969u);r4=p;pc=t;goto out;}
L464fe6:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(100u+r4),r5,4607976u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L464ff4;
L464ff0:steps+=1;
r5=LD(u32,4,(100u+r4),4607984u);
L464ff4:steps+=3;
r6=LD(u32,4,(108u+r4),4607988u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465017;
L464ffc:steps+=10;
r1=LD(u32,4,(112u+r4),4607996u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4608007u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4608007u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465020;
L465017:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4608028u,4608023u);r4=p;pc=t;goto out;}
L46501c:steps+=1;
r6=LD(u32,4,(108u+r4),4608028u);
L465020:steps+=5;
r2=LD(u32,4,(32u+r7+(r6<<0)),4608032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4608036u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,4608037u);r4=p;}
r6=(32u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4608051u,4608046u);r4=p;pc=t;goto out;}
L465033:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(136u+r4),r0,4608054u);
ST(u8,1,(8484u+r4),25u,4608061u);
r6=LD(u32,4,(108u+r4),4608069u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465068;
L46504d:steps+=10;
r1=LD(u32,4,(112u+r4),4608077u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4608088u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4608088u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465071;
L465068:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4608109u,4608104u);r4=p;pc=t;goto out;}
L46506d:steps+=1;
r6=LD(u32,4,(108u+r4),4608109u);
L465071:steps+=5;
r0=LD(u32,4,(28u+r7+(r6<<0)),4608113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608117u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,4608118u);r4=p;}
r6=(160u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4608135u,4608130u);r4=p;pc=t;goto out;}
L465087:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(120u+r4),r0,4608138u);
ST(u8,1,(8484u+r4),26u,4608142u);
r6=LD(u32,4,(108u+r4),4608150u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4650b9;
L46509e:steps+=10;
r1=LD(u32,4,(112u+r4),4608158u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4608169u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4608169u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4650c2;
L4650b9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4608190u,4608185u);r4=p;pc=t;goto out;}
L4650be:steps+=1;
r6=LD(u32,4,(108u+r4),4608190u);
L4650c2:steps+=5;
r0=(0u+r7+(r6<<0));
{u32 x=105u,p=r4-4;ST(u32,4,p,x,4608197u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608199u);r4=p;}
r1=(76u+r4);
{u32 t=4579696u,p=r4-4;ST(u32,4,p,4608209u,4608204u);r4=p;pc=t;goto out;}
L4650d1:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r0;
ST(u8,1,(8484u+r4),27u,4608214u);
r6=LD(u32,4,(108u+r4),4608222u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465103;
L4650e6:steps+=10;
r1=LD(u32,4,(112u+r4),4608230u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4608241u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4608241u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),4608253u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46510c;
L465103:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4608264u,4608259u);r4=p;pc=t;goto out;}
L465108:steps+=1;
r6=LD(u32,4,(108u+r4),4608264u);
L46510c:steps+=10;
r1=LD(u8,1,(36u+r7+(r6<<0)),4608268u);
r2=LD(u32,4,(136u+r4),4608273u);
r0=LD(u32,4,(120u+r4),4608280u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4608284u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4608285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608286u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4608287u);r4=p;}
r1=(196u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4608295u);r4=p;}
{u32 t=4579264u,p=r4-4;ST(u32,4,p,4608301u,4608296u);r4=p;pc=t;goto out;}
L46512d:steps+=4;
r6=LD(u32,4,(96u+r4),4608301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608305u);r4=p;}
ST(u8,1,(8488u+r4),28u,4608306u);
{u32 t=4614336u,p=r4-4;ST(u32,4,p,4608319u,4608314u);r4=p;pc=t;goto out;}
L46513f:steps+=2;
r6=(180u+r4);
{u32 t=4608608u,p=r4-4;ST(u32,4,p,4608331u,4608326u);r4=p;pc=t;goto out;}
L46514b:steps+=2;
{u32 x=LD(u32,4,(92u+r4),4608331u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46515f;
L465152:steps+=3;
r2=LD(u32,4,(72u+r4),4608338u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4608342u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4608348u,4608343u);r4=p;pc=t;goto out;}
L46515c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46515f:steps+=7;
r5=16u;
{u32 x=LD(u32,4,(176u+r4),4608356u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(92u+r4),r6,4608368u);
ST(u32,4,(88u+r4),r3,4608372u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4608376u);
if(cf)goto L46518e;
L46517e:steps+=3;
r0=LD(u32,4,(156u+r4),4608382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608389u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4608395u,4608390u);r4=p;pc=t;goto out;}
L46518b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46518e:steps+=6;
ST(u8,1,(8484u+r4),((r3>>0)&255u),4608398u);
{u32 x=LD(u32,4,(48u+r4),4608405u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r6,4608409u);
ST(u32,4,(172u+r4),r3,4608416u);
ST(u8,1,(156u+r4),((r3>>0)&255u),4608423u);
if(cf)goto L4651bd;
L4651b0:steps+=3;
r1=LD(u32,4,(28u+r4),4608432u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4608436u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4608442u,4608437u);r4=p;pc=t;goto out;}
L4651ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4651bd:steps+=4;
{u32 x=LD(u32,4,(100u+r4),4608445u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,4608445u);}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4607984u;goto out_flags;}goto L464ff0;}
L4651d1:steps+=3;
r0=LD(u32,4,(108u+r4),4608465u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4651fa;
L4651d9:steps+=4;
r2=LD(u32,4,(136u+r4),4608473u);
r7=LD(u32,4,(112u+r4),4608480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4608484u);r4=p;}
{u32 t=4659360u,p=r4-4;ST(u32,4,p,4608490u,4608485u);r4=p;pc=t;goto out;}
L4651ea:steps+=4;
r0=LD(u32,4,(112u+r4),4608490u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608497u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4608503u,4608498u);r4=p;pc=t;goto out;}
L4651f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4651fa:steps+=10;
r1=LD(u32,4,(8476u+r4),4608506u);
ST(u32,4,(0u+X->fs),r1,4608513u);
{u32 x=LD(u32,4,r4,4608520u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4608521u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4608522u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4608523u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4608524u);r4+=4;r3=x;}
r1=LD(u32,4,(8448u+r4),4608525u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4608539u,4608534u);r4=p;pc=t;goto out;}
L46521b:steps+=2;
{u32 x=r4,y=(8468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4608545u);r4+=8;goto out;}
L465230:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4608560u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465242;
L465236:steps+=3;
r0=LD(u32,4,(4u+r6),4608566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608569u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4608575u,4608570u);r4=p;pc=t;goto out;}
L46523f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465242:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4608580u);
ST(u32,4,(20u+r6),r0,4608587u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4608590u);
{pc=LD(u32,4,r4,4608593u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f465260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4608608u:goto L465260;
case 4608614u:goto L465266;
case 4608623u:goto L46526f;
case 4608626u:goto L465272;
case 4608648u:goto L465288;
case 4608657u:goto L465291;
case 4608660u:goto L465294;
case 4608679u:goto L4652a7;
case 4608688u:goto L4652b0;
case 4608691u:goto L4652b3;
default:goto out_flags;}
L465260:steps+=2;
{u32 x=LD(u32,4,(80u+r6),4608608u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465272;
L465266:steps+=3;
r0=LD(u32,4,(60u+r6),4608614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608617u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4608623u,4608618u);r4=p;pc=t;goto out;}
L46526f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465272:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4608626u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r6),15u,4608629u);
ST(u32,4,(76u+r6),r3,4608636u);
ST(u8,1,(60u+r6),((r3>>0)&255u),4608639u);
{u32 x=LD(u32,4,(52u+r6),4608642u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465294;
L465288:steps+=3;
r1=LD(u32,4,(32u+r6),4608648u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4608651u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4608657u,4608652u);r4=p;pc=t;goto out;}
L465291:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465294:steps+=5;
ST(u32,4,(52u+r6),15u,4608660u);
ST(u32,4,(48u+r6),r3,4608667u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4608670u);
{u32 x=LD(u32,4,(24u+r6),4608673u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4652b3;
L4652a7:steps+=3;
r2=LD(u32,4,(4u+r6),4608679u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4608682u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4608688u,4608683u);r4=p;pc=t;goto out;}
L4652b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4652b3:steps+=5;
ST(u32,4,(20u+r6),r3,4608691u);
ST(u32,4,(24u+r6),15u,4608694u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4608701u);
{u32 x=LD(u32,4,r4,4608704u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4608705u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4652d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4608720u:goto L4652d0;
case 4608744u:goto L4652e8;
case 4608828u:goto L46533c;
case 4608833u:goto L465341;
case 4608837u:goto L465345;
case 4608845u:goto L46534d;
case 4608850u:goto L465352;
case 4608854u:goto L465356;
case 4608868u:goto L465364;
case 4608884u:goto L465374;
case 4608886u:goto L465376;
case 4608888u:goto L465378;
case 4608921u:goto L465399;
case 4608977u:goto L4653d1;
case 4608992u:goto L4653e0;
case 4609009u:goto L4653f1;
case 4609019u:goto L4653fb;
case 4609022u:goto L4653fe;
case 4609042u:goto L465412;
case 4609047u:goto L465417;
case 4609052u:goto L46541c;
case 4609056u:goto L465420;
case 4609059u:goto L465423;
case 4609088u:goto L465440;
case 4609097u:goto L465449;
case 4609113u:goto L465459;
case 4609161u:goto L465489;
case 4609168u:goto L465490;
case 4609182u:goto L46549e;
case 4609203u:goto L4654b3;
case 4609216u:goto L4654c0;
case 4609219u:goto L4654c3;
case 4609265u:goto L4654f1;
case 4609270u:goto L4654f6;
case 4609275u:goto L4654fb;
case 4609277u:goto L4654fd;
case 4609280u:goto L465500;
case 4609301u:goto L465515;
case 4609310u:goto L46551e;
case 4609323u:goto L46552b;
case 4609374u:goto L46555e;
case 4609408u:goto L465580;
case 4609414u:goto L465586;
case 4609435u:goto L46559b;
case 4609460u:goto L4655b4;
case 4609470u:goto L4655be;
case 4609483u:goto L4655cb;
case 4609486u:goto L4655ce;
case 4609528u:goto L4655f8;
case 4609541u:goto L465605;
case 4609544u:goto L465608;
case 4609574u:goto L465626;
case 4609587u:goto L465633;
case 4609590u:goto L465636;
case 4609617u:goto L465651;
case 4609619u:goto L465653;
case 4609627u:goto L46565b;
case 4609630u:goto L46565e;
case 4609664u:goto L465680;
case 4609685u:goto L465695;
case 4609691u:goto L46569b;
case 4609731u:goto L4656c3;
case 4609784u:goto L4656f8;
case 4609840u:goto L465730;
case 4609850u:goto L46573a;
case 4609863u:goto L465747;
case 4609866u:goto L46574a;
case 4609875u:goto L465753;
case 4609877u:goto L465755;
case 4609906u:goto L465772;
case 4609913u:goto L465779;
case 4609914u:goto L46577a;
case 4609916u:goto L46577c;
case 4609919u:goto L46577f;
case 4609937u:goto L465791;
case 4609955u:goto L4657a3;
case 4609963u:goto L4657ab;
case 4609968u:goto L4657b0;
case 4609972u:goto L4657b4;
case 4609986u:goto L4657c2;
case 4609998u:goto L4657ce;
case 4610003u:goto L4657d3;
case 4610036u:goto L4657f4;
case 4610049u:goto L465801;
case 4610077u:goto L46581d;
case 4610102u:goto L465836;
case 4610107u:goto L46583b;
case 4610110u:goto L46583e;
case 4610124u:goto L46584c;
case 4610133u:goto L465855;
case 4610137u:goto L465859;
case 4610144u:goto L465860;
case 4610159u:goto L46586f;
case 4610172u:goto L46587c;
case 4610175u:goto L46587f;
case 4610203u:goto L46589b;
case 4610208u:goto L4658a0;
case 4610226u:goto L4658b2;
case 4610241u:goto L4658c1;
case 4610254u:goto L4658ce;
case 4610257u:goto L4658d1;
case 4610275u:goto L4658e3;
case 4610303u:goto L4658ff;
case 4610332u:goto L46591c;
case 4610337u:goto L465921;
case 4610342u:goto L465926;
case 4610346u:goto L46592a;
case 4610349u:goto L46592d;
case 4610368u:goto L465940;
case 4610377u:goto L465949;
case 4610390u:goto L465956;
case 4610438u:goto L465986;
case 4610471u:goto L4659a7;
case 4610497u:goto L4659c1;
case 4610510u:goto L4659ce;
case 4610523u:goto L4659db;
case 4610526u:goto L4659de;
case 4610561u:goto L465a01;
case 4610574u:goto L465a0e;
case 4610577u:goto L465a11;
case 4610604u:goto L465a2c;
case 4610614u:goto L465a36;
case 4610617u:goto L465a39;
case 4610643u:goto L465a53;
case 4610653u:goto L465a5d;
case 4610656u:goto L465a60;
case 4610704u:goto L465a90;
case 4610725u:goto L465aa5;
case 4610729u:goto L465aa9;
case 4610767u:goto L465acf;
case 4610784u:goto L465ae0;
case 4610790u:goto L465ae6;
case 4610798u:goto L465aee;
case 4610832u:goto L465b10;
case 4610849u:goto L465b21;
case 4610867u:goto L465b33;
case 4610885u:goto L465b45;
case 4610898u:goto L465b52;
case 4610901u:goto L465b55;
case 4610941u:goto L465b7d;
case 4610970u:goto L465b9a;
case 4610975u:goto L465b9f;
case 4610980u:goto L465ba4;
case 4610984u:goto L465ba8;
case 4610987u:goto L465bab;
case 4611008u:goto L465bc0;
case 4611017u:goto L465bc9;
case 4611030u:goto L465bd6;
case 4611066u:goto L465bfa;
case 4611096u:goto L465c18;
case 4611127u:goto L465c37;
case 4611152u:goto L465c50;
case 4611166u:goto L465c5e;
case 4611179u:goto L465c6b;
case 4611182u:goto L465c6e;
case 4611209u:goto L465c89;
case 4611219u:goto L465c93;
case 4611222u:goto L465c96;
case 4611240u:goto L465ca8;
case 4611250u:goto L465cb2;
case 4611253u:goto L465cb5;
case 4611282u:goto L465cd2;
case 4611295u:goto L465cdf;
case 4611298u:goto L465ce2;
case 4611331u:goto L465d03;
case 4611344u:goto L465d10;
case 4611356u:goto L465d1c;
case 4611360u:goto L465d20;
case 4611364u:goto L465d24;
case 4611385u:goto L465d39;
case 4611400u:goto L465d48;
case 4611418u:goto L465d5a;
case 4611431u:goto L465d67;
case 4611441u:goto L465d71;
case 4611449u:goto L465d79;
case 4611467u:goto L465d8b;
case 4611471u:goto L465d8f;
case 4611491u:goto L465da3;
case 4611522u:goto L465dc2;
case 4611528u:goto L465dc8;
case 4611583u:goto L465dff;
case 4611640u:goto L465e38;
case 4611654u:goto L465e46;
case 4611667u:goto L465e53;
case 4611670u:goto L465e56;
case 4611708u:goto L465e7c;
case 4611721u:goto L465e89;
case 4611724u:goto L465e8c;
case 4611746u:goto L465ea2;
case 4611769u:goto L465eb9;
case 4611777u:goto L465ec1;
case 4611791u:goto L465ecf;
case 4611796u:goto L465ed4;
case 4611808u:goto L465ee0;
case 4611813u:goto L465ee5;
case 4611847u:goto L465f07;
case 4611888u:goto L465f30;
case 4611896u:goto L465f38;
case 4611925u:goto L465f55;
case 4611930u:goto L465f5a;
case 4611934u:goto L465f5e;
case 4611962u:goto L465f7a;
case 4611968u:goto L465f80;
case 4611972u:goto L465f84;
case 4611993u:goto L465f99;
case 4612013u:goto L465fad;
case 4612045u:goto L465fcd;
case 4612065u:goto L465fe1;
case 4612086u:goto L465ff6;
case 4612125u:goto L46601d;
case 4612131u:goto L466023;
case 4612157u:goto L46603d;
case 4612193u:goto L466061;
case 4612214u:goto L466076;
case 4612224u:goto L466080;
case 4612237u:goto L46608d;
case 4612240u:goto L466090;
case 4612280u:goto L4660b8;
case 4612293u:goto L4660c5;
case 4612296u:goto L4660c8;
case 4612326u:goto L4660e6;
case 4612339u:goto L4660f3;
case 4612342u:goto L4660f6;
case 4612372u:goto L466114;
case 4612385u:goto L466121;
case 4612388u:goto L466124;
case 4612418u:goto L466142;
case 4612431u:goto L46614f;
case 4612434u:goto L466152;
case 4612462u:goto L46616e;
case 4612473u:goto L466179;
case 4612483u:goto L466183;
case 4612486u:goto L466186;
case 4612498u:goto L466192;
case 4612516u:goto L4661a4;
case 4612530u:goto L4661b2;
case 4612543u:goto L4661bf;
case 4612546u:goto L4661c2;
case 4612567u:goto L4661d7;
case 4612594u:goto L4661f2;
case 4612616u:goto L466208;
case 4612621u:goto L46620d;
case 4612642u:goto L466222;
case 4612656u:goto L466230;
case 4612669u:goto L46623d;
case 4612672u:goto L466240;
case 4612707u:goto L466263;
case 4612740u:goto L466284;
default:goto out_flags;}
L4652d0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4608720u);r4=p;}
{u32 x=7901813u,p=r4-4;ST(u32,4,p,x,4608722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4608727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608733u);r4=p;}
r0=9492u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4608744u,4608739u);r4=p;pc=t;goto out;}
L4652e8:steps+=22;
r0=LD(u32,4,(8474856u),4608744u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(9488u+r4),r0,4608751u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4608758u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4608759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4608760u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4608761u);r4=p;}
r0=LD(u32,4,(8474856u),4608762u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608769u);r4=p;}
r0=(9512u+r4);
ST(u32,4,(0u+X->fs),r0,4608777u);
r5=LD(u32,4,(9528u+r4),4608783u);
r0=LD(u32,4,(9532u+r4),4608790u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(240u+r5);
ST(u32,4,(20u+r4),r3,4608805u);
r6=LD(u32,4,(8u+r7),4608809u);
{u32 x=LD(u32,4,(4u+r7),4608812u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r5,4608815u);
ST(u32,4,(128u+r4),r0,4608819u);
if((cf|zf))goto L465341;
L46533c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4608833u,4608828u);r4=p;pc=t;goto out;}
L465341:steps+=4;
r0=LD(u32,4,(4u+r7),4608833u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),4608836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,4608839u);
if((cf|zf))goto L465356;
goto L46534d;
L465345:steps+=5;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(1982342212u+r1),4608838u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1982342212u+r1),z,4608838u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L465352;
L46534d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4608850u,4608845u);r4=p;pc=t;goto out;}
L465352:steps+=1;
r0=LD(u32,4,(40u+r4),4608850u);
L465356:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4608854u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4608855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608856u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4608857u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4608862u);r4=p;}
{u32 t=4620640u,p=r4-4;ST(u32,4,p,4608868u,4608863u);r4=p;pc=t;goto out;}
L465364:steps+=3;
{u32 x=LD(u32,4,(320u+r5),4608868u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r3,4608874u);
if(((sf^of)|zf))goto L466263;
L465374:steps+=1;
goto L465378;
L465376:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L465378:steps+=8;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4608888u);r4=p;}
r5=15u;
{u32 x=8058120u,p=r4-4;ST(u32,4,p,x,4608895u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r5,4608904u);
ST(u32,4,(108u+r4),r3,4608908u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4608912u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4608921u,4608916u);r4=p;pc=t;goto out;}
L465399:steps+=16;
r7=LD(u32,4,(124u+r4),4608921u);
ST(u32,4,(9520u+r4),r3,4608925u);
r1=LD(u32,4,(8547524u),4608932u);
r0=LD(u32,4,(120u+r1),4608938u);
r2=LD(u32,4,(8u+r0),4608941u);
ST(u32,4,(0u+r2),4u,4608944u);
ST(u32,4,(8u+r2),r7,4608950u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4608953u);r4=p;}
r6=16u;
{u32 x=LD(u32,4,(8u+r0),4608960u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4608960u);}
r2=LD(u32,4,(0u+r1),4608963u);
r2=LD(u32,4,(32u+r2),4608965u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4608968u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608974u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4608977u,4608975u);r4=p;pc=t;goto out;}
L4653d1:steps+=4;
r1=(460u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4608984u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4608992u,4608987u);r4=p;pc=t;goto out;}
L4653e0:steps+=3;
ST(u32,4,(9520u+r4),4294967295u,4608992u);
{u32 x=LD(u32,4,(104u+r4),4609003u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4653fe;
L4653f1:steps+=3;
r2=LD(u32,4,(84u+r4),4609009u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4609013u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4609019u,4609014u);r4=p;pc=t;goto out;}
L4653fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4653fe:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4609022u);r4=p;}
r6=(872u+r4);
r1=(464u+r4);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4609042u,4609037u);r4=p;pc=t;goto out;}
L465412:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4609042u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465420;
L465417:steps+=1;
{u32 t=7118528u,p=r4-4;ST(u32,4,p,4609052u,4609047u);r4=p;pc=t;goto out;}
L46541c:steps+=2;
r6=r0;
goto L465423;
L465420:steps+=1;
r6=LD(u32,4,(8u+r0),4609056u);
L465423:steps+=6;
r1=r6;
ST(u32,4,(156u+r4),r5,4609061u);
ST(u32,4,(152u+r4),r3,4609068u);
ST(u8,1,(136u+r4),((r3>>0)&255u),4609075u);
r2=(1u+r1);
r1=(0u+r1);
L465440:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4609088u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4609088u;goto out_flags;}goto L465440;}
L465449:steps+=5;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4609099u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4609100u);r4=p;}
r1=(140u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4609113u,4609108u);r4=p;pc=t;goto out;}
L465459:steps+=9;
r2=LD(u32,4,(36u+r4),4609113u);
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609124u);r4=p;}
ST(u32,4,(9524u+r4),1u,4609125u);
r0=LD(u32,4,(144u+r2),4609136u);
r0=LD(u32,4,(1588u+r0),4609142u);
r1=(452u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4609155u);r4=p;}
{u32 t=5740816u,p=r4-4;ST(u32,4,p,4609161u,4609156u);r4=p;pc=t;goto out;}
L465489:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4609168u,4609163u);r4=p;pc=t;goto out;}
L465490:steps+=3;
r6=(448u+r4);
r5=r0;
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4609182u,4609177u);r4=p;pc=t;goto out;}
L46549e:steps+=3;
ST(u32,4,(9520u+r4),4294967295u,4609182u);
{u32 x=LD(u32,4,(156u+r4),4609193u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4654c3;
L4654b3:steps+=3;
r1=LD(u32,4,(136u+r4),4609203u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4609210u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4609216u,4609211u);r4=p;pc=t;goto out;}
L4654c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4654c3:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4609219u);r4=p;}
r6=(736u+r4);
r1=(464u+r4);
ST(u32,4,(160u+r4),15u,4609235u);
ST(u32,4,(156u+r4),r3,4609246u);
ST(u8,1,(140u+r4),((r3>>0)&255u),4609253u);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4609265u,4609260u);r4=p;pc=t;goto out;}
L4654f1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4609265u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4654fd;
L4654f6:steps+=1;
{u32 t=7118528u,p=r4-4;ST(u32,4,p,4609275u,4609270u);r4=p;pc=t;goto out;}
L4654fb:steps+=1;
goto L465500;
L4654fd:steps+=1;
r0=LD(u32,4,(8u+r0),4609277u);
L465500:steps+=5;
r1=r0;
ST(u32,4,(104u+r4),15u,4609282u);
ST(u32,4,(100u+r4),r3,4609290u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4609294u);
r6=(1u+r1);
L465515:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4609301u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4609301u;goto out_flags;}goto L465515;}
L46551e:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4609312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609313u);r4=p;}
r1=(88u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4609323u,4609318u);r4=p;pc=t;goto out;}
L46552b:steps+=13;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4609328u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4609328u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r0<<1));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4609345u);r4=p;}
{u32 x=8058152u,p=r4-4;ST(u32,4,p,x,4609346u);r4=p;}
r6=(180u+r4);
ST(u32,4,(9528u+r4),2u,4609358u);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4609374u,4609369u);r4=p;pc=t;goto out;}
L46555e:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4609379u);r4=p;}
r6=(600u+r4);
r1=(464u+r4);
ST(u8,1,(9524u+r4),3u,4609395u);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4609408u,4609403u);r4=p;pc=t;goto out;}
L465580:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609408u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4609414u,4609409u);r4=p;pc=t;goto out;}
L465586:steps+=8;
r1=(384u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609421u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4609422u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609427u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4609428u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4609429u);r4=p;}
{u32 t=4579120u,p=r4-4;ST(u32,4,p,4609435u,4609430u);r4=p;pc=t;goto out;}
L46559b:steps+=5;
r6=LD(u32,4,(36u+r4),4609435u);
r3=r0;
{u32 x=r6,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(9520u+r4),4u,4609447u);
{u32 t=4615040u,p=r4-4;ST(u32,4,p,4609460u,4609455u);r4=p;pc=t;goto out;}
L4655b4:steps+=2;
{u32 x=LD(u32,4,(436u+r4),4609460u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4655ce;
L4655be:steps+=3;
r2=LD(u32,4,(416u+r4),4609470u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4609477u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4609483u,4609478u);r4=p;pc=t;goto out;}
L4655cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4655ce:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=16u;
{u32 x=LD(u32,4,(408u+r4),4609493u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(436u+r4),r7,4609505u);
ST(u32,4,(432u+r4),r3,4609512u);
ST(u8,1,(416u+r4),((r3>>0)&255u),4609519u);
if(cf)goto L465608;
L4655f8:steps+=3;
r0=LD(u32,4,(388u+r4),4609528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609535u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4609541u,4609536u);r4=p;pc=t;goto out;}
L465605:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465608:steps+=5;
{u32 x=LD(u32,4,(196u+r4),4609544u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(408u+r4),r7,4609551u);
ST(u32,4,(404u+r4),r3,4609558u);
ST(u8,1,(388u+r4),((r3>>0)&255u),4609565u);
if(cf)goto L465636;
L465626:steps+=3;
r1=LD(u32,4,(176u+r4),4609574u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4609581u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4609587u,4609582u);r4=p;pc=t;goto out;}
L465633:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465636:steps+=5;
{u32 x=LD(u32,4,(104u+r4),4609590u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),r7,4609594u);
ST(u32,4,(192u+r4),r3,4609601u);
ST(u8,1,(176u+r4),((r3>>0)&255u),4609608u);
if(cf)goto L46565e;
L465651:steps+=3;
r2=LD(u32,4,(84u+r4),4609617u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4609621u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4609627u,4609622u);r4=p;pc=t;goto out;}
L465653:steps+=3;
{u32 x=((r0>>0)&255u),y=(84u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4609621u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4609627u,4609622u);r4=p;pc=t;goto out;}
L46565b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46565e:steps+=7;
ST(u32,4,(112u+r4),r3,4609630u);
ST(u32,4,(116u+r4),r3,4609634u);
ST(u32,4,(120u+r4),r3,4609638u);
ST(u32,4,(9520u+r4),5u,4609642u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=100u;
r4=(0u+r4);
L465680:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4609664u);r4=p;}
r6=(600u+r4);
r1=(464u+r4);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4609685u,4609680u);r4=p;pc=t;goto out;}
L465695:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609685u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4609691u,4609686u);r4=p;pc=t;goto out;}
L46569b:steps+=11;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4609693u);r4=p;}
{u32 x=8058160u,p=r4-4;ST(u32,4,p,x,4609695u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,4609704u);
ST(u32,4,(80u+r4),r3,4609712u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4609716u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4609731u,4609726u);r4=p;pc=t;goto out;}
L4656c3:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4609731u);r4=p;}
ST(u8,1,(9524u+r4),6u,4609733u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4609741u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609746u);r4=p;}
r1=(212u+r4);
ST(u32,4,(236u+r4),15u,4609754u);
ST(u32,4,(232u+r4),r3,4609765u);
ST(u8,1,(216u+r4),((r3>>0)&255u),4609772u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4609784u,4609779u);r4=p;pc=t;goto out;}
L4656f8:steps+=13;
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r4),r0,4609794u);
ST(u32,4,(232u+r4),r6,4609801u);
ST(u8,1,(236u+r4),((r3>>0)&255u),4609808u);
r1=(200u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4609822u);r4=p;}
r6=(112u+r4);
ST(u8,1,(9524u+r4),7u,4609827u);
{u32 t=4617824u,p=r4-4;ST(u32,4,p,4609840u,4609835u);r4=p;pc=t;goto out;}
L465730:steps+=2;
{u32 x=LD(u32,4,(224u+r4),4609840u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46574a;
L46573a:steps+=3;
r2=LD(u32,4,(204u+r4),4609850u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4609857u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4609863u,4609858u);r4=p;pc=t;goto out;}
L465747:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46574a:steps+=6;
ST(u8,1,(9520u+r4),5u,4609866u);
{u32 x=LD(u32,4,(76u+r4),4609874u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),15u,4609879u);
ST(u32,4,(220u+r4),r3,4609890u);
ST(u8,1,(204u+r4),((r3>>0)&255u),4609897u);
if(cf)goto L46577f;
goto L465772;
L465753:steps+=1;
if((sf^of))goto L465779;
L465755:steps+=10;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r3>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u8,1,(0u+r0),4609880u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(0u+r0),4609883u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4609883u);}
{u32 x=LD(u8,1,(0u+r7),4609885u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,4609885u);}
{u32 x=LD(u8,1,(0u+r0),4609887u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4609887u);}
{u32 x=LD(u8,1,(14427292u+r1),4609889u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(14427292u+r1),z,4609889u);}
{u32 x=LD(u8,1,(0u+r0),4609895u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4609895u);}
ST(u8,1,(204u+r4),((r3>>0)&255u),4609897u);
if(cf)goto L46577f;
L465772:steps+=3;
r0=LD(u32,4,(56u+r4),4609906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609910u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4609916u,4609911u);r4=p;pc=t;goto out;}
L465779:steps+=1;
X->fpc=4609913u;X->fault=2;goto fault;
L46577a:steps+=1;
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L46577c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46577f:steps+=4;
{u32 x=r7,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4609664u;goto out_flags;}goto L465680;}
L465791:steps+=4;
r0=LD(u32,4,(128u+r4),4609937u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r7,4609946u);
{u32 t=4615232u,p=r4-4;ST(u32,4,p,4609955u,4609950u);r4=p;pc=t;goto out;}
L4657a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L465ec1;
L4657ab:steps+=1;
goto L4657b4;
L4657b0:steps+=1;
r7=LD(u32,4,(28u+r4),4609968u);
L4657b4:steps+=4;
r6=LD(u32,4,(128u+r4),4609972u);
r1=LD(u32,4,(4u+r6),4609979u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4657ce;
L4657c2:steps+=5;
r0=LD(u32,4,(8u+r6),4609986u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4657d3;
L4657ce:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4610003u,4609998u);r4=p;pc=t;goto out;}
L4657d3:steps+=8;
r2=LD(u32,4,(36u+r4),4610003u);
r0=LD(u32,4,(144u+r2),4610007u);
r1=LD(u32,4,(4u+r6),4610013u);
r0=LD(u32,4,(2384u+r0),4610016u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r1+(r7<<2)),4610024u);
ST(u32,4,(164u+r4),r5,4610027u);
if(zf)goto L465855;
L4657f4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610036u);r4=p;}
r6=(204u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4610049u,4610044u);r4=p;pc=t;goto out;}
L465801:steps+=6;
r7=r0;
ST(u8,1,(9520u+r4),8u,4610051u);
{u32 x=LD(u32,4,(20u+r4),4610059u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4610059u);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4610064u);r4=p;}
r6=(176u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4610077u,4610072u);r4=p;pc=t;goto out;}
L46581d:steps+=5;
ST(u32,4,(9520u+r4),9u,4610077u);
{u32 x=LD(u32,4,(20u+r4),4610088u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4610088u);}
{u32 x=LD(u32,4,(24u+r7),4610093u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4610097u);
if(cf)goto L46583b;
L465836:steps+=2;
r7=LD(u32,4,(4u+r7),4610102u);
goto L46583e;
L46583b:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L46583e:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4610110u);r4=p;}
r1=LD(u32,4,(20u+r0),4610111u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4610114u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4610115u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4610116u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4610124u,4610119u);r4=p;pc=t;goto out;}
L46584c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4610126u);
goto L465859;
L465855:steps+=1;
ST(u8,1,(27u+r4),((r3>>0)&255u),4610133u);
L465859:steps+=2;
{u32 x=LD(u8,1,(20u+r4),4610137u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46589b;
L465860:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4610144u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4610144u);}
{u32 x=LD(u32,4,(196u+r4),4610149u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46587f;
L46586f:steps+=3;
r2=LD(u32,4,(176u+r4),4610159u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4610166u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4610172u,4610167u);r4=p;pc=t;goto out;}
L46587c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46587f:steps+=5;
r5=15u;
ST(u32,4,(196u+r4),r5,4610180u);
ST(u32,4,(192u+r4),r3,4610187u);
ST(u8,1,(176u+r4),((r3>>0)&255u),4610194u);
goto L4658a0;
L46589b:steps+=1;
r5=15u;
L4658a0:steps+=3;
ST(u32,4,(9520u+r4),5u,4610208u);
{u32 x=LD(u8,1,(20u+r4),4610219u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4658d1;
L4658b2:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4610226u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4610226u);}
{u32 x=LD(u32,4,(224u+r4),4610231u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4658d1;
L4658c1:steps+=3;
r0=LD(u32,4,(204u+r4),4610241u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610248u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4610254u,4610249u);r4=p;pc=t;goto out;}
L4658ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4658d1:steps+=3;
{u32 x=LD(u8,1,(27u+r4),4610257u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),4294967295u,4610261u);
if(zf)goto L465b55;
L4658e3:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4610275u);r4=p;}
{u32 x=8058172u,p=r4-4;ST(u32,4,p,x,4610277u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r5,4610286u);
ST(u32,4,(80u+r4),r3,4610290u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4610294u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4610303u,4610298u);r4=p;pc=t;goto out;}
L4658ff:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4610303u);r4=p;}
r6=(600u+r4);
r1=(464u+r4);
ST(u8,1,(9524u+r4),10u,4610319u);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4610332u,4610327u);r4=p;pc=t;goto out;}
L46591c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4610332u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46592a;
L465921:steps+=1;
{u32 t=7118528u,p=r4-4;ST(u32,4,p,4610342u,4610337u);r4=p;pc=t;goto out;}
L465926:steps+=2;
r6=r0;
goto L46592d;
L46592a:steps+=1;
r6=LD(u32,4,(8u+r0),4610346u);
L46592d:steps+=6;
r1=r6;
ST(u32,4,(104u+r4),r5,4610351u);
ST(u32,4,(100u+r4),r3,4610355u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4610359u);
r7=(1u+r1);
r7=r7;
L465940:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4610368u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4610368u;goto out_flags;}goto L465940;}
L465949:steps+=5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4610379u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4610380u);r4=p;}
r1=(88u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4610390u,4610385u);r4=p;pc=t;goto out;}
L465956:steps+=8;
ST(u8,1,(9520u+r4),11u,4610390u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4610398u);r4=p;}
{u32 x=8058184u,p=r4-4;ST(u32,4,p,x,4610400u);r4=p;}
r1=(140u+r4);
ST(u32,4,(164u+r4),r5,4610412u);
ST(u32,4,(160u+r4),r3,4610419u);
ST(u8,1,(144u+r4),((r3>>0)&255u),4610426u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4610438u,4610433u);r4=p;pc=t;goto out;}
L465986:steps+=7;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4610442u);r4=p;}
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4610450u);r4=p;}
r6=(180u+r4);
ST(u8,1,(9528u+r4),12u,4610458u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4610471u,4610466u);r4=p;pc=t;goto out;}
L4659a7:steps+=6;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4610475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610476u);r4=p;}
r6=(1296u+r4);
ST(u8,1,(9536u+r4),13u,4610484u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4610497u,4610492u);r4=p;pc=t;goto out;}
L4659c1:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(196u+r4),4610500u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4659de;
L4659ce:steps+=3;
r2=LD(u32,4,(176u+r4),4610510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4610517u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4610523u,4610518u);r4=p;pc=t;goto out;}
L4659db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4659de:steps+=6;
ST(u32,4,(196u+r4),r5,4610526u);
ST(u32,4,(192u+r4),r3,4610533u);
ST(u8,1,(176u+r4),((r3>>0)&255u),4610540u);
r6=16u;
{u32 x=LD(u32,4,(156u+r4),4610552u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465a11;
L465a01:steps+=3;
r0=LD(u32,4,(136u+r4),4610561u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610568u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4610574u,4610569u);r4=p;pc=t;goto out;}
L465a0e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465a11:steps+=5;
ST(u32,4,(156u+r4),r5,4610577u);
ST(u32,4,(152u+r4),r3,4610584u);
ST(u8,1,(136u+r4),((r3>>0)&255u),4610591u);
{u32 x=LD(u32,4,(104u+r4),4610598u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465a39;
L465a2c:steps+=3;
r1=LD(u32,4,(84u+r4),4610604u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4610608u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4610614u,4610609u);r4=p;pc=t;goto out;}
L465a36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465a39:steps+=6;
ST(u32,4,(104u+r4),r5,4610617u);
ST(u32,4,(100u+r4),r3,4610621u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4610625u);
ST(u8,1,(9520u+r4),18u,4610629u);
{u32 x=LD(u32,4,(76u+r4),4610637u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465a60;
L465a53:steps+=3;
r2=LD(u32,4,(56u+r4),4610643u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4610647u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4610653u,4610648u);r4=p;pc=t;goto out;}
L465a5d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465a60:steps+=15;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4610656u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,4610663u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610667u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4610669u);r4=p;}
r0=(1320u+r4);
ST(u32,4,(24u+r1),r5,4610677u);
ST(u32,4,(20u+r1),r3,4610680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610683u);r4=p;}
ST(u32,4,(120u+r4),r5,4610684u);
ST(u32,4,(116u+r4),r3,4610688u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4610692u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4610696u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4610704u,4610699u);r4=p;pc=t;goto out;}
L465a90:steps+=4;
r6=LD(u32,4,(68u+r4),4610704u);
r1=LD(u32,4,(144u+r6),4610708u);
r1=LD(u32,4,(2384u+r1),4610714u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4610725u,4610720u);r4=p;pc=t;goto out;}
L465aa5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465ae6;
L465aa9:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4610729u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4610731u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(76u+r4),r4,4610738u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610742u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4610744u);r4=p;}
r2=(1324u+r4);
ST(u32,4,(24u+r1),r5,4610752u);
ST(u32,4,(20u+r1),r3,4610755u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4610758u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4610759u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4610767u,4610762u);r4=p;pc=t;goto out;}
L465acf:steps+=3;
r0=LD(u32,4,(144u+r6),4610767u);
r1=LD(u32,4,(2384u+r0),4610773u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4610784u,4610779u);r4=p;pc=t;goto out;}
L465ae0:steps+=2;
ST(u32,4,(32u+r4),r0,4610784u);
goto L465aee;
L465ae6:steps+=1;
ST(u32,4,(32u+r4),4294967295u,4610790u);
L465aee:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4610803u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610807u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4610809u);r4=p;}
r2=(1316u+r4);
ST(u32,4,(24u+r1),r5,4610817u);
ST(u32,4,(20u+r1),r3,4610820u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4610823u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4610824u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4610832u,4610827u);r4=p;pc=t;goto out;}
L465b10:steps+=3;
r0=LD(u32,4,(144u+r6),4610832u);
r7=LD(u32,4,(2384u+r0),4610838u);
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4610849u,4610844u);r4=p;pc=t;goto out;}
L465b21:steps+=4;
r1=LD(u32,4,(144u+r6),4610849u);
r2=LD(u32,4,(2384u+r1),4610855u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4610861u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4610867u,4610862u);r4=p;pc=t;goto out;}
L465b33:steps+=3;
ST(u8,1,(9520u+r4),5u,4610867u);
{u32 x=LD(u32,4,(1304u+r4),4610875u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465b55;
L465b45:steps+=3;
r0=LD(u32,4,(1284u+r4),4610885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610892u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4610898u,4610893u);r4=p;pc=t;goto out;}
L465b52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465b55:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4610901u);r4=p;}
{u32 x=8058196u,p=r4-4;ST(u32,4,p,x,4610903u);r4=p;}
r1=(140u+r4);
ST(u32,4,(164u+r4),r5,4610915u);
ST(u32,4,(160u+r4),r3,4610922u);
ST(u8,1,(144u+r4),((r3>>0)&255u),4610929u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4610941u,4610936u);r4=p;pc=t;goto out;}
L465b7d:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4610941u);r4=p;}
r6=(600u+r4);
r1=(464u+r4);
ST(u8,1,(9524u+r4),19u,4610957u);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4610970u,4610965u);r4=p;pc=t;goto out;}
L465b9a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4610970u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465ba8;
L465b9f:steps+=1;
{u32 t=7118528u,p=r4-4;ST(u32,4,p,4610980u,4610975u);r4=p;pc=t;goto out;}
L465ba4:steps+=2;
r6=r0;
goto L465bab;
L465ba8:steps+=1;
r6=LD(u32,4,(8u+r0),4610984u);
L465bab:steps+=6;
r1=r6;
ST(u32,4,(104u+r4),r5,4610989u);
ST(u32,4,(100u+r4),r3,4610993u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4610997u);
r7=(1u+r1);
r4=(0u+r4);
L465bc0:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4611008u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4611008u;goto out_flags;}goto L465bc0;}
L465bc9:steps+=5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4611019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4611020u);r4=p;}
r1=(88u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4611030u,4611025u);r4=p;pc=t;goto out;}
L465bd6:steps+=8;
ST(u8,1,(9520u+r4),20u,4611030u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4611038u);r4=p;}
{u32 x=8058204u,p=r4-4;ST(u32,4,p,x,4611040u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r5,4611049u);
ST(u32,4,(80u+r4),r3,4611053u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4611057u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4611066u,4611061u);r4=p;pc=t;goto out;}
L465bfa:steps+=7;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4611070u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4611075u);r4=p;}
r6=(1288u+r4);
ST(u8,1,(9528u+r4),21u,4611083u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4611096u,4611091u);r4=p;pc=t;goto out;}
L465c18:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(9548u+r4),22u,4611099u);
r6=r4;
r1=(160u+r4);
ST(u32,4,(68u+r4),r4,4611116u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4611120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611121u);r4=p;}
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4611127u,4611122u);r4=p;pc=t;goto out;}
L465c37:steps+=6;
r2=LD(u32,4,(200u+r4),4611127u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4611137u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r6=(1340u+r4);
{u32 t=4765312u,p=r4-4;ST(u32,4,p,4611152u,4611147u);r4=p;pc=t;goto out;}
L465c50:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(1304u+r4),4611157u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465c6e;
L465c5e:steps+=3;
r0=LD(u32,4,(1284u+r4),4611166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611173u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4611179u,4611174u);r4=p;pc=t;goto out;}
L465c6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465c6e:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4611182u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1304u+r4),r5,4611186u);
ST(u32,4,(1300u+r4),r3,4611193u);
ST(u8,1,(1284u+r4),((r3>>0)&255u),4611200u);
if(cf)goto L465c96;
L465c89:steps+=3;
r1=LD(u32,4,(56u+r4),4611209u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4611213u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4611219u,4611214u);r4=p;pc=t;goto out;}
L465c93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465c96:steps+=5;
{u32 x=LD(u32,4,(104u+r4),4611222u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r5,4611226u);
ST(u32,4,(72u+r4),r3,4611230u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4611234u);
if(cf)goto L465cb5;
L465ca8:steps+=3;
r2=LD(u32,4,(84u+r4),4611240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4611244u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4611250u,4611245u);r4=p;pc=t;goto out;}
L465cb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465cb5:steps+=6;
ST(u8,1,(9520u+r4),5u,4611253u);
{u32 x=LD(u32,4,(156u+r4),4611261u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r5,4611268u);
ST(u32,4,(100u+r4),r3,4611272u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4611276u);
if(cf)goto L465ce2;
L465cd2:steps+=3;
r0=LD(u32,4,(136u+r4),4611282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611289u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4611295u,4611290u);r4=p;pc=t;goto out;}
L465cdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465ce2:steps+=6;
r0=LD(u32,4,(1312u+r4),4611298u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r3,4611307u);
ST(u32,4,(160u+r4),r3,4611314u);
ST(u32,4,(48u+r4),r0,4611321u);
if(zf)goto L465ea2;
L465d03:steps+=3;
r1=LD(u32,4,(48u+r4),4611331u);
{u32 x=LD(u32,4,(1028u+r1),4611335u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L465d71;
L465d10:steps+=4;
r2=r1;
r0=LD(u32,4,(1032u+r2),4611346u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465d71;
L465d1c:steps+=1;
r4=(0u+r4);
L465d20:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4611360u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465d67;
L465d24:steps+=7;
r2=(4u+r0);
r7=8058212u;
r6=r2;
r1=7u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4611381u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4611381u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L465d48;
L465d39:steps+=3;
r1=LD(u32,4,(1032u+r0),4611385u);
ST(u32,4,(168u+r4),r1,4611391u);
goto L465d67;
L465d48:steps+=6;
r6=r2;
r7=8058220u;
r1=7u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4611414u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4611414u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L465d67;
L465d5a:steps+=2;
r1=LD(u32,4,(1032u+r0),4611418u);
ST(u32,4,(160u+r4),r1,4611424u);
L465d67:steps+=3;
r0=LD(u32,4,(9224u+r0),4611431u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4611360u;goto out_flags;}goto L465d20;}
L465d71:steps+=3;
r1=LD(u32,4,(48u+r4),4611441u);
{u32 x=LD(u8,1,(0u+r1),4611445u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L465d8b;
L465d79:steps+=6;
r2=LD(u32,4,(32u+r4),4611449u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r1),4611455u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(40u+r4),r0,4611461u);
goto L465d8f;
L465d8b:steps+=1;
ST(u32,4,(40u+r4),r3,4611467u);
L465d8f:steps+=4;
r0=LD(u32,4,(164u+r4),4611471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611478u);r4=p;}
r6=(204u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4611491u,4611486u);r4=p;pc=t;goto out;}
L465da3:steps+=6;
r7=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4611493u);r4=p;}
r6=(600u+r4);
r1=(464u+r4);
ST(u8,1,(9524u+r4),23u,4611509u);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4611522u,4611517u);r4=p;pc=t;goto out;}
L465dc2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611522u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4611528u,4611523u);r4=p;pc=t;goto out;}
L465dc8:steps+=13;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4611530u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4611532u);r4=p;}
r5=15u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4611538u);r4=p;}
r1=(252u+r4);
ST(u32,4,(276u+r4),r5,4611546u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(180u+r4),4611555u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(272u+r4),r3,4611562u);
r6=r0;
ST(u8,1,(256u+r4),((r3>>0)&255u),4611571u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4611583u,4611578u);r4=p;pc=t;goto out;}
L465dff:steps+=10;
r1=LD(u32,4,(160u+r4),4611583u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(40u+r4),4611590u)))<<0)&255u);
ST(u32,4,(268u+r4),r1,4611594u);
ST(u32,4,(272u+r4),r6,4611601u);
ST(u8,1,(276u+r4),((r2>>0)&255u),4611608u);
r0=(240u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611622u);r4=p;}
r6=(112u+r4);
ST(u8,1,(9524u+r4),24u,4611627u);
{u32 t=4617824u,p=r4-4;ST(u32,4,p,4611640u,4611635u);r4=p;pc=t;goto out;}
L465e38:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(264u+r4),4611645u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465e56;
L465e46:steps+=3;
r1=LD(u32,4,(244u+r4),4611654u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4611661u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4611667u,4611662u);r4=p;pc=t;goto out;}
L465e53:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465e56:steps+=6;
ST(u8,1,(9520u+r4),5u,4611670u);
{u32 x=LD(u32,4,(224u+r4),4611678u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(264u+r4),r5,4611685u);
ST(u32,4,(260u+r4),r3,4611692u);
ST(u8,1,(244u+r4),((r3>>0)&255u),4611699u);
if(cf)goto L465e8c;
L465e7c:steps+=3;
r2=LD(u32,4,(204u+r4),4611708u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4611715u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4611721u,4611716u);r4=p;pc=t;goto out;}
L465e89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465e8c:steps+=5;
r0=LD(u32,4,(48u+r4),4611724u);
r0=LD(u32,4,(9224u+r0),4611728u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,4611736u);
if(!zf){if(steps>=X->end){pc=4611331u;goto out_flags;}goto L465d03;}
L465ea2:steps+=5;
r6=LD(u32,4,(28u+r4),4611746u);
r0=LD(u32,4,(128u+r4),4611750u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,4611760u);
{u32 t=4615232u,p=r4-4;ST(u32,4,p,4611769u,4611764u);r4=p;pc=t;goto out;}
L465eb9:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4609968u;goto out_flags;}goto L4657b0;}
L465ec1:steps+=5;
r0=LD(u32,4,(116u+r4),4611777u);
r6=LD(u32,4,(112u+r4),4611781u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L465ee5;
L465ecf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4611796u,4611791u);r4=p;pc=t;goto out;}
L465ed4:steps+=4;
r0=LD(u32,4,(116u+r4),4611796u);
r6=LD(u32,4,(112u+r4),4611800u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L465ee5;
L465ee0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4611813u,4611808u);r4=p;pc=t;goto out;}
L465ee5:steps+=13;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4611822u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4611822u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=4581456u,p=r4-4;ST(u32,4,p,x,4611832u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4611839u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4611840u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4611841u);r4=p;}
{u32 t=4653664u,p=r4-4;ST(u32,4,p,4611847u,4611842u);r4=p;pc=t;goto out;}
L465f07:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(284u+r4),r3,4611850u);
ST(u32,4,(288u+r4),r3,4611857u);
ST(u32,4,(292u+r4),r3,4611864u);
ST(u8,1,(9520u+r4),25u,4611871u);
ST(u32,4,(28u+r4),r3,4611879u);
ST(u32,4,(32u+r4),r3,4611883u);

L465f30:steps+=3;
r6=LD(u32,4,(112u+r4),4611888u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465f55;
L465f38:steps+=10;
r1=LD(u32,4,(116u+r4),4611896u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4611907u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4611907u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),4611919u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L465f5e;
L465f55:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4611930u,4611925u);r4=p;pc=t;goto out;}
L465f5a:steps+=1;
r6=LD(u32,4,(112u+r4),4611930u);
L465f5e:steps+=6;
r2=LD(u32,4,(32u+r4),4611934u);
r7=(0u+r2+(r6<<0));
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4611941u);r4=p;}
r6=(1144u+r4);
r1=(464u+r4);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4611962u,4611957u);r4=p;pc=t;goto out;}
L465f7a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611962u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4611968u,4611963u);r4=p;pc=t;goto out;}
L465f80:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465fad;
L465f84:steps+=5;
r0=LD(u32,4,(32u+r7),4611972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4611975u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,4611976u);r4=p;}
r6=(208u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4611993u,4611988u);r4=p;pc=t;goto out;}
L465f99:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r0;
ST(u8,1,(9520u+r4),26u,4611998u);
{u32 x=LD(u32,4,(20u+r4),4612006u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4612006u);}
goto L465fe1;
L465fad:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4612013u);r4=p;}
{u32 x=8050012u,p=r4-4;ST(u32,4,p,x,4612015u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,4612024u);
ST(u32,4,(80u+r4),r3,4612032u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4612036u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4612045u,4612040u);r4=p;pc=t;goto out;}
L465fcd:steps+=3;
ST(u32,4,(9520u+r4),27u,4612045u);
{u32 x=LD(u32,4,(20u+r4),4612056u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4612056u);}
r5=(52u+r4);
L465fe1:steps+=5;
r1=LD(u32,4,(28u+r7),4612065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612068u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,4612069u);r4=p;}
r6=(248u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4612086u,4612081u);r4=p;pc=t;goto out;}
L465ff6:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,4612089u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4612093u);r4=p;}
r6=(1008u+r4);
r1=(464u+r4);
ST(u32,4,(9524u+r4),28u,4612109u);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4612125u,4612120u);r4=p;pc=t;goto out;}
L46601d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612125u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4612131u,4612126u);r4=p;pc=t;goto out;}
L466023:steps+=8;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(1280u+r4);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967241u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(175u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612150u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4612151u);r4=p;}
{u32 t=4579696u,p=r4-4;ST(u32,4,p,4612157u,4612152u);r4=p;pc=t;goto out;}
L46603d:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(9520u+r4),29u,4612160u);
r2=LD(u8,1,(36u+r7),4612168u);
r1=LD(u32,4,(40u+r4),4612172u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4612176u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612177u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4612178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612179u);r4=p;}
r2=(312u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4612187u);r4=p;}
{u32 t=4578944u,p=r4-4;ST(u32,4,p,4612193u,4612188u);r4=p;pc=t;goto out;}
L466061:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612193u);r4=p;}
r6=(284u+r4);
ST(u8,1,(9524u+r4),30u,4612201u);
{u32 t=4615504u,p=r4-4;ST(u32,4,p,4612214u,4612209u);r4=p;pc=t;goto out;}
L466076:steps+=2;
{u32 x=LD(u32,4,(376u+r4),4612214u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L466090;
L466080:steps+=3;
r0=LD(u32,4,(356u+r4),4612224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612231u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612237u,4612232u);r4=p;pc=t;goto out;}
L46608d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466090:steps+=7;
r7=16u;
{u32 x=LD(u32,4,(348u+r4),4612245u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(376u+r4),r6,4612257u);
ST(u32,4,(372u+r4),r3,4612264u);
ST(u8,1,(356u+r4),((r3>>0)&255u),4612271u);
if(cf)goto L4660c8;
L4660b8:steps+=3;
r1=LD(u32,4,(328u+r4),4612280u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612287u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612293u,4612288u);r4=p;pc=t;goto out;}
L4660c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4660c8:steps+=5;
{u32 x=LD(u32,4,(320u+r4),4612296u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(348u+r4),r6,4612303u);
ST(u32,4,(344u+r4),r3,4612310u);
ST(u8,1,(328u+r4),((r3>>0)&255u),4612317u);
if(cf)goto L4660f6;
L4660e6:steps+=3;
r2=LD(u32,4,(300u+r4),4612326u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4612333u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612339u,4612334u);r4=p;pc=t;goto out;}
L4660f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4660f6:steps+=5;
{u32 x=LD(u32,4,(1304u+r4),4612342u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(320u+r4),r6,4612349u);
ST(u32,4,(316u+r4),r3,4612356u);
ST(u8,1,(300u+r4),((r3>>0)&255u),4612363u);
if(cf)goto L466124;
L466114:steps+=3;
r0=LD(u32,4,(1284u+r4),4612372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612379u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612385u,4612380u);r4=p;pc=t;goto out;}
L466121:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466124:steps+=5;
{u32 x=LD(u32,4,(264u+r4),4612388u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1304u+r4),r6,4612395u);
ST(u32,4,(1300u+r4),r3,4612402u);
ST(u8,1,(1284u+r4),((r3>>0)&255u),4612409u);
if(cf)goto L466152;
L466142:steps+=3;
r1=LD(u32,4,(244u+r4),4612418u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612425u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612431u,4612426u);r4=p;pc=t;goto out;}
L46614f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466152:steps+=5;
{u32 x=LD(u8,1,(20u+r4),4612434u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(264u+r4),r6,4612439u);
ST(u32,4,(260u+r4),r3,4612446u);
ST(u8,1,(244u+r4),((r3>>0)&255u),4612453u);
if(zf)goto L466192;
L46616e:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4612462u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4612462u);}
{u32 x=LD(u32,4,(76u+r4),4612467u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L466186;
L466179:steps+=3;
r2=LD(u32,4,(56u+r4),4612473u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4612477u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612483u,4612478u);r4=p;pc=t;goto out;}
L466183:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466186:steps+=3;
ST(u32,4,(76u+r4),r6,4612486u);
ST(u32,4,(72u+r4),r3,4612490u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4612494u);
L466192:steps+=3;
ST(u32,4,(9520u+r4),25u,4612498u);
{u32 x=LD(u8,1,(20u+r4),4612509u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4661d7;
L4661a4:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4612516u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4612516u);}
{u32 x=LD(u32,4,(224u+r4),4612521u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4661c2;
L4661b2:steps+=3;
r0=LD(u32,4,(204u+r4),4612530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612537u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612543u,4612538u);r4=p;pc=t;goto out;}
L4661bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4661c2:steps+=3;
ST(u32,4,(224u+r4),r6,4612546u);
ST(u32,4,(220u+r4),r3,4612553u);
ST(u8,1,(204u+r4),((r3>>0)&255u),4612560u);
L4661d7:steps+=6;
r0=LD(u32,4,(32u+r4),4612567u);
{u32 x=LD(u32,4,(28u+r4),4612571u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4612571u);}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4612584u);
if((sf^of)){if(steps>=X->end){pc=4611888u;goto out_flags;}goto L465f30;}
L4661f2:steps+=4;
r5=LD(u32,4,(36u+r4),4612594u);
r3=(280u+r4);
r6=(240u+r5);
{u32 t=4614720u,p=r4-4;ST(u32,4,p,4612616u,4612611u);r4=p;pc=t;goto out;}
L466208:steps+=1;
{u32 t=4622160u,p=r4-4;ST(u32,4,p,4612621u,4612616u);r4=p;pc=t;goto out;}
L46620d:steps+=5;
ST(u32,4,(9520u+r4),4294967295u,4612621u);
r0=LD(u32,4,(112u+r4),4612632u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L466240;
L466222:steps+=4;
r1=LD(u32,4,(40u+r4),4612642u);
r7=LD(u32,4,(116u+r4),4612646u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612650u);r4=p;}
{u32 t=4659600u,p=r4-4;ST(u32,4,p,4612656u,4612651u);r4=p;pc=t;goto out;}
L466230:steps+=4;
r2=LD(u32,4,(116u+r4),4612656u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4612663u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612669u,4612664u);r4=p;pc=t;goto out;}
L46623d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466240:steps+=8;
r0=LD(u32,4,(124u+r4),4612672u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(320u+r5),4612679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,4612685u);
ST(u32,4,(116u+r4),r6,4612689u);
ST(u32,4,(120u+r4),r6,4612693u);
ST(u32,4,(124u+r4),r0,4612697u);
if((sf^of)){if(steps>=X->end){pc=4608886u;goto out_flags;}goto L465376;}
L466263:steps+=10;
r1=LD(u32,4,(9512u+r4),4612707u);
ST(u32,4,(0u+X->fs),r1,4612714u);
{u32 x=LD(u32,4,r4,4612721u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4612722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4612723u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4612724u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4612725u);r4+=4;r3=x;}
r1=LD(u32,4,(9488u+r4),4612726u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4612740u,4612735u);r4=p;pc=t;goto out;}
L466284:steps+=2;
{u32 x=r4,y=(9504u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4612746u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4612752u:goto L466290;
case 4612758u:goto L466296;
case 4612767u:goto L46629f;
case 4612770u:goto L4662a2;
case 4612792u:goto L4662b8;
case 4612801u:goto L4662c1;
case 4612804u:goto L4662c4;
case 4612832u:goto L4662e0;
case 4612838u:goto L4662e6;
case 4612847u:goto L4662ef;
case 4612850u:goto L4662f2;
default:goto out_flags;}
L466290:steps+=2;
{u32 x=LD(u32,4,(52u+r6),4612752u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4662a2;
L466296:steps+=3;
r0=LD(u32,4,(32u+r6),4612758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612761u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612767u,4612762u);r4=p;pc=t;goto out;}
L46629f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4662a2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4612770u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),15u,4612773u);
ST(u32,4,(48u+r6),r3,4612780u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4612783u);
{u32 x=LD(u32,4,(24u+r6),4612786u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4662c4;
L4662b8:steps+=3;
r1=LD(u32,4,(4u+r6),4612792u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612795u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612801u,4612796u);r4=p;pc=t;goto out;}
L4662c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4662c4:steps+=5;
ST(u32,4,(20u+r6),r3,4612804u);
ST(u32,4,(24u+r6),15u,4612807u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4612814u);
{u32 x=LD(u32,4,r4,4612817u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4612818u);r4+=4;goto out;}
L4662e0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4612832u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4662f2;
L4662e6:steps+=3;
r0=LD(u32,4,(4u+r6),4612838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612841u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612847u,4612842u);r4=p;pc=t;goto out;}
L4662ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4662f2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4612852u);
ST(u32,4,(20u+r6),r0,4612859u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4612862u);
{pc=LD(u32,4,r4,4612865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4612880u:goto L466310;
case 4612886u:goto L466316;
case 4612895u:goto L46631f;
case 4612898u:goto L466322;
case 4612920u:goto L466338;
case 4612929u:goto L466341;
case 4612932u:goto L466344;
case 4612951u:goto L466357;
case 4612960u:goto L466360;
case 4612963u:goto L466363;
default:goto out_flags;}
L466310:steps+=2;
{u32 x=LD(u32,4,(80u+r6),4612880u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L466322;
L466316:steps+=3;
r0=LD(u32,4,(60u+r6),4612886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4612889u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612895u,4612890u);r4=p;pc=t;goto out;}
L46631f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466322:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4612898u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r6),15u,4612901u);
ST(u32,4,(76u+r6),r3,4612908u);
ST(u8,1,(60u+r6),((r3>>0)&255u),4612911u);
{u32 x=LD(u32,4,(52u+r6),4612914u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L466344;
L466338:steps+=3;
r1=LD(u32,4,(32u+r6),4612920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4612923u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612929u,4612924u);r4=p;pc=t;goto out;}
L466341:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466344:steps+=5;
ST(u32,4,(52u+r6),15u,4612932u);
ST(u32,4,(48u+r6),r3,4612939u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4612942u);
{u32 x=LD(u32,4,(24u+r6),4612945u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L466363;
L466357:steps+=3;
r2=LD(u32,4,(4u+r6),4612951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4612954u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4612960u,4612955u);r4=p;pc=t;goto out;}
L466360:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466363:steps+=5;
ST(u32,4,(20u+r6),r3,4612963u);
ST(u32,4,(24u+r6),15u,4612966u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4612973u);
{u32 x=LD(u32,4,r4,4612976u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4612977u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4612992u:goto L466380;
case 4613004u:goto L46638c;
case 4613013u:goto L466395;
case 4613024u:goto L4663a0;
case 4613035u:goto L4663ab;
default:goto out_flags;}
L466380:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4612992u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(329u+r6),4612995u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4663ab;
L46638c:steps+=2;
{u32 x=LD(u32,4,(308u+r6),4613004u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4663ab;
L466395:steps+=2;
r1=LD(u32,4,(8546708u),4613013u);
{u32 t=4520464u,p=r4-4;ST(u32,4,p,4613024u,4613019u);r4=p;pc=t;goto out;}
L4663a0:steps+=2;
r6=LD(u32,4,(144u+r6),4613024u);
{u32 t=4525040u,p=r4-4;ST(u32,4,p,4613035u,4613030u);r4=p;pc=t;goto out;}
L4663ab:steps+=2;
{u32 x=LD(u32,4,r4,4613035u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4613036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4663b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613040u:goto L4663b0;
default:goto out_flags;}
L4663b0:steps+=6;
r1=LD(u32,4,(8546708u),4613040u);
r0=LD(u32,4,(0u+r1),4613046u);
r2=LD(u32,4,(8539132u),4613048u);
r0=LD(u32,4,(216u+r0),4613054u);
ST(u32,4,(4u+r4),r2,4613060u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4663d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613072u:goto L4663d0;
case 4613088u:goto L4663e0;
case 4613096u:goto L4663e8;
case 4613109u:goto L4663f5;
case 4613118u:goto L4663fe;
case 4613121u:goto L466401;
default:goto out_flags;}
L4663d0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4613074u);
ST(u32,4,(8u+r0),r1,4613077u);
ST(u32,4,(12u+r0),r1,4613080u);
{pc=LD(u32,4,r4,4613083u);r4+=4;goto out;}
L4663e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4613088u);r4=p;}
r0=LD(u32,4,(4u+r6),4613089u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L466401;
L4663e8:steps+=5;
r1=LD(u32,4,(0u+r4),4613096u);
r2=LD(u32,4,(8u+r6),4613099u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4613102u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4613103u);r4=p;}
{u32 t=4656624u,p=r4-4;ST(u32,4,p,4613109u,4613104u);r4=p;pc=t;goto out;}
L4663f5:steps+=3;
r0=LD(u32,4,(4u+r6),4613109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613112u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4613118u,4613113u);r4=p;pc=t;goto out;}
L4663fe:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466401:steps+=5;
ST(u32,4,(4u+r6),0u,4613121u);
ST(u32,4,(8u+r6),0u,4613128u);
ST(u32,4,(12u+r6),0u,4613135u);
{u32 x=LD(u32,4,r4,4613142u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4613143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613152u:goto L466420;
case 4613159u:goto L466427;
case 4613160u:goto L466428;
case 4613235u:goto L466473;
case 4613240u:goto L466478;
default:goto out_flags;}
L466420:steps+=3;
r0=LD(u32,4,(4u+r1),4613152u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L466428;
L466427:steps+=1;
{pc=LD(u32,4,r4,4613159u);r4+=4;goto out;}
L466428:steps+=10;
r1=LD(u32,4,(8u+r1),4613160u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4613170u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4613170u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4613184u);r4+=4;goto out;}
L466473:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4613240u,4613235u);r4=p;pc=t;goto out;}
L466478:steps+=6;
r1=LD(u32,4,(4u+r6),4613240u);
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,4613253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613264u:goto L466490;
case 4613281u:goto L4664a1;
case 4613285u:goto L4664a5;
case 4613309u:goto L4664bd;
case 4613313u:goto L4664c1;
case 4613341u:goto L4664dd;
case 4613372u:goto L4664fc;
case 4613390u:goto L46650e;
case 4613397u:goto L466515;
case 4613402u:goto L46651a;
case 4613417u:goto L466529;
default:goto out_flags;}
L466490:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613267u);r4=p;}
r3=LD(u32,4,(4u+r6),4613268u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4613273u);r4=p;}
r5=LD(u32,4,(24u+r4),4613274u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613278u);r4=p;}
if(!zf)goto L4664a5;
L4664a1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4664bd;
L4664a5:steps+=9;
r1=LD(u32,4,(8u+r6),4613285u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4613295u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4613295u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4664bd:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46650e;
L4664c1:steps+=11;
r1=LD(u32,4,(12u+r6),4613313u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4613323u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4613323u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46650e;
L4664dd:steps+=10;
r7=LD(u32,4,(8u+r6),4613341u);
ST(u8,1,(28u+r4),0u,4613344u);
r0=LD(u32,4,(28u+r4),4613349u);
r1=LD(u32,4,(28u+r4),4613353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613357u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4613358u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613359u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4654128u,p=r4-4;ST(u32,4,p,4613372u,4613367u);r4=p;pc=t;goto out;}
L4664fc:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4613378u);
{u32 x=LD(u32,4,r4,4613381u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4613382u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4613383u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4613387u);r4+=8;goto out;}
L46650e:steps+=3;
r7=LD(u32,4,(8u+r6),4613390u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46651a;
L466515:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4613402u,4613397u);r4=p;pc=t;goto out;}
L46651a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4613403u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4613404u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4613409u);r4=p;}
r0=r6;
{u32 t=4618096u,p=r4-4;ST(u32,4,p,4613417u,4613412u);r4=p;pc=t;goto out;}
L466529:steps+=5;
{u32 x=LD(u32,4,r4,4613417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4613418u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4613419u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4613423u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613440u:goto L466540;
case 4613456u:goto L466550;
case 4613461u:goto L466555;
case 4613469u:goto L46655d;
case 4613474u:goto L466562;
case 4613488u:goto L466570;
case 4613492u:goto L466574;
case 4613494u:goto L466576;
default:goto out_flags;}
L466540:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613443u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4613444u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613447u);r4=p;}
r7=LD(u32,4,(8u+r3),4613448u);
{u32 x=LD(u32,4,(4u+r3),4613451u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L466555;
L466550:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4613461u,4613456u);r4=p;pc=t;goto out;}
L466555:steps+=3;
r6=LD(u32,4,(4u+r3),4613461u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4613464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L466562;
L46655d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4613474u,4613469u);r4=p;pc=t;goto out;}
L466562:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613474u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4613476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613477u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613482u);r4=p;}
{u32 t=4618272u,p=r4-4;ST(u32,4,p,4613488u,4613483u);r4=p;pc=t;goto out;}
L466570:steps+=4;
{u32 x=LD(u32,4,r4,4613488u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4613489u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4613490u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L466576;
L466574:steps+=1;
X->fpc=4613492u;X->fault=2;goto fault;
L466576:steps+=1;
{pc=LD(u32,4,r4,4613494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613504u:goto L466580;
case 4613520u:goto L466590;
case 4613528u:goto L466598;
case 4613541u:goto L4665a5;
case 4613550u:goto L4665ae;
case 4613554u:goto L4665b2;
default:goto out_flags;}
L466580:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4613506u);
ST(u32,4,(8u+r0),r1,4613509u);
ST(u32,4,(12u+r0),r1,4613512u);
{pc=LD(u32,4,r4,4613515u);r4+=4;goto out;}
L466590:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4613520u);r4=p;}
r0=LD(u32,4,(4u+r6),4613521u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4665b2;
L466598:steps+=5;
r1=LD(u32,4,(0u+r4),4613528u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613531u);r4=p;}
r7=LD(u32,4,(8u+r6),4613532u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4613535u);r4=p;}
{u32 t=4656896u,p=r4-4;ST(u32,4,p,4613541u,4613536u);r4=p;pc=t;goto out;}
L4665a5:steps+=3;
r2=LD(u32,4,(4u+r6),4613541u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4613544u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4613550u,4613545u);r4=p;pc=t;goto out;}
L4665ae:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4613553u);r4+=4;r7=x;}
L4665b2:steps+=5;
ST(u32,4,(4u+r6),0u,4613554u);
ST(u32,4,(8u+r6),0u,4613561u);
ST(u32,4,(12u+r6),0u,4613568u);
{u32 x=LD(u32,4,r4,4613575u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4613576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4665d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613584u:goto L4665d0;
case 4613591u:goto L4665d7;
case 4613592u:goto L4665d8;
case 4613649u:goto L466611;
case 4613654u:goto L466616;
default:goto out_flags;}
L4665d0:steps+=3;
r0=LD(u32,4,(4u+r1),4613584u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4665d8;
L4665d7:steps+=1;
{pc=LD(u32,4,r4,4613591u);r4+=4;goto out;}
L4665d8:steps+=9;
r1=LD(u32,4,(8u+r1),4613592u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4613602u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4613602u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4613614u);r4+=4;goto out;}
L466611:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4613654u,4613649u);r4=p;pc=t;goto out;}
L466616:steps+=4;
r1=LD(u32,4,(4u+r6),4613654u);
r0=(0u+r7+(r7<<3));
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,4613663u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613664u:goto L466620;
case 4613681u:goto L466631;
case 4613685u:goto L466635;
case 4613707u:goto L46664b;
case 4613711u:goto L46664f;
case 4613737u:goto L466669;
case 4613768u:goto L466688;
case 4613786u:goto L46669a;
case 4613793u:goto L4666a1;
case 4613798u:goto L4666a6;
case 4613813u:goto L4666b5;
default:goto out_flags;}
L466620:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613667u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4613668u);r4=p;}
r5=LD(u32,4,(24u+r4),4613669u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613673u);r4=p;}
r7=LD(u32,4,(4u+r6),4613674u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L466635;
L466631:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46664b;
L466635:steps+=8;
r1=LD(u32,4,(8u+r6),4613685u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4613695u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4613695u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L46664b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46669a;
L46664f:steps+=10;
r2=LD(u32,4,(12u+r6),4613711u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4613721u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4613721u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46669a;
L466669:steps+=10;
r7=LD(u32,4,(8u+r6),4613737u);
ST(u8,1,(28u+r4),0u,4613740u);
r0=LD(u32,4,(28u+r4),4613745u);
r1=LD(u32,4,(28u+r4),4613749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4613754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613755u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4654416u,p=r4-4;ST(u32,4,p,4613768u,4613763u);r4=p;pc=t;goto out;}
L466688:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4613774u);
{u32 x=LD(u32,4,r4,4613777u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4613778u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4613779u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4613783u);r4+=8;goto out;}
L46669a:steps+=3;
r3=LD(u32,4,(8u+r6),4613786u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4666a6;
L4666a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4613798u,4613793u);r4=p;pc=t;goto out;}
L4666a6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4613799u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4613800u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4613805u);r4=p;}
r0=r6;
{u32 t=4618688u,p=r4-4;ST(u32,4,p,4613813u,4613808u);r4=p;pc=t;goto out;}
L4666b5:steps+=5;
{u32 x=LD(u32,4,r4,4613813u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4613814u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4613815u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4613819u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4666c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613824u:goto L4666c0;
case 4613837u:goto L4666cd;
case 4613842u:goto L4666d2;
case 4613850u:goto L4666da;
case 4613855u:goto L4666df;
case 4613870u:goto L4666ee;
default:goto out_flags;}
L4666c0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613827u);r4=p;}
r3=LD(u32,4,(8u+r6),4613828u);
{u32 x=LD(u32,4,(4u+r6),4613831u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613834u);r4=p;}
if((cf|zf))goto L4666d2;
L4666cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4613842u,4613837u);r4=p;pc=t;goto out;}
L4666d2:steps+=3;
r7=LD(u32,4,(4u+r6),4613842u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4613845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4666df;
L4666da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4613855u,4613850u);r4=p;pc=t;goto out;}
L4666df:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4613855u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4613856u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4613857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4613858u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4613863u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4613864u);r4=p;}
{u32 t=4618864u,p=r4-4;ST(u32,4,p,4613870u,4613865u);r4=p;pc=t;goto out;}
L4666ee:steps+=4;
{u32 x=LD(u32,4,r4,4613870u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4613871u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4613875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613888u:goto L466700;
default:goto out_flags;}
L466700:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4613890u);
ST(u32,4,(8u+r0),r1,4613893u);
ST(u32,4,(12u+r0),r1,4613896u);
{pc=LD(u32,4,r4,4613899u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613904u:goto L466710;
default:goto out_flags;}
L466710:steps+=1;
{pc=4619648u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4613920u:goto L466720;
case 4613927u:goto L466727;
case 4613928u:goto L466728;
case 4613985u:goto L466761;
case 4613990u:goto L466766;
default:goto out_flags;}
L466720:steps+=3;
r0=LD(u32,4,(4u+r1),4613920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L466728;
L466727:steps+=1;
{pc=LD(u32,4,r4,4613927u);r4+=4;goto out;}
L466728:steps+=9;
r1=LD(u32,4,(8u+r1),4613928u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4613938u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4613938u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4613950u);r4+=4;goto out;}
L466761:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4613990u,4613985u);r4=p;pc=t;goto out;}
L466766:steps+=4;
r0=(0u+r7+(r7<<1));
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4613996u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4613999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614000u:goto L466770;
case 4614017u:goto L466781;
case 4614021u:goto L466785;
case 4614043u:goto L46679b;
case 4614047u:goto L46679f;
case 4614073u:goto L4667b9;
case 4614104u:goto L4667d8;
case 4614122u:goto L4667ea;
case 4614129u:goto L4667f1;
case 4614134u:goto L4667f6;
case 4614149u:goto L466805;
default:goto out_flags;}
L466770:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614003u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4614004u);r4=p;}
r5=LD(u32,4,(24u+r4),4614005u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614009u);r4=p;}
r7=LD(u32,4,(4u+r6),4614010u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L466785;
L466781:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46679b;
L466785:steps+=8;
r1=LD(u32,4,(8u+r6),4614021u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4614031u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4614031u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L46679b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4667ea;
L46679f:steps+=10;
r2=LD(u32,4,(12u+r6),4614047u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4614057u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4614057u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4667ea;
L4667b9:steps+=10;
r7=LD(u32,4,(8u+r6),4614073u);
ST(u8,1,(28u+r4),0u,4614076u);
r0=LD(u32,4,(28u+r4),4614081u);
r1=LD(u32,4,(28u+r4),4614085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614089u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4614090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614091u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4654688u,p=r4-4;ST(u32,4,p,4614104u,4614099u);r4=p;pc=t;goto out;}
L4667d8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4614110u);
{u32 x=LD(u32,4,r4,4614113u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4614114u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4614115u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4614119u);r4+=8;goto out;}
L4667ea:steps+=3;
r3=LD(u32,4,(8u+r6),4614122u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4667f6;
L4667f1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4614134u,4614129u);r4=p;pc=t;goto out;}
L4667f6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614135u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4614136u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4614141u);r4=p;}
r0=r6;
{u32 t=4619280u,p=r4-4;ST(u32,4,p,4614149u,4614144u);r4=p;pc=t;goto out;}
L466805:steps+=5;
{u32 x=LD(u32,4,r4,4614149u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4614150u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4614151u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4614155u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614160u:goto L466810;
case 4614173u:goto L46681d;
case 4614178u:goto L466822;
case 4614186u:goto L46682a;
case 4614191u:goto L46682f;
case 4614206u:goto L46683e;
default:goto out_flags;}
L466810:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614163u);r4=p;}
r3=LD(u32,4,(8u+r6),4614164u);
{u32 x=LD(u32,4,(4u+r6),4614167u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614170u);r4=p;}
if((cf|zf))goto L466822;
L46681d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4614178u,4614173u);r4=p;pc=t;goto out;}
L466822:steps+=3;
r7=LD(u32,4,(4u+r6),4614178u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4614181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46682f;
L46682a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4614191u,4614186u);r4=p;pc=t;goto out;}
L46682f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614191u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614192u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614194u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614199u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614200u);r4=p;}
{u32 t=4619456u,p=r4-4;ST(u32,4,p,4614206u,4614201u);r4=p;pc=t;goto out;}
L46683e:steps+=4;
{u32 x=LD(u32,4,r4,4614206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4614207u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4614211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614224u:goto L466850;
default:goto out_flags;}
L466850:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4614226u);
ST(u32,4,(8u+r0),r1,4614229u);
ST(u32,4,(12u+r0),r1,4614232u);
{pc=LD(u32,4,r4,4614235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614240u:goto L466860;
default:goto out_flags;}
L466860:steps+=1;
{pc=4620256u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614256u:goto L466870;
case 4614263u:goto L466877;
case 4614264u:goto L466878;
case 4614321u:goto L4668b1;
case 4614326u:goto L4668b6;
default:goto out_flags;}
L466870:steps+=3;
r0=LD(u32,4,(4u+r1),4614256u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L466878;
L466877:steps+=1;
{pc=LD(u32,4,r4,4614263u);r4+=4;goto out;}
L466878:steps+=9;
r1=LD(u32,4,(8u+r1),4614264u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4614274u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4614274u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4614286u);r4+=4;goto out;}
L4668b1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4614326u,4614321u);r4=p;pc=t;goto out;}
L4668b6:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4614331u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4614334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4668c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614336u:goto L4668c0;
case 4614353u:goto L4668d1;
case 4614357u:goto L4668d5;
case 4614379u:goto L4668eb;
case 4614383u:goto L4668ef;
case 4614409u:goto L466909;
case 4614440u:goto L466928;
case 4614458u:goto L46693a;
case 4614465u:goto L466941;
case 4614470u:goto L466946;
case 4614485u:goto L466955;
default:goto out_flags;}
L4668c0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614339u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4614340u);r4=p;}
r5=LD(u32,4,(24u+r4),4614341u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614345u);r4=p;}
r7=LD(u32,4,(4u+r6),4614346u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4668d5;
L4668d1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4668eb;
L4668d5:steps+=8;
r1=LD(u32,4,(8u+r6),4614357u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4614367u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4614367u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4668eb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46693a;
L4668ef:steps+=10;
r2=LD(u32,4,(12u+r6),4614383u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4614393u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4614393u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46693a;
L466909:steps+=10;
r7=LD(u32,4,(8u+r6),4614409u);
ST(u8,1,(28u+r4),0u,4614412u);
r0=LD(u32,4,(28u+r4),4614417u);
r1=LD(u32,4,(28u+r4),4614421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614425u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4614426u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614427u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4654976u,p=r4-4;ST(u32,4,p,4614440u,4614435u);r4=p;pc=t;goto out;}
L466928:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4614446u);
{u32 x=LD(u32,4,r4,4614449u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4614450u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4614451u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4614455u);r4+=8;goto out;}
L46693a:steps+=3;
r3=LD(u32,4,(8u+r6),4614458u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L466946;
L466941:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4614470u,4614465u);r4=p;pc=t;goto out;}
L466946:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614470u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614471u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4614472u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4614477u);r4=p;}
r0=r6;
{u32 t=4619888u,p=r4-4;ST(u32,4,p,4614485u,4614480u);r4=p;pc=t;goto out;}
L466955:steps+=5;
{u32 x=LD(u32,4,r4,4614485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4614486u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4614487u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4614491u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614496u:goto L466960;
case 4614509u:goto L46696d;
case 4614514u:goto L466972;
case 4614522u:goto L46697a;
case 4614527u:goto L46697f;
case 4614542u:goto L46698e;
default:goto out_flags;}
L466960:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614499u);r4=p;}
r3=LD(u32,4,(8u+r6),4614500u);
{u32 x=LD(u32,4,(4u+r6),4614503u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614506u);r4=p;}
if((cf|zf))goto L466972;
L46696d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4614514u,4614509u);r4=p;pc=t;goto out;}
L466972:steps+=3;
r7=LD(u32,4,(4u+r6),4614514u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4614517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46697f;
L46697a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4614527u,4614522u);r4=p;pc=t;goto out;}
L46697f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614527u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614528u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614529u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614530u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614535u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614536u);r4=p;}
{u32 t=4620064u,p=r4-4;ST(u32,4,p,4614542u,4614537u);r4=p;pc=t;goto out;}
L46698e:steps+=4;
{u32 x=LD(u32,4,r4,4614542u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4614543u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4614547u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4669a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614560u:goto L4669a0;
case 4614576u:goto L4669b0;
case 4614584u:goto L4669b8;
case 4614597u:goto L4669c5;
case 4614606u:goto L4669ce;
case 4614609u:goto L4669d1;
case 4614650u:goto L4669fa;
case 4614691u:goto L466a23;
case 4614696u:goto L466a28;
default:goto out_flags;}
L4669a0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4614562u);
ST(u32,4,(8u+r0),r1,4614565u);
ST(u32,4,(12u+r0),r1,4614568u);
{pc=LD(u32,4,r4,4614571u);r4+=4;goto out;}
L4669b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4614576u);r4=p;}
r0=LD(u32,4,(4u+r6),4614577u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4669d1;
L4669b8:steps+=5;
r1=LD(u32,4,(0u+r4),4614584u);
r2=LD(u32,4,(8u+r6),4614587u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4614590u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4614591u);r4=p;}
{u32 t=4657568u,p=r4-4;ST(u32,4,p,4614597u,4614592u);r4=p;pc=t;goto out;}
L4669c5:steps+=3;
r0=LD(u32,4,(4u+r6),4614597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614600u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4614606u,4614601u);r4=p;pc=t;goto out;}
L4669ce:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4669d1:steps+=5;
ST(u32,4,(4u+r6),0u,4614609u);
ST(u32,4,(8u+r6),0u,4614616u);
ST(u32,4,(12u+r6),0u,4614623u);
{u32 x=LD(u32,4,r4,4614630u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4614631u);r4+=4;goto out;}
L4669fa:steps+=4;
r0=LD(u32,4,(8u+r0),4614650u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4614658u);r4+=4;goto out;}
L466a23:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4614696u,4614691u);r4=p;pc=t;goto out;}
L466a28:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4614701u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4614704u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614720u:goto L466a40;
case 4614731u:goto L466a4b;
case 4614735u:goto L466a4f;
case 4614743u:goto L466a57;
case 4614747u:goto L466a5b;
case 4614759u:goto L466a67;
case 4614789u:goto L466a85;
case 4614803u:goto L466a93;
case 4614810u:goto L466a9a;
case 4614815u:goto L466a9f;
case 4614830u:goto L466aae;
default:goto out_flags;}
L466a40:steps+=5;
r1=LD(u32,4,(4u+r6),4614720u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614728u);r4=p;}
if(!zf)goto L466a4f;
L466a4b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L466a57;
L466a4f:steps+=3;
r2=LD(u32,4,(8u+r6),4614735u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L466a57:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L466a93;
L466a5b:steps+=5;
r0=LD(u32,4,(12u+r6),4614747u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L466a93;
L466a67:steps+=10;
r7=LD(u32,4,(8u+r6),4614759u);
ST(u8,1,(8u+r4),0u,4614762u);
r0=LD(u32,4,(8u+r4),4614767u);
r1=LD(u32,4,(8u+r4),4614771u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614775u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4614776u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614777u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614778u);r4=p;}
r1=1u;
{u32 t=4655248u,p=r4-4;ST(u32,4,p,4614789u,4614784u);r4=p;pc=t;goto out;}
L466a85:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4614795u);
{u32 x=LD(u32,4,r4,4614798u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4614802u);r4+=4;goto out;}
L466a93:steps+=3;
r7=LD(u32,4,(8u+r6),4614803u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L466a9f;
L466a9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4614815u,4614810u);r4=p;pc=t;goto out;}
L466a9f:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614815u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614816u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614817u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4614822u);r4=p;}
r0=r6;
{u32 t=4620496u,p=r4-4;ST(u32,4,p,4614830u,4614825u);r4=p;pc=t;goto out;}
L466aae:steps+=3;
{u32 x=LD(u32,4,r4,4614830u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4614834u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614848u:goto L466ac0;
case 4614864u:goto L466ad0;
case 4614869u:goto L466ad5;
case 4614877u:goto L466add;
case 4614882u:goto L466ae2;
case 4614896u:goto L466af0;
default:goto out_flags;}
L466ac0:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614852u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614853u);r4=p;}
r7=r0;
r3=LD(u32,4,(8u+r7),4614856u);
{u32 x=LD(u32,4,(4u+r7),4614859u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L466ad5;
L466ad0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4614869u,4614864u);r4=p;pc=t;goto out;}
L466ad5:steps+=3;
r6=LD(u32,4,(4u+r7),4614869u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4614872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L466ae2;
L466add:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4614882u,4614877u);r4=p;pc=t;goto out;}
L466ae2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4614882u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614883u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4614884u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4614885u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614890u);r4=p;}
{u32 t=4620640u,p=r4-4;ST(u32,4,p,4614896u,4614891u);r4=p;pc=t;goto out;}
L466af0:steps+=5;
{u32 x=LD(u32,4,r4,4614896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4614897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4614898u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4614902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4614912u:goto L466b00;
case 4614928u:goto L466b10;
case 4614936u:goto L466b18;
case 4614949u:goto L466b25;
case 4614958u:goto L466b2e;
case 4614961u:goto L466b31;
case 4615011u:goto L466b63;
case 4615016u:goto L466b68;
default:goto out_flags;}
L466b00:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4614914u);
ST(u32,4,(8u+r0),r1,4614917u);
ST(u32,4,(12u+r0),r1,4614920u);
{pc=LD(u32,4,r4,4614923u);r4+=4;goto out;}
L466b10:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4614928u);r4=p;}
r0=LD(u32,4,(4u+r6),4614929u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L466b31;
L466b18:steps+=5;
r1=LD(u32,4,(0u+r4),4614936u);
r2=LD(u32,4,(8u+r6),4614939u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4614942u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4614943u);r4=p;}
{u32 t=4657808u,p=r4-4;ST(u32,4,p,4614949u,4614944u);r4=p;pc=t;goto out;}
L466b25:steps+=3;
r0=LD(u32,4,(4u+r6),4614949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4614952u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4614958u,4614953u);r4=p;pc=t;goto out;}
L466b2e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466b31:steps+=5;
ST(u32,4,(4u+r6),0u,4614961u);
ST(u32,4,(8u+r6),0u,4614968u);
ST(u32,4,(12u+r6),0u,4614975u);
{u32 x=LD(u32,4,r4,4614982u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4614983u);r4+=4;goto out;}
L466b63:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4615016u,4615011u);r4=p;pc=t;goto out;}
L466b68:steps+=4;
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4615021u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4615024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4615040u:goto L466b80;
case 4615051u:goto L466b8b;
case 4615055u:goto L466b8f;
case 4615063u:goto L466b97;
case 4615067u:goto L466b9b;
case 4615079u:goto L466ba7;
case 4615110u:goto L466bc6;
case 4615124u:goto L466bd4;
case 4615131u:goto L466bdb;
case 4615136u:goto L466be0;
case 4615151u:goto L466bef;
default:goto out_flags;}
L466b80:steps+=5;
r1=LD(u32,4,(4u+r6),4615040u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4615048u);r4=p;}
if(!zf)goto L466b8f;
L466b8b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L466b97;
L466b8f:steps+=3;
r2=LD(u32,4,(8u+r6),4615055u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L466b97:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L466bd4;
L466b9b:steps+=5;
r0=LD(u32,4,(12u+r6),4615067u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L466bd4;
L466ba7:steps+=10;
r7=LD(u32,4,(8u+r6),4615079u);
ST(u8,1,(8u+r4),0u,4615082u);
r0=LD(u32,4,(8u+r4),4615087u);
r1=LD(u32,4,(8u+r4),4615091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4615095u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4615096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4615097u);r4=p;}
r1=r3;
r2=1u;
{u32 t=4655424u,p=r4-4;ST(u32,4,p,4615110u,4615105u);r4=p;pc=t;goto out;}
L466bc6:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4615116u);
{u32 x=LD(u32,4,r4,4615119u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4615123u);r4+=4;goto out;}
L466bd4:steps+=3;
r7=LD(u32,4,(8u+r6),4615124u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L466be0;
L466bdb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4615136u,4615131u);r4=p;pc=t;goto out;}
L466be0:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4615136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4615137u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4615138u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4615143u);r4=p;}
r0=r6;
{u32 t=4621072u,p=r4-4;ST(u32,4,p,4615151u,4615146u);r4=p;pc=t;goto out;}
L466bef:steps+=3;
{u32 x=LD(u32,4,r4,4615151u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4615155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4615168u:goto L466c00;
case 4615184u:goto L466c10;
case 4615191u:goto L466c17;
case 4615197u:goto L466c1d;
case 4615200u:goto L466c20;
default:goto out_flags;}
L466c00:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4615170u);
ST(u32,4,(8u+r0),r1,4615173u);
ST(u32,4,(12u+r0),r1,4615176u);
{pc=LD(u32,4,r4,4615179u);r4+=4;goto out;}
L466c10:steps+=3;
r0=LD(u32,4,(4u+r6),4615184u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L466c20;
L466c17:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4615191u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4615197u,4615192u);r4=p;pc=t;goto out;}
L466c1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466c20:steps+=4;
ST(u32,4,(4u+r6),0u,4615200u);
ST(u32,4,(8u+r6),0u,4615207u);
ST(u32,4,(12u+r6),0u,4615214u);
{pc=LD(u32,4,r4,4615221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4615232u:goto L466c40;
case 4615239u:goto L466c47;
case 4615242u:goto L466c4a;
case 4615283u:goto L466c73;
case 4615288u:goto L466c78;
default:goto out_flags;}
L466c40:steps+=3;
r1=LD(u32,4,(4u+r0),4615232u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L466c4a;
L466c47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4615241u);r4+=4;goto out;}
L466c4a:steps+=4;
r0=LD(u32,4,(8u+r0),4615242u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4615250u);r4+=4;goto out;}
L466c73:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4615288u,4615283u);r4=p;pc=t;goto out;}
L466c78:steps+=3;
r0=LD(u32,4,(4u+r6),4615288u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4615294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4615296u:goto L466c80;
case 4615307u:goto L466c8b;
case 4615311u:goto L466c8f;
case 4615319u:goto L466c97;
case 4615323u:goto L466c9b;
case 4615335u:goto L466ca7;
case 4615353u:goto L466cb9;
case 4615360u:goto L466cc0;
case 4615365u:goto L466cc5;
case 4615380u:goto L466cd4;
default:goto out_flags;}
L466c80:steps+=5;
r1=LD(u32,4,(4u+r6),4615296u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4615304u);r4=p;}
if(!zf)goto L466c8f;
L466c8b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L466c97;
L466c8f:steps+=3;
r2=LD(u32,4,(8u+r6),4615311u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L466c97:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L466cb9;
L466c9b:steps+=5;
r0=LD(u32,4,(12u+r6),4615323u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L466cb9;
L466ca7:steps+=8;
r0=LD(u32,4,(8u+r6),4615335u);
r1=LD(u32,4,(0u+r3),4615338u);
ST(u32,4,(0u+r0),r1,4615340u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4615345u);
{u32 x=LD(u32,4,r4,4615348u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4615352u);r4+=4;goto out;}
L466cb9:steps+=3;
r7=LD(u32,4,(8u+r6),4615353u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L466cc5;
L466cc0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4615365u,4615360u);r4=p;pc=t;goto out;}
L466cc5:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4615365u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4615366u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4615367u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4615372u);r4=p;}
r0=r6;
{u32 t=4621504u,p=r4-4;ST(u32,4,p,4615380u,4615375u);r4=p;pc=t;goto out;}
L466cd4:steps+=3;
{u32 x=LD(u32,4,r4,4615380u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4615384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4615392u:goto L466ce0;
default:goto out_flags;}
L466ce0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4615394u);
ST(u32,4,(8u+r0),r1,4615397u);
ST(u32,4,(12u+r0),r1,4615400u);
{pc=LD(u32,4,r4,4615403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4615408u:goto L466cf0;
default:goto out_flags;}
L466cf0:steps+=1;
{pc=4622160u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4615424u:goto L466d00;
case 4615431u:goto L466d07;
case 4615432u:goto L466d08;
case 4615489u:goto L466d41;
case 4615494u:goto L466d46;
default:goto out_flags;}
L466d00:steps+=3;
r0=LD(u32,4,(4u+r1),4615424u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L466d08;
L466d07:steps+=1;
{pc=LD(u32,4,r4,4615431u);r4+=4;goto out;}
L466d08:steps+=9;
r1=LD(u32,4,(8u+r1),4615432u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4615442u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4615442u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4615454u);r4+=4;goto out;}
L466d41:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4615494u,4615489u);r4=p;pc=t;goto out;}
L466d46:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4615499u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4615502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4615504u:goto L466d50;
case 4615521u:goto L466d61;
case 4615525u:goto L466d65;
case 4615547u:goto L466d7b;
case 4615551u:goto L466d7f;
case 4615577u:goto L466d99;
case 4615608u:goto L466db8;
case 4615626u:goto L466dca;
case 4615633u:goto L466dd1;
case 4615638u:goto L466dd6;
case 4615653u:goto L466de5;
default:goto out_flags;}
L466d50:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4615507u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4615508u);r4=p;}
r5=LD(u32,4,(24u+r4),4615509u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4615513u);r4=p;}
r7=LD(u32,4,(4u+r6),4615514u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L466d65;
L466d61:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L466d7b;
L466d65:steps+=8;
r1=LD(u32,4,(8u+r6),4615525u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4615535u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4615535u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L466d7b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L466dca;
L466d7f:steps+=10;
r2=LD(u32,4,(12u+r6),4615551u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4615561u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4615561u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L466dca;
L466d99:steps+=10;
r7=LD(u32,4,(8u+r6),4615577u);
ST(u8,1,(28u+r4),0u,4615580u);
r0=LD(u32,4,(28u+r4),4615585u);
r1=LD(u32,4,(28u+r4),4615589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4615593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4615594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4615595u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4655648u,p=r4-4;ST(u32,4,p,4615608u,4615603u);r4=p;pc=t;goto out;}
L466db8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4615614u);
{u32 x=LD(u32,4,r4,4615617u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4615618u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4615619u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4615623u);r4+=8;goto out;}
L466dca:steps+=3;
r3=LD(u32,4,(8u+r6),4615626u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L466dd6;
L466dd1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4615638u,4615633u);r4=p;pc=t;goto out;}
L466dd6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4615638u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4615639u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4615640u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4615645u);r4=p;}
r0=r6;
{u32 t=4621904u,p=r4-4;ST(u32,4,p,4615653u,4615648u);r4=p;pc=t;goto out;}
L466de5:steps+=5;
{u32 x=LD(u32,4,r4,4615653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4615654u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4615655u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4615659u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4615664u:goto L466df0;
case 4615680u:goto L466e00;
case 4615688u:goto L466e08;
case 4615701u:goto L466e15;
case 4615710u:goto L466e1e;
case 4615713u:goto L466e21;
default:goto out_flags;}
L466df0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4615666u);
ST(u32,4,(8u+r0),r1,4615669u);
ST(u32,4,(12u+r0),r1,4615672u);
{pc=LD(u32,4,r4,4615675u);r4+=4;goto out;}
L466e00:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4615680u);r4=p;}
r0=LD(u32,4,(4u+r6),4615681u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L466e21;
L466e08:steps+=5;
r1=LD(u32,4,(0u+r4),4615688u);
r2=LD(u32,4,(8u+r6),4615691u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4615694u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4615695u);r4=p;}
{u32 t=4658560u,p=r4-4;ST(u32,4,p,4615701u,4615696u);r4=p;pc=t;goto out;}
L466e15:steps+=3;
r0=LD(u32,4,(4u+r6),4615701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4615704u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4615710u,4615705u);r4=p;pc=t;goto out;}
L466e1e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L466e21:steps+=5;
ST(u32,4,(4u+r6),0u,4615713u);
ST(u32,4,(8u+r6),0u,4615720u);
ST(u32,4,(12u+r6),0u,4615727u);
{u32 x=LD(u32,4,r4,4615734u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4615735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4615744u:goto L466e40;
case 4615759u:goto L466e4f;
case 4615764u:goto L466e54;
default:goto out_flags;}
L466e40:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4615744u);r4=p;}
r3=LD(u32,4,(4u+r7),4615745u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4615748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4615751u);
if((cf|zf))goto L466e54;
L466e4f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4615764u,4615759u);r4=p;pc=t;goto out;}
L466e54:steps+=5;
ST(u32,4,(4u+r6),r3,4615764u);
ST(u32,4,(0u+r6),r7,4615767u);
r0=r6;
{u32 x=LD(u32,4,r4,4615771u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4615772u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
