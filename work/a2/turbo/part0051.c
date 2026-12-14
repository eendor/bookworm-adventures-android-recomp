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
u32 a2_f4e1230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5116464u:goto L4e1230;
case 5116589u:goto L4e12ad;
case 5116616u:goto L4e12c8;
case 5116632u:goto L4e12d8;
case 5116639u:goto L4e12df;
case 5116643u:goto L4e12e3;
case 5116680u:goto L4e1308;
case 5116685u:goto L4e130d;
case 5116764u:goto L4e135c;
case 5116772u:goto L4e1364;
case 5116782u:goto L4e136e;
case 5116794u:goto L4e137a;
case 5116806u:goto L4e1386;
case 5116814u:goto L4e138e;
case 5116824u:goto L4e1398;
case 5116834u:goto L4e13a2;
case 5116841u:goto L4e13a9;
case 5116849u:goto L4e13b1;
case 5116856u:goto L4e13b8;
case 5116867u:goto L4e13c3;
case 5116884u:goto L4e13d4;
case 5116912u:goto L4e13f0;
case 5116920u:goto L4e13f8;
case 5116982u:goto L4e1436;
case 5117003u:goto L4e144b;
case 5117026u:goto L4e1462;
case 5117045u:goto L4e1475;
case 5117058u:goto L4e1482;
case 5117074u:goto L4e1492;
case 5117081u:goto L4e1499;
case 5117119u:goto L4e14bf;
case 5117136u:goto L4e14d0;
case 5117146u:goto L4e14da;
case 5117172u:goto L4e14f4;
case 5117180u:goto L4e14fc;
case 5117189u:goto L4e1505;
case 5117194u:goto L4e150a;
case 5117206u:goto L4e1516;
case 5117215u:goto L4e151f;
case 5117232u:goto L4e1530;
case 5117246u:goto L4e153e;
case 5117256u:goto L4e1548;
case 5117268u:goto L4e1554;
case 5117276u:goto L4e155c;
case 5117298u:goto L4e1572;
case 5117320u:goto L4e1588;
case 5117342u:goto L4e159e;
case 5117358u:goto L4e15ae;
case 5117366u:goto L4e15b6;
case 5117381u:goto L4e15c5;
case 5117456u:goto L4e1610;
case 5117468u:goto L4e161c;
case 5117476u:goto L4e1624;
case 5117522u:goto L4e1652;
case 5117526u:goto L4e1656;
case 5117548u:goto L4e166c;
case 5117620u:goto L4e16b4;
case 5117642u:goto L4e16ca;
case 5117687u:goto L4e16f7;
case 5117701u:goto L4e1705;
case 5117710u:goto L4e170e;
case 5117715u:goto L4e1713;
case 5117724u:goto L4e171c;
case 5117805u:goto L4e176d;
case 5117817u:goto L4e1779;
case 5117825u:goto L4e1781;
case 5117871u:goto L4e17af;
case 5117875u:goto L4e17b3;
case 5117896u:goto L4e17c8;
case 5117959u:goto L4e1807;
case 5117981u:goto L4e181d;
case 5118030u:goto L4e184e;
case 5118044u:goto L4e185c;
case 5118053u:goto L4e1865;
case 5118058u:goto L4e186a;
case 5118166u:goto L4e18d6;
case 5118241u:goto L4e1921;
case 5118253u:goto L4e192d;
case 5118272u:goto L4e1940;
case 5118318u:goto L4e196e;
case 5118322u:goto L4e1972;
case 5118361u:goto L4e1999;
case 5118474u:goto L4e1a0a;
case 5118500u:goto L4e1a24;
case 5118508u:goto L4e1a2c;
case 5118549u:goto L4e1a55;
case 5118563u:goto L4e1a63;
case 5118572u:goto L4e1a6c;
case 5118577u:goto L4e1a71;
case 5118586u:goto L4e1a7a;
case 5118667u:goto L4e1acb;
case 5118679u:goto L4e1ad7;
case 5118687u:goto L4e1adf;
case 5118740u:goto L4e1b14;
case 5118752u:goto L4e1b20;
case 5118790u:goto L4e1b46;
case 5118908u:goto L4e1bbc;
case 5118934u:goto L4e1bd6;
case 5118983u:goto L4e1c07;
case 5118997u:goto L4e1c15;
case 5119006u:goto L4e1c1e;
case 5119011u:goto L4e1c23;
case 5119030u:goto L4e1c36;
case 5119038u:goto L4e1c3e;
case 5119060u:goto L4e1c54;
case 5119082u:goto L4e1c6a;
case 5119104u:goto L4e1c80;
case 5119120u:goto L4e1c90;
case 5119128u:goto L4e1c98;
case 5119143u:goto L4e1ca7;
case 5119218u:goto L4e1cf2;
case 5119230u:goto L4e1cfe;
case 5119238u:goto L4e1d06;
case 5119284u:goto L4e1d34;
case 5119296u:goto L4e1d40;
case 5119326u:goto L4e1d5e;
case 5119402u:goto L4e1daa;
case 5119420u:goto L4e1dbc;
case 5119465u:goto L4e1de9;
case 5119479u:goto L4e1df7;
case 5119488u:goto L4e1e00;
case 5119493u:goto L4e1e05;
case 5119502u:goto L4e1e0e;
case 5119583u:goto L4e1e5f;
case 5119595u:goto L4e1e6b;
case 5119603u:goto L4e1e73;
case 5119649u:goto L4e1ea1;
case 5119664u:goto L4e1eb0;
case 5119693u:goto L4e1ecd;
case 5119760u:goto L4e1f10;
case 5119778u:goto L4e1f22;
case 5119827u:goto L4e1f53;
case 5119841u:goto L4e1f61;
case 5119850u:goto L4e1f6a;
case 5119855u:goto L4e1f6f;
case 5119963u:goto L4e1fdb;
case 5120038u:goto L4e2026;
case 5120050u:goto L4e2032;
case 5120058u:goto L4e203a;
case 5120108u:goto L4e206c;
case 5120116u:goto L4e2074;
case 5120163u:goto L4e20a3;
case 5120282u:goto L4e211a;
case 5120308u:goto L4e2134;
case 5120353u:goto L4e2161;
case 5120367u:goto L4e216f;
case 5120376u:goto L4e2178;
case 5120381u:goto L4e217d;
case 5120390u:goto L4e2186;
case 5120471u:goto L4e21d7;
case 5120483u:goto L4e21e3;
case 5120491u:goto L4e21eb;
case 5120541u:goto L4e221d;
case 5120549u:goto L4e2225;
case 5120595u:goto L4e2253;
case 5120713u:goto L4e22c9;
case 5120739u:goto L4e22e3;
case 5120788u:goto L4e2314;
case 5120802u:goto L4e2322;
case 5120811u:goto L4e232b;
case 5120816u:goto L4e2330;
case 5120834u:goto L4e2342;
case 5120838u:goto L4e2346;
case 5120846u:goto L4e234e;
case 5120924u:goto L4e239c;
case 5120946u:goto L4e23b2;
case 5120968u:goto L4e23c8;
case 5120984u:goto L4e23d8;
case 5120992u:goto L4e23e0;
case 5121007u:goto L4e23ef;
case 5121082u:goto L4e243a;
case 5121094u:goto L4e2446;
case 5121102u:goto L4e244e;
case 5121156u:goto L4e2484;
case 5121160u:goto L4e2488;
case 5121177u:goto L4e2499;
case 5121283u:goto L4e2503;
case 5121313u:goto L4e2521;
case 5121358u:goto L4e254e;
case 5121372u:goto L4e255c;
case 5121381u:goto L4e2565;
case 5121386u:goto L4e256a;
case 5121395u:goto L4e2573;
case 5121476u:goto L4e25c4;
case 5121488u:goto L4e25d0;
case 5121504u:goto L4e25e0;
case 5121558u:goto L4e2616;
case 5121562u:goto L4e261a;
case 5121578u:goto L4e262a;
case 5121675u:goto L4e268b;
case 5121705u:goto L4e26a9;
case 5121754u:goto L4e26da;
case 5121768u:goto L4e26e8;
case 5121777u:goto L4e26f1;
case 5121782u:goto L4e26f6;
case 5121890u:goto L4e2762;
case 5121973u:goto L4e27b5;
case 5121985u:goto L4e27c1;
case 5122000u:goto L4e27d0;
case 5122054u:goto L4e2806;
case 5122058u:goto L4e280a;
case 5122083u:goto L4e2823;
case 5122227u:goto L4e28b3;
case 5122257u:goto L4e28d1;
case 5122302u:goto L4e28fe;
case 5122316u:goto L4e290c;
case 5122325u:goto L4e2915;
case 5122330u:goto L4e291a;
case 5122339u:goto L4e2923;
case 5122423u:goto L4e2977;
case 5122435u:goto L4e2983;
case 5122448u:goto L4e2990;
case 5122505u:goto L4e29c9;
case 5122509u:goto L4e29cd;
case 5122532u:goto L4e29e4;
case 5122676u:goto L4e2a74;
case 5122706u:goto L4e2a92;
case 5122755u:goto L4e2ac3;
case 5122769u:goto L4e2ad1;
case 5122778u:goto L4e2ada;
case 5122783u:goto L4e2adf;
case 5122794u:goto L4e2aea;
case 5122802u:goto L4e2af2;
case 5122880u:goto L4e2b40;
case 5122902u:goto L4e2b56;
case 5122924u:goto L4e2b6c;
case 5122940u:goto L4e2b7c;
case 5122948u:goto L4e2b84;
case 5122963u:goto L4e2b93;
case 5123044u:goto L4e2be4;
case 5123056u:goto L4e2bf0;
case 5123072u:goto L4e2c00;
case 5123123u:goto L4e2c33;
case 5123136u:goto L4e2c40;
case 5123161u:goto L4e2c59;
case 5123277u:goto L4e2ccd;
case 5123303u:goto L4e2ce7;
case 5123348u:goto L4e2d14;
case 5123362u:goto L4e2d22;
case 5123371u:goto L4e2d2b;
case 5123376u:goto L4e2d30;
case 5123385u:goto L4e2d39;
case 5123469u:goto L4e2d8d;
case 5123481u:goto L4e2d99;
case 5123489u:goto L4e2da1;
case 5123543u:goto L4e2dd7;
case 5123552u:goto L4e2de0;
case 5123576u:goto L4e2df8;
case 5123683u:goto L4e2e63;
case 5123709u:goto L4e2e7d;
case 5123758u:goto L4e2eae;
case 5123772u:goto L4e2ebc;
case 5123781u:goto L4e2ec5;
case 5123786u:goto L4e2eca;
case 5123905u:goto L4e2f41;
case 5123983u:goto L4e2f8f;
case 5123995u:goto L4e2f9b;
case 5124003u:goto L4e2fa3;
case 5124054u:goto L4e2fd6;
case 5124064u:goto L4e2fe0;
case 5124100u:goto L4e3004;
case 5124248u:goto L4e3098;
case 5124274u:goto L4e30b2;
case 5124319u:goto L4e30df;
case 5124333u:goto L4e30ed;
case 5124342u:goto L4e30f6;
case 5124347u:goto L4e30fb;
case 5124356u:goto L4e3104;
case 5124440u:goto L4e3158;
case 5124452u:goto L4e3164;
case 5124464u:goto L4e3170;
case 5124518u:goto L4e31a6;
case 5124528u:goto L4e31b0;
case 5124556u:goto L4e31cc;
case 5124707u:goto L4e3263;
case 5124733u:goto L4e327d;
case 5124782u:goto L4e32ae;
case 5124796u:goto L4e32bc;
case 5124805u:goto L4e32c5;
case 5124810u:goto L4e32ca;
case 5124826u:goto L4e32da;
case 5124835u:goto L4e32e3;
case 5124840u:goto L4e32e8;
case 5124854u:goto L4e32f6;
case 5124864u:goto L4e3300;
case 5124874u:goto L4e330a;
case 5124887u:goto L4e3317;
case 5124904u:goto L4e3328;
case 5124963u:goto L4e3363;
case 5124997u:goto L4e3385;
case 5125037u:goto L4e33ad;
case 5125060u:goto L4e33c4;
case 5125069u:goto L4e33cd;
case 5125071u:goto L4e33cf;
case 5125103u:goto L4e33ef;
case 5125135u:goto L4e340f;
default:goto out_flags;}
L4e1230:steps+=37;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5116464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5116470u);r4=p;}
{u32 x=7167659u,p=r4-4;ST(u32,4,p,x,5116472u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5116477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5116483u);r4=p;}
{u32 x=r4,y=(432u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5116490u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(424u+r4),r0,5116497u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5116504u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5116505u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5116506u);r4=p;}
r0=LD(u32,4,(7721152u),5116507u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5116514u);r4=p;}
r0=(448u+r4);
ST(u32,4,(0u+X->fs),r0,5116522u);
r6=LD(u32,4,(8u+r5),5116528u);
r0=LD(u32,4,(12u+r5),5116531u);
r2=LD(u32,4,(20u+r5),5116534u);
r7=LD(u32,4,(24u+r5),5116537u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5116540u);r4=p;}
{u32 x=7756480u,p=r4-4;ST(u32,4,p,x,5116542u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5116547u);r4=p;}
r3=r1;
r1=LD(u32,4,(16u+r5),5116554u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5116557u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5116559u);r4=p;}
ST(u32,4,(64u+r4),r3,5116560u);
ST(u32,4,(76u+r4),r6,5116564u);
ST(u32,4,(48u+r4),r0,5116568u);
ST(u32,4,(56u+r4),r1,5116572u);
ST(u32,4,(40u+r4),r2,5116576u);
ST(u8,1,(4u+r6),1u,5116580u);
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5116589u,5116584u);r4=p;pc=t;goto out;}
L4e12ad:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5116592u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5116594u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5116599u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5116604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5116606u);r4=p;}
ST(u32,4,(36u+r4),r0,5116607u);
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5116616u,5116611u);r4=p;pc=t;goto out;}
L4e12c8:steps+=6;
ST(u32,4,(120u+r4),r0,5116616u);
r0=LD(u32,4,(0u+r3),5116620u);
r2=LD(u32,4,(104u+r0),5116622u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5116632u,5116630u);r4=p;pc=t;goto out;}
L4e12d8:steps+=2;
r1=r3;
{u32 t=5026496u,p=r4-4;ST(u32,4,p,5116639u,5116634u);r4=p;pc=t;goto out;}
L4e12df:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e130d;
L4e12e3:steps+=15;
r0=LD(u32,4,(32u+r5),5116643u);
r1=LD(u32,4,(28u+r5),5116646u);
r2=LD(u32,4,(20u+r4),5116649u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5116653u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5116655u);r4=p;}
r0=LD(u32,4,(108u+r3),5116656u);
r3=LD(u32,4,(44u+r4),5116659u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5116663u);r4=p;}
r1=LD(u32,4,(48u+r0),5116664u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5116667u);r4=p;}
r7=LD(u32,4,(44u+r4),5116668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5116672u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5116673u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5116674u);r4=p;}
{u32 t=5012496u,p=r4-4;ST(u32,4,p,5116680u,5116675u);r4=p;pc=t;goto out;}
L4e1308:steps+=1;
goto L4e33ef;
L4e130d:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=5116685u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5116685u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(36u+r4),5116687u);
r3=LD(u32,4,(28u+r4),5116691u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5116695u;if(X->exec(X->cpu,20,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5116695u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5116704u;if(X->exec(X->cpu,20,67216238182548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5116704u;}LOAD_REGS;LOAD_FLAGS;
r2=(140u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5116718u;if(X->exec(X->cpu,20,67216238182556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5116718u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r0,5116725u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5116729u;if(X->exec(X->cpu,5,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5116729u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r0,5116736u);
ST(u32,4,(88u+r4),r0,5116740u);
ST(u32,4,(92u+r4),r0,5116744u);
r0=LD(u32,4,(20u+r4),5116748u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5116752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5116753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5116754u);r4=p;}
r6=(92u+r4);
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5116764u,5116759u);r4=p;pc=t;goto out;}
L4e135c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e33ef;
L4e1364:steps+=2;
{u32 x=LD(u8,1,(32u+r5),5116772u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e32e8;
L4e136e:steps+=3;
r6=LD(u32,4,(16u+r4),5116782u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e150a;
L4e137a:steps+=3;
r0=7894480u;
r1=r7;
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5116806u,5116801u);r4=p;pc=t;goto out;}
L4e1386:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e150a;
L4e138e:steps+=2;
{u32 x=LD(u32,4,(28u+r5),5116814u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e150a;
L4e1398:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5116824u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e150a;
L4e13a2:steps+=2;
r0=r6;
{u32 t=5029776u,p=r4-4;ST(u32,4,p,5116841u,5116836u);r4=p;pc=t;goto out;}
L4e13a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e150a;
L4e13b1:steps+=2;
r0=r6;
{u32 t=5029776u,p=r4-4;ST(u32,4,p,5116856u,5116851u);r4=p;pc=t;goto out;}
L4e13b8:steps+=3;
r7=LD(u32,4,(44u+r4),5116856u);
r0=r7;
{u32 t=5029776u,p=r4-4;ST(u32,4,p,5116867u,5116862u);r4=p;pc=t;goto out;}
L4e13c3:steps+=5;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5116867u);r4=p;}
r2=(224u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5116876u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5116878u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5116884u,5116879u);r4=p;pc=t;goto out;}
L4e13d4:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(81u+r6),5116887u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),100u,5116891u);
ST(u32,4,(20u+r4),16777216u,5116902u);
if(zf)goto L4e13f8;
L4e13f0:steps+=1;
ST(u32,4,(20u+r4),16809984u,5116912u);
L4e13f8:steps+=13;
r0=LD(u32,4,(80u+r4),5116920u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5116924u;if(X->exec(X->cpu,3,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5116924u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5116931u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5116935u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5116935u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(84u+r4),5116937u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(204u+r4),r0,5116943u);
r0=LD(u32,4,(92u+r4),5116950u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r1,5116956u);
ST(u32,4,(212u+r4),r2,5116963u);
ST(u32,4,(216u+r4),r0,5116970u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5116982u,5116977u);r4=p;pc=t;goto out;}
L4e1436:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5116982u;if(X->exec(X->cpu,3,67216238182548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5116982u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5116989u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5116989u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(188u+r4),r0,5116991u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5117003u,5116998u);r4=p;pc=t;goto out;}
L4e144b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117003u;if(X->exec(X->cpu,3,67216238182556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117003u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117010u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117010u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(192u+r4),r0,5117012u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5117019u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5117019u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5117026u,5117021u);r4=p;pc=t;goto out;}
L4e1462:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117026u;if(X->exec(X->cpu,8,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117026u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(196u+r4),r0,5117033u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5117045u,5117040u);r4=p;pc=t;goto out;}
L4e1475:steps+=3;
{u32 x=LD(u32,4,(124u+r7),5117045u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r0,5117049u);
if(((sf^of)|zf))goto L4e1492;
L4e1482:steps+=6;
r0=LD(u32,4,(112u+r7),5117058u);
r1=LD(u32,4,(0u+r0),5117061u);
r2=LD(u32,4,(128u+r1),5117063u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5117069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5117071u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5117074u,5117072u);r4=p;pc=t;goto out;}
L4e1492:steps+=2;
r0=r7;
{u32 t=5029776u,p=r4-4;ST(u32,4,p,5117081u,5117076u);r4=p;pc=t;goto out;}
L4e1499:steps+=12;
r1=LD(u32,4,(20u+r4),5117081u);
r3=r0;
r6=LD(u32,4,(0u+r3),5117087u);
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5117096u);r4=p;}
r0=LD(u32,4,(20u+r4),5117097u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5117101u);r4=p;}
r2=(196u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5117109u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5117110u);r4=p;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5029776u,p=r4-4;ST(u32,4,p,5117119u,5117114u);r4=p;pc=t;goto out;}
L4e14bf:steps+=7;
r1=LD(u32,4,(0u+r6),5117119u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5117124u);r4=p;}
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5117132u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5117133u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5117136u,5117134u);r4=p;pc=t;goto out;}
L4e14d0:steps+=2;
{u32 x=LD(u32,4,(124u+r7),5117136u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e33c4;
L4e14da:steps+=11;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5117146u);r4=p;}
r1=r7;
r0=LD(u32,4,(112u+r1),5117150u);
r2=LD(u32,4,(0u+r0),5117153u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5117155u);r4=p;}
{u32 x=r1,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5117163u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5117164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5117166u);r4=p;}
r0=LD(u32,4,(100u+r2),5117167u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5117172u,5117170u);r4=p;pc=t;goto out;}
L4e14f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e33ef;
L4e14fc:steps+=2;
r6=LD(u32,4,(44u+r4),5117180u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5117189u,5117184u);r4=p;pc=t;goto out;}
L4e1505:steps+=1;
goto L4e33ef;
L4e150a:steps+=3;
r3=LD(u32,4,(100u+r4),5117194u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e33c4;
L4e1516:steps+=4;
r2=LD(u32,4,(0u+r3),5117206u);
r0=LD(u32,4,(104u+r2),5117208u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5117215u,5117213u);r4=p;pc=t;goto out;}
L4e151f:steps+=7;
r6=LD(u32,4,(44u+r4),5117215u);
r2=LD(u32,4,(0u+r3),5117219u);
r0=LD(u32,4,(108u+r6),5117221u);
r2=LD(u32,4,(68u+r2),5117224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5117227u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5117232u,5117230u);r4=p;pc=t;goto out;}
L4e1530:steps+=3;
{u32 x=LD(u32,4,(28u+r5),5117232u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5117236u);
if(!zf)goto L4e2330;
L4e153e:steps+=2;
{u32 x=LD(u32,4,(72u+r3),5117246u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e1c23;
L4e1548:steps+=4;
r0=LD(u32,4,(0u+r6),5117256u);
r2=LD(u32,4,(188u+r0),5117258u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5117268u,5117266u);r4=p;pc=t;goto out;}
L4e1554:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e33ef;
L4e155c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117276u;if(X->exec(X->cpu,3,67216238182548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117276u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117283u;if(X->exec(X->cpu,3,70239902587952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117289u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5117289u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117291u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5117291u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5117298u,5117293u);r4=p;pc=t;goto out;}
L4e1572:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117298u;if(X->exec(X->cpu,3,67216238182556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117298u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117305u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117305u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5117307u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5117311u;if(X->exec(X->cpu,26,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117311u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5117320u,5117315u);r4=p;pc=t;goto out;}
L4e1588:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117320u;if(X->exec(X->cpu,3,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117320u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117327u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117327u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r0,5117329u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5117333u;if(X->exec(X->cpu,26,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117333u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5117342u,5117337u);r4=p;pc=t;goto out;}
L4e159e:steps+=4;
ST(u32,4,(96u+r4),r0,5117342u);
r0=7894480u;
r1=r7;
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5117358u,5117353u);r4=p;pc=t;goto out;}
L4e15ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e186a;
L4e15b6:steps+=3;
r0=LD(u32,4,(212u+r6),5117366u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e1713;
L4e15c5:steps+=18;
r0=LD(u32,4,(144u+r6),5117381u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5117387u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r6),5117392u);
r7=LD(u32,4,(220u+r6),5117398u);
r3=LD(u32,4,(92u+r4),5117404u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5117413u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r6),5117422u);
r6=LD(u32,4,(224u+r6),5117428u);
ST(u32,4,(16u+r4),r2,5117434u);
ST(u32,4,(68u+r4),r0,5117438u);
ST(u32,4,(48u+r4),r7,5117442u);
ST(u32,4,(40u+r4),r6,5117446u);
if(((sf^of)|zf))goto L4e32ca;
L4e1610:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117456u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117456u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5117468u,5117463u);r4=p;pc=t;goto out;}
L4e161c:steps+=2;
ST(u32,4,(64u+r4),r0,5117468u);
ST(u32,4,(28u+r4),r3,5117472u);
L4e1624:steps+=13;
r1=LD(u32,4,(24u+r4),5117476u);
r3=LD(u32,4,(100u+r4),5117480u);
r0=LD(u32,4,(64u+r4),5117484u);
r2=LD(u32,4,(16u+r4),5117488u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r3),5117495u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(108u+r4),5117499u);
r1=(0u+r3+(r1<<2));
ST(u32,4,(56u+r4),r1,5117506u);
r1=LD(u32,4,(88u+r4),5117510u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5117516u);
if(((sf^of)|zf))goto L4e16ca;
L4e1652:steps+=1;
ST(u32,4,(36u+r4),r1,5117522u);
L4e1656:steps+=7;
r1=LD(u32,4,(56u+r4),5117526u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=LD(u32,4,(0u+r1+(r0<<2)),5117533u);
r0=LD(u16,2,(0u+r2),5117536u);
ST(u32,4,(32u+r4),r3,5117539u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4e16b4;
L4e166c:steps+=25;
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
{u32 x=r6,y=(LD(u32,4,(32u+r4),5117579u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(48u+r4),5117583u);
ST(u32,4,(32u+r4),r6,5117587u);
r6=LD(u32,4,(68u+r4),5117591u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(32u+r4),5117600u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(40u+r4),5117609u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),5117617u);
L4e16b4:steps+=6;
r0=LD(u32,4,(20u+r4),5117620u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5117624u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r4),5117631u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5117631u);}
ST(u32,4,(20u+r4),r0,5117636u);
if(!zf){if(steps>=X->end){pc=5117526u;goto out_flags;}goto L4e1656;}
L4e16ca:steps+=12;
r2=LD(u32,4,(44u+r4),5117642u);
r0=LD(u32,4,(144u+r2),5117646u);
r1=LD(u32,4,(16u+r4),5117652u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(96u+r4),5117664u);
{u32 x=LD(u32,4,(24u+r4),5117668u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5117668u);}
{u32 x=LD(u32,4,(28u+r4),5117672u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5117672u);}
ST(u32,4,(16u+r4),r2,5117677u);
if(!zf){if(steps>=X->end){pc=5117476u;goto out_flags;}goto L4e1624;}
L4e16f7:steps+=4;
r1=LD(u32,4,(44u+r4),5117687u);
r2=LD(u32,4,(0u+r1),5117691u);
r0=LD(u32,4,(192u+r2),5117693u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5117701u,5117699u);r4=p;pc=t;goto out;}
L4e1705:steps+=2;
r6=LD(u32,4,(44u+r4),5117701u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5117710u,5117705u);r4=p;pc=t;goto out;}
L4e170e:steps+=1;
goto L4e33ef;
L4e1713:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e32ca;
L4e171c:steps+=20;
r3=LD(u32,4,(92u+r4),5117724u);
r1=r6;
r0=LD(u32,4,(144u+r1),5117730u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5117736u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(220u+r1),5117741u);
r7=LD(u32,4,(224u+r1),5117747u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5117759u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5117768u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5117777u);
ST(u32,4,(16u+r4),r0,5117783u);
ST(u32,4,(68u+r4),r2,5117787u);
ST(u32,4,(48u+r4),r6,5117791u);
ST(u32,4,(40u+r4),r7,5117795u);
if(((sf^of)|zf))goto L4e32ca;
L4e176d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5117805u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5117805u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5117817u,5117812u);r4=p;pc=t;goto out;}
L4e1779:steps+=2;
ST(u32,4,(64u+r4),r0,5117817u);
ST(u32,4,(28u+r4),r3,5117821u);
L4e1781:steps+=13;
r1=LD(u32,4,(24u+r4),5117825u);
r3=LD(u32,4,(100u+r4),5117829u);
r0=LD(u32,4,(64u+r4),5117833u);
r2=LD(u32,4,(16u+r4),5117837u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r3),5117844u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(108u+r4),5117848u);
r1=(0u+r3+(r1<<2));
ST(u32,4,(56u+r4),r1,5117855u);
r1=LD(u32,4,(88u+r4),5117859u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5117865u);
if(((sf^of)|zf))goto L4e181d;
L4e17af:steps+=1;
ST(u32,4,(36u+r4),r1,5117871u);
L4e17b3:steps+=7;
r1=LD(u32,4,(56u+r4),5117875u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=LD(u32,4,(0u+r1+(r0<<2)),5117882u);
r0=LD(u32,4,(0u+r2),5117885u);
ST(u32,4,(32u+r4),r3,5117887u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4e1807;
L4e17c8:steps+=23;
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
r6=LD(u32,4,(68u+r4),5117927u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),5117931u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(48u+r4),5117945u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(40u+r4),5117953u);
ST(u32,4,(0u+r2),r0,5117957u);
L4e1807:steps+=6;
r0=LD(u32,4,(20u+r4),5117959u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5117963u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r4),5117970u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5117970u);}
ST(u32,4,(20u+r4),r0,5117975u);
if(!zf){if(steps>=X->end){pc=5117875u;goto out_flags;}goto L4e17b3;}
L4e181d:steps+=13;
r2=LD(u32,4,(44u+r4),5117981u);
r0=LD(u32,4,(144u+r2),5117985u);
r1=LD(u32,4,(16u+r4),5117991u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(96u+r4),5118007u);
{u32 x=LD(u32,4,(24u+r4),5118011u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5118011u);}
{u32 x=LD(u32,4,(28u+r4),5118015u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5118015u);}
ST(u32,4,(16u+r4),r2,5118020u);
if(!zf){if(steps>=X->end){pc=5117825u;goto out_flags;}goto L4e1781;}
L4e184e:steps+=4;
r1=LD(u32,4,(44u+r4),5118030u);
r2=LD(u32,4,(0u+r1),5118034u);
r0=LD(u32,4,(192u+r2),5118036u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5118044u,5118042u);r4=p;pc=t;goto out;}
L4e185c:steps+=2;
r6=LD(u32,4,(44u+r4),5118044u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5118053u,5118048u);r4=p;pc=t;goto out;}
L4e1865:steps+=1;
goto L4e33ef;
L4e186a:steps+=35;
r3=LD(u32,4,(12u+r7),5118058u);
r1=LD(u32,4,(0u+r7),5118061u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5118071u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5118071u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5118075u);
r7=LD(u32,4,(8u+r7),5118078u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5118097u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5118106u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5118106u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5118120u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5118129u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5118129u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5118143u);
r0=LD(u32,4,(212u+r6),5118147u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r3,5118156u);
if(!zf)goto L4e1a71;
L4e18d6:steps+=18;
r0=LD(u32,4,(144u+r6),5118166u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5118172u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r6),5118177u);
r3=LD(u32,4,(220u+r6),5118183u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5118194u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r3,5118198u);
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r6),5118205u);
r1=LD(u32,4,(224u+r6),5118211u);
r6=LD(u32,4,(92u+r4),5118217u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r2,5118223u);
ST(u32,4,(48u+r4),r0,5118227u);
ST(u32,4,(20u+r4),r1,5118231u);
if(((sf^of)|zf))goto L4e32ca;
L4e1921:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5118241u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5118241u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5118253u,5118248u);r4=p;pc=t;goto out;}
L4e192d:steps+=5;
r7=LD(u32,4,(76u+r4),5118253u);
r1=LD(u32,4,(88u+r4),5118257u);
ST(u32,4,(64u+r4),r0,5118261u);
ST(u32,4,(28u+r4),r6,5118265u);
r1=(0u+r1);
L4e1940:steps+=12;
r2=LD(u32,4,(64u+r4),5118272u);
r0=LD(u32,4,(24u+r4),5118276u);
ST(u32,4,(52u+r4),r2,5118280u);
r2=LD(u32,4,(100u+r4),5118284u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5118291u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(108u+r4),5118297u);
r0=(0u+r2+(r0<<2));
ST(u32,4,(16u+r4),r7,5118304u);
ST(u32,4,(56u+r4),r0,5118308u);
if(((sf^of)|zf))goto L4e1a2c;
L4e196e:steps+=1;
ST(u32,4,(36u+r4),r1,5118318u);
L4e1972:steps+=12;
r1=LD(u32,4,(52u+r4),5118322u);
r2=LD(u32,4,(56u+r4),5118326u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(0u+r2+(r1<<2)),5118333u);
r6=LD(u16,2,(0u+r7),5118336u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),5118344u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5118354u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5118354u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4e1a0a;
L4e1999:steps+=40;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5118368u);
r2=r6;
ST(u32,4,(32u+r4),r2,5118374u);
r2=LD(u32,4,(20u+r4),5118378u);
r7=r6;
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),5118393u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(104u+r4),5118409u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r6;
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
r2=LD(u32,4,(68u+r4),5118420u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(40u+r4),5118429u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(48u+r4),5118440u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(72u+r4),5118446u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r7=LD(u32,4,(16u+r4),5118467u);
ST(u16,2,(0u+r7),((r0>>0)&65535u),5118471u);
L4e1a0a:steps+=6;
r1=LD(u32,4,(60u+r4),5118474u);
{u32 x=LD(u32,4,(52u+r4),5118478u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5118478u);}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),5118485u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5118485u);}
ST(u32,4,(16u+r4),r7,5118490u);
if(!zf){if(steps>=X->end){pc=5118322u;goto out_flags;}goto L4e1972;}
L4e1a24:steps+=2;
r7=LD(u32,4,(76u+r4),5118500u);
r1=LD(u32,4,(88u+r4),5118504u);
L4e1a2c:steps+=11;
r2=LD(u32,4,(44u+r4),5118508u);
r0=LD(u32,4,(144u+r2),5118512u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r7+(r0<<1));
r0=LD(u32,4,(96u+r4),5118526u);
{u32 x=LD(u32,4,(24u+r4),5118530u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5118530u);}
{u32 x=LD(u32,4,(28u+r4),5118534u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5118534u);}
ST(u32,4,(76u+r4),r7,5118539u);
if(!zf){if(steps>=X->end){pc=5118272u;goto out_flags;}goto L4e1940;}
L4e1a55:steps+=4;
r1=LD(u32,4,(44u+r4),5118549u);
r2=LD(u32,4,(0u+r1),5118553u);
r0=LD(u32,4,(192u+r2),5118555u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5118563u,5118561u);r4=p;pc=t;goto out;}
L4e1a63:steps+=2;
r6=LD(u32,4,(44u+r4),5118563u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5118572u,5118567u);r4=p;pc=t;goto out;}
L4e1a6c:steps+=1;
goto L4e33ef;
L4e1a71:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e32ca;
L4e1a7a:steps+=20;
r1=r6;
r0=LD(u32,4,(144u+r1),5118588u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5118594u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(92u+r4),5118599u);
r3=LD(u32,4,(224u+r1),5118603u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5118615u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5118624u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5118633u);
ST(u32,4,(76u+r4),r0,5118639u);
r0=LD(u32,4,(220u+r1),5118643u);
ST(u32,4,(68u+r4),r2,5118649u);
ST(u32,4,(20u+r4),r0,5118653u);
ST(u32,4,(36u+r4),r3,5118657u);
if(((sf^of)|zf))goto L4e32ca;
L4e1acb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5118667u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5118667u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5118679u,5118674u);r4=p;pc=t;goto out;}
L4e1ad7:steps+=2;
ST(u32,4,(64u+r4),r0,5118679u);
ST(u32,4,(48u+r4),r6,5118683u);
L4e1adf:steps+=13;
r2=LD(u32,4,(24u+r4),5118687u);
r0=LD(u32,4,(100u+r4),5118691u);
r1=LD(u32,4,(64u+r4),5118695u);
r7=LD(u32,4,(76u+r4),5118699u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r0),5118706u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(88u+r4),5118710u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r1,5118715u);
r1=LD(u32,4,(108u+r4),5118719u);
r2=(0u+r1+(r2<<2));
ST(u32,4,(16u+r4),r7,5118726u);
ST(u32,4,(56u+r4),r2,5118730u);
if(((sf^of)|zf))goto L4e1bd6;
L4e1b14:steps+=3;
r0=LD(u32,4,(88u+r4),5118740u);
ST(u32,4,(28u+r4),r0,5118744u);
r4=(0u+r4);
L4e1b20:steps+=12;
r1=LD(u32,4,(52u+r4),5118752u);
r2=LD(u32,4,(56u+r4),5118756u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=LD(u32,4,(0u+r2+(r1<<2)),5118763u);
r1=LD(u32,4,(0u+r7),5118766u);
r2=r6;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),5118773u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5118783u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5118783u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4e1bbc;
L4e1b46:steps+=39;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r7=r6;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(120u+r4),5118808u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(36u+r4),5118818u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r1;
ST(u32,4,(40u+r4),r0,5118824u);
ST(u32,4,(32u+r4),r2,5118828u);
r2=LD(u32,4,(20u+r4),5118832u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(104u+r4),5118845u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(32u+r4),5118852u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=LD(u32,4,(36u+r4),5118859u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),5118867u);
ST(u32,4,(32u+r4),r0,5118871u);
r0=LD(u32,4,(68u+r4),5118875u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5118881u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(72u+r4),5118888u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5118900u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,5118906u);
L4e1bbc:steps+=6;
r1=LD(u32,4,(60u+r4),5118908u);
{u32 x=LD(u32,4,(52u+r4),5118912u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5118912u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(28u+r4),5118919u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5118919u);}
ST(u32,4,(16u+r4),r7,5118924u);
if(!zf){if(steps>=X->end){pc=5118752u;goto out_flags;}goto L4e1b20;}
L4e1bd6:steps+=13;
r2=LD(u32,4,(44u+r4),5118934u);
r0=LD(u32,4,(144u+r2),5118938u);
r1=LD(u32,4,(76u+r4),5118944u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(96u+r4),5118960u);
{u32 x=LD(u32,4,(24u+r4),5118964u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5118964u);}
{u32 x=LD(u32,4,(48u+r4),5118968u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5118968u);}
ST(u32,4,(76u+r4),r2,5118973u);
if(!zf){if(steps>=X->end){pc=5118687u;goto out_flags;}goto L4e1adf;}
L4e1c07:steps+=4;
r1=LD(u32,4,(44u+r4),5118983u);
r2=LD(u32,4,(0u+r1),5118987u);
r0=LD(u32,4,(192u+r2),5118989u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5118997u,5118995u);r4=p;pc=t;goto out;}
L4e1c15:steps+=2;
r6=LD(u32,4,(44u+r4),5118997u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5119006u,5119001u);r4=p;pc=t;goto out;}
L4e1c1e:steps+=1;
goto L4e33ef;
L4e1c23:steps+=6;
r1=LD(u32,4,(76u+r3),5119011u);
r2=LD(u32,4,(0u+r6),5119014u);
r0=LD(u32,4,(188u+r2),5119016u);
ST(u32,4,(96u+r4),r1,5119022u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5119030u,5119028u);r4=p;pc=t;goto out;}
L4e1c36:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e33ef;
L4e1c3e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119038u;if(X->exec(X->cpu,3,67216238182548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119038u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119045u;if(X->exec(X->cpu,3,70239902587952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119045u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119051u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5119051u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119053u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5119053u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5119060u,5119055u);r4=p;pc=t;goto out;}
L4e1c54:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119060u;if(X->exec(X->cpu,3,67216238182556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119060u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119067u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119067u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5119069u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5119073u;if(X->exec(X->cpu,26,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119073u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5119082u,5119077u);r4=p;pc=t;goto out;}
L4e1c6a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119082u;if(X->exec(X->cpu,3,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119082u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119089u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119089u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r0,5119091u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5119095u;if(X->exec(X->cpu,26,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119095u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5119104u,5119099u);r4=p;pc=t;goto out;}
L4e1c80:steps+=4;
ST(u32,4,(104u+r4),r0,5119104u);
r0=7894480u;
r1=r7;
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5119120u,5119115u);r4=p;pc=t;goto out;}
L4e1c90:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e1f6f;
L4e1c98:steps+=3;
r0=LD(u32,4,(212u+r6),5119128u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e1e05;
L4e1ca7:steps+=18;
r0=LD(u32,4,(144u+r6),5119143u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5119149u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r6),5119154u);
r7=LD(u32,4,(220u+r6),5119160u);
r3=LD(u32,4,(92u+r4),5119166u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5119175u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r6),5119184u);
r6=LD(u32,4,(224u+r6),5119190u);
ST(u32,4,(52u+r4),r2,5119196u);
ST(u32,4,(32u+r4),r0,5119200u);
ST(u32,4,(68u+r4),r7,5119204u);
ST(u32,4,(20u+r4),r6,5119208u);
if(((sf^of)|zf))goto L4e32ca;
L4e1cf2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119218u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119218u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5119230u,5119225u);r4=p;pc=t;goto out;}
L4e1cfe:steps+=2;
ST(u32,4,(64u+r4),r0,5119230u);
ST(u32,4,(72u+r4),r3,5119234u);
L4e1d06:steps+=11;
r1=LD(u32,4,(64u+r4),5119238u);
r0=LD(u32,4,(100u+r4),5119242u);
r2=LD(u32,4,(52u+r4),5119246u);
ST(u32,4,(16u+r4),r1,5119250u);
r1=LD(u32,4,(24u+r4),5119254u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r0),5119261u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(96u+r4),5119265u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(88u+r4),5119269u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5119274u);
if(((sf^of)|zf))goto L4e1dbc;
L4e1d34:steps+=3;
r0=LD(u32,4,(88u+r4),5119284u);
ST(u32,4,(48u+r4),r0,5119288u);
r4=(0u+r4);
L4e1d40:steps+=9;
r0=LD(u32,4,(16u+r4),5119296u);
r3=LD(u32,4,(108u+r4),5119300u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r1<<0)),5119307u);
r3=LD(u32,4,(0u+r3+(r0<<2)),5119311u);
r0=LD(u16,2,(0u+r2),5119314u);
ST(u32,4,(56u+r4),r3,5119317u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4e1daa;
L4e1d5e:steps+=26;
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
{u32 x=r6,y=(LD(u32,4,(56u+r4),5119357u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(68u+r4),5119361u);
ST(u32,4,(56u+r4),r6,5119365u);
r6=LD(u32,4,(32u+r4),5119369u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(56u+r4),5119378u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5119387u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),5119395u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),5119399u);
L4e1daa:steps+=5;
r0=LD(u32,4,(60u+r4),5119402u);
{u32 x=LD(u32,4,(16u+r4),5119406u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5119406u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(48u+r4),5119413u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5119413u);}
if(!zf){if(steps>=X->end){pc=5119296u;goto out_flags;}goto L4e1d40;}
L4e1dbc:steps+=12;
r1=LD(u32,4,(44u+r4),5119420u);
r0=LD(u32,4,(144u+r1),5119424u);
r1=LD(u32,4,(104u+r4),5119430u);
{u32 x=LD(u32,4,(24u+r4),5119434u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5119434u);}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5119441u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(72u+r4),5119447u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5119447u);}
r0=(0u+r2+(r0<<1));
ST(u32,4,(52u+r4),r0,5119455u);
if(!zf){if(steps>=X->end){pc=5119238u;goto out_flags;}goto L4e1d06;}
L4e1de9:steps+=4;
r1=LD(u32,4,(44u+r4),5119465u);
r2=LD(u32,4,(0u+r1),5119469u);
r0=LD(u32,4,(192u+r2),5119471u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5119479u,5119477u);r4=p;pc=t;goto out;}
L4e1df7:steps+=2;
r6=LD(u32,4,(44u+r4),5119479u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5119488u,5119483u);r4=p;pc=t;goto out;}
L4e1e00:steps+=1;
goto L4e33ef;
L4e1e05:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e32ca;
L4e1e0e:steps+=20;
r3=LD(u32,4,(92u+r4),5119502u);
r1=r6;
r0=LD(u32,4,(144u+r1),5119508u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5119514u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(220u+r1),5119519u);
r7=LD(u32,4,(224u+r1),5119525u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5119537u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5119546u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5119555u);
ST(u32,4,(52u+r4),r0,5119561u);
ST(u32,4,(32u+r4),r2,5119565u);
ST(u32,4,(20u+r4),r6,5119569u);
ST(u32,4,(40u+r4),r7,5119573u);
if(((sf^of)|zf))goto L4e32ca;
L4e1e5f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119583u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119583u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5119595u,5119590u);r4=p;pc=t;goto out;}
L4e1e6b:steps+=2;
ST(u32,4,(64u+r4),r0,5119595u);
ST(u32,4,(72u+r4),r3,5119599u);
L4e1e73:steps+=11;
r0=LD(u32,4,(64u+r4),5119603u);
r1=LD(u32,4,(24u+r4),5119607u);
r2=LD(u32,4,(52u+r4),5119611u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r0,5119618u);
r0=LD(u32,4,(100u+r4),5119622u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r0),5119626u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(96u+r4),5119630u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(88u+r4),5119634u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r1,5119639u);
if(((sf^of)|zf))goto L4e1f22;
L4e1ea1:steps+=3;
r0=LD(u32,4,(88u+r4),5119649u);
ST(u32,4,(48u+r4),r0,5119653u);
r4=(0u+r4);
L4e1eb0:steps+=9;
r0=LD(u32,4,(16u+r4),5119664u);
r3=LD(u32,4,(108u+r4),5119668u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r1<<0)),5119675u);
r3=LD(u32,4,(0u+r3+(r0<<2)),5119679u);
r0=LD(u32,4,(0u+r2),5119682u);
ST(u32,4,(56u+r4),r3,5119684u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4e1f10;
L4e1ecd:steps+=24;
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
r6=LD(u32,4,(32u+r4),5119724u);
{u32 x=r7,y=(LD(u32,4,(56u+r4),5119728u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(68u+r4),5119737u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5119746u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(40u+r4),5119754u);
ST(u32,4,(0u+r2),r0,5119758u);
L4e1f10:steps+=5;
r0=LD(u32,4,(60u+r4),5119760u);
{u32 x=LD(u32,4,(16u+r4),5119764u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5119764u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(48u+r4),5119771u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5119771u);}
if(!zf){if(steps>=X->end){pc=5119664u;goto out_flags;}goto L4e1eb0;}
L4e1f22:steps+=13;
r1=LD(u32,4,(44u+r4),5119778u);
r0=LD(u32,4,(144u+r1),5119782u);
r1=LD(u32,4,(104u+r4),5119788u);
{u32 x=LD(u32,4,(24u+r4),5119792u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5119792u);}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5119802u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(72u+r4),5119809u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5119809u);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(52u+r4),r0,5119817u);
if(!zf){if(steps>=X->end){pc=5119603u;goto out_flags;}goto L4e1e73;}
L4e1f53:steps+=4;
r1=LD(u32,4,(44u+r4),5119827u);
r2=LD(u32,4,(0u+r1),5119831u);
r0=LD(u32,4,(192u+r2),5119833u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5119841u,5119839u);r4=p;pc=t;goto out;}
L4e1f61:steps+=2;
r6=LD(u32,4,(44u+r4),5119841u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5119850u,5119845u);r4=p;pc=t;goto out;}
L4e1f6a:steps+=1;
goto L4e33ef;
L4e1f6f:steps+=35;
r3=LD(u32,4,(12u+r7),5119855u);
r1=LD(u32,4,(0u+r7),5119858u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119868u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119868u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5119872u);
r7=LD(u32,4,(8u+r7),5119875u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5119894u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119903u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119903u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5119917u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5119926u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5119926u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r0,5119940u);
r0=LD(u32,4,(212u+r6),5119944u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,5119953u);
if(!zf)goto L4e217d;
L4e1fdb:steps+=18;
r0=LD(u32,4,(144u+r6),5119963u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5119969u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r6),5119974u);
r3=LD(u32,4,(224u+r6),5119980u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r6),5119989u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5119997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r1,5120001u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r6),5120008u);
r6=LD(u32,4,(92u+r4),5120014u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,5120020u);
ST(u32,4,(48u+r4),r2,5120024u);
ST(u32,4,(72u+r4),r3,5120028u);
if(((sf^of)|zf))goto L4e32ca;
L4e2026:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5120038u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5120038u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5120050u,5120045u);r4=p;pc=t;goto out;}
L4e2032:steps+=2;
ST(u32,4,(64u+r4),r0,5120050u);
ST(u32,4,(36u+r4),r6,5120054u);
L4e203a:steps+=12;
r0=LD(u32,4,(64u+r4),5120058u);
r1=LD(u32,4,(100u+r4),5120062u);
r7=LD(u32,4,(76u+r4),5120066u);
ST(u32,4,(52u+r4),r0,5120070u);
r0=LD(u32,4,(24u+r4),5120074u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r1),5120081u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(96u+r4),5120085u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r4),5120089u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,5120094u);
ST(u32,4,(56u+r4),r0,5120098u);
if(((sf^of)|zf))goto L4e2134;
L4e206c:steps+=2;
r2=LD(u32,4,(88u+r4),5120108u);
ST(u32,4,(20u+r4),r2,5120112u);
L4e2074:steps+=14;
r0=LD(u32,4,(52u+r4),5120116u);
r1=LD(u32,4,(56u+r4),5120120u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u8,1,(0u+r0+(r1<<0)),5120127u);
r0=LD(u32,4,(108u+r4),5120131u);
r6=LD(u32,4,(0u+r0+(r2<<2)),5120135u);
r1=LD(u16,2,(0u+r7),5120138u);
r2=r6;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5120146u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5120156u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5120156u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4e211a;
L4e20a3:steps+=39;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r7=r6;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(116u+r4),5120181u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(72u+r4),5120191u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r1;
ST(u32,4,(112u+r4),r0,5120197u);
ST(u32,4,(32u+r4),r2,5120201u);
r2=LD(u32,4,(48u+r4),5120205u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),5120218u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(32u+r4),5120225u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=LD(u32,4,(72u+r4),5120232u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),5120240u);
ST(u32,4,(32u+r4),r0,5120244u);
r0=LD(u32,4,(68u+r4),5120248u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),5120254u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r4),5120261u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5120273u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r7),((r0>>0)&65535u),5120279u);
L4e211a:steps+=6;
r1=LD(u32,4,(60u+r4),5120282u);
{u32 x=LD(u32,4,(52u+r4),5120286u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5120286u);}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),5120293u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5120293u);}
ST(u32,4,(16u+r4),r7,5120298u);
if(!zf){if(steps>=X->end){pc=5120116u;goto out_flags;}goto L4e2074;}
L4e2134:steps+=12;
r2=LD(u32,4,(44u+r4),5120308u);
r0=LD(u32,4,(144u+r2),5120312u);
r1=LD(u32,4,(76u+r4),5120318u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(104u+r4),5120330u);
{u32 x=LD(u32,4,(24u+r4),5120334u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5120334u);}
{u32 x=LD(u32,4,(36u+r4),5120338u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5120338u);}
ST(u32,4,(76u+r4),r2,5120343u);
if(!zf){if(steps>=X->end){pc=5120058u;goto out_flags;}goto L4e203a;}
L4e2161:steps+=4;
r1=LD(u32,4,(44u+r4),5120353u);
r2=LD(u32,4,(0u+r1),5120357u);
r0=LD(u32,4,(192u+r2),5120359u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5120367u,5120365u);r4=p;pc=t;goto out;}
L4e216f:steps+=2;
r6=LD(u32,4,(44u+r4),5120367u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5120376u,5120371u);r4=p;pc=t;goto out;}
L4e2178:steps+=1;
goto L4e33ef;
L4e217d:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e32ca;
L4e2186:steps+=20;
r1=r6;
r0=LD(u32,4,(144u+r1),5120392u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5120398u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(92u+r4),5120403u);
r7=LD(u32,4,(224u+r1),5120407u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5120419u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5120428u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5120437u);
ST(u32,4,(76u+r4),r0,5120443u);
r0=LD(u32,4,(220u+r1),5120447u);
ST(u32,4,(32u+r4),r2,5120453u);
ST(u32,4,(48u+r4),r0,5120457u);
ST(u32,4,(72u+r4),r7,5120461u);
if(((sf^of)|zf))goto L4e32ca;
L4e21d7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5120471u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5120471u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5120483u,5120478u);r4=p;pc=t;goto out;}
L4e21e3:steps+=2;
ST(u32,4,(64u+r4),r0,5120483u);
ST(u32,4,(36u+r4),r6,5120487u);
L4e21eb:steps+=12;
r0=LD(u32,4,(24u+r4),5120491u);
r2=LD(u32,4,(100u+r4),5120495u);
r1=LD(u32,4,(64u+r4),5120499u);
r3=LD(u32,4,(76u+r4),5120503u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5120510u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(96u+r4),5120514u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r4),5120518u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r1,5120523u);
ST(u32,4,(16u+r4),r3,5120527u);
ST(u32,4,(112u+r4),r0,5120531u);
if(((sf^of)|zf))goto L4e22e3;
L4e221d:steps+=2;
r0=LD(u32,4,(88u+r4),5120541u);
ST(u32,4,(20u+r4),r0,5120545u);
L4e2225:steps+=14;
r1=LD(u32,4,(52u+r4),5120549u);
r2=LD(u32,4,(112u+r4),5120553u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u8,1,(0u+r1+(r2<<0)),5120560u);
r1=LD(u32,4,(108u+r4),5120564u);
r6=LD(u32,4,(0u+r1+(r0<<2)),5120568u);
r1=LD(u32,4,(0u+r3),5120571u);
r2=r6;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5120578u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5120588u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5120588u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4e22c9;
L4e2253:steps+=39;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(116u+r4),5120613u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(72u+r4),5120623u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r1;
ST(u32,4,(68u+r4),r0,5120629u);
ST(u32,4,(56u+r4),r2,5120633u);
r2=LD(u32,4,(48u+r4),5120637u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),5120650u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(56u+r4),5120657u);
r3=LD(u32,4,(16u+r4),5120661u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(72u+r4),5120672u);
ST(u32,4,(56u+r4),r0,5120676u);
r0=LD(u32,4,(32u+r4),5120680u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),5120686u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r4),5120693u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5120705u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5120711u);
L4e22c9:steps+=6;
r1=LD(u32,4,(60u+r4),5120713u);
{u32 x=LD(u32,4,(52u+r4),5120717u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5120717u);}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),5120724u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5120724u);}
ST(u32,4,(16u+r4),r3,5120729u);
if(!zf){if(steps>=X->end){pc=5120549u;goto out_flags;}goto L4e2225;}
L4e22e3:steps+=13;
r2=LD(u32,4,(44u+r4),5120739u);
r0=LD(u32,4,(144u+r2),5120743u);
r1=LD(u32,4,(76u+r4),5120749u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(104u+r4),5120765u);
{u32 x=LD(u32,4,(24u+r4),5120769u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5120769u);}
{u32 x=LD(u32,4,(36u+r4),5120773u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5120773u);}
ST(u32,4,(76u+r4),r2,5120778u);
if(!zf){if(steps>=X->end){pc=5120491u;goto out_flags;}goto L4e21eb;}
L4e2314:steps+=4;
r1=LD(u32,4,(44u+r4),5120788u);
r2=LD(u32,4,(0u+r1),5120792u);
r0=LD(u32,4,(192u+r2),5120794u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5120802u,5120800u);r4=p;pc=t;goto out;}
L4e2322:steps+=2;
r6=LD(u32,4,(44u+r4),5120802u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5120811u,5120806u);r4=p;pc=t;goto out;}
L4e232b:steps+=1;
goto L4e33ef;
L4e2330:steps+=4;
{u32 x=LD(u32,4,(72u+r3),5120816u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),5120820u);
r0=LD(u32,4,(188u+r2),5120822u);
if(!zf)goto L4e2adf;
L4e2342:steps+=2;
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5120838u,5120836u);r4=p;pc=t;goto out;}
L4e2346:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e33ef;
L4e234e:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=5120846u;if(X->exec(X->cpu,3,67216238182548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5120846u;}LOAD_REGS;LOAD_FLAGS;
r3=r6;
r0=LD(u32,4,(108u+r3),5120855u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5120858u;if(X->exec(X->cpu,3,70239902587952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5120858u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(208u+r0),5120864u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5120870u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5120870u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(212u+r0),5120872u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5120878u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5120878u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(40u+r0),5120880u);
ST(u32,4,(116u+r4),r1,5120883u);
r1=LD(u32,4,(216u+r0),5120887u);
ST(u32,4,(96u+r4),r2,5120893u);
r2=LD(u32,4,(32u+r0),5120897u);
ST(u32,4,(104u+r4),r1,5120900u);
r1=LD(u32,4,(36u+r0),5120904u);
ST(u32,4,(120u+r4),r2,5120907u);
ST(u32,4,(60u+r4),r1,5120911u);
ST(u32,4,(20u+r4),r6,5120915u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5120924u,5120919u);r4=p;pc=t;goto out;}
L4e239c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5120924u;if(X->exec(X->cpu,3,67216238182556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5120924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5120931u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5120931u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5120933u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5120937u;if(X->exec(X->cpu,26,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5120937u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5120946u,5120941u);r4=p;pc=t;goto out;}
L4e23b2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5120946u;if(X->exec(X->cpu,3,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5120946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5120953u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5120953u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r0,5120955u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5120959u;if(X->exec(X->cpu,26,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5120959u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5120968u,5120963u);r4=p;pc=t;goto out;}
L4e23c8:steps+=4;
ST(u32,4,(52u+r4),r0,5120968u);
r0=7894480u;
r1=r7;
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5120984u,5120979u);r4=p;pc=t;goto out;}
L4e23d8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e26f6;
L4e23e0:steps+=3;
r0=LD(u32,4,(212u+r3),5120992u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e256a;
L4e23ef:steps+=18;
r0=LD(u32,4,(144u+r3),5121007u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5121013u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r3),5121018u);
r7=LD(u32,4,(224u+r3),5121024u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r3),5121033u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5121041u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,5121045u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r3),5121052u);
r3=LD(u32,4,(92u+r4),5121058u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5121064u);
ST(u32,4,(40u+r4),r2,5121068u);
ST(u32,4,(32u+r4),r7,5121072u);
if(((sf^of)|zf))goto L4e32ca;
L4e243a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5121082u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5121082u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5121094u,5121089u);r4=p;pc=t;goto out;}
L4e2446:steps+=2;
ST(u32,4,(64u+r4),r0,5121094u);
ST(u32,4,(20u+r4),r3,5121098u);
L4e244e:steps+=14;
r2=LD(u32,4,(24u+r4),5121102u);
r3=LD(u32,4,(100u+r4),5121106u);
r0=LD(u32,4,(64u+r4),5121110u);
r1=LD(u32,4,(28u+r4),5121114u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r3),5121121u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(108u+r4),5121125u);
r2=(0u+r3+(r2<<2));
ST(u32,4,(112u+r4),r2,5121132u);
r2=LD(u32,4,(88u+r4),5121136u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5121142u);
ST(u32,4,(16u+r4),r1,5121146u);
if(((sf^of)|zf))goto L4e2521;
L4e2484:steps+=1;
ST(u32,4,(72u+r4),r2,5121156u);
L4e2488:steps+=6;
r2=LD(u32,4,(112u+r4),5121160u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r2+(r0<<2)),5121167u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(0u+r1),5121172u);
if(zf)goto L4e2503;
L4e2499:steps+=36;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(104u+r4),5121191u);
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5121195u)))<<0)&65535u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5121201u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(40u+r4),5121212u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5121218u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(96u+r4),5121224u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5121228u)))<<0)&65535u);
r1=LD(u32,4,(60u+r4),5121232u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(56u+r4),5121239u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),5121247u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5121253u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5121262u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(16u+r4),5121269u);
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5121276u);
r7=LD(u32,4,(32u+r4),5121279u);
L4e2503:steps+=7;
r0=LD(u32,4,(48u+r4),5121283u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5121287u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(72u+r4),5121294u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5121294u);}
ST(u32,4,(16u+r4),r1,5121299u);
ST(u32,4,(48u+r4),r0,5121303u);
if(!zf){if(steps>=X->end){pc=5121160u;goto out_flags;}goto L4e2488;}
L4e2521:steps+=12;
r1=LD(u32,4,(44u+r4),5121313u);
r0=LD(u32,4,(144u+r1),5121317u);
r1=LD(u32,4,(52u+r4),5121323u);
{u32 x=LD(u32,4,(24u+r4),5121327u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5121327u);}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),5121334u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(20u+r4),5121340u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5121340u);}
r0=(0u+r2+(r0<<1));
ST(u32,4,(28u+r4),r0,5121348u);
if(!zf){if(steps>=X->end){pc=5121102u;goto out_flags;}goto L4e244e;}
L4e254e:steps+=4;
r1=LD(u32,4,(44u+r4),5121358u);
r2=LD(u32,4,(0u+r1),5121362u);
r0=LD(u32,4,(192u+r2),5121364u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5121372u,5121370u);r4=p;pc=t;goto out;}
L4e255c:steps+=2;
r6=LD(u32,4,(44u+r4),5121372u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5121381u,5121376u);r4=p;pc=t;goto out;}
L4e2565:steps+=1;
goto L4e33ef;
L4e256a:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e32ca;
L4e2573:steps+=20;
r1=r3;
r0=LD(u32,4,(144u+r1),5121397u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5121403u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(92u+r4),5121408u);
r7=LD(u32,4,(224u+r1),5121412u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5121424u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5121433u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5121442u);
ST(u32,4,(16u+r4),r0,5121448u);
r0=LD(u32,4,(220u+r1),5121452u);
ST(u32,4,(56u+r4),r2,5121458u);
ST(u32,4,(40u+r4),r0,5121462u);
ST(u32,4,(32u+r4),r7,5121466u);
if(((sf^of)|zf))goto L4e32ca;
L4e25c4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5121476u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5121476u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5121488u,5121483u);r4=p;pc=t;goto out;}
L4e25d0:steps+=3;
ST(u32,4,(64u+r4),r0,5121488u);
ST(u32,4,(20u+r4),r3,5121492u);
goto L4e25e0;
L4e25e0:steps+=14;
r2=LD(u32,4,(24u+r4),5121504u);
r3=LD(u32,4,(100u+r4),5121508u);
r0=LD(u32,4,(64u+r4),5121512u);
r1=LD(u32,4,(16u+r4),5121516u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r3),5121523u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(108u+r4),5121527u);
r2=(0u+r3+(r2<<2));
ST(u32,4,(112u+r4),r2,5121534u);
r2=LD(u32,4,(88u+r4),5121538u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5121544u);
ST(u32,4,(28u+r4),r1,5121548u);
if(((sf^of)|zf))goto L4e26a9;
L4e2616:steps+=1;
ST(u32,4,(72u+r4),r2,5121558u);
L4e261a:steps+=6;
r2=LD(u32,4,(112u+r4),5121562u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r2+(r0<<2)),5121569u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r1),5121574u);
if(zf)goto L4e268b;
L4e262a:steps+=36;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(104u+r4),5121592u);
r7=LD(u32,4,(0u+r1+(r3<<2)),5121596u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5121601u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(40u+r4),5121611u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5121617u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(96u+r4),5121623u);
r3=LD(u32,4,(0u+r1+(r3<<2)),5121627u);
r1=LD(u32,4,(60u+r4),5121630u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(56u+r4),5121636u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),5121644u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5121650u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r2+(r0<<2)),5121658u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(28u+r4),5121663u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5121669u);
r7=LD(u32,4,(32u+r4),5121671u);
L4e268b:steps+=7;
r0=LD(u32,4,(48u+r4),5121675u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5121679u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(72u+r4),5121686u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5121686u);}
ST(u32,4,(28u+r4),r1,5121691u);
ST(u32,4,(48u+r4),r0,5121695u);
if(!zf){if(steps>=X->end){pc=5121562u;goto out_flags;}goto L4e261a;}
L4e26a9:steps+=13;
r1=LD(u32,4,(44u+r4),5121705u);
r0=LD(u32,4,(144u+r1),5121709u);
r1=LD(u32,4,(52u+r4),5121715u);
{u32 x=LD(u32,4,(24u+r4),5121719u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5121719u);}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5121729u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(20u+r4),5121736u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5121736u);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(16u+r4),r0,5121744u);
if(!zf){if(steps>=X->end){pc=5121504u;goto out_flags;}goto L4e25e0;}
L4e26da:steps+=4;
r1=LD(u32,4,(44u+r4),5121754u);
r2=LD(u32,4,(0u+r1),5121758u);
r0=LD(u32,4,(192u+r2),5121760u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5121768u,5121766u);r4=p;pc=t;goto out;}
L4e26e8:steps+=2;
r6=LD(u32,4,(44u+r4),5121768u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5121777u,5121772u);r4=p;pc=t;goto out;}
L4e26f1:steps+=1;
goto L4e33ef;
L4e26f6:steps+=35;
r3=LD(u32,4,(12u+r7),5121782u);
r1=LD(u32,4,(0u+r7),5121785u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5121795u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5121795u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5121799u);
r7=LD(u32,4,(8u+r7),5121802u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5121821u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5121830u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5121830u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5121844u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5121853u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5121853u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5121867u);
ST(u32,4,(36u+r4),r0,5121871u);
r0=LD(u32,4,(212u+r2),5121875u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e291a;
L4e2762:steps+=19;
r1=r2;
r0=LD(u32,4,(144u+r1),5121892u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5121898u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(92u+r4),5121903u);
r7=LD(u32,4,(224u+r1),5121907u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5121916u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5121924u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(216u+r1),5121933u);
ST(u32,4,(16u+r4),r0,5121939u);
r0=LD(u32,4,(220u+r1),5121943u);
ST(u32,4,(132u+r4),r2,5121949u);
ST(u32,4,(40u+r4),r0,5121956u);
ST(u32,4,(128u+r4),r7,5121960u);
if(((sf^of)|zf))goto L4e32ca;
L4e27b5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5121973u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5121973u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5121985u,5121980u);r4=p;pc=t;goto out;}
L4e27c1:steps+=3;
ST(u32,4,(64u+r4),r0,5121985u);
ST(u32,4,(20u+r4),r3,5121989u);
r4=(0u+r4);
L4e27d0:steps+=14;
r2=LD(u32,4,(24u+r4),5122000u);
r3=LD(u32,4,(100u+r4),5122004u);
r0=LD(u32,4,(64u+r4),5122008u);
r1=LD(u32,4,(16u+r4),5122012u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r3),5122019u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(108u+r4),5122023u);
r2=(0u+r3+(r2<<2));
ST(u32,4,(112u+r4),r2,5122030u);
r2=LD(u32,4,(88u+r4),5122034u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5122040u);
ST(u32,4,(28u+r4),r1,5122044u);
if(((sf^of)|zf))goto L4e28d1;
L4e2806:steps+=1;
ST(u32,4,(72u+r4),r2,5122054u);
L4e280a:steps+=7;
r2=LD(u32,4,(112u+r4),5122058u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(0u+r2+(r0<<2)),5122065u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(0u+r1),5122070u);
ST(u32,4,(124u+r4),r2,5122073u);
if(zf)goto L4e28b3;
L4e2823:steps+=46;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(40u+r4),5122095u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r4),5122099u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r7=r1;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(104u+r4),5122110u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5122119u)))<<0)&65535u);
r7=r0;
{u32 x=r7,y=(LD(u32,4,(40u+r4),5122125u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(60u+r4),5122134u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5122142u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(96u+r4),5122152u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r7<<2)),5122156u)))<<0)&65535u);
r7=LD(u32,4,(132u+r4),5122160u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(120u+r4),5122170u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=LD(u32,4,(124u+r4),5122181u);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5122187u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(128u+r4),5122192u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5122206u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5122210u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),5122217u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5122224u);
L4e28b3:steps+=7;
r0=LD(u32,4,(48u+r4),5122227u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5122231u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(72u+r4),5122238u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5122238u);}
ST(u32,4,(28u+r4),r1,5122243u);
ST(u32,4,(48u+r4),r0,5122247u);
if(!zf){if(steps>=X->end){pc=5122058u;goto out_flags;}goto L4e280a;}
L4e28d1:steps+=12;
r1=LD(u32,4,(44u+r4),5122257u);
r0=LD(u32,4,(144u+r1),5122261u);
r1=LD(u32,4,(52u+r4),5122267u);
{u32 x=LD(u32,4,(24u+r4),5122271u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5122271u);}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5122278u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(20u+r4),5122284u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5122284u);}
r0=(0u+r2+(r0<<1));
ST(u32,4,(16u+r4),r0,5122292u);
if(!zf){if(steps>=X->end){pc=5122000u;goto out_flags;}goto L4e27d0;}
L4e28fe:steps+=4;
r1=LD(u32,4,(44u+r4),5122302u);
r2=LD(u32,4,(0u+r1),5122306u);
r0=LD(u32,4,(192u+r2),5122308u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5122316u,5122314u);r4=p;pc=t;goto out;}
L4e290c:steps+=2;
r6=LD(u32,4,(44u+r4),5122316u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5122325u,5122320u);r4=p;pc=t;goto out;}
L4e2915:steps+=1;
goto L4e33ef;
L4e291a:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e32ca;
L4e2923:steps+=20;
r1=r2;
r0=LD(u32,4,(144u+r1),5122341u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5122347u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(92u+r4),5122352u);
r7=LD(u32,4,(224u+r1),5122356u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5122368u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5122377u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5122386u);
ST(u32,4,(16u+r4),r0,5122392u);
r0=LD(u32,4,(220u+r1),5122396u);
ST(u32,4,(112u+r4),r2,5122402u);
ST(u32,4,(132u+r4),r0,5122406u);
ST(u32,4,(56u+r4),r7,5122413u);
if(((sf^of)|zf))goto L4e32ca;
L4e2977:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5122423u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5122423u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5122435u,5122430u);r4=p;pc=t;goto out;}
L4e2983:steps+=3;
ST(u32,4,(64u+r4),r0,5122435u);
ST(u32,4,(72u+r4),r3,5122439u);
goto L4e2990;
L4e2990:steps+=14;
r2=LD(u32,4,(24u+r4),5122448u);
r3=LD(u32,4,(100u+r4),5122452u);
r0=LD(u32,4,(64u+r4),5122456u);
r1=LD(u32,4,(16u+r4),5122460u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r3),5122467u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(108u+r4),5122471u);
r2=(0u+r3+(r2<<2));
ST(u32,4,(128u+r4),r2,5122478u);
r2=LD(u32,4,(88u+r4),5122485u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5122491u);
ST(u32,4,(28u+r4),r1,5122495u);
if(((sf^of)|zf))goto L4e2a92;
L4e29c9:steps+=1;
ST(u32,4,(48u+r4),r2,5122505u);
L4e29cd:steps+=6;
r2=LD(u32,4,(128u+r4),5122509u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(0u+r2+(r0<<2)),5122519u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5122524u);
if(zf)goto L4e2a74;
L4e29e4:steps+=51;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r4),5122546u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(104u+r4),5122555u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(0u+r1+(r3<<2)),5122564u);
r1=r6;
r6=LD(u32,4,(132u+r4),5122569u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5122578u);
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(68u+r4),5122594u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(60u+r4),5122599u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(96u+r4),5122605u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(0u+r1+(r3<<2)),5122614u);
r1=LD(u32,4,(60u+r4),5122617u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(120u+r4),5122623u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(112u+r4),5122629u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(20u+r4),5122639u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5122645u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5122655u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5122659u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(28u+r4),5122664u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5122670u);
r7=LD(u32,4,(56u+r4),5122672u);
L4e2a74:steps+=7;
r0=LD(u32,4,(40u+r4),5122676u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5122680u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(48u+r4),5122687u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5122687u);}
ST(u32,4,(28u+r4),r1,5122692u);
ST(u32,4,(40u+r4),r0,5122696u);
if(!zf){if(steps>=X->end){pc=5122509u;goto out_flags;}goto L4e29cd;}
L4e2a92:steps+=13;
r1=LD(u32,4,(44u+r4),5122706u);
r0=LD(u32,4,(144u+r1),5122710u);
r1=LD(u32,4,(52u+r4),5122716u);
{u32 x=LD(u32,4,(24u+r4),5122720u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5122720u);}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5122730u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(72u+r4),5122737u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5122737u);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(16u+r4),r0,5122745u);
if(!zf){if(steps>=X->end){pc=5122448u;goto out_flags;}goto L4e2990;}
L4e2ac3:steps+=4;
r1=LD(u32,4,(44u+r4),5122755u);
r2=LD(u32,4,(0u+r1),5122759u);
r0=LD(u32,4,(192u+r2),5122761u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5122769u,5122767u);r4=p;pc=t;goto out;}
L4e2ad1:steps+=2;
r6=LD(u32,4,(44u+r4),5122769u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5122778u,5122773u);r4=p;pc=t;goto out;}
L4e2ada:steps+=1;
goto L4e33ef;
L4e2adf:steps+=4;
r1=LD(u32,4,(76u+r3),5122783u);
ST(u32,4,(52u+r4),r1,5122786u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5122794u,5122792u);r4=p;pc=t;goto out;}
L4e2aea:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e33ef;
L4e2af2:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=5122802u;if(X->exec(X->cpu,3,67216238182548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5122802u;}LOAD_REGS;LOAD_FLAGS;
r3=r6;
r0=LD(u32,4,(108u+r3),5122811u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5122814u;if(X->exec(X->cpu,3,70239902587952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5122814u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(208u+r0),5122820u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5122826u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5122826u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(212u+r0),5122828u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5122834u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5122834u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(40u+r0),5122836u);
ST(u32,4,(104u+r4),r1,5122839u);
r1=LD(u32,4,(216u+r0),5122843u);
ST(u32,4,(116u+r4),r2,5122849u);
r2=LD(u32,4,(32u+r0),5122853u);
ST(u32,4,(76u+r4),r1,5122856u);
r1=LD(u32,4,(36u+r0),5122860u);
ST(u32,4,(120u+r4),r2,5122863u);
ST(u32,4,(60u+r4),r1,5122867u);
ST(u32,4,(40u+r4),r6,5122871u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5122880u,5122875u);r4=p;pc=t;goto out;}
L4e2b40:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5122880u;if(X->exec(X->cpu,3,67216238182556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5122880u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5122887u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5122887u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5122889u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5122893u;if(X->exec(X->cpu,26,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5122893u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5122902u,5122897u);r4=p;pc=t;goto out;}
L4e2b56:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5122902u;if(X->exec(X->cpu,3,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5122902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5122909u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5122909u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r0,5122911u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5122915u;if(X->exec(X->cpu,26,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5122915u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5122924u,5122919u);r4=p;pc=t;goto out;}
L4e2b6c:steps+=4;
ST(u32,4,(16u+r4),r0,5122924u);
r0=7894480u;
r1=r7;
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5122940u,5122935u);r4=p;pc=t;goto out;}
L4e2b7c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e2eca;
L4e2b84:steps+=3;
r0=LD(u32,4,(212u+r3),5122948u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e2d30;
L4e2b93:steps+=18;
r0=LD(u32,4,(144u+r3),5122963u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5122969u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r3),5122974u);
r7=LD(u32,4,(224u+r3),5122980u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r3),5122989u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5122997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r1,5123001u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r3),5123011u);
r3=LD(u32,4,(92u+r4),5123017u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5123023u);
ST(u32,4,(32u+r4),r2,5123027u);
ST(u32,4,(132u+r4),r7,5123031u);
if(((sf^of)|zf))goto L4e32ca;
L4e2be4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5123044u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5123044u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5123056u,5123051u);r4=p;pc=t;goto out;}
L4e2bf0:steps+=3;
ST(u32,4,(64u+r4),r0,5123056u);
ST(u32,4,(40u+r4),r3,5123060u);
goto L4e2c00;
L4e2c00:steps+=13;
r3=LD(u32,4,(24u+r4),5123072u);
r2=LD(u32,4,(100u+r4),5123076u);
r0=LD(u32,4,(64u+r4),5123080u);
r1=LD(u32,4,(20u+r4),5123084u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r2),5123091u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(52u+r4),5123095u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r0,5123099u);
r0=LD(u32,4,(88u+r4),5123103u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5123109u);
ST(u32,4,(124u+r4),r3,5123113u);
if(((sf^of)|zf))goto L4e2ce7;
L4e2c33:steps+=2;
ST(u32,4,(68u+r4),r0,5123123u);
goto L4e2c40;
L4e2c40:steps+=8;
r0=LD(u32,4,(36u+r4),5123136u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u8,1,(0u+r0+(r3<<0)),5123143u);
r0=LD(u32,4,(108u+r4),5123147u);
r2=LD(u32,4,(0u+r0+(r2<<2)),5123151u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(0u+r1),5123156u);
if(zf)goto L4e2ccd;
L4e2c59:steps+=37;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(76u+r4),5123175u);
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5123179u)))<<0)&65535u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(32u+r4),5123185u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5123196u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5123202u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(116u+r4),5123208u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5123212u)))<<0)&65535u);
r1=LD(u32,4,(60u+r4),5123216u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(128u+r4),5123223u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),5123234u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5123240u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=LD(u32,4,(124u+r4),5123249u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5123253u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),5123260u);
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5123267u);
r7=LD(u32,4,(132u+r4),5123270u);
L4e2ccd:steps+=6;
r2=LD(u32,4,(96u+r4),5123277u);
{u32 x=LD(u32,4,(36u+r4),5123281u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5123281u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),5123288u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5123288u);}
ST(u32,4,(28u+r4),r1,5123293u);
if(!zf){if(steps>=X->end){pc=5123136u;goto out_flags;}goto L4e2c40;}
L4e2ce7:steps+=12;
r0=LD(u32,4,(44u+r4),5123303u);
r0=LD(u32,4,(144u+r0),5123307u);
r1=LD(u32,4,(20u+r4),5123313u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(16u+r4),5123325u);
{u32 x=LD(u32,4,(24u+r4),5123329u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5123329u);}
{u32 x=LD(u32,4,(40u+r4),5123333u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5123333u);}
ST(u32,4,(20u+r4),r2,5123338u);
if(!zf){if(steps>=X->end){pc=5123072u;goto out_flags;}goto L4e2c00;}
L4e2d14:steps+=4;
r1=LD(u32,4,(44u+r4),5123348u);
r2=LD(u32,4,(0u+r1),5123352u);
r0=LD(u32,4,(192u+r2),5123354u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5123362u,5123360u);r4=p;pc=t;goto out;}
L4e2d22:steps+=2;
r6=LD(u32,4,(44u+r4),5123362u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5123371u,5123366u);r4=p;pc=t;goto out;}
L4e2d2b:steps+=1;
goto L4e33ef;
L4e2d30:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e32ca;
L4e2d39:steps+=20;
r1=r3;
r0=LD(u32,4,(144u+r1),5123387u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5123393u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(92u+r4),5123398u);
r7=LD(u32,4,(224u+r1),5123402u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5123414u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5123423u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5123432u);
ST(u32,4,(28u+r4),r0,5123438u);
r0=LD(u32,4,(220u+r1),5123442u);
ST(u32,4,(128u+r4),r2,5123448u);
ST(u32,4,(32u+r4),r0,5123455u);
ST(u32,4,(124u+r4),r7,5123459u);
if(((sf^of)|zf))goto L4e32ca;
L4e2d8d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5123469u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5123469u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5123481u,5123476u);r4=p;pc=t;goto out;}
L4e2d99:steps+=2;
ST(u32,4,(64u+r4),r0,5123481u);
ST(u32,4,(40u+r4),r3,5123485u);
L4e2da1:steps+=13;
r3=LD(u32,4,(24u+r4),5123489u);
r2=LD(u32,4,(100u+r4),5123493u);
r1=LD(u32,4,(64u+r4),5123497u);
r0=LD(u32,4,(88u+r4),5123501u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r2),5123508u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(52u+r4),5123512u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5123518u);
r1=LD(u32,4,(28u+r4),5123522u);
ST(u32,4,(20u+r4),r1,5123526u);
ST(u32,4,(132u+r4),r3,5123530u);
if(((sf^of)|zf))goto L4e2e7d;
L4e2dd7:steps+=2;
ST(u32,4,(68u+r4),r0,5123543u);
goto L4e2de0;
L4e2de0:steps+=8;
r0=LD(u32,4,(36u+r4),5123552u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u8,1,(0u+r0+(r3<<0)),5123559u);
r0=LD(u32,4,(108u+r4),5123563u);
r2=LD(u32,4,(0u+r0+(r2<<2)),5123567u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r1),5123572u);
if(zf)goto L4e2e63;
L4e2df8:steps+=37;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(76u+r4),5123590u);
r7=LD(u32,4,(0u+r1+(r3<<2)),5123594u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(32u+r4),5123599u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5123609u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5123615u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(116u+r4),5123621u);
r3=LD(u32,4,(0u+r1+(r3<<2)),5123625u);
r1=LD(u32,4,(60u+r4),5123628u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(128u+r4),5123634u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),5123645u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5123651u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(132u+r4),5123659u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5123666u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(20u+r4),5123671u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5123677u);
r7=LD(u32,4,(124u+r4),5123679u);
L4e2e63:steps+=6;
r2=LD(u32,4,(96u+r4),5123683u);
{u32 x=LD(u32,4,(36u+r4),5123687u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5123687u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),5123694u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5123694u);}
ST(u32,4,(20u+r4),r1,5123699u);
if(!zf){if(steps>=X->end){pc=5123552u;goto out_flags;}goto L4e2de0;}
L4e2e7d:steps+=13;
r0=LD(u32,4,(44u+r4),5123709u);
r0=LD(u32,4,(144u+r0),5123713u);
r1=LD(u32,4,(28u+r4),5123719u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(16u+r4),5123735u);
{u32 x=LD(u32,4,(24u+r4),5123739u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5123739u);}
{u32 x=LD(u32,4,(40u+r4),5123743u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5123743u);}
ST(u32,4,(28u+r4),r2,5123748u);
if(!zf){if(steps>=X->end){pc=5123489u;goto out_flags;}goto L4e2da1;}
L4e2eae:steps+=4;
r1=LD(u32,4,(44u+r4),5123758u);
r2=LD(u32,4,(0u+r1),5123762u);
r0=LD(u32,4,(192u+r2),5123764u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5123772u,5123770u);r4=p;pc=t;goto out;}
L4e2ebc:steps+=2;
r6=LD(u32,4,(44u+r4),5123772u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5123781u,5123776u);r4=p;pc=t;goto out;}
L4e2ec5:steps+=1;
goto L4e33ef;
L4e2eca:steps+=36;
r0=LD(u32,4,(12u+r7),5123786u);
r1=LD(u32,4,(0u+r7),5123789u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5123799u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5123799u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5123803u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5123816u);
r0=LD(u32,4,(12u+r7),5123820u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(8u+r7),5123826u);
ST(u32,4,(128u+r4),r0,5123829u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(128u+r4),5123836u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5123849u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5123849u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5123863u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5123872u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5123872u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5123886u);
r0=LD(u32,4,(212u+r3),5123890u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e30fb;
L4e2f41:steps+=18;
r0=LD(u32,4,(144u+r3),5123905u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5123911u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r3),5123916u);
r7=LD(u32,4,(224u+r3),5123922u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5123933u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r7,5123937u);
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r3),5123947u);
r1=LD(u32,4,(220u+r3),5123953u);
r3=LD(u32,4,(92u+r4),5123959u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5123965u);
ST(u32,4,(124u+r4),r0,5123969u);
ST(u32,4,(32u+r4),r1,5123973u);
if(((sf^of)|zf))goto L4e32ca;
L4e2f8f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5123983u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5123983u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5123995u,5123990u);r4=p;pc=t;goto out;}
L4e2f9b:steps+=2;
ST(u32,4,(64u+r4),r0,5123995u);
ST(u32,4,(40u+r4),r3,5123999u);
L4e2fa3:steps+=13;
r3=LD(u32,4,(24u+r4),5124003u);
r0=LD(u32,4,(100u+r4),5124007u);
r2=LD(u32,4,(64u+r4),5124011u);
r1=LD(u32,4,(28u+r4),5124015u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r0),5124022u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(52u+r4),5124026u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(88u+r4),5124030u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,5124036u);
ST(u32,4,(20u+r4),r1,5124040u);
ST(u32,4,(112u+r4),r3,5124044u);
if(((sf^of)|zf))goto L4e30b2;
L4e2fd6:steps+=2;
ST(u32,4,(68u+r4),r0,5124054u);
r3=(0u+r3);
L4e2fe0:steps+=9;
r2=LD(u32,4,(36u+r4),5124064u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=LD(u8,1,(0u+r2+(r3<<0)),5124071u);
r2=LD(u32,4,(108u+r4),5124075u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5124079u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(0u+r1),5124084u);
ST(u32,4,(132u+r4),r2,5124087u);
if(zf)goto L4e3098;
L4e3004:steps+=47;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(32u+r4),5124112u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(48u+r4),5124116u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r7=r1;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(76u+r4),5124127u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5124136u)))<<0)&65535u);
r7=r0;
{u32 x=r7,y=(LD(u32,4,(32u+r4),5124142u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(60u+r4),5124151u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(72u+r4),5124159u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(116u+r4),5124169u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r7<<2)),5124173u)))<<0)&65535u);
r7=LD(u32,4,(124u+r4),5124177u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(120u+r4),5124184u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=LD(u32,4,(132u+r4),5124195u);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),5124204u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(136u+r4),5124209u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5124223u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5124227u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(20u+r4),5124234u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5124241u);
r3=LD(u32,4,(112u+r4),5124244u);
L4e3098:steps+=6;
r2=LD(u32,4,(96u+r4),5124248u);
{u32 x=LD(u32,4,(36u+r4),5124252u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5124252u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),5124259u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5124259u);}
ST(u32,4,(20u+r4),r1,5124264u);
if(!zf){if(steps>=X->end){pc=5124064u;goto out_flags;}goto L4e2fe0;}
L4e30b2:steps+=12;
r0=LD(u32,4,(44u+r4),5124274u);
r0=LD(u32,4,(144u+r0),5124278u);
r1=LD(u32,4,(28u+r4),5124284u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(16u+r4),5124296u);
{u32 x=LD(u32,4,(24u+r4),5124300u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5124300u);}
{u32 x=LD(u32,4,(40u+r4),5124304u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5124304u);}
ST(u32,4,(28u+r4),r2,5124309u);
if(!zf){if(steps>=X->end){pc=5124003u;goto out_flags;}goto L4e2fa3;}
L4e30df:steps+=4;
r1=LD(u32,4,(44u+r4),5124319u);
r2=LD(u32,4,(0u+r1),5124323u);
r0=LD(u32,4,(192u+r2),5124325u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5124333u,5124331u);r4=p;pc=t;goto out;}
L4e30ed:steps+=2;
r6=LD(u32,4,(44u+r4),5124333u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5124342u,5124337u);r4=p;pc=t;goto out;}
L4e30f6:steps+=1;
goto L4e33ef;
L4e30fb:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e32ca;
L4e3104:steps+=20;
r1=r3;
r0=LD(u32,4,(144u+r1),5124358u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5124364u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(92u+r4),5124369u);
r7=LD(u32,4,(224u+r1),5124373u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5124385u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5124394u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5124403u);
ST(u32,4,(28u+r4),r0,5124409u);
r0=LD(u32,4,(220u+r1),5124413u);
ST(u32,4,(124u+r4),r2,5124419u);
ST(u32,4,(128u+r4),r0,5124423u);
ST(u32,4,(112u+r4),r7,5124430u);
if(((sf^of)|zf))goto L4e32ca;
L4e3158:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5124440u;if(X->exec(X->cpu,17,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5124440u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5124452u,5124447u);r4=p;pc=t;goto out;}
L4e3164:steps+=3;
ST(u32,4,(64u+r4),r0,5124452u);
ST(u32,4,(68u+r4),r3,5124456u);
r4=(0u+r4);
L4e3170:steps+=13;
r3=LD(u32,4,(24u+r4),5124464u);
r2=LD(u32,4,(100u+r4),5124468u);
r1=LD(u32,4,(64u+r4),5124472u);
r0=LD(u32,4,(88u+r4),5124476u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r2),5124483u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(52u+r4),5124487u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5124493u);
r1=LD(u32,4,(28u+r4),5124497u);
ST(u32,4,(20u+r4),r1,5124501u);
ST(u32,4,(132u+r4),r3,5124505u);
if(((sf^of)|zf))goto L4e327d;
L4e31a6:steps+=2;
ST(u32,4,(32u+r4),r0,5124518u);
r3=(0u+r3);
L4e31b0:steps+=8;
r0=LD(u32,4,(36u+r4),5124528u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u8,1,(0u+r0+(r3<<0)),5124535u);
r0=LD(u32,4,(108u+r4),5124539u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5124543u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5124548u);
if(zf)goto L4e3263;
L4e31cc:steps+=52;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(48u+r4),5124570u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(76u+r4),5124579u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(0u+r1+(r3<<2)),5124588u);
r1=r6;
r6=LD(u32,4,(128u+r4),5124593u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5124602u);
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(72u+r4),5124618u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(60u+r4),5124623u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(116u+r4),5124629u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(0u+r1+(r3<<2)),5124638u);
r1=LD(u32,4,(60u+r4),5124641u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(120u+r4),5124647u);
r3=LD(u32,4,(132u+r4),5124651u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(124u+r4),5124660u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(40u+r4),5124670u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),5124676u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5124686u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5124690u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(20u+r4),5124695u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5124701u);
r7=LD(u32,4,(112u+r4),5124703u);
L4e3263:steps+=6;
r2=LD(u32,4,(96u+r4),5124707u);
{u32 x=LD(u32,4,(36u+r4),5124711u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5124711u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(32u+r4),5124718u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5124718u);}
ST(u32,4,(20u+r4),r1,5124723u);
if(!zf){if(steps>=X->end){pc=5124528u;goto out_flags;}goto L4e31b0;}
L4e327d:steps+=13;
r0=LD(u32,4,(44u+r4),5124733u);
r0=LD(u32,4,(144u+r0),5124737u);
r1=LD(u32,4,(28u+r4),5124743u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(16u+r4),5124759u);
{u32 x=LD(u32,4,(24u+r4),5124763u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5124763u);}
{u32 x=LD(u32,4,(68u+r4),5124767u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5124767u);}
ST(u32,4,(28u+r4),r2,5124772u);
if(!zf){if(steps>=X->end){pc=5124464u;goto out_flags;}goto L4e3170;}
L4e32ae:steps+=4;
r1=LD(u32,4,(44u+r4),5124782u);
r2=LD(u32,4,(0u+r1),5124786u);
r0=LD(u32,4,(192u+r2),5124788u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5124796u,5124794u);r4=p;pc=t;goto out;}
L4e32bc:steps+=2;
r6=LD(u32,4,(44u+r4),5124796u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5124805u,5124800u);r4=p;pc=t;goto out;}
L4e32c5:steps+=1;
goto L4e33ef;
L4e32ca:steps+=5;
r1=LD(u32,4,(44u+r4),5124810u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5124814u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5124814u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),5124816u);
r0=LD(u32,4,(192u+r2),5124818u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5124826u,5124824u);r4=p;pc=t;goto out;}
L4e32da:steps+=2;
r6=LD(u32,4,(44u+r4),5124826u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5124835u,5124830u);r4=p;pc=t;goto out;}
L4e32e3:steps+=1;
goto L4e33ef;
L4e32e8:steps+=3;
r6=LD(u32,4,(44u+r4),5124840u);
{u32 x=LD(u8,1,(121u+r6),5124844u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e33cf;
L4e32f6:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5124854u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e33cf;
L4e3300:steps+=2;
{u32 x=LD(u8,1,(81u+r6),5124864u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e33cf;
L4e330a:steps+=3;
r1=LD(u32,4,(108u+r6),5124874u);
{u32 x=LD(u8,1,(56u+r1),5124877u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e33cf;
L4e3317:steps+=5;
r2=LD(u32,4,(104u+r6),5124887u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5124890u);r4=p;}
r0=(328u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5124898u);r4=p;}
{u32 t=5180320u,p=r4-4;ST(u32,4,p,5124904u,5124899u);r4=p;pc=t;goto out;}
L4e3328:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(456u+r4),r0,5124906u);
r1=LD(u32,4,(92u+r4),5124913u);
ST(u32,4,(172u+r4),r0,5124917u);
ST(u32,4,(176u+r4),r0,5124924u);
r0=LD(u32,4,(88u+r4),5124931u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5124935u);r4=p;}
ST(u32,4,(188u+r4),r1,5124936u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5124943u);r4=p;}
r1=(332u+r4);
ST(u32,4,(188u+r4),r0,5124951u);
{u32 t=5191952u,p=r4-4;ST(u32,4,p,5124963u,5124958u);r4=p;pc=t;goto out;}
L4e3363:steps+=9;
r0=LD(u32,4,(56u+r4),5124963u);
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5124974u);r4=p;}
r2=(176u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5124982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5124983u);r4=p;}
r1=(336u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5124991u);r4=p;}
{u32 t=5212416u,p=r4-4;ST(u32,4,p,5124997u,5124992u);r4=p;pc=t;goto out;}
L4e3385:steps+=15;
r0=LD(u32,4,(28u+r5),5124997u);
r2=LD(u32,4,(0u+r6),5125000u);
r2=LD(u32,4,(36u+r2),5125002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5125005u);r4=p;}
r0=LD(u32,4,(88u+r4),5125006u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5125010u);r4=p;}
r1=(180u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5125018u);r4=p;}
r1=LD(u32,4,(92u+r4),5125019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5125023u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5125024u);r4=p;}
r0=(344u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5125032u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5125037u,5125035u);r4=p;pc=t;goto out;}
L4e33ad:steps+=3;
r1=(324u+r4);
ST(u32,4,(456u+r4),4294967295u,5125044u);
{u32 t=5181024u,p=r4-4;ST(u32,4,p,5125060u,5125055u);r4=p;pc=t;goto out;}
L4e33c4:steps+=2;
r6=LD(u32,4,(44u+r4),5125060u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5125069u,5125064u);r4=p;pc=t;goto out;}
L4e33cd:steps+=1;
goto L4e33ef;
L4e33cf:steps+=14;
r0=LD(u32,4,(28u+r5),5125071u);
r1=LD(u32,4,(20u+r4),5125074u);
r2=LD(u32,4,(36u+r4),5125078u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5125082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5125084u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5125085u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5125086u);r4=p;}
r1=LD(u32,4,(72u+r4),5125087u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5125091u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5125094u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5125095u);r4=p;}
r1=r6;
{u32 t=5218160u,p=r4-4;ST(u32,4,p,5125103u,5125098u);r4=p;pc=t;goto out;}
L4e33ef:steps+=9;
r1=LD(u32,4,(448u+r4),5125103u);
ST(u32,4,(0u+X->fs),r1,5125110u);
{u32 x=LD(u32,4,r4,5125117u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5125118u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5125119u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5125120u);r4+=4;r3=x;}
r1=LD(u32,4,(424u+r4),5125121u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5125135u,5125130u);r4=p;pc=t;goto out;}
L4e340f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5125137u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5125138u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e3420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5125152u:goto L4e3420;
case 5125200u:goto L4e3450;
case 5125223u:goto L4e3467;
case 5125242u:goto L4e347a;
case 5125249u:goto L4e3481;
case 5125253u:goto L4e3485;
case 5125290u:goto L4e34aa;
case 5125299u:goto L4e34b3;
case 5125375u:goto L4e34ff;
case 5125383u:goto L4e3507;
case 5125407u:goto L4e351f;
case 5125416u:goto L4e3528;
case 5125433u:goto L4e3539;
case 5125447u:goto L4e3547;
case 5125457u:goto L4e3551;
case 5125469u:goto L4e355d;
case 5125477u:goto L4e3565;
case 5125499u:goto L4e357b;
case 5125521u:goto L4e3591;
case 5125543u:goto L4e35a7;
case 5125562u:goto L4e35ba;
case 5125570u:goto L4e35c2;
case 5125585u:goto L4e35d1;
case 5125658u:goto L4e361a;
case 5125670u:goto L4e3626;
case 5125678u:goto L4e362e;
case 5125724u:goto L4e365c;
case 5125728u:goto L4e3660;
case 5125750u:goto L4e3676;
case 5125814u:goto L4e36b6;
case 5125836u:goto L4e36cc;
case 5125881u:goto L4e36f9;
case 5125886u:goto L4e36fe;
case 5125895u:goto L4e3707;
case 5125974u:goto L4e3756;
case 5125986u:goto L4e3762;
case 5125994u:goto L4e376a;
case 5126040u:goto L4e3798;
case 5126044u:goto L4e379c;
case 5126065u:goto L4e37b1;
case 5126128u:goto L4e37f0;
case 5126150u:goto L4e3806;
case 5126199u:goto L4e3837;
case 5126204u:goto L4e383c;
case 5126316u:goto L4e38ac;
case 5126389u:goto L4e38f5;
case 5126401u:goto L4e3901;
case 5126409u:goto L4e3909;
case 5126462u:goto L4e393e;
case 5126480u:goto L4e3950;
case 5126519u:goto L4e3977;
case 5126638u:goto L4e39ee;
case 5126664u:goto L4e3a08;
case 5126709u:goto L4e3a35;
case 5126714u:goto L4e3a3a;
case 5126723u:goto L4e3a43;
case 5126802u:goto L4e3a92;
case 5126814u:goto L4e3a9e;
case 5126832u:goto L4e3ab0;
case 5126878u:goto L4e3ade;
case 5126882u:goto L4e3ae2;
case 5126920u:goto L4e3b08;
case 5127034u:goto L4e3b7a;
case 5127060u:goto L4e3b94;
case 5127068u:goto L4e3b9c;
case 5127113u:goto L4e3bc9;
case 5127115u:goto L4e3bcb;
case 5127117u:goto L4e3bcd;
case 5127131u:goto L4e3bdb;
case 5127142u:goto L4e3be6;
case 5127151u:goto L4e3bef;
case 5127170u:goto L4e3c02;
case 5127174u:goto L4e3c06;
case 5127196u:goto L4e3c1c;
case 5127218u:goto L4e3c32;
case 5127240u:goto L4e3c48;
case 5127259u:goto L4e3c5b;
case 5127267u:goto L4e3c63;
case 5127282u:goto L4e3c72;
case 5127355u:goto L4e3cbb;
case 5127367u:goto L4e3cc7;
case 5127375u:goto L4e3ccf;
case 5127417u:goto L4e3cf9;
case 5127425u:goto L4e3d01;
case 5127455u:goto L4e3d1f;
case 5127523u:goto L4e3d63;
case 5127541u:goto L4e3d75;
case 5127586u:goto L4e3da2;
case 5127591u:goto L4e3da7;
case 5127600u:goto L4e3db0;
case 5127679u:goto L4e3dff;
case 5127691u:goto L4e3e0b;
case 5127699u:goto L4e3e13;
case 5127741u:goto L4e3e3d;
case 5127749u:goto L4e3e45;
case 5127778u:goto L4e3e62;
case 5127845u:goto L4e3ea5;
case 5127863u:goto L4e3eb7;
case 5127912u:goto L4e3ee8;
case 5127917u:goto L4e3eed;
case 5128029u:goto L4e3f5d;
case 5128102u:goto L4e3fa6;
case 5128114u:goto L4e3fb2;
case 5128122u:goto L4e3fba;
case 5128172u:goto L4e3fec;
case 5128180u:goto L4e3ff4;
case 5128227u:goto L4e4023;
case 5128346u:goto L4e409a;
case 5128372u:goto L4e40b4;
case 5128417u:goto L4e40e1;
case 5128422u:goto L4e40e6;
case 5128431u:goto L4e40ef;
case 5128510u:goto L4e413e;
case 5128522u:goto L4e414a;
case 5128544u:goto L4e4160;
case 5128587u:goto L4e418b;
case 5128592u:goto L4e4190;
case 5128638u:goto L4e41be;
case 5128752u:goto L4e4230;
case 5128778u:goto L4e424a;
case 5128786u:goto L4e4252;
case 5128831u:goto L4e427f;
case 5128836u:goto L4e4284;
case 5128854u:goto L4e4296;
case 5128858u:goto L4e429a;
case 5128866u:goto L4e42a2;
case 5128942u:goto L4e42ee;
case 5128964u:goto L4e4304;
case 5128986u:goto L4e431a;
case 5129003u:goto L4e432b;
case 5129011u:goto L4e4333;
case 5129026u:goto L4e4342;
case 5129098u:goto L4e438a;
case 5129110u:goto L4e4396;
case 5129122u:goto L4e43a2;
case 5129176u:goto L4e43d8;
case 5129184u:goto L4e43e0;
case 5129205u:goto L4e43f5;
case 5129315u:goto L4e4463;
case 5129341u:goto L4e447d;
case 5129382u:goto L4e44a6;
case 5129394u:goto L4e44b2;
case 5129401u:goto L4e44b9;
case 5129410u:goto L4e44c2;
case 5129419u:goto L4e44cb;
case 5129495u:goto L4e4517;
case 5129507u:goto L4e4523;
case 5129520u:goto L4e4530;
case 5129541u:goto L4e4545;
case 5129542u:goto L4e4546;
case 5129545u:goto L4e4549;
case 5129547u:goto L4e454b;
case 5129562u:goto L4e455a;
case 5129574u:goto L4e4566;
case 5129584u:goto L4e4570;
case 5129604u:goto L4e4584;
case 5129705u:goto L4e45e9;
case 5129731u:goto L4e4603;
case 5129776u:goto L4e4630;
case 5129788u:goto L4e463c;
case 5129795u:goto L4e4643;
case 5129804u:goto L4e464c;
case 5129926u:goto L4e46c6;
case 5130001u:goto L4e4711;
case 5130013u:goto L4e471d;
case 5130032u:goto L4e4730;
case 5130086u:goto L4e4766;
case 5130096u:goto L4e4770;
case 5130128u:goto L4e4790;
case 5130276u:goto L4e4824;
case 5130302u:goto L4e483e;
case 5130343u:goto L4e4867;
case 5130355u:goto L4e4873;
case 5130362u:goto L4e487a;
case 5130371u:goto L4e4883;
case 5130380u:goto L4e488c;
case 5130459u:goto L4e48db;
case 5130471u:goto L4e48e7;
case 5130483u:goto L4e48f3;
case 5130537u:goto L4e4929;
case 5130544u:goto L4e4930;
case 5130561u:goto L4e4941;
case 5130568u:goto L4e4948;
case 5130716u:goto L4e49dc;
case 5130742u:goto L4e49f6;
case 5130787u:goto L4e4a23;
case 5130799u:goto L4e4a2f;
case 5130806u:goto L4e4a36;
case 5130815u:goto L4e4a3f;
case 5130817u:goto L4e4a41;
case 5130829u:goto L4e4a4d;
case 5130836u:goto L4e4a54;
case 5130845u:goto L4e4a5d;
case 5130856u:goto L4e4a68;
case 5130864u:goto L4e4a70;
case 5130940u:goto L4e4abc;
case 5130962u:goto L4e4ad2;
case 5130984u:goto L4e4ae8;
case 5131001u:goto L4e4af9;
case 5131009u:goto L4e4b01;
case 5131024u:goto L4e4b10;
case 5131102u:goto L4e4b5e;
case 5131114u:goto L4e4b6a;
case 5131136u:goto L4e4b80;
case 5131187u:goto L4e4bb3;
case 5131200u:goto L4e4bc0;
case 5131229u:goto L4e4bdd;
case 5131345u:goto L4e4c51;
case 5131371u:goto L4e4c6b;
case 5131412u:goto L4e4c94;
case 5131417u:goto L4e4c99;
case 5131426u:goto L4e4ca2;
case 5131508u:goto L4e4cf4;
case 5131520u:goto L4e4d00;
case 5131536u:goto L4e4d10;
case 5131587u:goto L4e4d43;
case 5131600u:goto L4e4d50;
case 5131628u:goto L4e4d6c;
case 5131735u:goto L4e4dd7;
case 5131761u:goto L4e4df1;
case 5131806u:goto L4e4e1e;
case 5131811u:goto L4e4e23;
case 5131933u:goto L4e4e9d;
case 5132011u:goto L4e4eeb;
case 5132023u:goto L4e4ef7;
case 5132035u:goto L4e4f03;
case 5132086u:goto L4e4f36;
case 5132096u:goto L4e4f40;
case 5132099u:goto L4e4f43;
case 5132105u:goto L4e4f49;
case 5132110u:goto L4e4f4e;
case 5132115u:goto L4e4f53;
case 5132116u:goto L4e4f54;
case 5132133u:goto L4e4f65;
case 5132281u:goto L4e4ff9;
case 5132307u:goto L4e5013;
case 5132348u:goto L4e503c;
case 5132353u:goto L4e5041;
case 5132362u:goto L4e504a;
case 5132444u:goto L4e509c;
case 5132456u:goto L4e50a8;
case 5132468u:goto L4e50b4;
case 5132522u:goto L4e50ea;
case 5132528u:goto L4e50f0;
case 5132563u:goto L4e5113;
case 5132714u:goto L4e51aa;
case 5132740u:goto L4e51c4;
case 5132785u:goto L4e51f1;
default:goto out_flags;}
L4e3420:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5125152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5125164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5125165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5125166u);r4=p;}
r7=LD(u32,4,(8u+r5),5125167u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5125170u);r4=p;}
{u32 x=7756480u,p=r4-4;ST(u32,4,p,x,5125172u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5125177u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5125184u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5125186u);r4=p;}
ST(u32,4,(88u+r4),r6,5125187u);
ST(u8,1,(4u+r7),1u,5125191u);
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5125200u,5125195u);r4=p;pc=t;goto out;}
L4e3450:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5125203u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5125205u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5125210u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5125215u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5125217u);r4=p;}
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5125223u,5125218u);r4=p;pc=t;goto out;}
L4e3467:steps+=6;
ST(u32,4,(136u+r4),r0,5125223u);
r0=LD(u32,4,(0u+r6),5125230u);
r2=LD(u32,4,(104u+r0),5125232u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5125242u,5125240u);r4=p;pc=t;goto out;}
L4e347a:steps+=2;
r1=r6;
{u32 t=5026496u,p=r4-4;ST(u32,4,p,5125249u,5125244u);r4=p;pc=t;goto out;}
L4e3481:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e34b3;
L4e3485:steps+=16;
r0=LD(u32,4,(32u+r5),5125253u);
r1=LD(u32,4,(28u+r5),5125256u);
r2=LD(u32,4,(24u+r5),5125259u);
r3=LD(u32,4,(16u+r5),5125262u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5125265u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5125267u);r4=p;}
r0=LD(u32,4,(20u+r5),5125268u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5125271u);r4=p;}
r1=LD(u32,4,(108u+r6),5125272u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5125275u);r4=p;}
r2=LD(u32,4,(48u+r1),5125276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5125279u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5125280u);r4=p;}
r7=LD(u32,4,(12u+r5),5125281u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5125284u);r4=p;}
{u32 t=5012496u,p=r4-4;ST(u32,4,p,5125290u,5125285u);r4=p;pc=t;goto out;}
L4e34aa:steps+=6;
{u32 x=LD(u32,4,r4,5125290u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5125291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5125292u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5125295u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5125296u);r4+=32;goto out;}
L4e34b3:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=5125299u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125299u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r5),5125301u);
r2=LD(u32,4,(16u+r5),5125304u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5125307u;if(X->exec(X->cpu,20,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125307u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(12u+r5),5125314u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5125317u;if(X->exec(X->cpu,20,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125317u;}LOAD_REGS;LOAD_FLAGS;
r0=(136u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5125331u;if(X->exec(X->cpu,20,67216238182552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125331u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5125338u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5125339u;if(X->exec(X->cpu,5,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125339u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5125348u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5125349u);r4=p;}
r3=(104u+r4);
ST(u32,4,(104u+r4),r7,5125354u);
ST(u32,4,(108u+r4),r7,5125358u);
ST(u32,4,(112u+r4),r7,5125362u);
ST(u32,4,(116u+r4),r7,5125366u);
{u32 t=5201072u,p=r4-4;ST(u32,4,p,5125375u,5125370u);r4=p;pc=t;goto out;}
L4e34ff:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e3be6;
L4e3507:steps+=6;
r6=LD(u32,4,(116u+r4),5125383u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5125389u);
r1=LD(u32,4,(100u+r4),5125393u);
r3=(4294967295u+r0+(r1<<0));
if(zf)goto L4e3bdb;
L4e351f:steps+=4;
r2=LD(u32,4,(0u+r6),5125407u);
r0=LD(u32,4,(104u+r2),5125409u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5125416u,5125414u);r4=p;pc=t;goto out;}
L4e3528:steps+=7;
r7=LD(u32,4,(68u+r4),5125416u);
r2=LD(u32,4,(0u+r6),5125420u);
r0=LD(u32,4,(108u+r7),5125422u);
r2=LD(u32,4,(68u+r2),5125425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5125428u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5125433u,5125431u);r4=p;pc=t;goto out;}
L4e3539:steps+=3;
{u32 x=LD(u32,4,(28u+r5),5125433u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r0,5125437u);
if(!zf)goto L4e4284;
L4e3547:steps+=2;
{u32 x=LD(u32,4,(72u+r6),5125447u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e3bef;
L4e3551:steps+=4;
r0=LD(u32,4,(0u+r7),5125457u);
r2=LD(u32,4,(188u+r0),5125459u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5125469u,5125467u);r4=p;pc=t;goto out;}
L4e355d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e3be6;
L4e3565:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5125477u;if(X->exec(X->cpu,3,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5125484u;if(X->exec(X->cpu,3,70239902587952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125484u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5125490u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5125490u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5125492u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5125492u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5125499u,5125494u);r4=p;pc=t;goto out;}
L4e357b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5125499u;if(X->exec(X->cpu,3,67216238182552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125499u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5125506u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125506u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5125508u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5125512u;if(X->exec(X->cpu,26,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125512u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5125521u,5125516u);r4=p;pc=t;goto out;}
L4e3591:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5125521u;if(X->exec(X->cpu,3,67216238182560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5125528u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125528u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r0,5125530u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5125534u;if(X->exec(X->cpu,26,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125534u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5125543u,5125538u);r4=p;pc=t;goto out;}
L4e35a7:steps+=5;
r6=LD(u32,4,(24u+r5),5125543u);
ST(u32,4,(88u+r4),r0,5125546u);
r0=7894480u;
r1=r6;
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5125562u,5125557u);r4=p;pc=t;goto out;}
L4e35ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e383c;
L4e35c2:steps+=3;
r0=LD(u32,4,(212u+r7),5125570u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e36fe;
L4e35d1:steps+=18;
r0=LD(u32,4,(144u+r7),5125585u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5125591u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5125596u);
r6=LD(u32,4,(220u+r7),5125602u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(104u+r4),5125615u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r7),5125624u);
r7=LD(u32,4,(224u+r7),5125630u);
ST(u32,4,(16u+r4),r2,5125636u);
ST(u32,4,(40u+r4),r0,5125640u);
ST(u32,4,(52u+r4),r6,5125644u);
ST(u32,4,(44u+r4),r7,5125648u);
if(((sf^of)|zf))goto L4e3bcb;
L4e361a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5125658u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125658u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5125670u,5125665u);r4=p;pc=t;goto out;}
L4e3626:steps+=2;
ST(u32,4,(56u+r4),r0,5125670u);
ST(u32,4,(28u+r4),r3,5125674u);
L4e362e:steps+=13;
r1=LD(u32,4,(20u+r4),5125678u);
r3=LD(u32,4,(116u+r4),5125682u);
r0=LD(u32,4,(56u+r4),5125686u);
r2=LD(u32,4,(16u+r4),5125690u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r3),5125697u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(120u+r4),5125701u);
r1=(0u+r3+(r1<<2));
ST(u32,4,(64u+r4),r1,5125708u);
r1=LD(u32,4,(100u+r4),5125712u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5125718u);
if(((sf^of)|zf))goto L4e36cc;
L4e365c:steps+=1;
ST(u32,4,(24u+r4),r1,5125724u);
L4e3660:steps+=7;
r1=LD(u32,4,(64u+r4),5125728u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=LD(u32,4,(0u+r1+(r0<<2)),5125735u);
r0=LD(u16,2,(0u+r2),5125738u);
ST(u32,4,(32u+r4),r3,5125741u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4e36b6;
L4e3676:steps+=23;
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
r6=LD(u32,4,(40u+r4),5125781u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),5125785u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(52u+r4),5125799u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(44u+r4),5125807u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),5125811u);
L4e36b6:steps+=6;
r0=LD(u32,4,(36u+r4),5125814u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5125818u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),5125825u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5125825u);}
ST(u32,4,(36u+r4),r0,5125830u);
if(!zf){if(steps>=X->end){pc=5125728u;goto out_flags;}goto L4e3660;}
L4e36cc:steps+=12;
r2=LD(u32,4,(68u+r4),5125836u);
r0=LD(u32,4,(144u+r2),5125840u);
r1=LD(u32,4,(16u+r4),5125846u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(88u+r4),5125858u);
{u32 x=LD(u32,4,(20u+r4),5125862u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5125862u);}
{u32 x=LD(u32,4,(28u+r4),5125866u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5125866u);}
ST(u32,4,(16u+r4),r2,5125871u);
if(!zf){if(steps>=X->end){pc=5125678u;goto out_flags;}goto L4e362e;}
L4e36f9:steps+=1;
goto L4e3bcd;
L4e36fe:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e3bcb;
L4e3707:steps+=20;
r1=r7;
r0=LD(u32,4,(144u+r1),5125897u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5125903u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(220u+r1),5125908u);
r7=LD(u32,4,(224u+r1),5125914u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5125926u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(104u+r4),5125937u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5125946u);
ST(u32,4,(16u+r4),r0,5125952u);
ST(u32,4,(40u+r4),r2,5125956u);
ST(u32,4,(52u+r4),r6,5125960u);
ST(u32,4,(44u+r4),r7,5125964u);
if(((sf^of)|zf))goto L4e3bcb;
L4e3756:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5125974u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5125974u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5125986u,5125981u);r4=p;pc=t;goto out;}
L4e3762:steps+=2;
ST(u32,4,(56u+r4),r0,5125986u);
ST(u32,4,(28u+r4),r3,5125990u);
L4e376a:steps+=13;
r1=LD(u32,4,(20u+r4),5125994u);
r3=LD(u32,4,(116u+r4),5125998u);
r0=LD(u32,4,(56u+r4),5126002u);
r2=LD(u32,4,(16u+r4),5126006u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r3),5126013u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(120u+r4),5126017u);
r1=(0u+r3+(r1<<2));
ST(u32,4,(64u+r4),r1,5126024u);
r1=LD(u32,4,(100u+r4),5126028u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5126034u);
if(((sf^of)|zf))goto L4e3806;
L4e3798:steps+=1;
ST(u32,4,(24u+r4),r1,5126040u);
L4e379c:steps+=7;
r1=LD(u32,4,(64u+r4),5126044u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=LD(u32,4,(0u+r1+(r0<<2)),5126051u);
r0=LD(u32,4,(0u+r2),5126054u);
ST(u32,4,(32u+r4),r3,5126056u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4e37f0;
L4e37b1:steps+=23;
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
r6=LD(u32,4,(40u+r4),5126096u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),5126100u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(52u+r4),5126114u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(44u+r4),5126122u);
ST(u32,4,(0u+r2),r0,5126126u);
L4e37f0:steps+=6;
r0=LD(u32,4,(36u+r4),5126128u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5126132u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),5126139u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5126139u);}
ST(u32,4,(36u+r4),r0,5126144u);
if(!zf){if(steps>=X->end){pc=5126044u;goto out_flags;}goto L4e379c;}
L4e3806:steps+=13;
r2=LD(u32,4,(68u+r4),5126150u);
r0=LD(u32,4,(144u+r2),5126154u);
r1=LD(u32,4,(16u+r4),5126160u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(88u+r4),5126176u);
{u32 x=LD(u32,4,(20u+r4),5126180u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5126180u);}
{u32 x=LD(u32,4,(28u+r4),5126184u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5126184u);}
ST(u32,4,(16u+r4),r2,5126189u);
if(!zf){if(steps>=X->end){pc=5125994u;goto out_flags;}goto L4e376a;}
L4e3837:steps+=1;
goto L4e3bcd;
L4e383c:steps+=35;
r0=LD(u32,4,(12u+r6),5126204u);
r1=LD(u32,4,(0u+r6),5126207u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(60u+r4),r0,5126212u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5126221u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5126221u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r6),5126225u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),5126228u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5126243u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5126252u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5126252u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r6),5126256u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),5126259u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5126274u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5126283u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5126283u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5126297u);
r0=LD(u32,4,(212u+r7),5126301u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e3a3a;
L4e38ac:steps+=18;
r0=LD(u32,4,(144u+r7),5126316u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5126322u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5126327u);
r6=LD(u32,4,(104u+r4),5126333u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r7),5126349u);
r1=LD(u32,4,(220u+r7),5126355u);
r7=LD(u32,4,(224u+r7),5126361u);
ST(u32,4,(72u+r4),r2,5126367u);
ST(u32,4,(40u+r4),r0,5126371u);
ST(u32,4,(36u+r4),r1,5126375u);
ST(u32,4,(24u+r4),r7,5126379u);
if(((sf^of)|zf))goto L4e3bcb;
L4e38f5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5126389u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5126389u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5126401u,5126396u);r4=p;pc=t;goto out;}
L4e3901:steps+=2;
ST(u32,4,(56u+r4),r0,5126401u);
ST(u32,4,(76u+r4),r6,5126405u);
L4e3909:steps+=13;
r0=LD(u32,4,(20u+r4),5126409u);
r1=LD(u32,4,(116u+r4),5126413u);
r2=LD(u32,4,(56u+r4),5126417u);
r3=LD(u32,4,(72u+r4),5126421u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r1),5126428u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(100u+r4),5126432u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r2,5126437u);
r2=LD(u32,4,(120u+r4),5126441u);
r0=(0u+r2+(r0<<2));
ST(u32,4,(16u+r4),r3,5126448u);
ST(u32,4,(64u+r4),r0,5126452u);
if(((sf^of)|zf))goto L4e3a08;
L4e393e:steps+=3;
r1=LD(u32,4,(100u+r4),5126462u);
ST(u32,4,(28u+r4),r1,5126466u);
goto L4e3950;
L4e3950:steps+=12;
r2=LD(u32,4,(48u+r4),5126480u);
r0=LD(u32,4,(64u+r4),5126484u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=LD(u32,4,(0u+r0+(r2<<2)),5126491u);
r1=LD(u16,2,(0u+r3),5126494u);
r2=r6;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),5126502u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5126512u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5126512u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4e39ee;
L4e3977:steps+=39;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(112u+r4),5126537u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(24u+r4),5126547u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r1;
ST(u32,4,(44u+r4),r0,5126553u);
ST(u32,4,(32u+r4),r2,5126557u);
r2=LD(u32,4,(36u+r4),5126561u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),5126574u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(32u+r4),5126581u);
r3=LD(u32,4,(16u+r4),5126585u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(24u+r4),5126596u);
ST(u32,4,(32u+r4),r0,5126600u);
r0=LD(u32,4,(40u+r4),5126604u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),5126610u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(52u+r4),5126617u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5126629u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),5126635u);
L4e39ee:steps+=6;
r1=LD(u32,4,(84u+r4),5126638u);
{u32 x=LD(u32,4,(48u+r4),5126642u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5126642u);}
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),5126649u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5126649u);}
ST(u32,4,(16u+r4),r3,5126654u);
if(!zf){if(steps>=X->end){pc=5126480u;goto out_flags;}goto L4e3950;}
L4e3a08:steps+=12;
r2=LD(u32,4,(68u+r4),5126664u);
r0=LD(u32,4,(144u+r2),5126668u);
r1=LD(u32,4,(72u+r4),5126674u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(88u+r4),5126686u);
{u32 x=LD(u32,4,(20u+r4),5126690u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5126690u);}
{u32 x=LD(u32,4,(76u+r4),5126694u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5126694u);}
ST(u32,4,(72u+r4),r2,5126699u);
if(!zf){if(steps>=X->end){pc=5126409u;goto out_flags;}goto L4e3909;}
L4e3a35:steps+=1;
goto L4e3bcd;
L4e3a3a:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e3bcb;
L4e3a43:steps+=20;
r1=r7;
r0=LD(u32,4,(144u+r1),5126725u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5126731u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(104u+r4),5126736u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5126746u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(220u+r1),5126759u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5126768u);
ST(u32,4,(76u+r4),r0,5126774u);
r0=LD(u32,4,(224u+r1),5126778u);
ST(u32,4,(28u+r4),r2,5126784u);
ST(u32,4,(40u+r4),r3,5126788u);
ST(u32,4,(16u+r4),r0,5126792u);
if(((sf^of)|zf))goto L4e3bcb;
L4e3a92:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5126802u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5126802u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5126814u,5126809u);r4=p;pc=t;goto out;}
L4e3a9e:steps+=5;
r7=LD(u32,4,(76u+r4),5126814u);
r1=LD(u32,4,(100u+r4),5126818u);
ST(u32,4,(56u+r4),r0,5126822u);
ST(u32,4,(24u+r4),r6,5126826u);
r7=r7;
L4e3ab0:steps+=12;
r2=LD(u32,4,(56u+r4),5126832u);
r0=LD(u32,4,(20u+r4),5126836u);
ST(u32,4,(72u+r4),r2,5126840u);
r2=LD(u32,4,(116u+r4),5126844u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5126851u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(120u+r4),5126857u);
r0=(0u+r2+(r0<<2));
ST(u32,4,(48u+r4),r7,5126864u);
ST(u32,4,(64u+r4),r0,5126868u);
if(((sf^of)|zf))goto L4e3b9c;
L4e3ade:steps+=1;
ST(u32,4,(36u+r4),r1,5126878u);
L4e3ae2:steps+=12;
r1=LD(u32,4,(72u+r4),5126882u);
r2=LD(u32,4,(64u+r4),5126886u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(0u+r2+(r1<<2)),5126893u);
r6=LD(u32,4,(0u+r7),5126896u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),5126903u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5126913u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5126913u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4e3b7a;
L4e3b08:steps+=38;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(LD(u32,4,(16u+r4),5126929u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{u32 x=r7,y=(LD(u32,4,(16u+r4),5126935u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(112u+r4),5126939u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r0,5126949u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r4),5126956u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),5126964u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=r6;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(40u+r4),5126973u);
ST(u32,4,(44u+r4),r2,5126977u);
r2=LD(u32,4,(32u+r4),5126981u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(44u+r4),5126990u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(28u+r4),5127001u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5127007u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r7=LD(u32,4,(48u+r4),5127028u);
ST(u32,4,(0u+r7),r0,5127032u);
L4e3b7a:steps+=6;
r1=LD(u32,4,(84u+r4),5127034u);
{u32 x=LD(u32,4,(72u+r4),5127038u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5127038u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),5127045u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5127045u);}
ST(u32,4,(48u+r4),r7,5127050u);
if(!zf){if(steps>=X->end){pc=5126882u;goto out_flags;}goto L4e3ae2;}
L4e3b94:steps+=2;
r7=LD(u32,4,(76u+r4),5127060u);
r1=LD(u32,4,(100u+r4),5127064u);
L4e3b9c:steps+=12;
r2=LD(u32,4,(68u+r4),5127068u);
r0=LD(u32,4,(144u+r2),5127072u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r7+(r0<<2));
r0=LD(u32,4,(88u+r4),5127090u);
{u32 x=LD(u32,4,(20u+r4),5127094u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5127094u);}
{u32 x=LD(u32,4,(24u+r4),5127098u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5127098u);}
ST(u32,4,(76u+r4),r7,5127103u);
if(!zf){if(steps>=X->end){pc=5126832u;goto out_flags;}goto L4e3ab0;}
L4e3bc9:steps+=1;
goto L4e3bcd;
L4e3bcb:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127115u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127115u;}LOAD_REGS;LOAD_FLAGS;
L4e3bcd:steps+=4;
r1=LD(u32,4,(68u+r4),5127117u);
r2=LD(u32,4,(0u+r1),5127121u);
r0=LD(u32,4,(192u+r2),5127123u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5127131u,5127129u);r4=p;pc=t;goto out;}
L4e3bdb:steps+=3;
r7=LD(u32,4,(68u+r4),5127131u);
r6=r7;
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5127142u,5127137u);r4=p;pc=t;goto out;}
L4e3be6:steps+=6;
{u32 x=LD(u32,4,r4,5127142u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5127143u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5127144u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5127147u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5127148u);r4+=32;goto out;}
L4e3bef:steps+=6;
r1=LD(u32,4,(76u+r6),5127151u);
r2=LD(u32,4,(0u+r7),5127154u);
r0=LD(u32,4,(188u+r2),5127156u);
ST(u32,4,(88u+r4),r1,5127162u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5127170u,5127168u);r4=p;pc=t;goto out;}
L4e3c02:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5127142u;goto out_flags;}goto L4e3be6;}
L4e3c06:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127174u;if(X->exec(X->cpu,3,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127181u;if(X->exec(X->cpu,3,70239902587952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127181u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127187u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5127187u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127189u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5127189u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5127196u,5127191u);r4=p;pc=t;goto out;}
L4e3c1c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127196u;if(X->exec(X->cpu,3,67216238182552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127196u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127203u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127203u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5127205u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5127209u;if(X->exec(X->cpu,26,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127209u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5127218u,5127213u);r4=p;pc=t;goto out;}
L4e3c32:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127218u;if(X->exec(X->cpu,3,67216238182560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127225u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127225u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r0,5127227u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5127231u;if(X->exec(X->cpu,26,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127231u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5127240u,5127235u);r4=p;pc=t;goto out;}
L4e3c48:steps+=5;
r6=LD(u32,4,(24u+r5),5127240u);
ST(u32,4,(112u+r4),r0,5127243u);
r0=7894480u;
r1=r6;
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5127259u,5127254u);r4=p;pc=t;goto out;}
L4e3c5b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e3eed;
L4e3c63:steps+=3;
r0=LD(u32,4,(212u+r7),5127267u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e3da7;
L4e3c72:steps+=18;
r0=LD(u32,4,(144u+r7),5127282u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5127288u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5127293u);
r6=LD(u32,4,(220u+r7),5127299u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(104u+r4),5127312u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r7),5127321u);
r7=LD(u32,4,(224u+r7),5127327u);
ST(u32,4,(48u+r4),r2,5127333u);
ST(u32,4,(32u+r4),r0,5127337u);
ST(u32,4,(44u+r4),r6,5127341u);
ST(u32,4,(40u+r4),r7,5127345u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5127115u;goto out_flags;}goto L4e3bcb;}
L4e3cbb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127355u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127355u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5127367u,5127362u);r4=p;pc=t;goto out;}
L4e3cc7:steps+=2;
ST(u32,4,(56u+r4),r0,5127367u);
ST(u32,4,(80u+r4),r3,5127371u);
L4e3ccf:steps+=11;
r1=LD(u32,4,(56u+r4),5127375u);
r0=LD(u32,4,(116u+r4),5127379u);
r2=LD(u32,4,(48u+r4),5127383u);
ST(u32,4,(16u+r4),r1,5127387u);
r1=LD(u32,4,(20u+r4),5127391u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r0),5127398u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(88u+r4),5127402u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(100u+r4),5127406u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5127411u);
if(((sf^of)|zf))goto L4e3d75;
L4e3cf9:steps+=2;
r0=LD(u32,4,(100u+r4),5127417u);
ST(u32,4,(52u+r4),r0,5127421u);
L4e3d01:steps+=9;
r0=LD(u32,4,(16u+r4),5127425u);
r3=LD(u32,4,(120u+r4),5127429u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r1<<0)),5127436u);
r3=LD(u32,4,(0u+r3+(r0<<2)),5127440u);
r0=LD(u16,2,(0u+r2),5127443u);
ST(u32,4,(64u+r4),r3,5127446u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4e3d63;
L4e3d1f:steps+=24;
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
r6=LD(u32,4,(32u+r4),5127486u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),5127490u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(36u+r4),5127499u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5127508u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(40u+r4),5127516u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),5127520u);
L4e3d63:steps+=5;
r0=LD(u32,4,(60u+r4),5127523u);
{u32 x=LD(u32,4,(16u+r4),5127527u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5127527u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(52u+r4),5127534u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5127534u);}
if(!zf){if(steps>=X->end){pc=5127425u;goto out_flags;}goto L4e3d01;}
L4e3d75:steps+=12;
r1=LD(u32,4,(68u+r4),5127541u);
r0=LD(u32,4,(144u+r1),5127545u);
r1=LD(u32,4,(112u+r4),5127551u);
{u32 x=LD(u32,4,(20u+r4),5127555u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5127555u);}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),5127562u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(80u+r4),5127568u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5127568u);}
r0=(0u+r2+(r0<<1));
ST(u32,4,(48u+r4),r0,5127576u);
if(!zf){if(steps>=X->end){pc=5127375u;goto out_flags;}goto L4e3ccf;}
L4e3da2:steps+=1;
{if(steps>=X->end){pc=5127117u;goto out_flags;}goto L4e3bcd;}
L4e3da7:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5127115u;goto out_flags;}goto L4e3bcb;}
L4e3db0:steps+=20;
r1=r7;
r0=LD(u32,4,(144u+r1),5127602u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5127608u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(220u+r1),5127613u);
r7=LD(u32,4,(224u+r1),5127619u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5127631u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(104u+r4),5127642u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5127651u);
ST(u32,4,(48u+r4),r0,5127657u);
ST(u32,4,(32u+r4),r2,5127661u);
ST(u32,4,(36u+r4),r6,5127665u);
ST(u32,4,(44u+r4),r7,5127669u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5127115u;goto out_flags;}goto L4e3bcb;}
L4e3dff:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127679u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127679u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5127691u,5127686u);r4=p;pc=t;goto out;}
L4e3e0b:steps+=2;
ST(u32,4,(56u+r4),r0,5127691u);
ST(u32,4,(80u+r4),r3,5127695u);
L4e3e13:steps+=11;
r0=LD(u32,4,(56u+r4),5127699u);
r1=LD(u32,4,(20u+r4),5127703u);
r2=LD(u32,4,(48u+r4),5127707u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r0,5127714u);
r0=LD(u32,4,(116u+r4),5127718u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r0),5127722u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(88u+r4),5127726u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(100u+r4),5127730u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5127735u);
if(((sf^of)|zf))goto L4e3eb7;
L4e3e3d:steps+=2;
r0=LD(u32,4,(100u+r4),5127741u);
ST(u32,4,(52u+r4),r0,5127745u);
L4e3e45:steps+=9;
r0=LD(u32,4,(16u+r4),5127749u);
r3=LD(u32,4,(120u+r4),5127753u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r1<<0)),5127760u);
r3=LD(u32,4,(0u+r3+(r0<<2)),5127764u);
r0=LD(u32,4,(0u+r2),5127767u);
ST(u32,4,(64u+r4),r3,5127769u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4e3ea5;
L4e3e62:steps+=24;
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
r6=LD(u32,4,(32u+r4),5127809u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),5127813u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(40u+r4),5127822u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(36u+r4),5127831u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(44u+r4),5127839u);
ST(u32,4,(0u+r2),r0,5127843u);
L4e3ea5:steps+=5;
r0=LD(u32,4,(60u+r4),5127845u);
{u32 x=LD(u32,4,(16u+r4),5127849u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5127849u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(52u+r4),5127856u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5127856u);}
if(!zf){if(steps>=X->end){pc=5127749u;goto out_flags;}goto L4e3e45;}
L4e3eb7:steps+=13;
r1=LD(u32,4,(68u+r4),5127863u);
r0=LD(u32,4,(144u+r1),5127867u);
r1=LD(u32,4,(112u+r4),5127873u);
{u32 x=LD(u32,4,(20u+r4),5127877u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5127877u);}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),5127887u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(80u+r4),5127894u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5127894u);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(48u+r4),r0,5127902u);
if(!zf){if(steps>=X->end){pc=5127699u;goto out_flags;}goto L4e3e13;}
L4e3ee8:steps+=1;
{if(steps>=X->end){pc=5127117u;goto out_flags;}goto L4e3bcd;}
L4e3eed:steps+=35;
r0=LD(u32,4,(12u+r6),5127917u);
r1=LD(u32,4,(0u+r6),5127920u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(84u+r4),r0,5127925u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127934u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127934u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r6),5127938u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5127941u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5127956u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127965u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127965u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r6),5127969u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5127972u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,5127987u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5127996u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5127996u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5128010u);
r0=LD(u32,4,(212u+r7),5128014u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e40e6;
L4e3f5d:steps+=18;
r0=LD(u32,4,(144u+r7),5128029u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5128035u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r7),5128040u);
r6=LD(u32,4,(104u+r4),5128046u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r7),5128053u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r7),5128068u);
r7=LD(u32,4,(224u+r7),5128074u);
ST(u32,4,(72u+r4),r0,5128080u);
ST(u32,4,(76u+r4),r1,5128084u);
ST(u32,4,(52u+r4),r2,5128088u);
ST(u32,4,(80u+r4),r7,5128092u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5127115u;goto out_flags;}goto L4e3bcb;}
L4e3fa6:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5128102u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5128102u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5128114u,5128109u);r4=p;pc=t;goto out;}
L4e3fb2:steps+=2;
ST(u32,4,(56u+r4),r0,5128114u);
ST(u32,4,(24u+r4),r6,5128118u);
L4e3fba:steps+=12;
r0=LD(u32,4,(56u+r4),5128122u);
r1=LD(u32,4,(116u+r4),5128126u);
r3=LD(u32,4,(72u+r4),5128130u);
ST(u32,4,(48u+r4),r0,5128134u);
r0=LD(u32,4,(20u+r4),5128138u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r1),5128145u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(88u+r4),5128149u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),5128153u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5128158u);
ST(u32,4,(64u+r4),r0,5128162u);
if(((sf^of)|zf))goto L4e40b4;
L4e3fec:steps+=2;
r2=LD(u32,4,(100u+r4),5128172u);
ST(u32,4,(36u+r4),r2,5128176u);
L4e3ff4:steps+=14;
r0=LD(u32,4,(48u+r4),5128180u);
r1=LD(u32,4,(64u+r4),5128184u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u8,1,(0u+r0+(r1<<0)),5128191u);
r0=LD(u32,4,(120u+r4),5128195u);
r6=LD(u32,4,(0u+r0+(r2<<2)),5128199u);
r1=LD(u16,2,(0u+r3),5128202u);
r2=r6;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5128210u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5128220u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5128220u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4e409a;
L4e4023:steps+=39;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(28u+r4),5128245u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(80u+r4),5128255u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r1;
ST(u32,4,(108u+r4),r0,5128261u);
ST(u32,4,(32u+r4),r2,5128265u);
r2=LD(u32,4,(52u+r4),5128269u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5128282u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(32u+r4),5128289u);
r3=LD(u32,4,(16u+r4),5128293u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(80u+r4),5128304u);
ST(u32,4,(32u+r4),r0,5128308u);
r0=LD(u32,4,(76u+r4),5128312u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(108u+r4),5128318u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r4),5128325u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5128337u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),5128343u);
L4e409a:steps+=6;
r1=LD(u32,4,(60u+r4),5128346u);
{u32 x=LD(u32,4,(48u+r4),5128350u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5128350u);}
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r4),5128357u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5128357u);}
ST(u32,4,(16u+r4),r3,5128362u);
if(!zf){if(steps>=X->end){pc=5128180u;goto out_flags;}goto L4e3ff4;}
L4e40b4:steps+=12;
r2=LD(u32,4,(68u+r4),5128372u);
r0=LD(u32,4,(144u+r2),5128376u);
r1=LD(u32,4,(72u+r4),5128382u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(112u+r4),5128394u);
{u32 x=LD(u32,4,(20u+r4),5128398u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5128398u);}
{u32 x=LD(u32,4,(24u+r4),5128402u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5128402u);}
ST(u32,4,(72u+r4),r2,5128407u);
if(!zf){if(steps>=X->end){pc=5128122u;goto out_flags;}goto L4e3fba;}
L4e40e1:steps+=1;
{if(steps>=X->end){pc=5127117u;goto out_flags;}goto L4e3bcd;}
L4e40e6:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5127115u;goto out_flags;}goto L4e3bcb;}
L4e40ef:steps+=20;
r1=r7;
r0=LD(u32,4,(144u+r1),5128433u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5128439u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(104u+r4),5128444u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5128454u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(220u+r1),5128467u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5128476u);
ST(u32,4,(76u+r4),r0,5128482u);
r0=LD(u32,4,(224u+r1),5128486u);
ST(u32,4,(24u+r4),r2,5128492u);
ST(u32,4,(32u+r4),r3,5128496u);
ST(u32,4,(16u+r4),r0,5128500u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5127115u;goto out_flags;}goto L4e3bcb;}
L4e413e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5128510u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5128510u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5128522u,5128517u);r4=p;pc=t;goto out;}
L4e414a:steps+=5;
r1=LD(u32,4,(100u+r4),5128522u);
r7=LD(u32,4,(76u+r4),5128526u);
ST(u32,4,(56u+r4),r0,5128530u);
ST(u32,4,(80u+r4),r6,5128534u);
r3=(0u+r3);
L4e4160:steps+=11;
r2=LD(u32,4,(56u+r4),5128544u);
r0=LD(u32,4,(20u+r4),5128548u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r4),r2,5128555u);
r2=LD(u32,4,(116u+r4),5128559u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5128563u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(88u+r4),5128567u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5128573u);
ST(u32,4,(108u+r4),r0,5128577u);
if(((sf^of)|zf))goto L4e4252;
L4e418b:steps+=2;
ST(u32,4,(52u+r4),r1,5128587u);

L4e4190:steps+=14;
r0=LD(u32,4,(72u+r4),5128592u);
r1=LD(u32,4,(108u+r4),5128596u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u8,1,(0u+r0+(r1<<0)),5128603u);
r0=LD(u32,4,(120u+r4),5128607u);
r1=LD(u32,4,(0u+r0+(r2<<2)),5128611u);
r6=LD(u32,4,(0u+r7),5128614u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5128621u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5128631u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5128631u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4e4230;
L4e41be:steps+=38;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(LD(u32,4,(16u+r4),5128647u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{u32 x=r7,y=(LD(u32,4,(16u+r4),5128653u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5128657u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(64u+r4),r0,5128667u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r4),5128674u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5128682u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=r6;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),5128691u);
ST(u32,4,(36u+r4),r2,5128695u);
r2=LD(u32,4,(64u+r4),5128699u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(36u+r4),5128708u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(24u+r4),5128719u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5128725u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r7=LD(u32,4,(48u+r4),5128746u);
ST(u32,4,(0u+r7),r0,5128750u);
L4e4230:steps+=6;
r1=LD(u32,4,(60u+r4),5128752u);
{u32 x=LD(u32,4,(72u+r4),5128756u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5128756u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(52u+r4),5128763u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5128763u);}
ST(u32,4,(48u+r4),r7,5128768u);
if(!zf){if(steps>=X->end){pc=5128592u;goto out_flags;}goto L4e4190;}
L4e424a:steps+=2;
r1=LD(u32,4,(100u+r4),5128778u);
r7=LD(u32,4,(76u+r4),5128782u);
L4e4252:steps+=12;
r2=LD(u32,4,(68u+r4),5128786u);
r0=LD(u32,4,(144u+r2),5128790u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r7+(r0<<2));
r0=LD(u32,4,(112u+r4),5128808u);
{u32 x=LD(u32,4,(20u+r4),5128812u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5128812u);}
{u32 x=LD(u32,4,(80u+r4),5128816u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5128816u);}
ST(u32,4,(76u+r4),r7,5128821u);
if(!zf){if(steps>=X->end){pc=5128544u;goto out_flags;}goto L4e4160;}
L4e427f:steps+=1;
{if(steps>=X->end){pc=5127117u;goto out_flags;}goto L4e3bcd;}
L4e4284:steps+=4;
{u32 x=LD(u32,4,(72u+r6),5128836u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r7),5128840u);
r0=LD(u32,4,(188u+r2),5128842u);
if(!zf)goto L4e4a5d;
L4e4296:steps+=2;
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5128858u,5128856u);r4=p;pc=t;goto out;}
L4e429a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5127142u;goto out_flags;}goto L4e3be6;}
L4e42a2:steps+=18;
r0=LD(u32,4,(108u+r7),5128866u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5128869u;if(X->exec(X->cpu,3,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5128869u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(208u+r0),5128876u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5128882u;if(X->exec(X->cpu,3,70239902587952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5128882u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(212u+r0),5128888u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5128894u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5128894u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(40u+r0),5128896u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5128899u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5128899u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r1,5128901u);
r1=LD(u32,4,(216u+r0),5128905u);
ST(u32,4,(88u+r4),r2,5128911u);
r2=LD(u32,4,(32u+r0),5128915u);
ST(u32,4,(112u+r4),r1,5128918u);
r1=LD(u32,4,(36u+r0),5128922u);
ST(u32,4,(84u+r4),r2,5128925u);
ST(u32,4,(60u+r4),r1,5128929u);
ST(u32,4,(52u+r4),r6,5128933u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5128942u,5128937u);r4=p;pc=t;goto out;}
L4e42ee:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5128942u;if(X->exec(X->cpu,3,67216238182552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5128942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5128949u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5128949u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5128951u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5128955u;if(X->exec(X->cpu,26,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5128955u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5128964u,5128959u);r4=p;pc=t;goto out;}
L4e4304:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5128964u;if(X->exec(X->cpu,3,67216238182560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5128964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5128971u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5128971u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r0,5128973u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5128977u;if(X->exec(X->cpu,26,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5128977u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5128986u,5128981u);r4=p;pc=t;goto out;}
L4e431a:steps+=4;
r1=LD(u32,4,(24u+r5),5128986u);
ST(u32,4,(48u+r4),r0,5128989u);
r0=7894480u;
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5129003u,5128998u);r4=p;pc=t;goto out;}
L4e432b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e464c;
L4e4333:steps+=3;
r0=LD(u32,4,(212u+r7),5129011u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e44c2;
L4e4342:steps+=17;
r0=LD(u32,4,(144u+r7),5129026u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5129032u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r7),5129037u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r7),5129046u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5129056u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5129061u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r7),5129070u);
ST(u32,4,(24u+r4),r0,5129076u);
ST(u32,4,(64u+r4),r1,5129080u);
ST(u32,4,(40u+r4),r2,5129084u);
ST(u32,4,(32u+r4),r3,5129088u);
if(((sf^of)|zf))goto L4e4a3f;
L4e438a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5129098u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5129098u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5129110u,5129105u);r4=p;pc=t;goto out;}
L4e4396:steps+=3;
ST(u32,4,(56u+r4),r0,5129110u);
r0=LD(u32,4,(104u+r4),5129114u);
ST(u32,4,(52u+r4),r0,5129118u);
L4e43a2:steps+=14;
r2=LD(u32,4,(20u+r4),5129122u);
r0=LD(u32,4,(116u+r4),5129126u);
r1=LD(u32,4,(56u+r4),5129130u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r0),5129137u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(120u+r4),5129141u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(100u+r4),5129148u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5129154u);
r1=LD(u32,4,(24u+r4),5129158u);
ST(u32,4,(16u+r4),r1,5129162u);
ST(u32,4,(108u+r4),r2,5129166u);
if(((sf^of)|zf))goto L4e447d;
L4e43d8:steps+=2;
ST(u32,4,(44u+r4),r0,5129176u);
r4=(0u+r4);
L4e43e0:steps+=7;
r0=LD(u32,4,(28u+r4),5129184u);
r2=LD(u32,4,(108u+r4),5129188u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r2+(r0<<2)),5129195u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(0u+r1),5129200u);
if(zf)goto L4e4463;
L4e43f5:steps+=37;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(112u+r4),5129219u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5129225u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r7<<2)),5129229u)))<<0)&65535u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(40u+r4),5129240u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5129246u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(88u+r4),5129252u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5129256u)))<<0)&65535u);
r1=LD(u32,4,(60u+r4),5129260u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(64u+r4),5129267u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(84u+r4),5129275u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5129281u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=LD(u32,4,(32u+r4),5129290u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5129294u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(16u+r4),5129301u);
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5129308u);
r7=LD(u32,4,(68u+r4),5129311u);
L4e4463:steps+=6;
r2=LD(u32,4,(72u+r4),5129315u);
{u32 x=LD(u32,4,(28u+r4),5129319u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5129319u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),5129326u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5129326u);}
ST(u32,4,(16u+r4),r1,5129331u);
if(!zf){if(steps>=X->end){pc=5129184u;goto out_flags;}goto L4e43e0;}
L4e447d:steps+=11;
r0=LD(u32,4,(144u+r7),5129341u);
r1=LD(u32,4,(24u+r4),5129347u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(48u+r4),5129359u);
{u32 x=LD(u32,4,(20u+r4),5129363u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5129363u);}
{u32 x=LD(u32,4,(52u+r4),5129367u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5129367u);}
ST(u32,4,(24u+r4),r2,5129372u);
if(!zf){if(steps>=X->end){pc=5129122u;goto out_flags;}goto L4e43a2;}
L4e44a6:steps+=4;
r2=LD(u32,4,(0u+r7),5129382u);
r0=LD(u32,4,(192u+r2),5129384u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5129394u,5129392u);r4=p;pc=t;goto out;}
L4e44b2:steps+=2;
r6=r7;
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5129401u,5129396u);r4=p;pc=t;goto out;}
L4e44b9:steps+=6;
{u32 x=LD(u32,4,r4,5129401u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5129402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5129403u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5129406u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5129407u);r4+=32;goto out;}
L4e44c2:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e4a3f;
L4e44cb:steps+=18;
r0=LD(u32,4,(144u+r7),5129419u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5129425u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5129430u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5129447u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5129452u);
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(216u+r7),5129461u);
r1=LD(u32,4,(220u+r7),5129467u);
ST(u32,4,(16u+r4),r2,5129473u);
ST(u32,4,(64u+r4),r0,5129477u);
ST(u32,4,(40u+r4),r1,5129481u);
ST(u32,4,(32u+r4),r3,5129485u);
if(((sf^of)|zf))goto L4e4a3f;
L4e4517:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5129495u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5129495u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5129507u,5129502u);r4=p;pc=t;goto out;}
L4e4523:steps+=4;
r2=LD(u32,4,(104u+r4),5129507u);
ST(u32,4,(56u+r4),r0,5129511u);
ST(u32,4,(52u+r4),r2,5129515u);

L4e4530:steps+=7;
r0=LD(u32,4,(56u+r4),5129520u);
r2=LD(u32,4,(20u+r4),5129524u);
r1=LD(u32,4,(16u+r4),5129528u);
ST(u32,4,(28u+r4),r0,5129532u);
r0=LD(u32,4,(116u+r4),5129536u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r0),5129543u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
goto L4e454b;
L4e4545:steps+=1;
X->fpc=5129541u;X->fault=2;goto fault;
L4e4546:steps+=2;
{u32 x=LD(u8,1,(0u+r7),5129542u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,5129542u);}
X->fpc=5129544u;X->fault=2;goto fault;
L4e4549:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5129545u);r4=p;}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(100u+r4),5129554u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5129560u);
ST(u32,4,(108u+r4),r2,5129564u);
if(((sf^of)|zf))goto L4e4603;
goto L4e4566;
L4e454b:steps+=7;
r0=LD(u32,4,(120u+r4),5129547u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(100u+r4),5129554u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5129560u);
ST(u32,4,(108u+r4),r2,5129564u);
if(((sf^of)|zf))goto L4e4603;
goto L4e4566;
L4e455a:steps+=3;
{u32 x=((r0>>0)&255u),y=(24u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(108u+r4),r2,5129564u);
if(((sf^of)|zf))goto L4e4603;
L4e4566:steps+=2;
ST(u32,4,(44u+r4),r0,5129574u);
r3=(0u+r3);
L4e4570:steps+=7;
r0=LD(u32,4,(28u+r4),5129584u);
r2=LD(u32,4,(108u+r4),5129588u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r2+(r0<<2)),5129595u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r1),5129600u);
if(zf)goto L4e45e9;
L4e4584:steps+=37;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(112u+r4),5129618u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5129624u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(0u+r1+(r7<<2)),5129628u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(40u+r4),5129637u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5129643u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(88u+r4),5129649u);
r3=LD(u32,4,(0u+r1+(r3<<2)),5129653u);
r1=LD(u32,4,(60u+r4),5129656u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(64u+r4),5129662u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(84u+r4),5129670u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5129676u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),5129684u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5129688u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(24u+r4),5129693u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5129699u);
r7=LD(u32,4,(68u+r4),5129701u);
L4e45e9:steps+=6;
r2=LD(u32,4,(72u+r4),5129705u);
{u32 x=LD(u32,4,(28u+r4),5129709u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5129709u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),5129716u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5129716u);}
ST(u32,4,(24u+r4),r1,5129721u);
if(!zf){if(steps>=X->end){pc=5129584u;goto out_flags;}goto L4e4570;}
L4e4603:steps+=12;
r0=LD(u32,4,(144u+r7),5129731u);
r1=LD(u32,4,(16u+r4),5129737u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(48u+r4),5129753u);
{u32 x=LD(u32,4,(20u+r4),5129757u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5129757u);}
{u32 x=LD(u32,4,(52u+r4),5129761u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5129761u);}
ST(u32,4,(16u+r4),r2,5129766u);
if(!zf){if(steps>=X->end){pc=5129520u;goto out_flags;}goto L4e4530;}
L4e4630:steps+=4;
r2=LD(u32,4,(0u+r7),5129776u);
r0=LD(u32,4,(192u+r2),5129778u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5129788u,5129786u);r4=p;pc=t;goto out;}
L4e463c:steps+=2;
r6=r7;
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5129795u,5129790u);r4=p;pc=t;goto out;}
L4e4643:steps+=6;
{u32 x=LD(u32,4,r4,5129795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5129796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5129797u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5129800u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5129801u);r4+=32;goto out;}
L4e464c:steps+=39;
r1=LD(u32,4,(24u+r5),5129804u);
r0=LD(u32,4,(12u+r1),5129807u);
r1=LD(u32,4,(0u+r1),5129810u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5129820u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5129820u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5129834u);
r0=LD(u32,4,(24u+r5),5129838u);
r1=LD(u32,4,(4u+r0),5129841u);
r0=LD(u32,4,(12u+r0),5129844u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(108u+r4),r0,5129850u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5129859u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5129859u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r5),5129863u);
r1=LD(u32,4,(8u+r1),5129866u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(108u+r4),5129869u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5129884u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5129893u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5129893u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5129907u);
r0=LD(u32,4,(212u+r7),5129911u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e4883;
L4e46c6:steps+=17;
r0=LD(u32,4,(144u+r7),5129926u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5129932u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r7),5129937u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r7),5129946u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5129956u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5129961u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r7),5129970u);
ST(u32,4,(16u+r4),r0,5129976u);
ST(u32,4,(132u+r4),r1,5129980u);
ST(u32,4,(40u+r4),r2,5129987u);
ST(u32,4,(124u+r4),r3,5129991u);
if(((sf^of)|zf))goto L4e4a3f;
L4e4711:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5130001u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5130001u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5130013u,5130008u);r4=p;pc=t;goto out;}
L4e471d:steps+=4;
ST(u32,4,(56u+r4),r0,5130013u);
r0=LD(u32,4,(104u+r4),5130017u);
ST(u32,4,(52u+r4),r0,5130021u);
r4=(0u+r4);
L4e4730:steps+=14;
r2=LD(u32,4,(20u+r4),5130032u);
r0=LD(u32,4,(116u+r4),5130036u);
r1=LD(u32,4,(56u+r4),5130040u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r0),5130047u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(120u+r4),5130051u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(100u+r4),5130058u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5130064u);
r1=LD(u32,4,(16u+r4),5130068u);
ST(u32,4,(24u+r4),r1,5130072u);
ST(u32,4,(108u+r4),r2,5130076u);
if(((sf^of)|zf))goto L4e483e;
L4e4766:steps+=2;
ST(u32,4,(44u+r4),r0,5130086u);
r3=(0u+r3);
L4e4770:steps+=8;
r0=LD(u32,4,(28u+r4),5130096u);
r2=LD(u32,4,(108u+r4),5130100u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(0u+r2+(r0<<2)),5130107u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(0u+r1),5130112u);
ST(u32,4,(128u+r4),r2,5130115u);
if(zf)goto L4e4824;
L4e4790:steps+=47;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(40u+r4),5130140u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),5130144u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r1;
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(112u+r4),5130158u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r7<<2)),5130164u)))<<0)&65535u);
r7=r0;
{u32 x=r7,y=(LD(u32,4,(40u+r4),5130170u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(60u+r4),5130179u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),5130187u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(88u+r4),5130197u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r7<<2)),5130201u)))<<0)&65535u);
r7=LD(u32,4,(132u+r4),5130205u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(84u+r4),5130215u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=LD(u32,4,(128u+r4),5130226u);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5130235u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(68u+r4),5130240u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5130251u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5130255u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(24u+r4),5130262u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5130269u);
r3=LD(u32,4,(124u+r4),5130272u);
L4e4824:steps+=6;
r2=LD(u32,4,(72u+r4),5130276u);
{u32 x=LD(u32,4,(28u+r4),5130280u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5130280u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),5130287u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5130287u);}
ST(u32,4,(24u+r4),r1,5130292u);
if(!zf){if(steps>=X->end){pc=5130096u;goto out_flags;}goto L4e4770;}
L4e483e:steps+=11;
r0=LD(u32,4,(144u+r7),5130302u);
r1=LD(u32,4,(16u+r4),5130308u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(48u+r4),5130320u);
{u32 x=LD(u32,4,(20u+r4),5130324u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5130324u);}
{u32 x=LD(u32,4,(52u+r4),5130328u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5130328u);}
ST(u32,4,(16u+r4),r2,5130333u);
if(!zf){if(steps>=X->end){pc=5130032u;goto out_flags;}goto L4e4730;}
L4e4867:steps+=4;
r2=LD(u32,4,(0u+r7),5130343u);
r0=LD(u32,4,(192u+r2),5130345u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5130355u,5130353u);r4=p;pc=t;goto out;}
L4e4873:steps+=2;
r6=r7;
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5130362u,5130357u);r4=p;pc=t;goto out;}
L4e487a:steps+=6;
{u32 x=LD(u32,4,r4,5130362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5130363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5130364u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5130367u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5130368u);r4+=32;goto out;}
L4e4883:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e4a3f;
L4e488c:steps+=18;
r0=LD(u32,4,(144u+r7),5130380u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5130386u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5130391u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5130408u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5130413u);
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(216u+r7),5130422u);
r1=LD(u32,4,(220u+r7),5130428u);
ST(u32,4,(16u+r4),r2,5130434u);
ST(u32,4,(108u+r4),r0,5130438u);
ST(u32,4,(132u+r4),r1,5130442u);
ST(u32,4,(64u+r4),r3,5130449u);
if(((sf^of)|zf))goto L4e4a3f;
L4e48db:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5130459u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5130459u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5130471u,5130466u);r4=p;pc=t;goto out;}
L4e48e7:steps+=3;
r2=LD(u32,4,(104u+r4),5130471u);
ST(u32,4,(56u+r4),r0,5130475u);
ST(u32,4,(44u+r4),r2,5130479u);
L4e48f3:steps+=14;
r0=LD(u32,4,(56u+r4),5130483u);
r2=LD(u32,4,(20u+r4),5130487u);
r1=LD(u32,4,(16u+r4),5130491u);
ST(u32,4,(28u+r4),r0,5130495u);
r0=LD(u32,4,(116u+r4),5130499u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r0),5130506u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(120u+r4),5130510u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(100u+r4),5130517u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5130523u);
ST(u32,4,(124u+r4),r2,5130527u);
if(((sf^of)|zf))goto L4e49f6;
L4e4929:steps+=2;
ST(u32,4,(40u+r4),r0,5130537u);
r1=(0u+r1);
L4e4930:steps+=7;
r0=LD(u32,4,(28u+r4),5130544u);
r2=LD(u32,4,(124u+r4),5130548u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(0u+r2+(r0<<2)),5130555u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5130560u);
if(zf)goto L4e49dc;
goto L4e4948;
L4e4941:steps+=53;
{u32 x=LD(u32,4,(0u+r7),5130561u),y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,5130561u);}
{u32 x=LD(u8,1,(4169859072u+r0+(r0<<0)),5130563u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),5130582u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(112u+r4),5130591u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=LD(u32,4,(0u+r1+(r7<<2)),5130600u);
r1=r6;
r6=LD(u32,4,(132u+r4),5130605u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5130614u);
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r4),5130630u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(60u+r4),5130635u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(88u+r4),5130641u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(0u+r1+(r3<<2)),5130650u);
r1=LD(u32,4,(60u+r4),5130653u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(84u+r4),5130659u);
r3=LD(u32,4,(64u+r4),5130663u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(108u+r4),5130669u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(52u+r4),5130679u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5130685u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5130695u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5130699u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(24u+r4),5130704u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5130710u);
r7=LD(u32,4,(68u+r4),5130712u);
goto L4e49dc;
L4e4948:steps+=52;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),5130582u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(112u+r4),5130591u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=LD(u32,4,(0u+r1+(r7<<2)),5130600u);
r1=r6;
r6=LD(u32,4,(132u+r4),5130605u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5130614u);
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r4),5130630u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(60u+r4),5130635u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(88u+r4),5130641u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(0u+r1+(r3<<2)),5130650u);
r1=LD(u32,4,(60u+r4),5130653u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(84u+r4),5130659u);
r3=LD(u32,4,(64u+r4),5130663u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(108u+r4),5130669u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(52u+r4),5130679u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5130685u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5130695u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5130699u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(24u+r4),5130704u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5130710u);
r7=LD(u32,4,(68u+r4),5130712u);
L4e49dc:steps+=6;
r2=LD(u32,4,(72u+r4),5130716u);
{u32 x=LD(u32,4,(28u+r4),5130720u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5130720u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r4),5130727u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5130727u);}
ST(u32,4,(24u+r4),r1,5130732u);
if(!zf){if(steps>=X->end){pc=5130544u;goto out_flags;}goto L4e4930;}
L4e49f6:steps+=12;
r0=LD(u32,4,(144u+r7),5130742u);
r1=LD(u32,4,(16u+r4),5130748u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(48u+r4),5130764u);
{u32 x=LD(u32,4,(20u+r4),5130768u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5130768u);}
{u32 x=LD(u32,4,(44u+r4),5130772u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5130772u);}
ST(u32,4,(16u+r4),r2,5130777u);
if(!zf){if(steps>=X->end){pc=5130483u;goto out_flags;}goto L4e48f3;}
L4e4a23:steps+=4;
r2=LD(u32,4,(0u+r7),5130787u);
r0=LD(u32,4,(192u+r2),5130789u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5130799u,5130797u);r4=p;pc=t;goto out;}
L4e4a2f:steps+=2;
r6=r7;
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5130806u,5130801u);r4=p;pc=t;goto out;}
L4e4a36:steps+=6;
{u32 x=LD(u32,4,r4,5130806u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5130807u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5130808u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5130811u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5130812u);r4+=32;goto out;}
L4e4a3f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5130815u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5130815u;}LOAD_REGS;LOAD_FLAGS;
L4e4a41:steps+=4;
r2=LD(u32,4,(0u+r7),5130817u);
r0=LD(u32,4,(192u+r2),5130819u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5130829u,5130827u);r4=p;pc=t;goto out;}
L4e4a4d:steps+=2;
r6=r7;
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5130836u,5130831u);r4=p;pc=t;goto out;}
L4e4a54:steps+=6;
{u32 x=LD(u32,4,r4,5130836u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5130837u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5130838u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5130841u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5130842u);r4+=32;goto out;}
L4e4a5d:steps+=4;
r1=LD(u32,4,(76u+r6),5130845u);
ST(u32,4,(48u+r4),r1,5130848u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5130856u,5130854u);r4=p;pc=t;goto out;}
L4e4a68:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5127142u;goto out_flags;}goto L4e3be6;}
L4e4a70:steps+=18;
r0=LD(u32,4,(108u+r7),5130864u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5130867u;if(X->exec(X->cpu,3,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5130867u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(208u+r0),5130874u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5130880u;if(X->exec(X->cpu,3,70239902587952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5130880u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(212u+r0),5130886u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5130892u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5130892u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(40u+r0),5130894u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5130897u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5130897u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r1,5130899u);
r1=LD(u32,4,(216u+r0),5130903u);
ST(u32,4,(76u+r4),r2,5130909u);
r2=LD(u32,4,(32u+r0),5130913u);
ST(u32,4,(72u+r4),r1,5130916u);
r1=LD(u32,4,(36u+r0),5130920u);
ST(u32,4,(112u+r4),r2,5130923u);
ST(u32,4,(60u+r4),r1,5130927u);
ST(u32,4,(108u+r4),r6,5130931u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5130940u,5130935u);r4=p;pc=t;goto out;}
L4e4abc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5130940u;if(X->exec(X->cpu,3,67216238182552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5130940u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5130947u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5130947u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5130949u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5130953u;if(X->exec(X->cpu,26,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5130953u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5130962u,5130957u);r4=p;pc=t;goto out;}
L4e4ad2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5130962u;if(X->exec(X->cpu,3,67216238182560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5130962u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5130969u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5130969u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r0,5130971u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5130975u;if(X->exec(X->cpu,26,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5130975u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5130984u,5130979u);r4=p;pc=t;goto out;}
L4e4ae8:steps+=4;
r1=LD(u32,4,(24u+r5),5130984u);
ST(u32,4,(16u+r4),r0,5130987u);
r0=7894480u;
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5131001u,5130996u);r4=p;pc=t;goto out;}
L4e4af9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e4e23;
L4e4b01:steps+=3;
r0=LD(u32,4,(212u+r7),5131009u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e4c99;
L4e4b10:steps+=17;
r0=LD(u32,4,(144u+r7),5131024u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5131030u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r7),5131035u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r7),5131044u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5131054u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5131059u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r7),5131068u);
ST(u32,4,(36u+r4),r0,5131074u);
ST(u32,4,(128u+r4),r1,5131078u);
ST(u32,4,(32u+r4),r2,5131085u);
ST(u32,4,(132u+r4),r3,5131089u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5130815u;goto out_flags;}goto L4e4a3f;}
L4e4b5e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5131102u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5131102u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5131114u,5131109u);r4=p;pc=t;goto out;}
L4e4b6a:steps+=4;
ST(u32,4,(56u+r4),r0,5131114u);
r0=LD(u32,4,(104u+r4),5131118u);
ST(u32,4,(44u+r4),r0,5131122u);
goto L4e4b80;
L4e4b80:steps+=13;
r0=LD(u32,4,(20u+r4),5131136u);
r2=LD(u32,4,(116u+r4),5131140u);
r1=LD(u32,4,(56u+r4),5131144u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5131151u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5131155u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r1,5131159u);
r1=LD(u32,4,(36u+r4),5131163u);
ST(u32,4,(124u+r4),r0,5131167u);
r0=LD(u32,4,(100u+r4),5131171u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5131177u);
if(((sf^of)|zf))goto L4e4c6b;
L4e4bb3:steps+=2;
ST(u32,4,(40u+r4),r0,5131187u);
goto L4e4bc0;
L4e4bc0:steps+=9;
r0=LD(u32,4,(28u+r4),5131200u);
r2=LD(u32,4,(124u+r4),5131204u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r2<<0)),5131211u);
r2=LD(u32,4,(120u+r4),5131215u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5131219u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(0u+r1),5131224u);
if(zf)goto L4e4c51;
L4e4bdd:steps+=37;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(72u+r4),5131243u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(32u+r4),5131249u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r7<<2)),5131253u)))<<0)&65535u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5131264u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5131270u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(76u+r4),5131276u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5131280u)))<<0)&65535u);
r1=LD(u32,4,(60u+r4),5131284u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(128u+r4),5131291u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(112u+r4),5131302u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5131308u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=LD(u32,4,(132u+r4),5131317u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5131324u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(24u+r4),5131331u);
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5131338u);
r7=LD(u32,4,(68u+r4),5131341u);
L4e4c51:steps+=6;
r2=LD(u32,4,(84u+r4),5131345u);
{u32 x=LD(u32,4,(28u+r4),5131349u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5131349u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r4),5131356u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5131356u);}
ST(u32,4,(24u+r4),r1,5131361u);
if(!zf){if(steps>=X->end){pc=5131200u;goto out_flags;}goto L4e4bc0;}
L4e4c6b:steps+=11;
r0=LD(u32,4,(144u+r7),5131371u);
r1=LD(u32,4,(36u+r4),5131377u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(16u+r4),5131389u);
{u32 x=LD(u32,4,(20u+r4),5131393u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5131393u);}
{u32 x=LD(u32,4,(44u+r4),5131397u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5131397u);}
ST(u32,4,(36u+r4),r2,5131402u);
if(!zf){if(steps>=X->end){pc=5131136u;goto out_flags;}goto L4e4b80;}
L4e4c94:steps+=1;
{if(steps>=X->end){pc=5130817u;goto out_flags;}goto L4e4a41;}
L4e4c99:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5130815u;goto out_flags;}goto L4e4a3f;}
L4e4ca2:steps+=18;
r0=LD(u32,4,(144u+r7),5131426u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5131432u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5131437u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5131454u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5131459u);
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(216u+r7),5131468u);
r1=LD(u32,4,(220u+r7),5131474u);
ST(u32,4,(28u+r4),r2,5131480u);
ST(u32,4,(128u+r4),r0,5131484u);
ST(u32,4,(32u+r4),r1,5131491u);
ST(u32,4,(132u+r4),r3,5131495u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5130815u;goto out_flags;}goto L4e4a3f;}
L4e4cf4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5131508u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5131508u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5131520u,5131515u);r4=p;pc=t;goto out;}
L4e4d00:steps+=4;
r2=LD(u32,4,(104u+r4),5131520u);
ST(u32,4,(56u+r4),r0,5131524u);
ST(u32,4,(44u+r4),r2,5131528u);
r4=(0u+r4);
L4e4d10:steps+=13;
r0=LD(u32,4,(56u+r4),5131536u);
r2=LD(u32,4,(116u+r4),5131540u);
r1=LD(u32,4,(28u+r4),5131544u);
ST(u32,4,(24u+r4),r0,5131548u);
r0=LD(u32,4,(20u+r4),5131552u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5131559u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5131563u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r1,5131567u);
ST(u32,4,(124u+r4),r0,5131571u);
r0=LD(u32,4,(100u+r4),5131575u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e4df1;
L4e4d43:steps+=2;
ST(u32,4,(40u+r4),r0,5131587u);
goto L4e4d50;
L4e4d50:steps+=9;
r0=LD(u32,4,(24u+r4),5131600u);
r2=LD(u32,4,(124u+r4),5131604u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r2<<0)),5131611u);
r2=LD(u32,4,(120u+r4),5131615u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5131619u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r1),5131624u);
if(zf)goto L4e4dd7;
L4e4d6c:steps+=37;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(72u+r4),5131642u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(32u+r4),5131648u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(0u+r1+(r7<<2)),5131652u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5131661u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5131667u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(76u+r4),5131673u);
r3=LD(u32,4,(0u+r1+(r3<<2)),5131677u);
r1=LD(u32,4,(60u+r4),5131680u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(128u+r4),5131686u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(112u+r4),5131697u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5131703u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(132u+r4),5131711u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5131718u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(36u+r4),5131723u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5131729u);
r7=LD(u32,4,(68u+r4),5131731u);
L4e4dd7:steps+=6;
r2=LD(u32,4,(84u+r4),5131735u);
{u32 x=LD(u32,4,(24u+r4),5131739u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5131739u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r4),5131746u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5131746u);}
ST(u32,4,(36u+r4),r1,5131751u);
if(!zf){if(steps>=X->end){pc=5131600u;goto out_flags;}goto L4e4d50;}
L4e4df1:steps+=12;
r0=LD(u32,4,(144u+r7),5131761u);
r1=LD(u32,4,(28u+r4),5131767u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(16u+r4),5131783u);
{u32 x=LD(u32,4,(20u+r4),5131787u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5131787u);}
{u32 x=LD(u32,4,(44u+r4),5131791u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5131791u);}
ST(u32,4,(28u+r4),r2,5131796u);
if(!zf){if(steps>=X->end){pc=5131536u;goto out_flags;}goto L4e4d10;}
L4e4e1e:steps+=1;
{if(steps>=X->end){pc=5130817u;goto out_flags;}goto L4e4a41;}
L4e4e23:steps+=39;
r1=LD(u32,4,(24u+r5),5131811u);
r0=LD(u32,4,(12u+r1),5131814u);
r1=LD(u32,4,(0u+r1),5131817u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5131827u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5131827u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5131841u);
r0=LD(u32,4,(24u+r5),5131845u);
r1=LD(u32,4,(4u+r0),5131848u);
r0=LD(u32,4,(12u+r0),5131851u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(124u+r4),r0,5131857u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5131866u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5131866u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r5),5131870u);
r1=LD(u32,4,(8u+r1),5131873u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(124u+r4),5131876u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5131891u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5131900u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5131900u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5131914u);
r0=LD(u32,4,(212u+r7),5131918u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e5041;
L4e4e9d:steps+=17;
r0=LD(u32,4,(144u+r7),5131933u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5131939u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r7),5131944u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r7),5131953u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5131963u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5131968u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r7),5131977u);
ST(u32,4,(28u+r4),r0,5131983u);
ST(u32,4,(132u+r4),r1,5131987u);
ST(u32,4,(32u+r4),r2,5131994u);
ST(u32,4,(172u+r4),r3,5131998u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5130815u;goto out_flags;}goto L4e4a3f;}
L4e4eeb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5132011u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5132011u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5132023u,5132018u);r4=p;pc=t;goto out;}
L4e4ef7:steps+=3;
ST(u32,4,(56u+r4),r0,5132023u);
r0=LD(u32,4,(104u+r4),5132027u);
ST(u32,4,(44u+r4),r0,5132031u);
L4e4f03:steps+=13;
r0=LD(u32,4,(20u+r4),5132035u);
r2=LD(u32,4,(116u+r4),5132039u);
r1=LD(u32,4,(56u+r4),5132043u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5132050u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5132054u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,5132058u);
r1=LD(u32,4,(28u+r4),5132062u);
ST(u32,4,(124u+r4),r0,5132066u);
r0=LD(u32,4,(100u+r4),5132070u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5132076u);
if(((sf^of)|zf))goto L4e5013;
L4e4f36:steps+=2;
ST(u32,4,(40u+r4),r0,5132086u);
r3=(0u+r3);
L4e4f40:steps+=5;
r0=LD(u32,4,(24u+r4),5132096u);
r2=LD(u32,4,(124u+r4),5132100u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r2<<0)),5132107u);
r2=LD(u32,4,(120u+r4),5132111u);
goto L4e4f53;
L4e4f43:steps+=1;
{u32 x=LD(u8,1,(3246138452u+r3),5132099u),y=(((r1>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3246138452u+r3),z,5132099u);}
L4e4f49:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5132105u;if(X->exec(X->cpu,39,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5132105u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r7),5132106u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,5132106u);}
r2=(r2&4294902015u)|((((u32)(4u))<<8)&65280u);
L4e4f4e:steps+=1;
{u32 x=LD(u8,1,(2339906644u+r3),5132110u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2339906644u+r3),z,5132110u);}
goto L4e4f54;
L4e4f53:steps+=5;
r0=LD(u32,4,(0u+r2+(r0<<2)),5132115u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(0u+r1),5132120u);
ST(u32,4,(108u+r4),r2,5132123u);
if(zf)goto L4e4ff9;
goto L4e4f65;
L4e4f54:steps+=5;
{u32 x=((r0>>0)&255u),y=(130u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(0u+r1),5132120u);
ST(u32,4,(108u+r4),r2,5132123u);
if(zf)goto L4e4ff9;
L4e4f65:steps+=47;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(32u+r4),5132145u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),5132149u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r1;
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(72u+r4),5132163u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r7<<2)),5132169u)))<<0)&65535u);
r7=r0;
{u32 x=r7,y=(LD(u32,4,(32u+r4),5132175u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(60u+r4),5132184u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),5132192u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5132202u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r7<<2)),5132206u)))<<0)&65535u);
r7=LD(u32,4,(132u+r4),5132210u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(112u+r4),5132220u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=LD(u32,4,(108u+r4),5132231u);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(64u+r4),5132237u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(68u+r4),5132242u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5132253u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5132257u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(36u+r4),5132264u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5132271u);
r3=LD(u32,4,(172u+r4),5132274u);
L4e4ff9:steps+=6;
r2=LD(u32,4,(84u+r4),5132281u);
{u32 x=LD(u32,4,(24u+r4),5132285u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5132285u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r4),5132292u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5132292u);}
ST(u32,4,(36u+r4),r1,5132297u);
if(!zf){if(steps>=X->end){pc=5132096u;goto out_flags;}goto L4e4f40;}
L4e5013:steps+=11;
r0=LD(u32,4,(144u+r7),5132307u);
r1=LD(u32,4,(28u+r4),5132313u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(16u+r4),5132325u);
{u32 x=LD(u32,4,(20u+r4),5132329u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5132329u);}
{u32 x=LD(u32,4,(44u+r4),5132333u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5132333u);}
ST(u32,4,(28u+r4),r2,5132338u);
if(!zf){if(steps>=X->end){pc=5132035u;goto out_flags;}goto L4e4f03;}
L4e503c:steps+=1;
{if(steps>=X->end){pc=5130817u;goto out_flags;}goto L4e4a41;}
L4e5041:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5130815u;goto out_flags;}goto L4e4a3f;}
L4e504a:steps+=18;
r0=LD(u32,4,(144u+r7),5132362u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5132368u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5132373u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5132390u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5132395u);
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(216u+r7),5132404u);
r1=LD(u32,4,(220u+r7),5132410u);
ST(u32,4,(28u+r4),r2,5132416u);
ST(u32,4,(132u+r4),r0,5132420u);
ST(u32,4,(128u+r4),r1,5132427u);
ST(u32,4,(44u+r4),r3,5132434u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5130815u;goto out_flags;}goto L4e4a3f;}
L4e509c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5132444u;if(X->exec(X->cpu,17,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5132444u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5132456u,5132451u);r4=p;pc=t;goto out;}
L4e50a8:steps+=3;
r2=LD(u32,4,(104u+r4),5132456u);
ST(u32,4,(56u+r4),r0,5132460u);
ST(u32,4,(40u+r4),r2,5132464u);
L4e50b4:steps+=13;
r0=LD(u32,4,(56u+r4),5132468u);
r2=LD(u32,4,(116u+r4),5132472u);
r1=LD(u32,4,(28u+r4),5132476u);
ST(u32,4,(24u+r4),r0,5132480u);
r0=LD(u32,4,(20u+r4),5132484u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5132491u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5132495u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r1,5132499u);
ST(u32,4,(172u+r4),r0,5132503u);
r0=LD(u32,4,(100u+r4),5132510u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e51c4;
L4e50ea:steps+=2;
ST(u32,4,(32u+r4),r0,5132522u);
r7=r7;
L4e50f0:steps+=9;
r0=LD(u32,4,(24u+r4),5132528u);
r2=LD(u32,4,(172u+r4),5132532u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r2<<0)),5132542u);
r2=LD(u32,4,(120u+r4),5132546u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5132550u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5132555u);
if(zf)goto L4e51aa;
L4e5113:steps+=52;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),5132577u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(72u+r4),5132586u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=LD(u32,4,(0u+r1+(r7<<2)),5132595u);
r1=r6;
r6=LD(u32,4,(128u+r4),5132600u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5132609u);
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5132625u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(60u+r4),5132630u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(76u+r4),5132636u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(0u+r1+(r3<<2)),5132645u);
r1=LD(u32,4,(60u+r4),5132648u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(112u+r4),5132654u);
r3=LD(u32,4,(44u+r4),5132658u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(132u+r4),5132664u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(108u+r4),5132677u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(64u+r4),5132683u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5132693u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5132697u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(36u+r4),5132702u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5132708u);
r7=LD(u32,4,(68u+r4),5132710u);
L4e51aa:steps+=6;
r2=LD(u32,4,(84u+r4),5132714u);
{u32 x=LD(u32,4,(24u+r4),5132718u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5132718u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(32u+r4),5132725u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5132725u);}
ST(u32,4,(36u+r4),r1,5132730u);
if(!zf){if(steps>=X->end){pc=5132528u;goto out_flags;}goto L4e50f0;}
L4e51c4:steps+=12;
r0=LD(u32,4,(144u+r7),5132740u);
r1=LD(u32,4,(28u+r4),5132746u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(16u+r4),5132762u);
{u32 x=LD(u32,4,(20u+r4),5132766u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5132766u);}
{u32 x=LD(u32,4,(40u+r4),5132770u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5132770u);}
ST(u32,4,(28u+r4),r2,5132775u);
if(!zf){if(steps>=X->end){pc=5132468u;goto out_flags;}goto L4e50b4;}
L4e51f1:steps+=1;
{if(steps>=X->end){pc=5130817u;goto out_flags;}goto L4e4a41;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e5200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5132800u:goto L4e5200;
case 5132817u:goto L4e5211;
case 5132821u:goto L4e5215;
case 5132885u:goto L4e5255;
case 5132890u:goto L4e525a;
case 5132897u:goto L4e5261;
case 5132909u:goto L4e526d;
case 5132917u:goto L4e5275;
case 5132926u:goto L4e527e;
case 5132933u:goto L4e5285;
case 5132951u:goto L4e5297;
case 5132963u:goto L4e52a3;
case 5132971u:goto L4e52ab;
case 5132978u:goto L4e52b2;
case 5132985u:goto L4e52b9;
case 5132997u:goto L4e52c5;
case 5133010u:goto L4e52d2;
case 5133014u:goto L4e52d6;
case 5133078u:goto L4e5316;
case 5133090u:goto L4e5322;
case 5133095u:goto L4e5327;
default:goto out_flags;}
L4e5200:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5132800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5132801u);r4=p;}
r7=LD(u32,4,(12u+r4),5132802u);
r6=r1;
ST(u8,1,(4u+r7),1u,5132808u);
{u32 t=5026496u,p=r4-4;ST(u32,4,p,5132817u,5132812u);r4=p;pc=t;goto out;}
L4e5211:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e525a;
L4e5215:steps+=23;
SAVE_REGS;SAVE_FLAGS;*X->eip=5132821u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5132821u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(44u+r4),5132825u);
r1=LD(u32,4,(24u+r4),5132829u);
r2=LD(u32,4,(40u+r4),5132833u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5132837u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5132842u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5132842u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5132846u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5132846u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5132850u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5132850u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5132853u);r4=p;}
r0=LD(u32,4,(52u+r4),5132854u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5132858u);r4=p;}
r1=LD(u32,4,(52u+r4),5132859u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5132863u);r4=p;}
r2=LD(u32,4,(52u+r4),5132864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5132868u);r4=p;}
r0=LD(u32,4,(108u+r6),5132869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5132872u);r4=p;}
r1=LD(u32,4,(48u+r0),5132873u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5132876u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5132877u);r4=p;}
r0=r7;
{u32 t=5012880u,p=r4-4;ST(u32,4,p,5132885u,5132880u);r4=p;pc=t;goto out;}
L4e5255:steps+=3;
{u32 x=LD(u32,4,r4,5132885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5132886u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5132887u);r4+=40;goto out;}
L4e525a:steps+=2;
r0=r6;
{u32 t=5029776u,p=r4-4;ST(u32,4,p,5132897u,5132892u);r4=p;pc=t;goto out;}
L4e5261:steps+=4;
r2=LD(u32,4,(0u+r6),5132897u);
r0=LD(u32,4,(188u+r2),5132899u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5132909u,5132907u);r4=p;pc=t;goto out;}
L4e526d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e5327;
L4e5275:steps+=2;
{u32 x=LD(u32,4,(212u+r6),5132917u),y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e5285;
L4e527e:steps+=2;
r0=2184u;
goto L4e52d6;
L4e5285:steps+=4;
r0=LD(u32,4,(216u+r6),5132933u);
{u32 x=r0,y=(63488u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=31u;
if(!zf)goto L4e52b2;
L4e5297:steps+=2;
{u32 x=LD(u32,4,(220u+r6),5132951u),y=(2016u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e52b2;
L4e52a3:steps+=2;
{u32 x=LD(u32,4,(224u+r6),5132963u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e52b2;
L4e52ab:steps+=2;
r0=1381u;
goto L4e52d6;
L4e52b2:steps+=2;
{u32 x=r0,y=(31744u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e52d2;
L4e52b9:steps+=2;
{u32 x=LD(u32,4,(220u+r6),5132985u),y=(992u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e52d2;
L4e52c5:steps+=3;
{u32 x=LD(u32,4,(224u+r6),5132997u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1365u;
if(zf)goto L4e52d6;
L4e52d2:steps+=1;
r0=LD(u32,4,(44u+r4),5133010u);
L4e52d6:steps+=21;
r1=LD(u32,4,(44u+r4),5133014u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5133018u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5133018u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(144u+r6),5133022u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5133028u);r4=p;}
r1=LD(u32,4,(36u+r4),5133029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133033u);r4=p;}
r0=LD(u32,4,(164u+r6),5133034u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5133040u);r4=p;}
r2=LD(u32,4,(40u+r4),5133041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133045u);r4=p;}
r0=LD(u32,4,(40u+r4),5133046u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5133050u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5133051u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133052u);r4=p;}
r0=LD(u32,4,(68u+r4),5133053u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5133060u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5133060u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5133066u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5133066u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5133070u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5133070u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5218320u,p=r4-4;ST(u32,4,p,5133078u,5133073u);r4=p;pc=t;goto out;}
L4e5316:steps+=4;
r2=LD(u32,4,(0u+r6),5133078u);
r0=LD(u32,4,(192u+r2),5133080u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5133090u,5133088u);r4=p;pc=t;goto out;}
L4e5322:steps+=1;
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5133095u,5133090u);r4=p;pc=t;goto out;}
L4e5327:steps+=3;
{u32 x=LD(u32,4,r4,5133095u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5133096u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5133097u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e5330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5133104u:goto L4e5330;
case 5133121u:goto L4e5341;
case 5133125u:goto L4e5345;
case 5133185u:goto L4e5381;
case 5133190u:goto L4e5386;
case 5133197u:goto L4e538d;
case 5133209u:goto L4e5399;
case 5133217u:goto L4e53a1;
case 5133226u:goto L4e53aa;
case 5133233u:goto L4e53b1;
case 5133251u:goto L4e53c3;
case 5133263u:goto L4e53cf;
case 5133271u:goto L4e53d7;
case 5133278u:goto L4e53de;
case 5133285u:goto L4e53e5;
case 5133297u:goto L4e53f1;
case 5133310u:goto L4e53fe;
case 5133314u:goto L4e5402;
case 5133378u:goto L4e5442;
case 5133390u:goto L4e544e;
case 5133395u:goto L4e5453;
default:goto out_flags;}
L4e5330:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5133104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5133105u);r4=p;}
r7=LD(u32,4,(12u+r4),5133106u);
r6=r1;
ST(u8,1,(4u+r7),1u,5133112u);
{u32 t=5026496u,p=r4-4;ST(u32,4,p,5133121u,5133116u);r4=p;pc=t;goto out;}
L4e5341:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e5386;
L4e5345:steps+=21;
r0=LD(u32,4,(24u+r4),5133125u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5133129u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5133129u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(44u+r4),5133133u);
r2=LD(u32,4,(32u+r4),5133137u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133141u);r4=p;}
r0=LD(u32,4,(24u+r4),5133142u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5133146u);r4=p;}
r1=LD(u32,4,(24u+r4),5133147u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5133154u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5133154u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5133158u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5133158u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5133162u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5133162u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5133165u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5133166u);r4=p;}
r2=LD(u32,4,(108u+r6),5133167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133170u);r4=p;}
r0=LD(u32,4,(48u+r2),5133171u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5133174u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133175u);r4=p;}
r0=LD(u32,4,(64u+r4),5133176u);
{u32 t=5015200u,p=r4-4;ST(u32,4,p,5133185u,5133180u);r4=p;pc=t;goto out;}
L4e5381:steps+=3;
{u32 x=LD(u32,4,r4,5133185u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5133186u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5133187u);r4+=40;goto out;}
L4e5386:steps+=2;
r0=r6;
{u32 t=5029776u,p=r4-4;ST(u32,4,p,5133197u,5133192u);r4=p;pc=t;goto out;}
L4e538d:steps+=4;
r2=LD(u32,4,(0u+r6),5133197u);
r0=LD(u32,4,(188u+r2),5133199u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5133209u,5133207u);r4=p;pc=t;goto out;}
L4e5399:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e5453;
L4e53a1:steps+=2;
{u32 x=LD(u32,4,(212u+r6),5133217u),y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e53b1;
L4e53aa:steps+=2;
r0=2184u;
goto L4e5402;
L4e53b1:steps+=4;
r0=LD(u32,4,(216u+r6),5133233u);
{u32 x=r0,y=(63488u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=31u;
if(!zf)goto L4e53de;
L4e53c3:steps+=2;
{u32 x=LD(u32,4,(220u+r6),5133251u),y=(2016u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e53de;
L4e53cf:steps+=2;
{u32 x=LD(u32,4,(224u+r6),5133263u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e53de;
L4e53d7:steps+=2;
r0=1381u;
goto L4e5402;
L4e53de:steps+=2;
{u32 x=r0,y=(31744u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e53fe;
L4e53e5:steps+=2;
{u32 x=LD(u32,4,(220u+r6),5133285u),y=(992u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e53fe;
L4e53f1:steps+=3;
{u32 x=LD(u32,4,(224u+r6),5133297u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1365u;
if(zf)goto L4e5402;
L4e53fe:steps+=1;
r0=LD(u32,4,(44u+r4),5133310u);
L4e5402:steps+=21;
r1=LD(u32,4,(44u+r4),5133314u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5133318u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5133318u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(144u+r6),5133322u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5133328u);r4=p;}
r1=LD(u32,4,(32u+r4),5133329u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5133336u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5133336u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5133340u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5133340u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5133344u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5133344u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133347u);r4=p;}
r0=LD(u32,4,(164u+r6),5133348u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5133354u);r4=p;}
r2=LD(u32,4,(44u+r4),5133355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133359u);r4=p;}
r0=LD(u32,4,(40u+r4),5133360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5133364u);r4=p;}
r1=LD(u32,4,(48u+r4),5133365u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5133369u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133370u);r4=p;}
r0=r7;
{u32 t=5218992u,p=r4-4;ST(u32,4,p,5133378u,5133373u);r4=p;pc=t;goto out;}
L4e5442:steps+=4;
r2=LD(u32,4,(0u+r6),5133378u);
r0=LD(u32,4,(192u+r2),5133380u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5133390u,5133388u);r4=p;pc=t;goto out;}
L4e544e:steps+=1;
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5133395u,5133390u);r4=p;pc=t;goto out;}
L4e5453:steps+=3;
{u32 x=LD(u32,4,r4,5133395u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5133396u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5133397u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e5460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5133408u:goto L4e5460;
case 5133416u:goto L4e5468;
case 5133420u:goto L4e546c;
case 5133425u:goto L4e5471;
case 5133429u:goto L4e5475;
default:goto out_flags;}
L4e5460:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5133408u);r4=p;}
r6=r1;
{u32 t=5219792u,p=r4-4;ST(u32,4,p,5133416u,5133411u);r4=p;pc=t;goto out;}
L4e5468:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e5475;
L4e546c:steps+=1;
{u32 t=5029104u,p=r4-4;ST(u32,4,p,5133425u,5133420u);r4=p;pc=t;goto out;}
L4e5471:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5133427u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5133428u);r4+=4;goto out;}
L4e5475:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5133431u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5133432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e5480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5133440u:goto L4e5480;
case 5133541u:goto L4e54e5;
case 5133548u:goto L4e54ec;
case 5133556u:goto L4e54f4;
case 5133582u:goto L4e550e;
case 5133592u:goto L4e5518;
case 5133598u:goto L4e551e;
case 5133600u:goto L4e5520;
case 5133613u:goto L4e552d;
case 5133617u:goto L4e5531;
case 5133624u:goto L4e5538;
case 5133626u:goto L4e553a;
case 5133632u:goto L4e5540;
case 5133636u:goto L4e5544;
case 5133646u:goto L4e554e;
case 5133653u:goto L4e5555;
case 5133657u:goto L4e5559;
case 5133664u:goto L4e5560;
case 5133677u:goto L4e556d;
case 5133687u:goto L4e5577;
case 5133735u:goto L4e55a7;
case 5133790u:goto L4e55de;
case 5133846u:goto L4e5616;
case 5133866u:goto L4e562a;
case 5133871u:goto L4e562f;
case 5133878u:goto L4e5636;
case 5133890u:goto L4e5642;
case 5133898u:goto L4e564a;
case 5133943u:goto L4e5677;
case 5134011u:goto L4e56bb;
case 5134032u:goto L4e56d0;
case 5134091u:goto L4e570b;
case 5134128u:goto L4e5730;
case 5134132u:goto L4e5734;
case 5134159u:goto L4e574f;
case 5134285u:goto L4e57cd;
case 5134307u:goto L4e57e3;
case 5134312u:goto L4e57e8;
case 5134321u:goto L4e57f1;
case 5134390u:goto L4e5836;
case 5134405u:goto L4e5845;
case 5134464u:goto L4e5880;
case 5134496u:goto L4e58a0;
case 5134504u:goto L4e58a8;
case 5134648u:goto L4e5938;
case 5134670u:goto L4e594e;
case 5134682u:goto L4e595a;
case 5134687u:goto L4e595f;
case 5134719u:goto L4e597f;
default:goto out_flags;}
L4e5480:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5133440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5133446u);r4=p;}
{u32 x=7115531u,p=r4-4;ST(u32,4,p,x,5133448u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5133453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133459u);r4=p;}
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5133466u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r4),r0,5133473u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5133480u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5133481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5133482u);r4=p;}
r0=LD(u32,4,(7721152u),5133483u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133490u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,5133498u);
{u32 x=LD(u32,4,(12u+r5),5133504u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r5),5133508u);
r0=LD(u32,4,(16u+r5),5133511u);
r6=r1;
r1=LD(u32,4,(24u+r5),5133516u);
ST(u32,4,(28u+r4),r6,5133519u);
ST(u32,4,(16u+r4),r2,5133523u);
ST(u32,4,(36u+r4),r0,5133527u);
ST(u32,4,(80u+r4),r1,5133531u);
if(zf)goto L4e595f;
L4e54e5:steps+=2;
r1=r6;
{u32 t=5026496u,p=r4-4;ST(u32,4,p,5133548u,5133543u);r4=p;pc=t;goto out;}
L4e54ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e562f;
L4e54f4:steps+=9;
r3=LD(u32,4,(4u+r2),5133556u);
r0=LD(u32,4,(8u+r2),5133559u);
r7=LD(u32,4,(0u+r2),5133562u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5133566u);
r0=LD(u32,4,(12u+r5),5133570u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,5133576u);
if(((sf^of)|zf))goto L4e5555;
L4e550e:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(16u+r2);
ST(u32,4,(20u+r4),r0,5133588u);
L4e5518:steps+=3;
r0=LD(u32,4,(0u+r1),5133592u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e5520;
L4e551e:steps+=1;
r3=r0;
L4e5520:steps+=4;
r2=LD(u32,4,(4u+r1),5133600u);
r0=(4294967295u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(24u+r4),5133607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e5531;
L4e552d:steps+=1;
ST(u32,4,(24u+r4),r0,5133613u);
L4e5531:steps+=3;
r0=LD(u32,4,(4294967292u+r1),5133617u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e553a;
L4e5538:steps+=1;
r7=r0;
L4e553a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5133626u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e5544;
L4e5540:steps+=1;
ST(u32,4,(28u+r4),r0,5133632u);
L4e5544:steps+=3;
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),5133639u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5133639u);}
if(!zf){if(steps>=X->end){pc=5133592u;goto out_flags;}goto L4e5518;}
L4e554e:steps+=2;
r2=LD(u32,4,(16u+r4),5133646u);
r0=LD(u32,4,(12u+r5),5133650u);
L4e5555:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e556d;
L4e5559:steps+=3;
r1=LD(u32,4,(12u+r5),5133657u);
r0=r2;
r7=r7;
L4e5560:steps+=5;
{u32 x=LD(u32,4,(4u+r0),5133664u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,5133664u);}
{u32 x=LD(u32,4,(0u+r0),5133667u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5133667u);}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=5133664u;goto out_flags;}goto L4e5560;}
L4e556d:steps+=3;
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133681u);r4=p;}
{u32 t=5180192u,p=r4-4;ST(u32,4,p,5133687u,5133682u);r4=p;pc=t;goto out;}
L4e5577:steps+=13;
r0=LD(u32,4,(28u+r4),5133687u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(1u+r0);
r0=LD(u32,4,(24u+r4),5133696u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5133705u);r4=p;}
ST(u32,4,(36u+r4),r1,5133706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133710u);r4=p;}
r1=(108u+r4);
ST(u32,4,(240u+r4),0u,5133715u);
ST(u32,4,(56u+r4),r0,5133726u);
{u32 t=5191952u,p=r4-4;ST(u32,4,p,5133735u,5133730u);r4=p;pc=t;goto out;}
L4e55a7:steps+=22;
r1=LD(u32,4,(40u+r5),5133735u);
r2=LD(u32,4,(36u+r5),5133738u);
r0=LD(u32,4,(32u+r5),5133741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5133744u);r4=p;}
r1=LD(u32,4,(28u+r5),5133745u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5133748u);r4=p;}
r2=LD(u32,4,(88u+r4),5133749u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133755u);r4=p;}
r0=LD(u32,4,(20u+r5),5133756u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5133761u);r4=p;}
r1=LD(u32,4,(52u+r4),5133762u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5133766u);r4=p;}
r2=LD(u32,4,(12u+r5),5133767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133770u);r4=p;}
r0=LD(u32,4,(40u+r4),5133771u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5133775u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5133776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5133777u);r4=p;}
r1=(136u+r4);
{u32 t=5219264u,p=r4-4;ST(u32,4,p,5133790u,5133785u);r4=p;pc=t;goto out;}
L4e55de:steps+=20;
r1=LD(u32,4,(48u+r4),5133790u);
r2=LD(u32,4,(32u+r4),5133794u);
ST(u32,4,(92u+r4),r1,5133798u);
r1=LD(u32,4,(20u+r5),5133802u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5133805u);r4=p;}
{u32 x=7894480u,p=r4-4;ST(u32,4,p,x,5133806u);r4=p;}
ST(u32,4,(104u+r4),r2,5133811u);
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5133819u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5133822u);r4=p;}
ST(u32,4,(100u+r4),r0,5133823u);
ST(u32,4,(104u+r4),r0,5133827u);
r0=LD(u32,4,(0u+r6),5133831u);
r2=LD(u32,4,(36u+r0),5133833u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5133836u);r4=p;}
r1=(120u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5133841u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5133846u,5133844u);r4=p;pc=t;goto out;}
L4e5616:steps+=3;
r1=(100u+r4);
ST(u32,4,(232u+r4),4294967295u,5133850u);
{u32 t=5181024u,p=r4-4;ST(u32,4,p,5133866u,5133861u);r4=p;pc=t;goto out;}
L4e562a:steps+=1;
goto L4e595f;
L4e562f:steps+=2;
r0=r6;
{u32 t=5029776u,p=r4-4;ST(u32,4,p,5133878u,5133873u);r4=p;pc=t;goto out;}
L4e5636:steps+=4;
r0=LD(u32,4,(0u+r6),5133878u);
r2=LD(u32,4,(188u+r0),5133880u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5133890u,5133888u);r4=p;pc=t;goto out;}
L4e5642:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e595f;
L4e564a:steps+=9;
r0=LD(u32,4,(212u+r6),5133898u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(216u+r6),5133907u);
r1=LD(u32,4,(220u+r6),5133913u);
r3=LD(u32,4,(224u+r6),5133919u);
ST(u32,4,(24u+r4),r7,5133925u);
ST(u32,4,(20u+r4),r1,5133929u);
ST(u32,4,(48u+r4),r3,5133933u);
if(!zf)goto L4e57e8;
L4e5677:steps+=22;
r0=LD(u32,4,(36u+r4),5133943u);
r2=LD(u32,4,(4u+r0),5133947u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r0),5133958u);
r0=LD(u32,4,(0u+r0),5133961u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(12u+r5),5133983u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=((r2>>0)&65535u);
r2=LD(u32,4,(164u+r6),5133991u);
ST(u32,4,(76u+r4),r1,5133997u);
ST(u32,4,(60u+r4),r2,5134001u);
if(((sf^of)|zf))goto L4e594e;
L4e56bb:steps+=5;
r1=LD(u32,4,(16u+r4),5134011u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r1,5134018u);
ST(u32,4,(32u+r4),r0,5134022u);
r3=(0u+r3);
L4e56d0:steps+=16;
r6=LD(u32,4,(36u+r6),5134032u);
r0=LD(u32,4,(4294967288u+r1),5134035u);
r2=LD(u32,4,(4294967292u+r1),5134038u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(32u+r5),5134044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r5),5134049u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r5),5134053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),5134056u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5134060u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r2+(r6<<1));
{u32 x=r0,y=(LD(u32,4,(4294967292u+r1),5134067u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),5134070u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,5134073u);
ST(u32,4,(40u+r4),0u,5134077u);
if(((sf^of)|zf))goto L4e57cd;
L4e570b:steps+=10;
r1=LD(u16,2,(76u+r4),5134091u);
r2=r1;
{u32 x=r2,y=(LD(u32,4,(20u+r4),5134098u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r4),r2,5134102u);
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(52u+r4),r2,5134112u);
ST(u32,4,(64u+r4),r1,5134116u);
goto L4e5734;
L4e5730:steps+=1;
r0=LD(u32,4,(68u+r4),5134128u);
L4e5734:steps+=49;
r1=LD(u8,1,(0u+r0),5134132u);
r3=LD(u32,4,(52u+r4),5134135u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5134142u);
r0=LD(u32,4,(36u+r4),5134146u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),5134153u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u16,2,(0u+r6),5134157u);
r0=((r0>>0)&65535u);
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=256u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(56u+r4),5134185u);
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(20u+r4),5134199u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(48u+r4),5134208u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(64u+r4),5134217u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(44u+r4),5134224u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),5134233u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(24u+r4),5134242u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r6=LD(u32,4,(16u+r4),5134252u);
ST(u16,2,(0u+r6),((r0>>0)&65535u),5134256u);
r0=LD(u32,4,(40u+r4),5134259u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5134269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,5134271u);
ST(u32,4,(40u+r4),r0,5134275u);
if((sf^of)){if(steps>=X->end){pc=5134128u;goto out_flags;}goto L4e5730;}
goto L4e57cd;
L4e574f:steps+=42;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,5134159u);r4=p;}
r0=((r0>>0)&65535u);
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=256u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(56u+r4),5134185u);
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(20u+r4),5134199u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(48u+r4),5134208u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(64u+r4),5134217u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(44u+r4),5134224u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),5134233u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(24u+r4),5134242u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r6=LD(u32,4,(16u+r4),5134252u);
ST(u16,2,(0u+r6),((r0>>0)&65535u),5134256u);
r0=LD(u32,4,(40u+r4),5134259u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5134269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,5134271u);
ST(u32,4,(40u+r4),r0,5134275u);
if((sf^of)){if(steps>=X->end){pc=5134128u;goto out_flags;}goto L4e5730;}
L4e57cd:steps+=5;
r6=LD(u32,4,(28u+r4),5134285u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(32u+r4),5134292u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5134292u);}
ST(u32,4,(44u+r4),r1,5134297u);
if(!zf){if(steps>=X->end){pc=5134032u;goto out_flags;}goto L4e56d0;}
L4e57e3:steps+=1;
goto L4e594e;
L4e57e8:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e594e;
L4e57f1:steps+=22;
r2=LD(u32,4,(36u+r4),5134321u);
r0=LD(u32,4,(8u+r2),5134325u);
r2=LD(u32,4,(4u+r2),5134328u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(36u+r4),5134345u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),5134353u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5134365u);
r0=LD(u32,4,(164u+r6),5134369u);
ST(u32,4,(72u+r4),r0,5134375u);
r0=LD(u32,4,(12u+r5),5134379u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e594e;
L4e5836:steps+=4;
r1=LD(u32,4,(16u+r4),5134390u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r1,5134397u);
ST(u32,4,(16u+r4),r0,5134401u);
L4e5845:steps+=16;
r6=LD(u32,4,(36u+r6),5134405u);
r0=LD(u32,4,(4294967288u+r1),5134408u);
r2=LD(u32,4,(4294967292u+r1),5134411u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(32u+r5),5134417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r5),5134422u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r5),5134426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5134429u);
{u32 x=r0,y=(LD(u32,4,(4294967292u+r1),5134433u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r2+(r6<<2));
{u32 x=r0,y=(LD(u32,4,(80u+r4),5134439u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),5134443u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,5134446u);
ST(u32,4,(44u+r4),0u,5134450u);
if(((sf^of)|zf))goto L4e5938;
L4e5880:steps+=11;
r1=LD(u32,4,(64u+r4),5134464u);
r2=r1;
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(76u+r4),r2,5134472u);
r2=r1;
{u32 x=r2,y=(LD(u32,4,(20u+r4),5134478u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r1;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r4),r2,5134486u);
ST(u32,4,(56u+r4),r3,5134490u);
goto L4e58a8;
L4e58a0:steps+=2;
r3=LD(u32,4,(56u+r4),5134496u);
r0=LD(u32,4,(52u+r4),5134500u);
L4e58a8:steps+=47;
r1=LD(u8,1,(0u+r0),5134504u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5134510u);
r0=LD(u32,4,(36u+r4),5134514u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),5134521u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(0u+r6),5134525u);
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=256u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(68u+r4),5134549u);
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(20u+r4),5134563u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(48u+r4),5134572u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(76u+r4),5134581u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(40u+r4),5134588u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),5134597u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(24u+r4),5134606u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r6=LD(u32,4,(32u+r4),5134616u);
ST(u32,4,(0u+r6),r0,5134620u);
r0=LD(u32,4,(44u+r4),5134622u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5134632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,5134634u);
ST(u32,4,(44u+r4),r0,5134638u);
if((sf^of)){if(steps>=X->end){pc=5134496u;goto out_flags;}goto L4e58a0;}
L4e5938:steps+=5;
r6=LD(u32,4,(28u+r4),5134648u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r4),5134655u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5134655u);}
ST(u32,4,(40u+r4),r1,5134660u);
if(!zf){if(steps>=X->end){pc=5134405u;goto out_flags;}goto L4e5845;}
L4e594e:steps+=4;
r0=LD(u32,4,(0u+r6),5134670u);
r2=LD(u32,4,(192u+r0),5134672u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5134682u,5134680u);r4=p;pc=t;goto out;}
L4e595a:steps+=1;
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5134687u,5134682u);r4=p;pc=t;goto out;}
L4e595f:steps+=9;
r1=LD(u32,4,(224u+r4),5134687u);
ST(u32,4,(0u+X->fs),r1,5134694u);
{u32 x=LD(u32,4,r4,5134701u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5134702u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5134703u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5134704u);r4+=4;r3=x;}
r1=LD(u32,4,(200u+r4),5134705u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5134719u,5134714u);r4=p;pc=t;goto out;}
L4e597f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5134721u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5134722u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
