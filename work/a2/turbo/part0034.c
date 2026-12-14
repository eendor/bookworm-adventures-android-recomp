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
u32 a2_f497fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816800u:goto L497fa0;
case 4816886u:goto L497ff6;
case 4816906u:goto L49800a;
case 4816913u:goto L498011;
case 4816926u:goto L49801e;
case 4816932u:goto L498024;
case 4816941u:goto L49802d;
case 4816944u:goto L498030;
case 4816964u:goto L498044;
case 4816970u:goto L49804a;
default:goto out_flags;}
L497fa0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4816800u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4816803u);r4=p;}
{u32 x=7077544u,p=r4-4;ST(u32,4,p,x,4816805u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4816810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4816816u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4816820u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4816822u);r4=p;}
r0=LD(u32,4,(7721152u),4816823u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4816830u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4816834u);
ST(u32,4,(4294967280u+r5),r4,4816840u);
r6=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,4816847u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4816850u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=7349520u,p=r4-4;ST(u32,4,p,x,4816854u);r4=p;}
r1=(4294967240u+r5);
ST(u8,1,(7893155u),((r3>>0)&255u),4816862u);
ST(u32,4,(4294967264u+r5),15u,4816868u);
ST(u32,4,(4294967260u+r5),r0,4816875u);
ST(u8,1,(4294967244u+r5),((r0>>0)&255u),4816878u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4816886u,4816881u);r4=p;pc=t;goto out;}
L497ff6:steps+=9;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4816886u);
r0=LD(u32,4,(0u+r6),4816889u);
r0=LD(u32,4,(64u+r0),4816891u);
r1=(4294967240u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816897u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4816901u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4816906u,4816904u);r4=p;pc=t;goto out;}
L49800a:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4816913u,4816908u);r4=p;pc=t;goto out;}
L498011:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786344u),r0,4816916u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4816926u,4816921u);r4=p;pc=t;goto out;}
L49801e:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),4816926u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498030;
L498024:steps+=3;
r1=LD(u32,4,(4294967244u+r5),4816932u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816935u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4816941u,4816936u);r4=p;pc=t;goto out;}
L49802d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498030:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4816946u);
ST(u32,4,(0u+X->fs),r1,4816949u);
{u32 x=LD(u32,4,r4,4816956u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4816957u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4816958u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4816959u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4816962u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4816963u);r4+=4;goto out;}
L498044:steps+=2;
r0=4816970u;
{pc=LD(u32,4,r4,4816969u);r4+=4;goto out;}
L49804a:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4816972u);
ST(u32,4,(0u+X->fs),r1,4816975u);
{u32 x=LD(u32,4,r4,4816982u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4816983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4816984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4816985u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4816988u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4816989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f498060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816992u:goto L498060;
case 4817077u:goto L4980b5;
case 4817098u:goto L4980ca;
case 4817105u:goto L4980d1;
case 4817118u:goto L4980de;
case 4817127u:goto L4980e7;
case 4817136u:goto L4980f0;
case 4817139u:goto L4980f3;
case 4817167u:goto L49810f;
case 4817188u:goto L498124;
case 4817195u:goto L49812b;
case 4817208u:goto L498138;
case 4817217u:goto L498141;
case 4817226u:goto L49814a;
case 4817229u:goto L49814d;
case 4817257u:goto L498169;
case 4817278u:goto L49817e;
case 4817285u:goto L498185;
case 4817298u:goto L498192;
case 4817307u:goto L49819b;
case 4817316u:goto L4981a4;
case 4817319u:goto L4981a7;
case 4817347u:goto L4981c3;
case 4817368u:goto L4981d8;
case 4817375u:goto L4981df;
case 4817388u:goto L4981ec;
case 4817397u:goto L4981f5;
case 4817406u:goto L4981fe;
case 4817409u:goto L498201;
case 4817437u:goto L49821d;
case 4817458u:goto L498232;
case 4817465u:goto L498239;
case 4817478u:goto L498246;
case 4817487u:goto L49824f;
case 4817496u:goto L498258;
case 4817499u:goto L49825b;
case 4817527u:goto L498277;
case 4817548u:goto L49828c;
case 4817555u:goto L498293;
case 4817568u:goto L4982a0;
case 4817577u:goto L4982a9;
case 4817586u:goto L4982b2;
case 4817589u:goto L4982b5;
case 4817617u:goto L4982d1;
case 4817638u:goto L4982e6;
case 4817645u:goto L4982ed;
case 4817658u:goto L4982fa;
case 4817667u:goto L498303;
case 4817676u:goto L49830c;
case 4817679u:goto L49830f;
case 4817707u:goto L49832b;
case 4817728u:goto L498340;
case 4817735u:goto L498347;
case 4817748u:goto L498354;
case 4817757u:goto L49835d;
case 4817766u:goto L498366;
case 4817769u:goto L498369;
case 4817797u:goto L498385;
case 4817818u:goto L49839a;
case 4817825u:goto L4983a1;
case 4817838u:goto L4983ae;
case 4817847u:goto L4983b7;
case 4817856u:goto L4983c0;
case 4817859u:goto L4983c3;
case 4817887u:goto L4983df;
case 4817908u:goto L4983f4;
case 4817915u:goto L4983fb;
case 4817928u:goto L498408;
case 4817937u:goto L498411;
case 4817946u:goto L49841a;
case 4817949u:goto L49841d;
case 4817977u:goto L498439;
case 4817998u:goto L49844e;
case 4818005u:goto L498455;
case 4818018u:goto L498462;
case 4818027u:goto L49846b;
case 4818036u:goto L498474;
case 4818039u:goto L498477;
case 4818067u:goto L498493;
case 4818088u:goto L4984a8;
case 4818095u:goto L4984af;
case 4818108u:goto L4984bc;
case 4818117u:goto L4984c5;
case 4818126u:goto L4984ce;
case 4818129u:goto L4984d1;
case 4818157u:goto L4984ed;
case 4818178u:goto L498502;
case 4818185u:goto L498509;
case 4818198u:goto L498516;
case 4818207u:goto L49851f;
case 4818216u:goto L498528;
case 4818219u:goto L49852b;
case 4818247u:goto L498547;
case 4818268u:goto L49855c;
case 4818275u:goto L498563;
case 4818288u:goto L498570;
case 4818297u:goto L498579;
case 4818306u:goto L498582;
case 4818309u:goto L498585;
case 4818337u:goto L4985a1;
case 4818358u:goto L4985b6;
case 4818365u:goto L4985bd;
case 4818378u:goto L4985ca;
case 4818387u:goto L4985d3;
case 4818396u:goto L4985dc;
case 4818399u:goto L4985df;
case 4818427u:goto L4985fb;
case 4818448u:goto L498610;
case 4818455u:goto L498617;
case 4818468u:goto L498624;
case 4818477u:goto L49862d;
case 4818486u:goto L498636;
case 4818489u:goto L498639;
case 4818517u:goto L498655;
case 4818538u:goto L49866a;
case 4818545u:goto L498671;
case 4818558u:goto L49867e;
case 4818567u:goto L498687;
case 4818576u:goto L498690;
case 4818579u:goto L498693;
case 4818607u:goto L4986af;
case 4818628u:goto L4986c4;
case 4818635u:goto L4986cb;
case 4818648u:goto L4986d8;
case 4818657u:goto L4986e1;
case 4818666u:goto L4986ea;
case 4818669u:goto L4986ed;
case 4818697u:goto L498709;
case 4818718u:goto L49871e;
case 4818725u:goto L498725;
case 4818738u:goto L498732;
case 4818747u:goto L49873b;
case 4818756u:goto L498744;
case 4818759u:goto L498747;
case 4818787u:goto L498763;
case 4818808u:goto L498778;
case 4818815u:goto L49877f;
case 4818828u:goto L49878c;
case 4818837u:goto L498795;
case 4818846u:goto L49879e;
case 4818849u:goto L4987a1;
case 4818877u:goto L4987bd;
case 4818898u:goto L4987d2;
case 4818905u:goto L4987d9;
case 4818918u:goto L4987e6;
case 4818927u:goto L4987ef;
case 4818936u:goto L4987f8;
case 4818939u:goto L4987fb;
case 4818967u:goto L498817;
case 4818988u:goto L49882c;
case 4818995u:goto L498833;
case 4819008u:goto L498840;
case 4819017u:goto L498849;
case 4819026u:goto L498852;
case 4819029u:goto L498855;
case 4819057u:goto L498871;
case 4819078u:goto L498886;
case 4819085u:goto L49888d;
case 4819098u:goto L49889a;
case 4819107u:goto L4988a3;
case 4819116u:goto L4988ac;
case 4819119u:goto L4988af;
case 4819147u:goto L4988cb;
case 4819168u:goto L4988e0;
case 4819175u:goto L4988e7;
case 4819188u:goto L4988f4;
case 4819197u:goto L4988fd;
case 4819206u:goto L498906;
case 4819209u:goto L498909;
case 4819222u:goto L498916;
case 4819243u:goto L49892b;
case 4819250u:goto L498932;
case 4819263u:goto L49893f;
case 4819269u:goto L498945;
case 4819278u:goto L49894e;
case 4819281u:goto L498951;
case 4819301u:goto L498965;
case 4819307u:goto L49896b;
default:goto out_flags;}
L498060:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4816992u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4816995u);r4=p;}
{u32 x=7077496u,p=r4-4;ST(u32,4,p,x,4816997u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4817002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817008u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4817012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4817013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4817014u);r4=p;}
r0=LD(u32,4,(7721152u),4817015u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817022u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4817026u);
ST(u32,4,(4294967280u+r5),r4,4817032u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4817039u);
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4817042u);r4=p;}
{u32 x=7349540u,p=r4-4;ST(u32,4,p,x,4817044u);r4=p;}
r1=(4294967228u+r5);
ST(u8,1,(7893155u),1u,4817052u);
ST(u32,4,(4294967252u+r5),15u,4817059u);
ST(u32,4,(4294967248u+r5),r3,4817066u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4817069u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4817077u,4817072u);r4=p;pc=t;goto out;}
L4980b5:steps+=9;
ST(u8,1,(4294967292u+r5),1u,4817077u);
r0=LD(u32,4,(0u+r7),4817081u);
r0=LD(u32,4,(64u+r0),4817083u);
r1=(4294967228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817089u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4817093u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4817098u,4817096u);r4=p;pc=t;goto out;}
L4980ca:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4817105u,4817100u);r4=p;pc=t;goto out;}
L4980d1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786048u),r0,4817108u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4817118u,4817113u);r4=p;pc=t;goto out;}
L4980de:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4817118u);
{u32 x=LD(u32,4,(4294967252u+r5),4817121u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4980f3;
L4980e7:steps+=3;
r1=LD(u32,4,(4294967232u+r5),4817127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817130u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4817136u,4817131u);r4=p;pc=t;goto out;}
L4980f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4980f3:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4817139u);r4=p;}
{u32 x=7349568u,p=r4-4;ST(u32,4,p,x,4817141u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4817149u);
ST(u32,4,(4294967248u+r5),r3,4817156u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4817159u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4817167u,4817162u);r4=p;pc=t;goto out;}
L49810f:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),2u,4817170u);
r2=LD(u32,4,(0u+r7),4817174u);
r2=LD(u32,4,(64u+r2),4817176u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817179u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817183u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4817188u,4817186u);r4=p;pc=t;goto out;}
L498124:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4817195u,4817190u);r4=p;pc=t;goto out;}
L49812b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787128u),r0,4817198u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4817208u,4817203u);r4=p;pc=t;goto out;}
L498138:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4817208u);
{u32 x=LD(u32,4,(4294967252u+r5),4817211u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49814d;
L498141:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4817217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817220u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4817226u,4817221u);r4=p;pc=t;goto out;}
L49814a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49814d:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4817229u);r4=p;}
{u32 x=7349592u,p=r4-4;ST(u32,4,p,x,4817231u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4817239u);
ST(u32,4,(4294967248u+r5),r3,4817246u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4817249u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4817257u,4817252u);r4=p;pc=t;goto out;}
L498169:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),3u,4817260u);
r2=LD(u32,4,(0u+r7),4817264u);
r2=LD(u32,4,(64u+r2),4817266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817269u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817273u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4817278u,4817276u);r4=p;pc=t;goto out;}
L49817e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4817285u,4817280u);r4=p;pc=t;goto out;}
L498185:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787476u),r0,4817288u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4817298u,4817293u);r4=p;pc=t;goto out;}
L498192:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4817298u);
{u32 x=LD(u32,4,(4294967252u+r5),4817301u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4981a7;
L49819b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4817307u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817310u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4817316u,4817311u);r4=p;pc=t;goto out;}
L4981a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4981a7:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4817319u);r4=p;}
{u32 x=7349620u,p=r4-4;ST(u32,4,p,x,4817321u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4817329u);
ST(u32,4,(4294967248u+r5),r3,4817336u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4817339u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4817347u,4817342u);r4=p;pc=t;goto out;}
L4981c3:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),4u,4817350u);
r2=LD(u32,4,(0u+r7),4817354u);
r2=LD(u32,4,(64u+r2),4817356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817359u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817363u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4817368u,4817366u);r4=p;pc=t;goto out;}
L4981d8:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4817375u,4817370u);r4=p;pc=t;goto out;}
L4981df:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787180u),r0,4817378u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4817388u,4817383u);r4=p;pc=t;goto out;}
L4981ec:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4817388u);
{u32 x=LD(u32,4,(4294967252u+r5),4817391u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498201;
L4981f5:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4817397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817400u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4817406u,4817401u);r4=p;pc=t;goto out;}
L4981fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498201:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4817409u);r4=p;}
{u32 x=7349648u,p=r4-4;ST(u32,4,p,x,4817411u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4817419u);
ST(u32,4,(4294967248u+r5),r3,4817426u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4817429u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4817437u,4817432u);r4=p;pc=t;goto out;}
L49821d:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),5u,4817440u);
r2=LD(u32,4,(0u+r7),4817444u);
r2=LD(u32,4,(64u+r2),4817446u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817449u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817453u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4817458u,4817456u);r4=p;pc=t;goto out;}
L498232:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4817465u,4817460u);r4=p;pc=t;goto out;}
L498239:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787436u),r0,4817468u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4817478u,4817473u);r4=p;pc=t;goto out;}
L498246:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4817478u);
{u32 x=LD(u32,4,(4294967252u+r5),4817481u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49825b;
L49824f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4817487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817490u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4817496u,4817491u);r4=p;pc=t;goto out;}
L498258:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49825b:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4817499u);r4=p;}
{u32 x=7349676u,p=r4-4;ST(u32,4,p,x,4817501u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4817509u);
ST(u32,4,(4294967248u+r5),r3,4817516u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4817519u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4817527u,4817522u);r4=p;pc=t;goto out;}
L498277:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),6u,4817530u);
r2=LD(u32,4,(0u+r7),4817534u);
r2=LD(u32,4,(64u+r2),4817536u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817539u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817543u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4817548u,4817546u);r4=p;pc=t;goto out;}
L49828c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4817555u,4817550u);r4=p;pc=t;goto out;}
L498293:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785588u),r0,4817558u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4817568u,4817563u);r4=p;pc=t;goto out;}
L4982a0:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4817568u);
{u32 x=LD(u32,4,(4294967252u+r5),4817571u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4982b5;
L4982a9:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4817577u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817580u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4817586u,4817581u);r4=p;pc=t;goto out;}
L4982b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4982b5:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4817589u);r4=p;}
{u32 x=7349700u,p=r4-4;ST(u32,4,p,x,4817591u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4817599u);
ST(u32,4,(4294967248u+r5),r3,4817606u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4817609u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4817617u,4817612u);r4=p;pc=t;goto out;}
L4982d1:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),7u,4817620u);
r2=LD(u32,4,(0u+r7),4817624u);
r2=LD(u32,4,(64u+r2),4817626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817629u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817633u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4817638u,4817636u);r4=p;pc=t;goto out;}
L4982e6:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4817645u,4817640u);r4=p;pc=t;goto out;}
L4982ed:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786716u),r0,4817648u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4817658u,4817653u);r4=p;pc=t;goto out;}
L4982fa:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4817658u);
{u32 x=LD(u32,4,(4294967252u+r5),4817661u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49830f;
L498303:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4817667u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817670u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4817676u,4817671u);r4=p;pc=t;goto out;}
L49830c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49830f:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4817679u);r4=p;}
{u32 x=7349720u,p=r4-4;ST(u32,4,p,x,4817681u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4817689u);
ST(u32,4,(4294967248u+r5),r3,4817696u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4817699u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4817707u,4817702u);r4=p;pc=t;goto out;}
L49832b:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),8u,4817710u);
r2=LD(u32,4,(0u+r7),4817714u);
r2=LD(u32,4,(64u+r2),4817716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817719u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817723u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4817728u,4817726u);r4=p;pc=t;goto out;}
L498340:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4817735u,4817730u);r4=p;pc=t;goto out;}
L498347:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786680u),r0,4817738u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4817748u,4817743u);r4=p;pc=t;goto out;}
L498354:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4817748u);
{u32 x=LD(u32,4,(4294967252u+r5),4817751u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498369;
L49835d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4817757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817760u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4817766u,4817761u);r4=p;pc=t;goto out;}
L498366:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498369:steps+=7;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4817769u);r4=p;}
{u32 x=7349752u,p=r4-4;ST(u32,4,p,x,4817771u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4817779u);
ST(u32,4,(4294967248u+r5),r3,4817786u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4817789u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4817797u,4817792u);r4=p;pc=t;goto out;}
L498385:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),9u,4817800u);
r2=LD(u32,4,(0u+r7),4817804u);
r2=LD(u32,4,(64u+r2),4817806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817809u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817813u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4817818u,4817816u);r4=p;pc=t;goto out;}
L49839a:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4817825u,4817820u);r4=p;pc=t;goto out;}
L4983a1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787036u),r0,4817828u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4817838u,4817833u);r4=p;pc=t;goto out;}
L4983ae:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4817838u);
{u32 x=LD(u32,4,(4294967252u+r5),4817841u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4983c3;
L4983b7:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4817847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817850u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4817856u,4817851u);r4=p;pc=t;goto out;}
L4983c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4983c3:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4817859u);r4=p;}
{u32 x=7349784u,p=r4-4;ST(u32,4,p,x,4817861u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4817869u);
ST(u32,4,(4294967248u+r5),r3,4817876u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4817879u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4817887u,4817882u);r4=p;pc=t;goto out;}
L4983df:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),10u,4817890u);
r2=LD(u32,4,(0u+r7),4817894u);
r2=LD(u32,4,(64u+r2),4817896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817899u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817903u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4817908u,4817906u);r4=p;pc=t;goto out;}
L4983f4:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4817915u,4817910u);r4=p;pc=t;goto out;}
L4983fb:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787556u),r0,4817918u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4817928u,4817923u);r4=p;pc=t;goto out;}
L498408:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4817928u);
{u32 x=LD(u32,4,(4294967252u+r5),4817931u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49841d;
L498411:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4817937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817940u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4817946u,4817941u);r4=p;pc=t;goto out;}
L49841a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49841d:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4817949u);r4=p;}
{u32 x=7349808u,p=r4-4;ST(u32,4,p,x,4817951u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4817959u);
ST(u32,4,(4294967248u+r5),r3,4817966u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4817969u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4817977u,4817972u);r4=p;pc=t;goto out;}
L498439:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),11u,4817980u);
r2=LD(u32,4,(0u+r7),4817984u);
r2=LD(u32,4,(64u+r2),4817986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817989u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817993u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4817998u,4817996u);r4=p;pc=t;goto out;}
L49844e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4818005u,4818000u);r4=p;pc=t;goto out;}
L498455:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786224u),r0,4818008u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4818018u,4818013u);r4=p;pc=t;goto out;}
L498462:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4818018u);
{u32 x=LD(u32,4,(4294967252u+r5),4818021u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498477;
L49846b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4818027u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818030u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4818036u,4818031u);r4=p;pc=t;goto out;}
L498474:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498477:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4818039u);r4=p;}
{u32 x=7349828u,p=r4-4;ST(u32,4,p,x,4818041u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4818049u);
ST(u32,4,(4294967248u+r5),r3,4818056u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4818059u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4818067u,4818062u);r4=p;pc=t;goto out;}
L498493:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),12u,4818070u);
r2=LD(u32,4,(0u+r7),4818074u);
r2=LD(u32,4,(64u+r2),4818076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818079u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818083u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4818088u,4818086u);r4=p;pc=t;goto out;}
L4984a8:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4818095u,4818090u);r4=p;pc=t;goto out;}
L4984af:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785520u),r0,4818098u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4818108u,4818103u);r4=p;pc=t;goto out;}
L4984bc:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4818108u);
{u32 x=LD(u32,4,(4294967252u+r5),4818111u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4984d1;
L4984c5:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4818117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818120u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4818126u,4818121u);r4=p;pc=t;goto out;}
L4984ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4984d1:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4818129u);r4=p;}
{u32 x=7349852u,p=r4-4;ST(u32,4,p,x,4818131u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4818139u);
ST(u32,4,(4294967248u+r5),r3,4818146u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4818149u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4818157u,4818152u);r4=p;pc=t;goto out;}
L4984ed:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),13u,4818160u);
r2=LD(u32,4,(0u+r7),4818164u);
r2=LD(u32,4,(64u+r2),4818166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818169u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818173u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4818178u,4818176u);r4=p;pc=t;goto out;}
L498502:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4818185u,4818180u);r4=p;pc=t;goto out;}
L498509:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787196u),r0,4818188u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4818198u,4818193u);r4=p;pc=t;goto out;}
L498516:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4818198u);
{u32 x=LD(u32,4,(4294967252u+r5),4818201u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49852b;
L49851f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4818207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818210u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4818216u,4818211u);r4=p;pc=t;goto out;}
L498528:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49852b:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4818219u);r4=p;}
{u32 x=7349868u,p=r4-4;ST(u32,4,p,x,4818221u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4818229u);
ST(u32,4,(4294967248u+r5),r3,4818236u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4818239u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4818247u,4818242u);r4=p;pc=t;goto out;}
L498547:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),14u,4818250u);
r2=LD(u32,4,(0u+r7),4818254u);
r2=LD(u32,4,(64u+r2),4818256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818259u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818263u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4818268u,4818266u);r4=p;pc=t;goto out;}
L49855c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4818275u,4818270u);r4=p;pc=t;goto out;}
L498563:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787260u),r0,4818278u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4818288u,4818283u);r4=p;pc=t;goto out;}
L498570:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4818288u);
{u32 x=LD(u32,4,(4294967252u+r5),4818291u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498585;
L498579:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4818297u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818300u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4818306u,4818301u);r4=p;pc=t;goto out;}
L498582:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498585:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4818309u);r4=p;}
{u32 x=7349892u,p=r4-4;ST(u32,4,p,x,4818311u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4818319u);
ST(u32,4,(4294967248u+r5),r3,4818326u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4818329u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4818337u,4818332u);r4=p;pc=t;goto out;}
L4985a1:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),15u,4818340u);
r2=LD(u32,4,(0u+r7),4818344u);
r2=LD(u32,4,(64u+r2),4818346u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818349u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818353u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4818358u,4818356u);r4=p;pc=t;goto out;}
L4985b6:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4818365u,4818360u);r4=p;pc=t;goto out;}
L4985bd:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786128u),r0,4818368u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4818378u,4818373u);r4=p;pc=t;goto out;}
L4985ca:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4818378u);
{u32 x=LD(u32,4,(4294967252u+r5),4818381u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4985df;
L4985d3:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4818387u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818390u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4818396u,4818391u);r4=p;pc=t;goto out;}
L4985dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4985df:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4818399u);r4=p;}
{u32 x=7349916u,p=r4-4;ST(u32,4,p,x,4818401u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4818409u);
ST(u32,4,(4294967248u+r5),r3,4818416u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4818419u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4818427u,4818422u);r4=p;pc=t;goto out;}
L4985fb:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),16u,4818430u);
r2=LD(u32,4,(0u+r7),4818434u);
r2=LD(u32,4,(64u+r2),4818436u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818439u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818443u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4818448u,4818446u);r4=p;pc=t;goto out;}
L498610:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4818455u,4818450u);r4=p;pc=t;goto out;}
L498617:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786976u),r0,4818458u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4818468u,4818463u);r4=p;pc=t;goto out;}
L498624:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4818468u);
{u32 x=LD(u32,4,(4294967252u+r5),4818471u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498639;
L49862d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4818477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818480u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4818486u,4818481u);r4=p;pc=t;goto out;}
L498636:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498639:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4818489u);r4=p;}
{u32 x=7349940u,p=r4-4;ST(u32,4,p,x,4818491u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4818499u);
ST(u32,4,(4294967248u+r5),r3,4818506u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4818509u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4818517u,4818512u);r4=p;pc=t;goto out;}
L498655:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),17u,4818520u);
r2=LD(u32,4,(0u+r7),4818524u);
r2=LD(u32,4,(64u+r2),4818526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818529u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818533u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4818538u,4818536u);r4=p;pc=t;goto out;}
L49866a:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4818545u,4818540u);r4=p;pc=t;goto out;}
L498671:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786196u),r0,4818548u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4818558u,4818553u);r4=p;pc=t;goto out;}
L49867e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4818558u);
{u32 x=LD(u32,4,(4294967252u+r5),4818561u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498693;
L498687:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4818567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818570u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4818576u,4818571u);r4=p;pc=t;goto out;}
L498690:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498693:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4818579u);r4=p;}
{u32 x=7349964u,p=r4-4;ST(u32,4,p,x,4818581u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4818589u);
ST(u32,4,(4294967248u+r5),r3,4818596u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4818599u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4818607u,4818602u);r4=p;pc=t;goto out;}
L4986af:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),18u,4818610u);
r2=LD(u32,4,(0u+r7),4818614u);
r2=LD(u32,4,(64u+r2),4818616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818619u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818623u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4818628u,4818626u);r4=p;pc=t;goto out;}
L4986c4:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4818635u,4818630u);r4=p;pc=t;goto out;}
L4986cb:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786820u),r0,4818638u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4818648u,4818643u);r4=p;pc=t;goto out;}
L4986d8:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4818648u);
{u32 x=LD(u32,4,(4294967252u+r5),4818651u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4986ed;
L4986e1:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4818657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818660u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4818666u,4818661u);r4=p;pc=t;goto out;}
L4986ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4986ed:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4818669u);r4=p;}
{u32 x=7349984u,p=r4-4;ST(u32,4,p,x,4818671u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4818679u);
ST(u32,4,(4294967248u+r5),r3,4818686u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4818689u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4818697u,4818692u);r4=p;pc=t;goto out;}
L498709:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),19u,4818700u);
r2=LD(u32,4,(0u+r7),4818704u);
r2=LD(u32,4,(64u+r2),4818706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818709u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818713u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4818718u,4818716u);r4=p;pc=t;goto out;}
L49871e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4818725u,4818720u);r4=p;pc=t;goto out;}
L498725:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785752u),r0,4818728u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4818738u,4818733u);r4=p;pc=t;goto out;}
L498732:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4818738u);
{u32 x=LD(u32,4,(4294967252u+r5),4818741u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498747;
L49873b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4818747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818750u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4818756u,4818751u);r4=p;pc=t;goto out;}
L498744:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498747:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4818759u);r4=p;}
{u32 x=7350004u,p=r4-4;ST(u32,4,p,x,4818761u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4818769u);
ST(u32,4,(4294967248u+r5),r3,4818776u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4818779u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4818787u,4818782u);r4=p;pc=t;goto out;}
L498763:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),20u,4818790u);
r2=LD(u32,4,(0u+r7),4818794u);
r2=LD(u32,4,(64u+r2),4818796u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818799u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818803u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4818808u,4818806u);r4=p;pc=t;goto out;}
L498778:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4818815u,4818810u);r4=p;pc=t;goto out;}
L49877f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785732u),r0,4818818u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4818828u,4818823u);r4=p;pc=t;goto out;}
L49878c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4818828u);
{u32 x=LD(u32,4,(4294967252u+r5),4818831u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4987a1;
L498795:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4818837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818840u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4818846u,4818841u);r4=p;pc=t;goto out;}
L49879e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4987a1:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4818849u);r4=p;}
{u32 x=7350024u,p=r4-4;ST(u32,4,p,x,4818851u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4818859u);
ST(u32,4,(4294967248u+r5),r3,4818866u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4818869u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4818877u,4818872u);r4=p;pc=t;goto out;}
L4987bd:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),21u,4818880u);
r2=LD(u32,4,(0u+r7),4818884u);
r2=LD(u32,4,(64u+r2),4818886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818889u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818893u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4818898u,4818896u);r4=p;pc=t;goto out;}
L4987d2:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4818905u,4818900u);r4=p;pc=t;goto out;}
L4987d9:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787088u),r0,4818908u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4818918u,4818913u);r4=p;pc=t;goto out;}
L4987e6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4818918u);
{u32 x=LD(u32,4,(4294967252u+r5),4818921u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4987fb;
L4987ef:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4818927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818930u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4818936u,4818931u);r4=p;pc=t;goto out;}
L4987f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4987fb:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4818939u);r4=p;}
{u32 x=7350048u,p=r4-4;ST(u32,4,p,x,4818941u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4818949u);
ST(u32,4,(4294967248u+r5),r3,4818956u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4818959u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4818967u,4818962u);r4=p;pc=t;goto out;}
L498817:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),22u,4818970u);
r2=LD(u32,4,(0u+r7),4818974u);
r2=LD(u32,4,(64u+r2),4818976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818979u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818983u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4818988u,4818986u);r4=p;pc=t;goto out;}
L49882c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4818995u,4818990u);r4=p;pc=t;goto out;}
L498833:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785932u),r0,4818998u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4819008u,4819003u);r4=p;pc=t;goto out;}
L498840:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4819008u);
{u32 x=LD(u32,4,(4294967252u+r5),4819011u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498855;
L498849:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4819017u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819020u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4819026u,4819021u);r4=p;pc=t;goto out;}
L498852:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498855:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4819029u);r4=p;}
{u32 x=7350072u,p=r4-4;ST(u32,4,p,x,4819031u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4819039u);
ST(u32,4,(4294967248u+r5),r3,4819046u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4819049u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4819057u,4819052u);r4=p;pc=t;goto out;}
L498871:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),23u,4819060u);
r2=LD(u32,4,(0u+r7),4819064u);
r2=LD(u32,4,(64u+r2),4819066u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819069u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819073u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4819078u,4819076u);r4=p;pc=t;goto out;}
L498886:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4819085u,4819080u);r4=p;pc=t;goto out;}
L49888d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787460u),r0,4819088u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4819098u,4819093u);r4=p;pc=t;goto out;}
L49889a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4819098u);
{u32 x=LD(u32,4,(4294967252u+r5),4819101u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4988af;
L4988a3:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4819107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819110u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4819116u,4819111u);r4=p;pc=t;goto out;}
L4988ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4988af:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4819119u);r4=p;}
{u32 x=7350092u,p=r4-4;ST(u32,4,p,x,4819121u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4819129u);
ST(u32,4,(4294967248u+r5),r3,4819136u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4819139u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4819147u,4819142u);r4=p;pc=t;goto out;}
L4988cb:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),24u,4819150u);
r2=LD(u32,4,(0u+r7),4819154u);
r2=LD(u32,4,(64u+r2),4819156u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819159u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819163u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4819168u,4819166u);r4=p;pc=t;goto out;}
L4988e0:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4819175u,4819170u);r4=p;pc=t;goto out;}
L4988e7:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786540u),r0,4819178u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4819188u,4819183u);r4=p;pc=t;goto out;}
L4988f4:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4819188u);
{u32 x=LD(u32,4,(4294967252u+r5),4819191u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498909;
L4988fd:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4819197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819200u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4819206u,4819201u);r4=p;pc=t;goto out;}
L498906:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498909:steps+=3;
{u32 x=7350116u,p=r4-4;ST(u32,4,p,x,4819209u);r4=p;}
r1=(4294967200u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4819222u,4819217u);r4=p;pc=t;goto out;}
L498916:steps+=9;
r0=(4294967200u+r5);
ST(u8,1,(4294967292u+r5),25u,4819225u);
r2=LD(u32,4,(0u+r7),4819229u);
r2=LD(u32,4,(64u+r2),4819231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819234u);r4=p;}
r1=(4294967256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819238u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4819243u,4819241u);r4=p;pc=t;goto out;}
L49892b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4819250u,4819245u);r4=p;pc=t;goto out;}
L498932:steps+=3;
r6=(4294967256u+r5);
ST(u32,4,(7786948u),r0,4819253u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4819263u,4819258u);r4=p;pc=t;goto out;}
L49893f:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),4819263u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498951;
L498945:steps+=3;
r0=LD(u32,4,(4294967204u+r5),4819269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819272u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4819278u,4819273u);r4=p;pc=t;goto out;}
L49894e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498951:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4819283u);
ST(u32,4,(0u+X->fs),r1,4819286u);
{u32 x=LD(u32,4,r4,4819293u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4819294u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4819295u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4819296u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4819299u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4819300u);r4+=4;goto out;}
L498965:steps+=2;
r0=4819307u;
{pc=LD(u32,4,r4,4819306u);r4+=4;goto out;}
L49896b:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4819309u);
ST(u32,4,(0u+X->fs),r1,4819312u);
{u32 x=LD(u32,4,r4,4819319u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4819320u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4819321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4819322u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4819325u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4819326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f498980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819328u:goto L498980;
case 4819413u:goto L4989d5;
case 4819430u:goto L4989e6;
case 4819448u:goto L4989f8;
case 4819457u:goto L498a01;
case 4819460u:goto L498a04;
case 4819488u:goto L498a20;
case 4819505u:goto L498a31;
case 4819518u:goto L498a3e;
case 4819527u:goto L498a47;
case 4819530u:goto L498a4a;
case 4819558u:goto L498a66;
case 4819575u:goto L498a77;
case 4819588u:goto L498a84;
case 4819597u:goto L498a8d;
case 4819600u:goto L498a90;
case 4819628u:goto L498aac;
case 4819645u:goto L498abd;
case 4819658u:goto L498aca;
case 4819667u:goto L498ad3;
case 4819670u:goto L498ad6;
case 4819698u:goto L498af2;
case 4819715u:goto L498b03;
case 4819728u:goto L498b10;
case 4819737u:goto L498b19;
case 4819740u:goto L498b1c;
case 4819768u:goto L498b38;
case 4819785u:goto L498b49;
case 4819798u:goto L498b56;
case 4819807u:goto L498b5f;
case 4819810u:goto L498b62;
case 4819838u:goto L498b7e;
case 4819855u:goto L498b8f;
case 4819868u:goto L498b9c;
case 4819877u:goto L498ba5;
case 4819880u:goto L498ba8;
case 4819907u:goto L498bc3;
case 4819924u:goto L498bd4;
case 4819937u:goto L498be1;
case 4819946u:goto L498bea;
case 4819949u:goto L498bed;
case 4819977u:goto L498c09;
case 4819994u:goto L498c1a;
case 4820007u:goto L498c27;
case 4820016u:goto L498c30;
case 4820019u:goto L498c33;
case 4820047u:goto L498c4f;
case 4820064u:goto L498c60;
case 4820077u:goto L498c6d;
case 4820086u:goto L498c76;
case 4820089u:goto L498c79;
case 4820117u:goto L498c95;
case 4820134u:goto L498ca6;
case 4820147u:goto L498cb3;
case 4820156u:goto L498cbc;
case 4820159u:goto L498cbf;
case 4820186u:goto L498cda;
case 4820203u:goto L498ceb;
case 4820216u:goto L498cf8;
case 4820224u:goto L498d00;
case 4820225u:goto L498d01;
case 4820227u:goto L498d03;
case 4820228u:goto L498d04;
case 4820246u:goto L498d16;
case 4820256u:goto L498d20;
case 4820277u:goto L498d35;
case 4820284u:goto L498d3c;
case 4820292u:goto L498d44;
case 4820297u:goto L498d49;
case 4820306u:goto L498d52;
case 4820315u:goto L498d5b;
case 4820318u:goto L498d5e;
case 4820346u:goto L498d7a;
case 4820367u:goto L498d8f;
case 4820374u:goto L498d96;
case 4820387u:goto L498da3;
case 4820396u:goto L498dac;
case 4820405u:goto L498db5;
case 4820408u:goto L498db8;
case 4820419u:goto L498dc3;
case 4820422u:goto L498dc6;
case 4820436u:goto L498dd4;
case 4820437u:goto L498dd5;
case 4820442u:goto L498dda;
case 4820448u:goto L498de0;
case 4820457u:goto L498de9;
case 4820464u:goto L498df0;
case 4820477u:goto L498dfd;
case 4820479u:goto L498dff;
case 4820486u:goto L498e06;
case 4820495u:goto L498e0f;
case 4820498u:goto L498e12;
case 4820526u:goto L498e2e;
case 4820547u:goto L498e43;
case 4820554u:goto L498e4a;
case 4820567u:goto L498e57;
case 4820576u:goto L498e60;
case 4820585u:goto L498e69;
case 4820588u:goto L498e6c;
case 4820616u:goto L498e88;
case 4820637u:goto L498e9d;
case 4820644u:goto L498ea4;
case 4820657u:goto L498eb1;
case 4820666u:goto L498eba;
case 4820675u:goto L498ec3;
case 4820678u:goto L498ec6;
case 4820706u:goto L498ee2;
case 4820727u:goto L498ef7;
case 4820734u:goto L498efe;
case 4820747u:goto L498f0b;
case 4820756u:goto L498f14;
case 4820765u:goto L498f1d;
case 4820768u:goto L498f20;
case 4820796u:goto L498f3c;
case 4820817u:goto L498f51;
case 4820824u:goto L498f58;
case 4820837u:goto L498f65;
case 4820846u:goto L498f6e;
case 4820855u:goto L498f77;
case 4820858u:goto L498f7a;
case 4820886u:goto L498f96;
case 4820907u:goto L498fab;
case 4820914u:goto L498fb2;
case 4820927u:goto L498fbf;
case 4820936u:goto L498fc8;
case 4820945u:goto L498fd1;
case 4820948u:goto L498fd4;
case 4820976u:goto L498ff0;
case 4820997u:goto L499005;
case 4821004u:goto L49900c;
case 4821017u:goto L499019;
case 4821026u:goto L499022;
case 4821035u:goto L49902b;
case 4821038u:goto L49902e;
case 4821066u:goto L49904a;
case 4821087u:goto L49905f;
case 4821094u:goto L499066;
case 4821107u:goto L499073;
case 4821116u:goto L49907c;
case 4821125u:goto L499085;
case 4821128u:goto L499088;
case 4821156u:goto L4990a4;
case 4821177u:goto L4990b9;
case 4821184u:goto L4990c0;
case 4821197u:goto L4990cd;
case 4821206u:goto L4990d6;
case 4821215u:goto L4990df;
case 4821218u:goto L4990e2;
case 4821231u:goto L4990ef;
case 4821252u:goto L499104;
case 4821259u:goto L49910b;
case 4821272u:goto L499118;
case 4821281u:goto L499121;
case 4821290u:goto L49912a;
case 4821293u:goto L49912d;
case 4821306u:goto L49913a;
case 4821327u:goto L49914f;
case 4821334u:goto L499156;
case 4821347u:goto L499163;
case 4821356u:goto L49916c;
case 4821365u:goto L499175;
case 4821368u:goto L499178;
case 4821381u:goto L499185;
case 4821402u:goto L49919a;
case 4821409u:goto L4991a1;
case 4821422u:goto L4991ae;
case 4821431u:goto L4991b7;
case 4821440u:goto L4991c0;
case 4821443u:goto L4991c3;
case 4821456u:goto L4991d0;
case 4821477u:goto L4991e5;
case 4821484u:goto L4991ec;
case 4821497u:goto L4991f9;
case 4821506u:goto L499202;
case 4821515u:goto L49920b;
case 4821518u:goto L49920e;
case 4821531u:goto L49921b;
case 4821552u:goto L499230;
case 4821559u:goto L499237;
case 4821572u:goto L499244;
case 4821581u:goto L49924d;
case 4821590u:goto L499256;
case 4821593u:goto L499259;
case 4821606u:goto L499266;
case 4821627u:goto L49927b;
case 4821634u:goto L499282;
case 4821647u:goto L49928f;
case 4821656u:goto L499298;
case 4821665u:goto L4992a1;
case 4821668u:goto L4992a4;
case 4821681u:goto L4992b1;
case 4821702u:goto L4992c6;
case 4821709u:goto L4992cd;
case 4821722u:goto L4992da;
case 4821731u:goto L4992e3;
case 4821740u:goto L4992ec;
case 4821743u:goto L4992ef;
case 4821756u:goto L4992fc;
case 4821777u:goto L499311;
case 4821784u:goto L499318;
case 4821797u:goto L499325;
case 4821806u:goto L49932e;
case 4821815u:goto L499337;
case 4821818u:goto L49933a;
case 4821831u:goto L499347;
case 4821852u:goto L49935c;
case 4821859u:goto L499363;
case 4821872u:goto L499370;
case 4821881u:goto L499379;
case 4821890u:goto L499382;
case 4821893u:goto L499385;
case 4821906u:goto L499392;
case 4821927u:goto L4993a7;
case 4821934u:goto L4993ae;
case 4821947u:goto L4993bb;
case 4821956u:goto L4993c4;
case 4821965u:goto L4993cd;
case 4821968u:goto L4993d0;
case 4821981u:goto L4993dd;
case 4822002u:goto L4993f2;
case 4822009u:goto L4993f9;
case 4822022u:goto L499406;
case 4822031u:goto L49940f;
case 4822040u:goto L499418;
case 4822043u:goto L49941b;
case 4822056u:goto L499428;
case 4822077u:goto L49943d;
case 4822084u:goto L499444;
case 4822097u:goto L499451;
case 4822106u:goto L49945a;
case 4822115u:goto L499463;
case 4822118u:goto L499466;
case 4822131u:goto L499473;
case 4822152u:goto L499488;
case 4822159u:goto L49948f;
case 4822172u:goto L49949c;
case 4822181u:goto L4994a5;
case 4822190u:goto L4994ae;
case 4822193u:goto L4994b1;
case 4822206u:goto L4994be;
case 4822227u:goto L4994d3;
case 4822234u:goto L4994da;
case 4822247u:goto L4994e7;
case 4822256u:goto L4994f0;
case 4822265u:goto L4994f9;
case 4822268u:goto L4994fc;
case 4822281u:goto L499509;
case 4822302u:goto L49951e;
case 4822309u:goto L499525;
case 4822322u:goto L499532;
case 4822331u:goto L49953b;
case 4822340u:goto L499544;
case 4822343u:goto L499547;
case 4822356u:goto L499554;
case 4822377u:goto L499569;
case 4822384u:goto L499570;
case 4822397u:goto L49957d;
case 4822406u:goto L499586;
case 4822415u:goto L49958f;
case 4822418u:goto L499592;
case 4822431u:goto L49959f;
case 4822452u:goto L4995b4;
case 4822459u:goto L4995bb;
case 4822472u:goto L4995c8;
case 4822481u:goto L4995d1;
case 4822490u:goto L4995da;
case 4822493u:goto L4995dd;
case 4822506u:goto L4995ea;
case 4822527u:goto L4995ff;
case 4822534u:goto L499606;
case 4822547u:goto L499613;
case 4822560u:goto L499620;
case 4822569u:goto L499629;
case 4822572u:goto L49962c;
case 4822585u:goto L499639;
case 4822602u:goto L49964a;
case 4822612u:goto L499654;
case 4822621u:goto L49965d;
case 4822624u:goto L499660;
case 4822644u:goto L499674;
case 4822650u:goto L49967a;
default:goto out_flags;}
L498980:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4819328u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4819331u);r4=p;}
{u32 x=7077264u,p=r4-4;ST(u32,4,p,x,4819333u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4819338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819344u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4819348u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4819349u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4819350u);r4=p;}
r0=LD(u32,4,(7721152u),4819351u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819358u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4819362u);
ST(u32,4,(4294967280u+r5),r4,4819368u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4819375u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4819378u);r4=p;}
{u32 x=7350136u,p=r4-4;ST(u32,4,p,x,4819380u);r4=p;}
r1=(4294967240u+r5);
ST(u8,1,(7893155u),1u,4819388u);
ST(u32,4,(4294967264u+r5),15u,4819395u);
ST(u32,4,(4294967260u+r5),r3,4819402u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4819405u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4819413u,4819408u);r4=p;pc=t;goto out;}
L4989d5:steps+=7;
ST(u8,1,(4294967292u+r5),1u,4819413u);
r0=LD(u32,4,(0u+r7),4819417u);
r2=LD(u32,4,(72u+r0),4819419u);
r1=(4294967240u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819425u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4819430u,4819428u);r4=p;pc=t;goto out;}
L4989e6:steps+=5;
r6=16u;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4819435u);
{u32 x=LD(u32,4,(4294967264u+r5),4819438u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7786152u),r0,4819441u);
if(cf)goto L498a04;
L4989f8:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4819448u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819451u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4819457u,4819452u);r4=p;pc=t;goto out;}
L498a01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498a04:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4819460u);r4=p;}
{u32 x=7350148u,p=r4-4;ST(u32,4,p,x,4819462u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4819470u);
ST(u32,4,(4294967260u+r5),r3,4819477u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4819480u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4819488u,4819483u);r4=p;pc=t;goto out;}
L498a20:steps+=7;
ST(u8,1,(4294967292u+r5),2u,4819488u);
r2=LD(u32,4,(0u+r7),4819492u);
r2=LD(u32,4,(72u+r2),4819494u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819500u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4819505u,4819503u);r4=p;pc=t;goto out;}
L498a31:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4819505u);
{u32 x=LD(u32,4,(4294967264u+r5),4819508u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7787652u),r0,4819511u);
if(cf)goto L498a4a;
L498a3e:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4819518u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819521u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4819527u,4819522u);r4=p;pc=t;goto out;}
L498a47:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498a4a:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4819530u);r4=p;}
{u32 x=7350160u,p=r4-4;ST(u32,4,p,x,4819532u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4819540u);
ST(u32,4,(4294967260u+r5),r3,4819547u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4819550u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4819558u,4819553u);r4=p;pc=t;goto out;}
L498a66:steps+=7;
ST(u8,1,(4294967292u+r5),3u,4819558u);
r2=LD(u32,4,(0u+r7),4819562u);
r2=LD(u32,4,(72u+r2),4819564u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819570u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4819575u,4819573u);r4=p;pc=t;goto out;}
L498a77:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4819575u);
{u32 x=LD(u32,4,(4294967264u+r5),4819578u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7787264u),r0,4819581u);
if(cf)goto L498a90;
L498a84:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4819588u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819591u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4819597u,4819592u);r4=p;pc=t;goto out;}
L498a8d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498a90:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4819600u);r4=p;}
{u32 x=7350172u,p=r4-4;ST(u32,4,p,x,4819602u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4819610u);
ST(u32,4,(4294967260u+r5),r3,4819617u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4819620u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4819628u,4819623u);r4=p;pc=t;goto out;}
L498aac:steps+=7;
ST(u8,1,(4294967292u+r5),4u,4819628u);
r2=LD(u32,4,(0u+r7),4819632u);
r2=LD(u32,4,(72u+r2),4819634u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819640u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4819645u,4819643u);r4=p;pc=t;goto out;}
L498abd:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4819645u);
{u32 x=LD(u32,4,(4294967264u+r5),4819648u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7786784u),r0,4819651u);
if(cf)goto L498ad6;
L498aca:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4819658u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819661u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4819667u,4819662u);r4=p;pc=t;goto out;}
L498ad3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498ad6:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4819670u);r4=p;}
{u32 x=7350184u,p=r4-4;ST(u32,4,p,x,4819672u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4819680u);
ST(u32,4,(4294967260u+r5),r3,4819687u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4819690u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4819698u,4819693u);r4=p;pc=t;goto out;}
L498af2:steps+=7;
ST(u8,1,(4294967292u+r5),5u,4819698u);
r2=LD(u32,4,(0u+r7),4819702u);
r2=LD(u32,4,(72u+r2),4819704u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819710u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4819715u,4819713u);r4=p;pc=t;goto out;}
L498b03:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4819715u);
{u32 x=LD(u32,4,(4294967264u+r5),4819718u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7786296u),r0,4819721u);
if(cf)goto L498b1c;
L498b10:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4819728u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819731u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4819737u,4819732u);r4=p;pc=t;goto out;}
L498b19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498b1c:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4819740u);r4=p;}
{u32 x=7350196u,p=r4-4;ST(u32,4,p,x,4819742u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4819750u);
ST(u32,4,(4294967260u+r5),r3,4819757u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4819760u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4819768u,4819763u);r4=p;pc=t;goto out;}
L498b38:steps+=7;
ST(u8,1,(4294967292u+r5),6u,4819768u);
r2=LD(u32,4,(0u+r7),4819772u);
r2=LD(u32,4,(72u+r2),4819774u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819780u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4819785u,4819783u);r4=p;pc=t;goto out;}
L498b49:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4819785u);
{u32 x=LD(u32,4,(4294967264u+r5),4819788u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7785960u),r0,4819791u);
if(cf)goto L498b62;
L498b56:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4819798u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819801u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4819807u,4819802u);r4=p;pc=t;goto out;}
L498b5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498b62:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4819810u);r4=p;}
{u32 x=7350216u,p=r4-4;ST(u32,4,p,x,4819812u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4819820u);
ST(u32,4,(4294967260u+r5),r3,4819827u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4819830u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4819838u,4819833u);r4=p;pc=t;goto out;}
L498b7e:steps+=7;
ST(u8,1,(4294967292u+r5),7u,4819838u);
r2=LD(u32,4,(0u+r7),4819842u);
r2=LD(u32,4,(72u+r2),4819844u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819850u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4819855u,4819853u);r4=p;pc=t;goto out;}
L498b8f:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4819855u);
{u32 x=LD(u32,4,(4294967264u+r5),4819858u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7786972u),r0,4819861u);
if(cf)goto L498ba8;
L498b9c:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4819868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819871u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4819877u,4819872u);r4=p;pc=t;goto out;}
L498ba5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498ba8:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4819880u);r4=p;}
{u32 x=7350228u,p=r4-4;ST(u32,4,p,x,4819881u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4819889u);
ST(u32,4,(4294967260u+r5),r3,4819896u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4819899u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4819907u,4819902u);r4=p;pc=t;goto out;}
L498bc3:steps+=7;
ST(u8,1,(4294967292u+r5),8u,4819907u);
r2=LD(u32,4,(0u+r7),4819911u);
r2=LD(u32,4,(72u+r2),4819913u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819919u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4819924u,4819922u);r4=p;pc=t;goto out;}
L498bd4:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4819924u);
{u32 x=LD(u32,4,(4294967264u+r5),4819927u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7787308u),r0,4819930u);
if(cf)goto L498bed;
L498be1:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4819937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819940u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4819946u,4819941u);r4=p;pc=t;goto out;}
L498bea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498bed:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4819949u);r4=p;}
{u32 x=7350248u,p=r4-4;ST(u32,4,p,x,4819951u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4819959u);
ST(u32,4,(4294967260u+r5),r3,4819966u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4819969u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4819977u,4819972u);r4=p;pc=t;goto out;}
L498c09:steps+=7;
ST(u8,1,(4294967292u+r5),9u,4819977u);
r2=LD(u32,4,(0u+r7),4819981u);
r2=LD(u32,4,(72u+r2),4819983u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819989u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4819994u,4819992u);r4=p;pc=t;goto out;}
L498c1a:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4819994u);
{u32 x=LD(u32,4,(4294967264u+r5),4819997u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7787360u),r0,4820000u);
if(cf)goto L498c33;
L498c27:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4820007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820010u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4820016u,4820011u);r4=p;pc=t;goto out;}
L498c30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498c33:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4820019u);r4=p;}
{u32 x=7350260u,p=r4-4;ST(u32,4,p,x,4820021u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820029u);
ST(u32,4,(4294967260u+r5),r3,4820036u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820039u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820047u,4820042u);r4=p;pc=t;goto out;}
L498c4f:steps+=7;
ST(u8,1,(4294967292u+r5),10u,4820047u);
r2=LD(u32,4,(0u+r7),4820051u);
r2=LD(u32,4,(72u+r2),4820053u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820059u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4820064u,4820062u);r4=p;pc=t;goto out;}
L498c60:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4820064u);
{u32 x=LD(u32,4,(4294967264u+r5),4820067u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7785596u),r0,4820070u);
if(cf)goto L498c79;
L498c6d:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4820077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820080u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4820086u,4820081u);r4=p;pc=t;goto out;}
L498c76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498c79:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4820089u);r4=p;}
{u32 x=7350272u,p=r4-4;ST(u32,4,p,x,4820091u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820099u);
ST(u32,4,(4294967260u+r5),r3,4820106u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820109u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820117u,4820112u);r4=p;pc=t;goto out;}
L498c95:steps+=7;
ST(u8,1,(4294967292u+r5),11u,4820117u);
r2=LD(u32,4,(0u+r7),4820121u);
r2=LD(u32,4,(72u+r2),4820123u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820129u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4820134u,4820132u);r4=p;pc=t;goto out;}
L498ca6:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4820134u);
{u32 x=LD(u32,4,(4294967264u+r5),4820137u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7785704u),r0,4820140u);
if(cf)goto L498cbf;
L498cb3:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4820147u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820150u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4820156u,4820151u);r4=p;pc=t;goto out;}
L498cbc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498cbf:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4820159u);r4=p;}
{u32 x=7350284u,p=r4-4;ST(u32,4,p,x,4820160u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820168u);
ST(u32,4,(4294967260u+r5),r3,4820175u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820178u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820186u,4820181u);r4=p;pc=t;goto out;}
L498cda:steps+=7;
ST(u8,1,(4294967292u+r5),12u,4820186u);
r2=LD(u32,4,(0u+r7),4820190u);
r2=LD(u32,4,(72u+r2),4820192u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820198u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4820203u,4820201u);r4=p;pc=t;goto out;}
L498ceb:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4820203u);
{u32 x=LD(u32,4,(4294967264u+r5),4820206u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7786968u),r0,4820209u);
if(cf)goto L498d04;
L498cf8:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4820216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820219u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4820225u,4820220u);r4=p;pc=t;goto out;}
L498d00:steps+=7;
{u32 x=LD(u8,1,(376046788u+r3),4820224u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(376046788u+r3),z,4820224u);}
{u32 x=7350304u,p=r4-4;ST(u32,4,p,x,4820230u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820238u);
ST(u32,4,(4294967260u+r5),r3,4820245u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820248u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820256u,4820251u);r4=p;pc=t;goto out;}
L498d01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L498d04;
L498d03:steps+=8;
{u32 x=((r0>>0)&255u),y=(106u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=43u,p=r4-2;ST(u16,2,p,x,4820229u);r4=p;}
{u32 x=7350304u,p=r4-4;ST(u32,4,p,x,4820230u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820238u);
ST(u32,4,(4294967260u+r5),r3,4820245u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820248u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820256u,4820251u);r4=p;pc=t;goto out;}
L498d04:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4820228u);r4=p;}
{u32 x=7350304u,p=r4-4;ST(u32,4,p,x,4820230u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820238u);
ST(u32,4,(4294967260u+r5),r3,4820245u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820248u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820256u,4820251u);r4=p;pc=t;goto out;}
L498d16:steps+=2;
{u32 x=LD(u32,4,r4,4820246u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4820247u;if(X->exec(X->cpu,17,66118889294941ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4820247u;}LOAD_REGS;LOAD_FLAGS;
{pc=4820253u;goto out_flags;}
L498d20:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),13u,4820259u);
r2=LD(u32,4,(0u+r7),4820263u);
r2=LD(u32,4,(64u+r2),4820265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820268u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820272u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4820277u,4820275u);r4=p;pc=t;goto out;}
L498d35:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4820284u,4820279u);r4=p;pc=t;goto out;}
L498d3c:steps+=2;
r6=(4294967268u+r5);
ST(u32,4,(7786520u),r0,4820287u);
L498d44:steps+=1;
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4820297u,4820292u);r4=p;pc=t;goto out;}
L498d49:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4820297u);
{u32 x=LD(u32,4,(4294967264u+r5),4820300u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498d5e;
L498d52:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4820306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820309u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4820315u,4820310u);r4=p;pc=t;goto out;}
L498d5b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498d5e:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4820318u);r4=p;}
{u32 x=7350328u,p=r4-4;ST(u32,4,p,x,4820320u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820328u);
ST(u32,4,(4294967260u+r5),r3,4820335u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820338u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820346u,4820341u);r4=p;pc=t;goto out;}
L498d7a:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),14u,4820349u);
r2=LD(u32,4,(0u+r7),4820353u);
r2=LD(u32,4,(64u+r2),4820355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820358u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820362u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4820367u,4820365u);r4=p;pc=t;goto out;}
L498d8f:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4820374u,4820369u);r4=p;pc=t;goto out;}
L498d96:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786516u),r0,4820377u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4820387u,4820382u);r4=p;pc=t;goto out;}
L498da3:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4820387u);
{u32 x=LD(u32,4,(4294967264u+r5),4820390u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498db8;
L498dac:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4820396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820399u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4820405u,4820400u);r4=p;pc=t;goto out;}
L498db5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498db8:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4820408u);r4=p;}
{u32 x=7350352u,p=r4-4;ST(u32,4,p,x,4820410u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820418u);
ST(u32,4,(4294967260u+r5),r3,4820425u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820428u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820436u,4820431u);r4=p;pc=t;goto out;}
L498dc3:steps+=2;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
X->fpc=4820420u;X->fault=2;goto fault;
L498dc6:steps+=3;
{u32 x=LD(u8,1,(0u+r0),4820422u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4820422u);}
{u32 x=LD(u8,1,(1569250397u+r1),4820424u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1569250397u+r1),z,4820424u);}
X->fpc=4820430u;X->fault=2;goto fault;
L498dd4:steps+=4;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),15u,4820439u);
r2=LD(u32,4,(0u+r7),4820443u);
r2=LD(u32,4,(64u+r2),4820445u);
goto L498de0;
L498dd5:steps+=2;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
X->fpc=4820438u;X->fault=2;goto fault;
L498dda:steps+=1;
if(!pf){pc=1083971831u;goto out_flags;}
L498de0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820448u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820452u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4820457u,4820455u);r4=p;pc=t;goto out;}
L498de9:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4820464u,4820459u);r4=p;pc=t;goto out;}
L498df0:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786656u),r0,4820467u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4820477u,4820472u);r4=p;pc=t;goto out;}
L498dfd:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4820477u);
{u32 x=LD(u32,4,(4294967264u+r5),4820480u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498e12;
goto L498e06;
L498dff:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4820479u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4820479u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967264u+r5),4820480u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498e12;
L498e06:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4820486u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820489u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4820495u,4820490u);r4=p;pc=t;goto out;}
L498e0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498e12:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4820498u);r4=p;}
{u32 x=7350372u,p=r4-4;ST(u32,4,p,x,4820500u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820508u);
ST(u32,4,(4294967260u+r5),r3,4820515u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820518u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820526u,4820521u);r4=p;pc=t;goto out;}
L498e2e:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),16u,4820529u);
r2=LD(u32,4,(0u+r7),4820533u);
r2=LD(u32,4,(64u+r2),4820535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820538u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820542u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4820547u,4820545u);r4=p;pc=t;goto out;}
L498e43:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4820554u,4820549u);r4=p;pc=t;goto out;}
L498e4a:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786804u),r0,4820557u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4820567u,4820562u);r4=p;pc=t;goto out;}
L498e57:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4820567u);
{u32 x=LD(u32,4,(4294967264u+r5),4820570u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498e6c;
L498e60:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4820576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820579u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4820585u,4820580u);r4=p;pc=t;goto out;}
L498e69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498e6c:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4820588u);r4=p;}
{u32 x=7350392u,p=r4-4;ST(u32,4,p,x,4820590u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820598u);
ST(u32,4,(4294967260u+r5),r3,4820605u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820608u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820616u,4820611u);r4=p;pc=t;goto out;}
L498e88:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),17u,4820619u);
r2=LD(u32,4,(0u+r7),4820623u);
r2=LD(u32,4,(64u+r2),4820625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820628u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820632u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4820637u,4820635u);r4=p;pc=t;goto out;}
L498e9d:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4820644u,4820639u);r4=p;pc=t;goto out;}
L498ea4:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785712u),r0,4820647u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4820657u,4820652u);r4=p;pc=t;goto out;}
L498eb1:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4820657u);
{u32 x=LD(u32,4,(4294967264u+r5),4820660u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498ec6;
L498eba:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4820666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820669u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4820675u,4820670u);r4=p;pc=t;goto out;}
L498ec3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498ec6:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4820678u);r4=p;}
{u32 x=7350412u,p=r4-4;ST(u32,4,p,x,4820680u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820688u);
ST(u32,4,(4294967260u+r5),r3,4820695u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820698u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820706u,4820701u);r4=p;pc=t;goto out;}
L498ee2:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),18u,4820709u);
r2=LD(u32,4,(0u+r7),4820713u);
r2=LD(u32,4,(64u+r2),4820715u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820718u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820722u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4820727u,4820725u);r4=p;pc=t;goto out;}
L498ef7:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4820734u,4820729u);r4=p;pc=t;goto out;}
L498efe:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787596u),r0,4820737u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4820747u,4820742u);r4=p;pc=t;goto out;}
L498f0b:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4820747u);
{u32 x=LD(u32,4,(4294967264u+r5),4820750u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498f20;
L498f14:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4820756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820759u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4820765u,4820760u);r4=p;pc=t;goto out;}
L498f1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498f20:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4820768u);r4=p;}
{u32 x=7350436u,p=r4-4;ST(u32,4,p,x,4820770u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820778u);
ST(u32,4,(4294967260u+r5),r3,4820785u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820788u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820796u,4820791u);r4=p;pc=t;goto out;}
L498f3c:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),19u,4820799u);
r2=LD(u32,4,(0u+r7),4820803u);
r2=LD(u32,4,(64u+r2),4820805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820808u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820812u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4820817u,4820815u);r4=p;pc=t;goto out;}
L498f51:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4820824u,4820819u);r4=p;pc=t;goto out;}
L498f58:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787216u),r0,4820827u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4820837u,4820832u);r4=p;pc=t;goto out;}
L498f65:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4820837u);
{u32 x=LD(u32,4,(4294967264u+r5),4820840u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498f7a;
L498f6e:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4820846u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820849u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4820855u,4820850u);r4=p;pc=t;goto out;}
L498f77:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498f7a:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4820858u);r4=p;}
{u32 x=7350456u,p=r4-4;ST(u32,4,p,x,4820860u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820868u);
ST(u32,4,(4294967260u+r5),r3,4820875u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820878u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820886u,4820881u);r4=p;pc=t;goto out;}
L498f96:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),20u,4820889u);
r2=LD(u32,4,(0u+r7),4820893u);
r2=LD(u32,4,(64u+r2),4820895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820898u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820902u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4820907u,4820905u);r4=p;pc=t;goto out;}
L498fab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4820914u,4820909u);r4=p;pc=t;goto out;}
L498fb2:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786436u),r0,4820917u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4820927u,4820922u);r4=p;pc=t;goto out;}
L498fbf:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4820927u);
{u32 x=LD(u32,4,(4294967264u+r5),4820930u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498fd4;
L498fc8:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4820936u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820939u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4820945u,4820940u);r4=p;pc=t;goto out;}
L498fd1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498fd4:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4820948u);r4=p;}
{u32 x=7350480u,p=r4-4;ST(u32,4,p,x,4820950u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4820958u);
ST(u32,4,(4294967260u+r5),r3,4820965u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4820968u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4820976u,4820971u);r4=p;pc=t;goto out;}
L498ff0:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),21u,4820979u);
r2=LD(u32,4,(0u+r7),4820983u);
r2=LD(u32,4,(64u+r2),4820985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820988u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820992u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4820997u,4820995u);r4=p;pc=t;goto out;}
L499005:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821004u,4820999u);r4=p;pc=t;goto out;}
L49900c:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787648u),r0,4821007u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821017u,4821012u);r4=p;pc=t;goto out;}
L499019:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821017u);
{u32 x=LD(u32,4,(4294967264u+r5),4821020u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49902e;
L499022:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821029u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821035u,4821030u);r4=p;pc=t;goto out;}
L49902b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49902e:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4821038u);r4=p;}
{u32 x=7350500u,p=r4-4;ST(u32,4,p,x,4821040u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4821048u);
ST(u32,4,(4294967260u+r5),r3,4821055u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4821058u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4821066u,4821061u);r4=p;pc=t;goto out;}
L49904a:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),22u,4821069u);
r2=LD(u32,4,(0u+r7),4821073u);
r2=LD(u32,4,(64u+r2),4821075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821078u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821082u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821087u,4821085u);r4=p;pc=t;goto out;}
L49905f:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821094u,4821089u);r4=p;pc=t;goto out;}
L499066:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786584u),r0,4821097u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821107u,4821102u);r4=p;pc=t;goto out;}
L499073:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821107u);
{u32 x=LD(u32,4,(4294967264u+r5),4821110u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499088;
L49907c:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821119u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821125u,4821120u);r4=p;pc=t;goto out;}
L499085:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499088:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4821128u);r4=p;}
{u32 x=7350516u,p=r4-4;ST(u32,4,p,x,4821130u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4821138u);
ST(u32,4,(4294967260u+r5),r3,4821145u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4821148u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4821156u,4821151u);r4=p;pc=t;goto out;}
L4990a4:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),23u,4821159u);
r2=LD(u32,4,(0u+r7),4821163u);
r2=LD(u32,4,(64u+r2),4821165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821168u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821172u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821177u,4821175u);r4=p;pc=t;goto out;}
L4990b9:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821184u,4821179u);r4=p;pc=t;goto out;}
L4990c0:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786816u),r0,4821187u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821197u,4821192u);r4=p;pc=t;goto out;}
L4990cd:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821197u);
{u32 x=LD(u32,4,(4294967264u+r5),4821200u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4990e2;
L4990d6:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821209u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821215u,4821210u);r4=p;pc=t;goto out;}
L4990df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4990e2:steps+=3;
{u32 x=7350548u,p=r4-4;ST(u32,4,p,x,4821218u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4821231u,4821226u);r4=p;pc=t;goto out;}
L4990ef:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),24u,4821234u);
r2=LD(u32,4,(0u+r7),4821238u);
r2=LD(u32,4,(64u+r2),4821240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821243u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821247u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821252u,4821250u);r4=p;pc=t;goto out;}
L499104:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821259u,4821254u);r4=p;pc=t;goto out;}
L49910b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787084u),r0,4821262u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821272u,4821267u);r4=p;pc=t;goto out;}
L499118:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821272u);
{u32 x=LD(u32,4,(4294967264u+r5),4821275u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49912d;
L499121:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821284u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821290u,4821285u);r4=p;pc=t;goto out;}
L49912a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49912d:steps+=3;
{u32 x=7350576u,p=r4-4;ST(u32,4,p,x,4821293u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4821306u,4821301u);r4=p;pc=t;goto out;}
L49913a:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),25u,4821309u);
r2=LD(u32,4,(0u+r7),4821313u);
r2=LD(u32,4,(64u+r2),4821315u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821318u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821322u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821327u,4821325u);r4=p;pc=t;goto out;}
L49914f:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821334u,4821329u);r4=p;pc=t;goto out;}
L499156:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785788u),r0,4821337u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821347u,4821342u);r4=p;pc=t;goto out;}
L499163:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821347u);
{u32 x=LD(u32,4,(4294967264u+r5),4821350u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499178;
L49916c:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821359u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821365u,4821360u);r4=p;pc=t;goto out;}
L499175:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499178:steps+=3;
{u32 x=7350604u,p=r4-4;ST(u32,4,p,x,4821368u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4821381u,4821376u);r4=p;pc=t;goto out;}
L499185:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),26u,4821384u);
r2=LD(u32,4,(0u+r7),4821388u);
r2=LD(u32,4,(64u+r2),4821390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821393u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821397u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821402u,4821400u);r4=p;pc=t;goto out;}
L49919a:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821409u,4821404u);r4=p;pc=t;goto out;}
L4991a1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785908u),r0,4821412u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821422u,4821417u);r4=p;pc=t;goto out;}
L4991ae:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821422u);
{u32 x=LD(u32,4,(4294967264u+r5),4821425u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4991c3;
L4991b7:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821434u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821440u,4821435u);r4=p;pc=t;goto out;}
L4991c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4991c3:steps+=3;
{u32 x=7350632u,p=r4-4;ST(u32,4,p,x,4821443u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4821456u,4821451u);r4=p;pc=t;goto out;}
L4991d0:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),27u,4821459u);
r2=LD(u32,4,(0u+r7),4821463u);
r2=LD(u32,4,(64u+r2),4821465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821468u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821472u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821477u,4821475u);r4=p;pc=t;goto out;}
L4991e5:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821484u,4821479u);r4=p;pc=t;goto out;}
L4991ec:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785972u),r0,4821487u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821497u,4821492u);r4=p;pc=t;goto out;}
L4991f9:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821497u);
{u32 x=LD(u32,4,(4294967264u+r5),4821500u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49920e;
L499202:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821506u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821509u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821515u,4821510u);r4=p;pc=t;goto out;}
L49920b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49920e:steps+=3;
{u32 x=7350660u,p=r4-4;ST(u32,4,p,x,4821518u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4821531u,4821526u);r4=p;pc=t;goto out;}
L49921b:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),28u,4821534u);
r2=LD(u32,4,(0u+r7),4821538u);
r2=LD(u32,4,(64u+r2),4821540u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821543u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821547u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821552u,4821550u);r4=p;pc=t;goto out;}
L499230:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821559u,4821554u);r4=p;pc=t;goto out;}
L499237:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787124u),r0,4821562u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821572u,4821567u);r4=p;pc=t;goto out;}
L499244:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821572u);
{u32 x=LD(u32,4,(4294967264u+r5),4821575u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499259;
L49924d:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821584u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821590u,4821585u);r4=p;pc=t;goto out;}
L499256:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499259:steps+=3;
{u32 x=7350688u,p=r4-4;ST(u32,4,p,x,4821593u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4821606u,4821601u);r4=p;pc=t;goto out;}
L499266:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),29u,4821609u);
r2=LD(u32,4,(0u+r7),4821613u);
r2=LD(u32,4,(64u+r2),4821615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821618u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821622u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821627u,4821625u);r4=p;pc=t;goto out;}
L49927b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821634u,4821629u);r4=p;pc=t;goto out;}
L499282:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786980u),r0,4821637u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821647u,4821642u);r4=p;pc=t;goto out;}
L49928f:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821647u);
{u32 x=LD(u32,4,(4294967264u+r5),4821650u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4992a4;
L499298:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821659u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821665u,4821660u);r4=p;pc=t;goto out;}
L4992a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4992a4:steps+=3;
{u32 x=7350716u,p=r4-4;ST(u32,4,p,x,4821668u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4821681u,4821676u);r4=p;pc=t;goto out;}
L4992b1:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),30u,4821684u);
r2=LD(u32,4,(0u+r7),4821688u);
r2=LD(u32,4,(64u+r2),4821690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821693u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821697u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821702u,4821700u);r4=p;pc=t;goto out;}
L4992c6:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821709u,4821704u);r4=p;pc=t;goto out;}
L4992cd:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786988u),r0,4821712u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821722u,4821717u);r4=p;pc=t;goto out;}
L4992da:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821722u);
{u32 x=LD(u32,4,(4294967264u+r5),4821725u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4992ef;
L4992e3:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821734u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821740u,4821735u);r4=p;pc=t;goto out;}
L4992ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4992ef:steps+=3;
{u32 x=7350736u,p=r4-4;ST(u32,4,p,x,4821743u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4821756u,4821751u);r4=p;pc=t;goto out;}
L4992fc:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),31u,4821759u);
r2=LD(u32,4,(0u+r7),4821763u);
r2=LD(u32,4,(64u+r2),4821765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821768u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821772u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821777u,4821775u);r4=p;pc=t;goto out;}
L499311:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821784u,4821779u);r4=p;pc=t;goto out;}
L499318:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786604u),r0,4821787u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821797u,4821792u);r4=p;pc=t;goto out;}
L499325:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821797u);
{u32 x=LD(u32,4,(4294967264u+r5),4821800u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49933a;
L49932e:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821809u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821815u,4821810u);r4=p;pc=t;goto out;}
L499337:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49933a:steps+=3;
{u32 x=7350760u,p=r4-4;ST(u32,4,p,x,4821818u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4821831u,4821826u);r4=p;pc=t;goto out;}
L499347:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),32u,4821834u);
r2=LD(u32,4,(0u+r7),4821838u);
r2=LD(u32,4,(64u+r2),4821840u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821843u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821847u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821852u,4821850u);r4=p;pc=t;goto out;}
L49935c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821859u,4821854u);r4=p;pc=t;goto out;}
L499363:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786460u),r0,4821862u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821872u,4821867u);r4=p;pc=t;goto out;}
L499370:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821872u);
{u32 x=LD(u32,4,(4294967264u+r5),4821875u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499385;
L499379:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821884u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821890u,4821885u);r4=p;pc=t;goto out;}
L499382:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499385:steps+=3;
{u32 x=7350788u,p=r4-4;ST(u32,4,p,x,4821893u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4821906u,4821901u);r4=p;pc=t;goto out;}
L499392:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),33u,4821909u);
r2=LD(u32,4,(0u+r7),4821913u);
r2=LD(u32,4,(64u+r2),4821915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821918u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821922u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821927u,4821925u);r4=p;pc=t;goto out;}
L4993a7:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4821934u,4821929u);r4=p;pc=t;goto out;}
L4993ae:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787044u),r0,4821937u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4821947u,4821942u);r4=p;pc=t;goto out;}
L4993bb:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4821947u);
{u32 x=LD(u32,4,(4294967264u+r5),4821950u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4993d0;
L4993c4:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4821956u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821959u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4821965u,4821960u);r4=p;pc=t;goto out;}
L4993cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4993d0:steps+=3;
{u32 x=7350816u,p=r4-4;ST(u32,4,p,x,4821968u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4821981u,4821976u);r4=p;pc=t;goto out;}
L4993dd:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),34u,4821984u);
r2=LD(u32,4,(0u+r7),4821988u);
r2=LD(u32,4,(64u+r2),4821990u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821993u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821997u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822002u,4822000u);r4=p;pc=t;goto out;}
L4993f2:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4822009u,4822004u);r4=p;pc=t;goto out;}
L4993f9:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787212u),r0,4822012u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4822022u,4822017u);r4=p;pc=t;goto out;}
L499406:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4822022u);
{u32 x=LD(u32,4,(4294967264u+r5),4822025u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49941b;
L49940f:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4822031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822034u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4822040u,4822035u);r4=p;pc=t;goto out;}
L499418:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49941b:steps+=3;
{u32 x=7350840u,p=r4-4;ST(u32,4,p,x,4822043u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4822056u,4822051u);r4=p;pc=t;goto out;}
L499428:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),35u,4822059u);
r2=LD(u32,4,(0u+r7),4822063u);
r2=LD(u32,4,(64u+r2),4822065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822068u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822072u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822077u,4822075u);r4=p;pc=t;goto out;}
L49943d:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4822084u,4822079u);r4=p;pc=t;goto out;}
L499444:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787472u),r0,4822087u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4822097u,4822092u);r4=p;pc=t;goto out;}
L499451:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4822097u);
{u32 x=LD(u32,4,(4294967264u+r5),4822100u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499466;
L49945a:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4822106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822109u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4822115u,4822110u);r4=p;pc=t;goto out;}
L499463:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499466:steps+=3;
{u32 x=7350860u,p=r4-4;ST(u32,4,p,x,4822118u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4822131u,4822126u);r4=p;pc=t;goto out;}
L499473:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),36u,4822134u);
r2=LD(u32,4,(0u+r7),4822138u);
r2=LD(u32,4,(64u+r2),4822140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822143u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822147u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822152u,4822150u);r4=p;pc=t;goto out;}
L499488:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4822159u,4822154u);r4=p;pc=t;goto out;}
L49948f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786512u),r0,4822162u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4822172u,4822167u);r4=p;pc=t;goto out;}
L49949c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4822172u);
{u32 x=LD(u32,4,(4294967264u+r5),4822175u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4994b1;
L4994a5:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4822181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822184u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4822190u,4822185u);r4=p;pc=t;goto out;}
L4994ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4994b1:steps+=3;
{u32 x=7350876u,p=r4-4;ST(u32,4,p,x,4822193u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4822206u,4822201u);r4=p;pc=t;goto out;}
L4994be:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),37u,4822209u);
r2=LD(u32,4,(0u+r7),4822213u);
r2=LD(u32,4,(64u+r2),4822215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822218u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822222u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822227u,4822225u);r4=p;pc=t;goto out;}
L4994d3:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4822234u,4822229u);r4=p;pc=t;goto out;}
L4994da:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786484u),r0,4822237u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4822247u,4822242u);r4=p;pc=t;goto out;}
L4994e7:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4822247u);
{u32 x=LD(u32,4,(4294967264u+r5),4822250u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4994fc;
L4994f0:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4822256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822259u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4822265u,4822260u);r4=p;pc=t;goto out;}
L4994f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4994fc:steps+=3;
{u32 x=7350896u,p=r4-4;ST(u32,4,p,x,4822268u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4822281u,4822276u);r4=p;pc=t;goto out;}
L499509:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),38u,4822284u);
r2=LD(u32,4,(0u+r7),4822288u);
r2=LD(u32,4,(64u+r2),4822290u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822293u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822297u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822302u,4822300u);r4=p;pc=t;goto out;}
L49951e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4822309u,4822304u);r4=p;pc=t;goto out;}
L499525:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786600u),r0,4822312u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4822322u,4822317u);r4=p;pc=t;goto out;}
L499532:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4822322u);
{u32 x=LD(u32,4,(4294967264u+r5),4822325u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499547;
L49953b:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4822331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822334u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4822340u,4822335u);r4=p;pc=t;goto out;}
L499544:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499547:steps+=3;
{u32 x=7350916u,p=r4-4;ST(u32,4,p,x,4822343u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4822356u,4822351u);r4=p;pc=t;goto out;}
L499554:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),39u,4822359u);
r2=LD(u32,4,(0u+r7),4822363u);
r2=LD(u32,4,(64u+r2),4822365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822368u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822372u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822377u,4822375u);r4=p;pc=t;goto out;}
L499569:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4822384u,4822379u);r4=p;pc=t;goto out;}
L499570:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786380u),r0,4822387u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4822397u,4822392u);r4=p;pc=t;goto out;}
L49957d:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4822397u);
{u32 x=LD(u32,4,(4294967264u+r5),4822400u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499592;
L499586:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4822406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822409u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4822415u,4822410u);r4=p;pc=t;goto out;}
L49958f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499592:steps+=3;
{u32 x=7350940u,p=r4-4;ST(u32,4,p,x,4822418u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4822431u,4822426u);r4=p;pc=t;goto out;}
L49959f:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),40u,4822434u);
r2=LD(u32,4,(0u+r7),4822438u);
r2=LD(u32,4,(64u+r2),4822440u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822443u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822447u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822452u,4822450u);r4=p;pc=t;goto out;}
L4995b4:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4822459u,4822454u);r4=p;pc=t;goto out;}
L4995bb:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786028u),r0,4822462u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4822472u,4822467u);r4=p;pc=t;goto out;}
L4995c8:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4822472u);
{u32 x=LD(u32,4,(4294967264u+r5),4822475u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4995dd;
L4995d1:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4822481u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822484u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4822490u,4822485u);r4=p;pc=t;goto out;}
L4995da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4995dd:steps+=3;
{u32 x=7350956u,p=r4-4;ST(u32,4,p,x,4822493u);r4=p;}
r1=(4294967240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4822506u,4822501u);r4=p;pc=t;goto out;}
L4995ea:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),41u,4822509u);
r2=LD(u32,4,(0u+r7),4822513u);
r2=LD(u32,4,(64u+r2),4822515u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822518u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822522u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822527u,4822525u);r4=p;pc=t;goto out;}
L4995ff:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4822534u,4822529u);r4=p;pc=t;goto out;}
L499606:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785572u),r0,4822537u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4822547u,4822542u);r4=p;pc=t;goto out;}
L499613:steps+=4;
r6=16u;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4822552u);
{u32 x=LD(u32,4,(4294967264u+r5),4822555u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49962c;
L499620:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4822560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822563u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4822569u,4822564u);r4=p;pc=t;goto out;}
L499629:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49962c:steps+=3;
{u32 x=7350976u,p=r4-4;ST(u32,4,p,x,4822572u);r4=p;}
r1=(4294967212u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4822585u,4822580u);r4=p;pc=t;goto out;}
L499639:steps+=7;
ST(u8,1,(4294967292u+r5),42u,4822585u);
r2=LD(u32,4,(0u+r7),4822589u);
r2=LD(u32,4,(68u+r2),4822591u);
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822597u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822602u,4822600u);r4=p;pc=t;goto out;}
L49964a:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),4822602u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7786164u),r0,4822605u);
if(cf)goto L499660;
L499654:steps+=3;
r0=LD(u32,4,(4294967216u+r5),4822612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822615u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4822621u,4822616u);r4=p;pc=t;goto out;}
L49965d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499660:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4822626u);
ST(u32,4,(0u+X->fs),r1,4822629u);
{u32 x=LD(u32,4,r4,4822636u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4822637u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4822638u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4822639u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4822642u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4822643u);r4+=4;goto out;}
L499674:steps+=2;
r0=4822650u;
{pc=LD(u32,4,r4,4822649u);r4+=4;goto out;}
L49967a:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4822652u);
ST(u32,4,(0u+X->fs),r1,4822655u);
{u32 x=LD(u32,4,r4,4822662u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4822663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4822664u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4822665u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4822668u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4822669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f499690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4822672u:goto L499690;
case 4822757u:goto L4996e5;
case 4822778u:goto L4996fa;
case 4822785u:goto L499701;
case 4822798u:goto L49970e;
case 4822807u:goto L499717;
case 4822816u:goto L499720;
case 4822819u:goto L499723;
case 4822847u:goto L49973f;
case 4822868u:goto L499754;
case 4822875u:goto L49975b;
case 4822888u:goto L499768;
case 4822897u:goto L499771;
case 4822906u:goto L49977a;
case 4822909u:goto L49977d;
case 4822937u:goto L499799;
case 4822958u:goto L4997ae;
case 4822965u:goto L4997b5;
case 4822978u:goto L4997c2;
case 4822987u:goto L4997cb;
case 4822996u:goto L4997d4;
case 4822999u:goto L4997d7;
case 4823027u:goto L4997f3;
case 4823048u:goto L499808;
case 4823055u:goto L49980f;
case 4823068u:goto L49981c;
case 4823077u:goto L499825;
case 4823086u:goto L49982e;
case 4823089u:goto L499831;
case 4823117u:goto L49984d;
case 4823138u:goto L499862;
case 4823145u:goto L499869;
case 4823158u:goto L499876;
case 4823167u:goto L49987f;
case 4823176u:goto L499888;
case 4823179u:goto L49988b;
case 4823207u:goto L4998a7;
case 4823228u:goto L4998bc;
case 4823235u:goto L4998c3;
case 4823248u:goto L4998d0;
case 4823257u:goto L4998d9;
case 4823266u:goto L4998e2;
case 4823269u:goto L4998e5;
case 4823297u:goto L499901;
case 4823318u:goto L499916;
case 4823325u:goto L49991d;
case 4823338u:goto L49992a;
case 4823344u:goto L499930;
case 4823353u:goto L499939;
case 4823356u:goto L49993c;
case 4823376u:goto L499950;
case 4823382u:goto L499956;
default:goto out_flags;}
L499690:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4822672u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4822675u);r4=p;}
{u32 x=7076888u,p=r4-4;ST(u32,4,p,x,4822677u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4822682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822688u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4822692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4822693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4822694u);r4=p;}
r0=LD(u32,4,(7721152u),4822695u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822702u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4822706u);
ST(u32,4,(4294967280u+r5),r4,4822712u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4822719u);
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4822722u);r4=p;}
{u32 x=7351692u,p=r4-4;ST(u32,4,p,x,4822724u);r4=p;}
r1=(4294967228u+r5);
ST(u8,1,(7893155u),1u,4822732u);
ST(u32,4,(4294967252u+r5),15u,4822739u);
ST(u32,4,(4294967248u+r5),r3,4822746u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4822749u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4822757u,4822752u);r4=p;pc=t;goto out;}
L4996e5:steps+=9;
ST(u8,1,(4294967292u+r5),1u,4822757u);
r0=LD(u32,4,(0u+r7),4822761u);
r0=LD(u32,4,(64u+r0),4822763u);
r1=(4294967228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822769u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4822773u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4822778u,4822776u);r4=p;pc=t;goto out;}
L4996fa:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4822785u,4822780u);r4=p;pc=t;goto out;}
L499701:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785624u),r0,4822788u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4822798u,4822793u);r4=p;pc=t;goto out;}
L49970e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4822798u);
{u32 x=LD(u32,4,(4294967252u+r5),4822801u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499723;
L499717:steps+=3;
r1=LD(u32,4,(4294967232u+r5),4822807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822810u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4822816u,4822811u);r4=p;pc=t;goto out;}
L499720:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499723:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4822819u);r4=p;}
{u32 x=7351720u,p=r4-4;ST(u32,4,p,x,4822821u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4822829u);
ST(u32,4,(4294967248u+r5),r3,4822836u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4822839u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4822847u,4822842u);r4=p;pc=t;goto out;}
L49973f:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),2u,4822850u);
r2=LD(u32,4,(0u+r7),4822854u);
r2=LD(u32,4,(64u+r2),4822856u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822859u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822863u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822868u,4822866u);r4=p;pc=t;goto out;}
L499754:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4822875u,4822870u);r4=p;pc=t;goto out;}
L49975b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786412u),r0,4822878u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4822888u,4822883u);r4=p;pc=t;goto out;}
L499768:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4822888u);
{u32 x=LD(u32,4,(4294967252u+r5),4822891u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49977d;
L499771:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4822897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822900u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4822906u,4822901u);r4=p;pc=t;goto out;}
L49977a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49977d:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4822909u);r4=p;}
{u32 x=7351744u,p=r4-4;ST(u32,4,p,x,4822911u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4822919u);
ST(u32,4,(4294967248u+r5),r3,4822926u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4822929u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4822937u,4822932u);r4=p;pc=t;goto out;}
L499799:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),3u,4822940u);
r2=LD(u32,4,(0u+r7),4822944u);
r2=LD(u32,4,(64u+r2),4822946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822949u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822953u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822958u,4822956u);r4=p;pc=t;goto out;}
L4997ae:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4822965u,4822960u);r4=p;pc=t;goto out;}
L4997b5:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787356u),r0,4822968u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4822978u,4822973u);r4=p;pc=t;goto out;}
L4997c2:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4822978u);
{u32 x=LD(u32,4,(4294967252u+r5),4822981u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4997d7;
L4997cb:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4822987u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822990u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4822996u,4822991u);r4=p;pc=t;goto out;}
L4997d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4997d7:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4822999u);r4=p;}
{u32 x=7351764u,p=r4-4;ST(u32,4,p,x,4823001u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4823009u);
ST(u32,4,(4294967248u+r5),r3,4823016u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4823019u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4823027u,4823022u);r4=p;pc=t;goto out;}
L4997f3:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),4u,4823030u);
r2=LD(u32,4,(0u+r7),4823034u);
r2=LD(u32,4,(64u+r2),4823036u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823039u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823043u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4823048u,4823046u);r4=p;pc=t;goto out;}
L499808:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4823055u,4823050u);r4=p;pc=t;goto out;}
L49980f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786916u),r0,4823058u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4823068u,4823063u);r4=p;pc=t;goto out;}
L49981c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4823068u);
{u32 x=LD(u32,4,(4294967252u+r5),4823071u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499831;
L499825:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4823077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823080u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4823086u,4823081u);r4=p;pc=t;goto out;}
L49982e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499831:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4823089u);r4=p;}
{u32 x=7351788u,p=r4-4;ST(u32,4,p,x,4823091u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4823099u);
ST(u32,4,(4294967248u+r5),r3,4823106u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4823109u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4823117u,4823112u);r4=p;pc=t;goto out;}
L49984d:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),5u,4823120u);
r2=LD(u32,4,(0u+r7),4823124u);
r2=LD(u32,4,(64u+r2),4823126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823129u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823133u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4823138u,4823136u);r4=p;pc=t;goto out;}
L499862:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4823145u,4823140u);r4=p;pc=t;goto out;}
L499869:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786928u),r0,4823148u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4823158u,4823153u);r4=p;pc=t;goto out;}
L499876:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4823158u);
{u32 x=LD(u32,4,(4294967252u+r5),4823161u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49988b;
L49987f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4823167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823170u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4823176u,4823171u);r4=p;pc=t;goto out;}
L499888:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49988b:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4823179u);r4=p;}
{u32 x=7351812u,p=r4-4;ST(u32,4,p,x,4823181u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4823189u);
ST(u32,4,(4294967248u+r5),r3,4823196u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4823199u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4823207u,4823202u);r4=p;pc=t;goto out;}
L4998a7:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),6u,4823210u);
r2=LD(u32,4,(0u+r7),4823214u);
r2=LD(u32,4,(64u+r2),4823216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823219u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823223u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4823228u,4823226u);r4=p;pc=t;goto out;}
L4998bc:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4823235u,4823230u);r4=p;pc=t;goto out;}
L4998c3:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786904u),r0,4823238u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4823248u,4823243u);r4=p;pc=t;goto out;}
L4998d0:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4823248u);
{u32 x=LD(u32,4,(4294967252u+r5),4823251u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4998e5;
L4998d9:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4823257u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823260u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4823266u,4823261u);r4=p;pc=t;goto out;}
L4998e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4998e5:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4823269u);r4=p;}
{u32 x=7351836u,p=r4-4;ST(u32,4,p,x,4823271u);r4=p;}
r1=(4294967200u+r5);
ST(u32,4,(4294967224u+r5),15u,4823279u);
ST(u32,4,(4294967220u+r5),r3,4823286u);
ST(u8,1,(4294967204u+r5),((r3>>0)&255u),4823289u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4823297u,4823292u);r4=p;pc=t;goto out;}
L499901:steps+=9;
r0=(4294967200u+r5);
ST(u8,1,(4294967292u+r5),7u,4823300u);
r2=LD(u32,4,(0u+r7),4823304u);
r2=LD(u32,4,(64u+r2),4823306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823309u);r4=p;}
r1=(4294967256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823313u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4823318u,4823316u);r4=p;pc=t;goto out;}
L499916:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4823325u,4823320u);r4=p;pc=t;goto out;}
L49991d:steps+=3;
r6=(4294967256u+r5);
ST(u32,4,(7785820u),r0,4823328u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4823338u,4823333u);r4=p;pc=t;goto out;}
L49992a:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),4823338u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49993c;
L499930:steps+=3;
r0=LD(u32,4,(4294967204u+r5),4823344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823347u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4823353u,4823348u);r4=p;pc=t;goto out;}
L499939:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49993c:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4823358u);
ST(u32,4,(0u+X->fs),r1,4823361u);
{u32 x=LD(u32,4,r4,4823368u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4823369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4823370u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4823371u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4823374u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4823375u);r4+=4;goto out;}
L499950:steps+=2;
r0=4823382u;
{pc=LD(u32,4,r4,4823381u);r4+=4;goto out;}
L499956:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4823384u);
ST(u32,4,(0u+X->fs),r1,4823387u);
{u32 x=LD(u32,4,r4,4823394u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4823395u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4823396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4823397u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4823400u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4823401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f499970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4823408u:goto L499970;
case 4823493u:goto L4999c5;
case 4823514u:goto L4999da;
case 4823521u:goto L4999e1;
case 4823534u:goto L4999ee;
case 4823543u:goto L4999f7;
case 4823552u:goto L499a00;
case 4823555u:goto L499a03;
case 4823583u:goto L499a1f;
case 4823604u:goto L499a34;
case 4823611u:goto L499a3b;
case 4823624u:goto L499a48;
case 4823633u:goto L499a51;
case 4823642u:goto L499a5a;
case 4823645u:goto L499a5d;
case 4823673u:goto L499a79;
case 4823694u:goto L499a8e;
case 4823701u:goto L499a95;
case 4823714u:goto L499aa2;
case 4823723u:goto L499aab;
case 4823732u:goto L499ab4;
case 4823735u:goto L499ab7;
case 4823763u:goto L499ad3;
case 4823784u:goto L499ae8;
case 4823791u:goto L499aef;
case 4823804u:goto L499afc;
case 4823813u:goto L499b05;
case 4823822u:goto L499b0e;
case 4823825u:goto L499b11;
case 4823853u:goto L499b2d;
case 4823874u:goto L499b42;
case 4823881u:goto L499b49;
case 4823894u:goto L499b56;
case 4823903u:goto L499b5f;
case 4823912u:goto L499b68;
case 4823915u:goto L499b6b;
case 4823943u:goto L499b87;
case 4823964u:goto L499b9c;
case 4823971u:goto L499ba3;
case 4823984u:goto L499bb0;
case 4823993u:goto L499bb9;
case 4824002u:goto L499bc2;
case 4824005u:goto L499bc5;
case 4824033u:goto L499be1;
case 4824054u:goto L499bf6;
case 4824061u:goto L499bfd;
case 4824074u:goto L499c0a;
case 4824083u:goto L499c13;
case 4824092u:goto L499c1c;
case 4824095u:goto L499c1f;
case 4824123u:goto L499c3b;
case 4824144u:goto L499c50;
case 4824151u:goto L499c57;
case 4824164u:goto L499c64;
case 4824173u:goto L499c6d;
case 4824182u:goto L499c76;
case 4824185u:goto L499c79;
case 4824213u:goto L499c95;
case 4824234u:goto L499caa;
case 4824241u:goto L499cb1;
case 4824254u:goto L499cbe;
case 4824263u:goto L499cc7;
case 4824272u:goto L499cd0;
case 4824275u:goto L499cd3;
case 4824303u:goto L499cef;
case 4824324u:goto L499d04;
case 4824331u:goto L499d0b;
case 4824344u:goto L499d18;
case 4824353u:goto L499d21;
case 4824362u:goto L499d2a;
case 4824365u:goto L499d2d;
case 4824393u:goto L499d49;
case 4824414u:goto L499d5e;
case 4824421u:goto L499d65;
case 4824434u:goto L499d72;
case 4824443u:goto L499d7b;
case 4824452u:goto L499d84;
case 4824455u:goto L499d87;
case 4824483u:goto L499da3;
case 4824504u:goto L499db8;
case 4824511u:goto L499dbf;
case 4824524u:goto L499dcc;
case 4824533u:goto L499dd5;
case 4824542u:goto L499dde;
case 4824545u:goto L499de1;
case 4824573u:goto L499dfd;
case 4824594u:goto L499e12;
case 4824601u:goto L499e19;
case 4824614u:goto L499e26;
case 4824623u:goto L499e2f;
case 4824632u:goto L499e38;
case 4824635u:goto L499e3b;
case 4824663u:goto L499e57;
case 4824684u:goto L499e6c;
case 4824691u:goto L499e73;
case 4824704u:goto L499e80;
case 4824713u:goto L499e89;
case 4824722u:goto L499e92;
case 4824725u:goto L499e95;
case 4824753u:goto L499eb1;
case 4824774u:goto L499ec6;
case 4824781u:goto L499ecd;
case 4824794u:goto L499eda;
case 4824803u:goto L499ee3;
case 4824812u:goto L499eec;
case 4824815u:goto L499eef;
case 4824843u:goto L499f0b;
case 4824864u:goto L499f20;
case 4824871u:goto L499f27;
case 4824884u:goto L499f34;
case 4824893u:goto L499f3d;
case 4824902u:goto L499f46;
case 4824905u:goto L499f49;
case 4824933u:goto L499f65;
case 4824954u:goto L499f7a;
case 4824961u:goto L499f81;
case 4824974u:goto L499f8e;
case 4824983u:goto L499f97;
case 4824992u:goto L499fa0;
case 4824995u:goto L499fa3;
case 4825023u:goto L499fbf;
case 4825044u:goto L499fd4;
case 4825051u:goto L499fdb;
case 4825064u:goto L499fe8;
case 4825073u:goto L499ff1;
case 4825082u:goto L499ffa;
case 4825085u:goto L499ffd;
case 4825113u:goto L49a019;
case 4825134u:goto L49a02e;
case 4825141u:goto L49a035;
case 4825154u:goto L49a042;
case 4825163u:goto L49a04b;
case 4825172u:goto L49a054;
case 4825175u:goto L49a057;
case 4825203u:goto L49a073;
case 4825224u:goto L49a088;
case 4825231u:goto L49a08f;
case 4825244u:goto L49a09c;
case 4825253u:goto L49a0a5;
case 4825262u:goto L49a0ae;
case 4825265u:goto L49a0b1;
case 4825293u:goto L49a0cd;
case 4825314u:goto L49a0e2;
case 4825321u:goto L49a0e9;
case 4825334u:goto L49a0f6;
case 4825343u:goto L49a0ff;
case 4825352u:goto L49a108;
case 4825355u:goto L49a10b;
case 4825383u:goto L49a127;
case 4825404u:goto L49a13c;
case 4825411u:goto L49a143;
case 4825424u:goto L49a150;
case 4825433u:goto L49a159;
case 4825442u:goto L49a162;
case 4825445u:goto L49a165;
case 4825473u:goto L49a181;
case 4825494u:goto L49a196;
case 4825501u:goto L49a19d;
case 4825514u:goto L49a1aa;
case 4825523u:goto L49a1b3;
case 4825532u:goto L49a1bc;
case 4825535u:goto L49a1bf;
case 4825563u:goto L49a1db;
case 4825584u:goto L49a1f0;
case 4825591u:goto L49a1f7;
case 4825604u:goto L49a204;
case 4825613u:goto L49a20d;
case 4825622u:goto L49a216;
case 4825625u:goto L49a219;
case 4825638u:goto L49a226;
case 4825659u:goto L49a23b;
case 4825666u:goto L49a242;
case 4825679u:goto L49a24f;
case 4825688u:goto L49a258;
case 4825697u:goto L49a261;
case 4825700u:goto L49a264;
case 4825713u:goto L49a271;
case 4825734u:goto L49a286;
case 4825741u:goto L49a28d;
case 4825754u:goto L49a29a;
case 4825763u:goto L49a2a3;
case 4825772u:goto L49a2ac;
case 4825775u:goto L49a2af;
case 4825788u:goto L49a2bc;
case 4825809u:goto L49a2d1;
case 4825816u:goto L49a2d8;
case 4825829u:goto L49a2e5;
case 4825838u:goto L49a2ee;
case 4825847u:goto L49a2f7;
case 4825850u:goto L49a2fa;
case 4825863u:goto L49a307;
case 4825884u:goto L49a31c;
case 4825891u:goto L49a323;
case 4825904u:goto L49a330;
case 4825910u:goto L49a336;
case 4825919u:goto L49a33f;
case 4825922u:goto L49a342;
case 4825942u:goto L49a356;
case 4825948u:goto L49a35c;
default:goto out_flags;}
L499970:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4823408u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4823411u);r4=p;}
{u32 x=7076800u,p=r4-4;ST(u32,4,p,x,4823413u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4823418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823424u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4823428u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4823429u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4823430u);r4=p;}
r0=LD(u32,4,(7721152u),4823431u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823438u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4823442u);
ST(u32,4,(4294967280u+r5),r4,4823448u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4823455u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4823458u);r4=p;}
{u32 x=7351860u,p=r4-4;ST(u32,4,p,x,4823460u);r4=p;}
r1=(4294967228u+r5);
ST(u8,1,(7893155u),1u,4823468u);
ST(u32,4,(4294967252u+r5),15u,4823475u);
ST(u32,4,(4294967248u+r5),r3,4823482u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4823485u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4823493u,4823488u);r4=p;pc=t;goto out;}
L4999c5:steps+=9;
ST(u8,1,(4294967292u+r5),1u,4823493u);
r0=LD(u32,4,(0u+r7),4823497u);
r0=LD(u32,4,(64u+r0),4823499u);
r1=(4294967228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823505u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4823509u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4823514u,4823512u);r4=p;pc=t;goto out;}
L4999da:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4823521u,4823516u);r4=p;pc=t;goto out;}
L4999e1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787144u),r0,4823524u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4823534u,4823529u);r4=p;pc=t;goto out;}
L4999ee:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4823534u);
{u32 x=LD(u32,4,(4294967252u+r5),4823537u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499a03;
L4999f7:steps+=3;
r1=LD(u32,4,(4294967232u+r5),4823543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823546u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4823552u,4823547u);r4=p;pc=t;goto out;}
L499a00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499a03:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4823555u);r4=p;}
{u32 x=7351876u,p=r4-4;ST(u32,4,p,x,4823557u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4823565u);
ST(u32,4,(4294967248u+r5),r3,4823572u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4823575u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4823583u,4823578u);r4=p;pc=t;goto out;}
L499a1f:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),2u,4823586u);
r2=LD(u32,4,(0u+r7),4823590u);
r2=LD(u32,4,(64u+r2),4823592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823595u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823599u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4823604u,4823602u);r4=p;pc=t;goto out;}
L499a34:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4823611u,4823606u);r4=p;pc=t;goto out;}
L499a3b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785856u),r0,4823614u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4823624u,4823619u);r4=p;pc=t;goto out;}
L499a48:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4823624u);
{u32 x=LD(u32,4,(4294967252u+r5),4823627u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499a5d;
L499a51:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4823633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823636u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4823642u,4823637u);r4=p;pc=t;goto out;}
L499a5a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499a5d:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4823645u);r4=p;}
{u32 x=7351892u,p=r4-4;ST(u32,4,p,x,4823647u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4823655u);
ST(u32,4,(4294967248u+r5),r3,4823662u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4823665u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4823673u,4823668u);r4=p;pc=t;goto out;}
L499a79:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),3u,4823676u);
r2=LD(u32,4,(0u+r7),4823680u);
r2=LD(u32,4,(64u+r2),4823682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823685u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823689u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4823694u,4823692u);r4=p;pc=t;goto out;}
L499a8e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4823701u,4823696u);r4=p;pc=t;goto out;}
L499a95:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786216u),r0,4823704u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4823714u,4823709u);r4=p;pc=t;goto out;}
L499aa2:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4823714u);
{u32 x=LD(u32,4,(4294967252u+r5),4823717u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499ab7;
L499aab:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4823723u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823726u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4823732u,4823727u);r4=p;pc=t;goto out;}
L499ab4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499ab7:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4823735u);r4=p;}
{u32 x=7351908u,p=r4-4;ST(u32,4,p,x,4823737u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4823745u);
ST(u32,4,(4294967248u+r5),r3,4823752u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4823755u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4823763u,4823758u);r4=p;pc=t;goto out;}
L499ad3:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),4u,4823766u);
r2=LD(u32,4,(0u+r7),4823770u);
r2=LD(u32,4,(64u+r2),4823772u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823775u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823779u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4823784u,4823782u);r4=p;pc=t;goto out;}
L499ae8:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4823791u,4823786u);r4=p;pc=t;goto out;}
L499aef:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785920u),r0,4823794u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4823804u,4823799u);r4=p;pc=t;goto out;}
L499afc:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4823804u);
{u32 x=LD(u32,4,(4294967252u+r5),4823807u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499b11;
L499b05:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4823813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823816u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4823822u,4823817u);r4=p;pc=t;goto out;}
L499b0e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499b11:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4823825u);r4=p;}
{u32 x=7351924u,p=r4-4;ST(u32,4,p,x,4823827u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4823835u);
ST(u32,4,(4294967248u+r5),r3,4823842u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4823845u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4823853u,4823848u);r4=p;pc=t;goto out;}
L499b2d:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),5u,4823856u);
r2=LD(u32,4,(0u+r7),4823860u);
r2=LD(u32,4,(64u+r2),4823862u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823865u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823869u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4823874u,4823872u);r4=p;pc=t;goto out;}
L499b42:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4823881u,4823876u);r4=p;pc=t;goto out;}
L499b49:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786480u),r0,4823884u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4823894u,4823889u);r4=p;pc=t;goto out;}
L499b56:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4823894u);
{u32 x=LD(u32,4,(4294967252u+r5),4823897u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499b6b;
L499b5f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4823903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823906u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4823912u,4823907u);r4=p;pc=t;goto out;}
L499b68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499b6b:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4823915u);r4=p;}
{u32 x=7351940u,p=r4-4;ST(u32,4,p,x,4823917u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4823925u);
ST(u32,4,(4294967248u+r5),r3,4823932u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4823935u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4823943u,4823938u);r4=p;pc=t;goto out;}
L499b87:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),6u,4823946u);
r2=LD(u32,4,(0u+r7),4823950u);
r2=LD(u32,4,(64u+r2),4823952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823955u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823959u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4823964u,4823962u);r4=p;pc=t;goto out;}
L499b9c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4823971u,4823966u);r4=p;pc=t;goto out;}
L499ba3:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785676u),r0,4823974u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4823984u,4823979u);r4=p;pc=t;goto out;}
L499bb0:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4823984u);
{u32 x=LD(u32,4,(4294967252u+r5),4823987u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499bc5;
L499bb9:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4823993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823996u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4824002u,4823997u);r4=p;pc=t;goto out;}
L499bc2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499bc5:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4824005u);r4=p;}
{u32 x=7351960u,p=r4-4;ST(u32,4,p,x,4824007u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4824015u);
ST(u32,4,(4294967248u+r5),r3,4824022u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4824025u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4824033u,4824028u);r4=p;pc=t;goto out;}
L499be1:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),7u,4824036u);
r2=LD(u32,4,(0u+r7),4824040u);
r2=LD(u32,4,(64u+r2),4824042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824045u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4824049u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4824054u,4824052u);r4=p;pc=t;goto out;}
L499bf6:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4824061u,4824056u);r4=p;pc=t;goto out;}
L499bfd:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787352u),r0,4824064u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4824074u,4824069u);r4=p;pc=t;goto out;}
L499c0a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4824074u);
{u32 x=LD(u32,4,(4294967252u+r5),4824077u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499c1f;
L499c13:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4824083u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824086u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4824092u,4824087u);r4=p;pc=t;goto out;}
L499c1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499c1f:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4824095u);r4=p;}
{u32 x=7351976u,p=r4-4;ST(u32,4,p,x,4824097u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4824105u);
ST(u32,4,(4294967248u+r5),r3,4824112u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4824115u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4824123u,4824118u);r4=p;pc=t;goto out;}
L499c3b:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),8u,4824126u);
r2=LD(u32,4,(0u+r7),4824130u);
r2=LD(u32,4,(64u+r2),4824132u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824135u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4824139u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4824144u,4824142u);r4=p;pc=t;goto out;}
L499c50:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4824151u,4824146u);r4=p;pc=t;goto out;}
L499c57:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786964u),r0,4824154u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4824164u,4824159u);r4=p;pc=t;goto out;}
L499c64:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4824164u);
{u32 x=LD(u32,4,(4294967252u+r5),4824167u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499c79;
L499c6d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4824173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824176u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4824182u,4824177u);r4=p;pc=t;goto out;}
L499c76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499c79:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4824185u);r4=p;}
{u32 x=7352000u,p=r4-4;ST(u32,4,p,x,4824187u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4824195u);
ST(u32,4,(4294967248u+r5),r3,4824202u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4824205u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4824213u,4824208u);r4=p;pc=t;goto out;}
L499c95:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),9u,4824216u);
r2=LD(u32,4,(0u+r7),4824220u);
r2=LD(u32,4,(64u+r2),4824222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824225u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4824229u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4824234u,4824232u);r4=p;pc=t;goto out;}
L499caa:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4824241u,4824236u);r4=p;pc=t;goto out;}
L499cb1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786844u),r0,4824244u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4824254u,4824249u);r4=p;pc=t;goto out;}
L499cbe:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4824254u);
{u32 x=LD(u32,4,(4294967252u+r5),4824257u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499cd3;
L499cc7:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4824263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824266u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4824272u,4824267u);r4=p;pc=t;goto out;}
L499cd0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499cd3:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4824275u);r4=p;}
{u32 x=7352020u,p=r4-4;ST(u32,4,p,x,4824277u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4824285u);
ST(u32,4,(4294967248u+r5),r3,4824292u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4824295u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4824303u,4824298u);r4=p;pc=t;goto out;}
L499cef:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),10u,4824306u);
r2=LD(u32,4,(0u+r7),4824310u);
r2=LD(u32,4,(64u+r2),4824312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824315u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4824319u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4824324u,4824322u);r4=p;pc=t;goto out;}
L499d04:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4824331u,4824326u);r4=p;pc=t;goto out;}
L499d0b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787620u),r0,4824334u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4824344u,4824339u);r4=p;pc=t;goto out;}
L499d18:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4824344u);
{u32 x=LD(u32,4,(4294967252u+r5),4824347u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499d2d;
L499d21:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4824353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824356u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4824362u,4824357u);r4=p;pc=t;goto out;}
L499d2a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499d2d:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4824365u);r4=p;}
{u32 x=7352040u,p=r4-4;ST(u32,4,p,x,4824367u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4824375u);
ST(u32,4,(4294967248u+r5),r3,4824382u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4824385u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4824393u,4824388u);r4=p;pc=t;goto out;}
L499d49:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),11u,4824396u);
r2=LD(u32,4,(0u+r7),4824400u);
r2=LD(u32,4,(64u+r2),4824402u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824405u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4824409u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4824414u,4824412u);r4=p;pc=t;goto out;}
L499d5e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4824421u,4824416u);r4=p;pc=t;goto out;}
L499d65:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785992u),r0,4824424u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4824434u,4824429u);r4=p;pc=t;goto out;}
L499d72:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4824434u);
{u32 x=LD(u32,4,(4294967252u+r5),4824437u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499d87;
L499d7b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4824443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824446u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4824452u,4824447u);r4=p;pc=t;goto out;}
L499d84:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499d87:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4824455u);r4=p;}
{u32 x=7352064u,p=r4-4;ST(u32,4,p,x,4824457u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4824465u);
ST(u32,4,(4294967248u+r5),r3,4824472u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4824475u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4824483u,4824478u);r4=p;pc=t;goto out;}
L499da3:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),12u,4824486u);
r2=LD(u32,4,(0u+r7),4824490u);
r2=LD(u32,4,(64u+r2),4824492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824495u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4824499u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4824504u,4824502u);r4=p;pc=t;goto out;}
L499db8:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4824511u,4824506u);r4=p;pc=t;goto out;}
L499dbf:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786940u),r0,4824514u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4824524u,4824519u);r4=p;pc=t;goto out;}
L499dcc:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4824524u);
{u32 x=LD(u32,4,(4294967252u+r5),4824527u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499de1;
L499dd5:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4824533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824536u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4824542u,4824537u);r4=p;pc=t;goto out;}
L499dde:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499de1:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4824545u);r4=p;}
{u32 x=7352080u,p=r4-4;ST(u32,4,p,x,4824547u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4824555u);
ST(u32,4,(4294967248u+r5),r3,4824562u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4824565u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4824573u,4824568u);r4=p;pc=t;goto out;}
L499dfd:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),13u,4824576u);
r2=LD(u32,4,(0u+r7),4824580u);
r2=LD(u32,4,(64u+r2),4824582u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824585u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4824589u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4824594u,4824592u);r4=p;pc=t;goto out;}
L499e12:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4824601u,4824596u);r4=p;pc=t;goto out;}
L499e19:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787428u),r0,4824604u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4824614u,4824609u);r4=p;pc=t;goto out;}
L499e26:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4824614u);
{u32 x=LD(u32,4,(4294967252u+r5),4824617u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499e3b;
L499e2f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4824623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824626u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4824632u,4824627u);r4=p;pc=t;goto out;}
L499e38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499e3b:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4824635u);r4=p;}
{u32 x=7352096u,p=r4-4;ST(u32,4,p,x,4824637u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4824645u);
ST(u32,4,(4294967248u+r5),r3,4824652u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4824655u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4824663u,4824658u);r4=p;pc=t;goto out;}
L499e57:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),14u,4824666u);
r2=LD(u32,4,(0u+r7),4824670u);
r2=LD(u32,4,(64u+r2),4824672u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824675u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4824679u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4824684u,4824682u);r4=p;pc=t;goto out;}
L499e6c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4824691u,4824686u);r4=p;pc=t;goto out;}
L499e73:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787172u),r0,4824694u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4824704u,4824699u);r4=p;pc=t;goto out;}
L499e80:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4824704u);
{u32 x=LD(u32,4,(4294967252u+r5),4824707u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499e95;
L499e89:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4824713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824716u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4824722u,4824717u);r4=p;pc=t;goto out;}
L499e92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499e95:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4824725u);r4=p;}
{u32 x=7352116u,p=r4-4;ST(u32,4,p,x,4824727u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4824735u);
ST(u32,4,(4294967248u+r5),r3,4824742u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4824745u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4824753u,4824748u);r4=p;pc=t;goto out;}
L499eb1:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),15u,4824756u);
r2=LD(u32,4,(0u+r7),4824760u);
r2=LD(u32,4,(64u+r2),4824762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824765u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4824769u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4824774u,4824772u);r4=p;pc=t;goto out;}
L499ec6:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4824781u,4824776u);r4=p;pc=t;goto out;}
L499ecd:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787168u),r0,4824784u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4824794u,4824789u);r4=p;pc=t;goto out;}
L499eda:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4824794u);
{u32 x=LD(u32,4,(4294967252u+r5),4824797u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499eef;
L499ee3:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4824803u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824806u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4824812u,4824807u);r4=p;pc=t;goto out;}
L499eec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499eef:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4824815u);r4=p;}
{u32 x=7352132u,p=r4-4;ST(u32,4,p,x,4824817u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4824825u);
ST(u32,4,(4294967248u+r5),r3,4824832u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4824835u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4824843u,4824838u);r4=p;pc=t;goto out;}
L499f0b:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),16u,4824846u);
r2=LD(u32,4,(0u+r7),4824850u);
r2=LD(u32,4,(64u+r2),4824852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824855u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4824859u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4824864u,4824862u);r4=p;pc=t;goto out;}
L499f20:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4824871u,4824866u);r4=p;pc=t;goto out;}
L499f27:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787424u),r0,4824874u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4824884u,4824879u);r4=p;pc=t;goto out;}
L499f34:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4824884u);
{u32 x=LD(u32,4,(4294967252u+r5),4824887u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499f49;
L499f3d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4824893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824896u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4824902u,4824897u);r4=p;pc=t;goto out;}
L499f46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499f49:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4824905u);r4=p;}
{u32 x=7352156u,p=r4-4;ST(u32,4,p,x,4824907u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4824915u);
ST(u32,4,(4294967248u+r5),r3,4824922u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4824925u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4824933u,4824928u);r4=p;pc=t;goto out;}
L499f65:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),17u,4824936u);
r2=LD(u32,4,(0u+r7),4824940u);
r2=LD(u32,4,(64u+r2),4824942u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824945u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4824949u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4824954u,4824952u);r4=p;pc=t;goto out;}
L499f7a:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4824961u,4824956u);r4=p;pc=t;goto out;}
L499f81:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787664u),r0,4824964u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4824974u,4824969u);r4=p;pc=t;goto out;}
L499f8e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4824974u);
{u32 x=LD(u32,4,(4294967252u+r5),4824977u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499fa3;
L499f97:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4824983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824986u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4824992u,4824987u);r4=p;pc=t;goto out;}
L499fa0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499fa3:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4824995u);r4=p;}
{u32 x=7352180u,p=r4-4;ST(u32,4,p,x,4824997u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4825005u);
ST(u32,4,(4294967248u+r5),r3,4825012u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4825015u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4825023u,4825018u);r4=p;pc=t;goto out;}
L499fbf:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),18u,4825026u);
r2=LD(u32,4,(0u+r7),4825030u);
r2=LD(u32,4,(64u+r2),4825032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825035u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4825039u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4825044u,4825042u);r4=p;pc=t;goto out;}
L499fd4:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4825051u,4825046u);r4=p;pc=t;goto out;}
L499fdb:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786280u),r0,4825054u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4825064u,4825059u);r4=p;pc=t;goto out;}
L499fe8:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4825064u);
{u32 x=LD(u32,4,(4294967252u+r5),4825067u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499ffd;
L499ff1:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4825073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825076u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4825082u,4825077u);r4=p;pc=t;goto out;}
L499ffa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499ffd:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4825085u);r4=p;}
{u32 x=7352204u,p=r4-4;ST(u32,4,p,x,4825087u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4825095u);
ST(u32,4,(4294967248u+r5),r3,4825102u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4825105u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4825113u,4825108u);r4=p;pc=t;goto out;}
L49a019:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),19u,4825116u);
r2=LD(u32,4,(0u+r7),4825120u);
r2=LD(u32,4,(64u+r2),4825122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825125u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4825129u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4825134u,4825132u);r4=p;pc=t;goto out;}
L49a02e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4825141u,4825136u);r4=p;pc=t;goto out;}
L49a035:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787304u),r0,4825144u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4825154u,4825149u);r4=p;pc=t;goto out;}
L49a042:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4825154u);
{u32 x=LD(u32,4,(4294967252u+r5),4825157u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a057;
L49a04b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4825163u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825166u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4825172u,4825167u);r4=p;pc=t;goto out;}
L49a054:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a057:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4825175u);r4=p;}
{u32 x=7352224u,p=r4-4;ST(u32,4,p,x,4825177u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4825185u);
ST(u32,4,(4294967248u+r5),r3,4825192u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4825195u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4825203u,4825198u);r4=p;pc=t;goto out;}
L49a073:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),20u,4825206u);
r2=LD(u32,4,(0u+r7),4825210u);
r2=LD(u32,4,(64u+r2),4825212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825215u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4825219u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4825224u,4825222u);r4=p;pc=t;goto out;}
L49a088:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4825231u,4825226u);r4=p;pc=t;goto out;}
L49a08f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785568u),r0,4825234u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4825244u,4825239u);r4=p;pc=t;goto out;}
L49a09c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4825244u);
{u32 x=LD(u32,4,(4294967252u+r5),4825247u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a0b1;
L49a0a5:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4825253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825256u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4825262u,4825257u);r4=p;pc=t;goto out;}
L49a0ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a0b1:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4825265u);r4=p;}
{u32 x=7352244u,p=r4-4;ST(u32,4,p,x,4825267u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4825275u);
ST(u32,4,(4294967248u+r5),r3,4825282u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4825285u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4825293u,4825288u);r4=p;pc=t;goto out;}
L49a0cd:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),21u,4825296u);
r2=LD(u32,4,(0u+r7),4825300u);
r2=LD(u32,4,(64u+r2),4825302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825305u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4825309u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4825314u,4825312u);r4=p;pc=t;goto out;}
L49a0e2:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4825321u,4825316u);r4=p;pc=t;goto out;}
L49a0e9:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785896u),r0,4825324u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4825334u,4825329u);r4=p;pc=t;goto out;}
L49a0f6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4825334u);
{u32 x=LD(u32,4,(4294967252u+r5),4825337u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a10b;
L49a0ff:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4825343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825346u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4825352u,4825347u);r4=p;pc=t;goto out;}
L49a108:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a10b:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4825355u);r4=p;}
{u32 x=7352268u,p=r4-4;ST(u32,4,p,x,4825357u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4825365u);
ST(u32,4,(4294967248u+r5),r3,4825372u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4825375u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4825383u,4825378u);r4=p;pc=t;goto out;}
L49a127:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),22u,4825386u);
r2=LD(u32,4,(0u+r7),4825390u);
r2=LD(u32,4,(64u+r2),4825392u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825395u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4825399u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4825404u,4825402u);r4=p;pc=t;goto out;}
L49a13c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4825411u,4825406u);r4=p;pc=t;goto out;}
L49a143:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787592u),r0,4825414u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4825424u,4825419u);r4=p;pc=t;goto out;}
L49a150:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4825424u);
{u32 x=LD(u32,4,(4294967252u+r5),4825427u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a165;
L49a159:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4825433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825436u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4825442u,4825437u);r4=p;pc=t;goto out;}
L49a162:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a165:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4825445u);r4=p;}
{u32 x=7352292u,p=r4-4;ST(u32,4,p,x,4825447u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4825455u);
ST(u32,4,(4294967248u+r5),r3,4825462u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4825465u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4825473u,4825468u);r4=p;pc=t;goto out;}
L49a181:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),23u,4825476u);
r2=LD(u32,4,(0u+r7),4825480u);
r2=LD(u32,4,(64u+r2),4825482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825485u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4825489u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4825494u,4825492u);r4=p;pc=t;goto out;}
L49a196:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4825501u,4825496u);r4=p;pc=t;goto out;}
L49a19d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787456u),r0,4825504u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4825514u,4825509u);r4=p;pc=t;goto out;}
L49a1aa:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4825514u);
{u32 x=LD(u32,4,(4294967252u+r5),4825517u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a1bf;
L49a1b3:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4825523u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825526u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4825532u,4825527u);r4=p;pc=t;goto out;}
L49a1bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a1bf:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4825535u);r4=p;}
{u32 x=7352308u,p=r4-4;ST(u32,4,p,x,4825537u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4825545u);
ST(u32,4,(4294967248u+r5),r3,4825552u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4825555u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4825563u,4825558u);r4=p;pc=t;goto out;}
L49a1db:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),24u,4825566u);
r2=LD(u32,4,(0u+r7),4825570u);
r2=LD(u32,4,(64u+r2),4825572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825575u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4825579u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4825584u,4825582u);r4=p;pc=t;goto out;}
L49a1f0:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4825591u,4825586u);r4=p;pc=t;goto out;}
L49a1f7:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785808u),r0,4825594u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4825604u,4825599u);r4=p;pc=t;goto out;}
L49a204:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4825604u);
{u32 x=LD(u32,4,(4294967252u+r5),4825607u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a219;
L49a20d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4825613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825616u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4825622u,4825617u);r4=p;pc=t;goto out;}
L49a216:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a219:steps+=3;
{u32 x=7352328u,p=r4-4;ST(u32,4,p,x,4825625u);r4=p;}
r1=(4294967228u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4825638u,4825633u);r4=p;pc=t;goto out;}
L49a226:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),25u,4825641u);
r2=LD(u32,4,(0u+r7),4825645u);
r2=LD(u32,4,(64u+r2),4825647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825650u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4825654u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4825659u,4825657u);r4=p;pc=t;goto out;}
L49a23b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4825666u,4825661u);r4=p;pc=t;goto out;}
L49a242:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786096u),r0,4825669u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4825679u,4825674u);r4=p;pc=t;goto out;}
L49a24f:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4825679u);
{u32 x=LD(u32,4,(4294967252u+r5),4825682u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a264;
L49a258:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4825688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825691u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4825697u,4825692u);r4=p;pc=t;goto out;}
L49a261:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a264:steps+=3;
{u32 x=7352344u,p=r4-4;ST(u32,4,p,x,4825700u);r4=p;}
r1=(4294967228u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4825713u,4825708u);r4=p;pc=t;goto out;}
L49a271:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),26u,4825716u);
r2=LD(u32,4,(0u+r7),4825720u);
r2=LD(u32,4,(64u+r2),4825722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825725u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4825729u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4825734u,4825732u);r4=p;pc=t;goto out;}
L49a286:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4825741u,4825736u);r4=p;pc=t;goto out;}
L49a28d:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785944u),r0,4825744u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4825754u,4825749u);r4=p;pc=t;goto out;}
L49a29a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4825754u);
{u32 x=LD(u32,4,(4294967252u+r5),4825757u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a2af;
L49a2a3:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4825763u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825766u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4825772u,4825767u);r4=p;pc=t;goto out;}
L49a2ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a2af:steps+=3;
{u32 x=7352364u,p=r4-4;ST(u32,4,p,x,4825775u);r4=p;}
r1=(4294967228u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4825788u,4825783u);r4=p;pc=t;goto out;}
L49a2bc:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),27u,4825791u);
r2=LD(u32,4,(0u+r7),4825795u);
r2=LD(u32,4,(64u+r2),4825797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825800u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4825804u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4825809u,4825807u);r4=p;pc=t;goto out;}
L49a2d1:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4825816u,4825811u);r4=p;pc=t;goto out;}
L49a2d8:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785636u),r0,4825819u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4825829u,4825824u);r4=p;pc=t;goto out;}
L49a2e5:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4825829u);
{u32 x=LD(u32,4,(4294967252u+r5),4825832u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a2fa;
L49a2ee:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4825838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825841u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4825847u,4825842u);r4=p;pc=t;goto out;}
L49a2f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a2fa:steps+=3;
{u32 x=7352384u,p=r4-4;ST(u32,4,p,x,4825850u);r4=p;}
r1=(4294967200u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4825863u,4825858u);r4=p;pc=t;goto out;}
L49a307:steps+=9;
r0=(4294967200u+r5);
ST(u8,1,(4294967292u+r5),28u,4825866u);
r2=LD(u32,4,(0u+r7),4825870u);
r2=LD(u32,4,(64u+r2),4825872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825875u);r4=p;}
r1=(4294967256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4825879u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4825884u,4825882u);r4=p;pc=t;goto out;}
L49a31c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4825891u,4825886u);r4=p;pc=t;goto out;}
L49a323:steps+=3;
r6=(4294967256u+r5);
ST(u32,4,(7786124u),r0,4825894u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4825904u,4825899u);r4=p;pc=t;goto out;}
L49a330:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),4825904u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a342;
L49a336:steps+=3;
r0=LD(u32,4,(4294967204u+r5),4825910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825913u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4825919u,4825914u);r4=p;pc=t;goto out;}
L49a33f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a342:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4825924u);
ST(u32,4,(0u+X->fs),r1,4825927u);
{u32 x=LD(u32,4,r4,4825934u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4825935u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4825936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4825937u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4825940u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4825941u);r4+=4;goto out;}
L49a356:steps+=2;
r0=4825948u;
{pc=LD(u32,4,r4,4825947u);r4+=4;goto out;}
L49a35c:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4825950u);
ST(u32,4,(0u+X->fs),r1,4825953u);
{u32 x=LD(u32,4,r4,4825960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4825961u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4825962u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4825963u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4825966u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4825967u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49a370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4825968u:goto L49a370;
case 4826053u:goto L49a3c5;
case 4826074u:goto L49a3da;
case 4826081u:goto L49a3e1;
case 4826094u:goto L49a3ee;
case 4826103u:goto L49a3f7;
case 4826112u:goto L49a400;
case 4826115u:goto L49a403;
case 4826143u:goto L49a41f;
case 4826164u:goto L49a434;
case 4826171u:goto L49a43b;
case 4826184u:goto L49a448;
case 4826193u:goto L49a451;
case 4826202u:goto L49a45a;
case 4826205u:goto L49a45d;
case 4826233u:goto L49a479;
case 4826254u:goto L49a48e;
case 4826261u:goto L49a495;
case 4826274u:goto L49a4a2;
case 4826283u:goto L49a4ab;
case 4826292u:goto L49a4b4;
case 4826295u:goto L49a4b7;
case 4826323u:goto L49a4d3;
case 4826344u:goto L49a4e8;
case 4826351u:goto L49a4ef;
case 4826364u:goto L49a4fc;
case 4826373u:goto L49a505;
case 4826382u:goto L49a50e;
case 4826385u:goto L49a511;
case 4826413u:goto L49a52d;
case 4826434u:goto L49a542;
case 4826441u:goto L49a549;
case 4826454u:goto L49a556;
case 4826463u:goto L49a55f;
case 4826472u:goto L49a568;
case 4826475u:goto L49a56b;
case 4826503u:goto L49a587;
case 4826524u:goto L49a59c;
case 4826531u:goto L49a5a3;
case 4826544u:goto L49a5b0;
case 4826553u:goto L49a5b9;
case 4826562u:goto L49a5c2;
case 4826565u:goto L49a5c5;
case 4826593u:goto L49a5e1;
case 4826614u:goto L49a5f6;
case 4826621u:goto L49a5fd;
case 4826634u:goto L49a60a;
case 4826643u:goto L49a613;
case 4826652u:goto L49a61c;
case 4826655u:goto L49a61f;
case 4826683u:goto L49a63b;
case 4826704u:goto L49a650;
case 4826711u:goto L49a657;
case 4826724u:goto L49a664;
case 4826733u:goto L49a66d;
case 4826742u:goto L49a676;
case 4826745u:goto L49a679;
case 4826773u:goto L49a695;
case 4826794u:goto L49a6aa;
case 4826801u:goto L49a6b1;
case 4826814u:goto L49a6be;
case 4826823u:goto L49a6c7;
case 4826832u:goto L49a6d0;
case 4826835u:goto L49a6d3;
case 4826863u:goto L49a6ef;
case 4826884u:goto L49a704;
case 4826891u:goto L49a70b;
case 4826904u:goto L49a718;
case 4826913u:goto L49a721;
case 4826922u:goto L49a72a;
case 4826925u:goto L49a72d;
case 4826953u:goto L49a749;
case 4826974u:goto L49a75e;
case 4826981u:goto L49a765;
case 4826994u:goto L49a772;
case 4827003u:goto L49a77b;
case 4827012u:goto L49a784;
case 4827015u:goto L49a787;
case 4827043u:goto L49a7a3;
case 4827064u:goto L49a7b8;
case 4827071u:goto L49a7bf;
case 4827084u:goto L49a7cc;
case 4827093u:goto L49a7d5;
case 4827102u:goto L49a7de;
case 4827105u:goto L49a7e1;
case 4827133u:goto L49a7fd;
case 4827154u:goto L49a812;
case 4827161u:goto L49a819;
case 4827174u:goto L49a826;
case 4827183u:goto L49a82f;
case 4827192u:goto L49a838;
case 4827195u:goto L49a83b;
case 4827223u:goto L49a857;
case 4827244u:goto L49a86c;
case 4827251u:goto L49a873;
case 4827264u:goto L49a880;
case 4827273u:goto L49a889;
case 4827282u:goto L49a892;
case 4827285u:goto L49a895;
case 4827313u:goto L49a8b1;
case 4827334u:goto L49a8c6;
case 4827341u:goto L49a8cd;
case 4827354u:goto L49a8da;
case 4827363u:goto L49a8e3;
case 4827372u:goto L49a8ec;
case 4827375u:goto L49a8ef;
case 4827403u:goto L49a90b;
case 4827424u:goto L49a920;
case 4827431u:goto L49a927;
case 4827444u:goto L49a934;
case 4827453u:goto L49a93d;
case 4827462u:goto L49a946;
case 4827465u:goto L49a949;
case 4827493u:goto L49a965;
case 4827514u:goto L49a97a;
case 4827521u:goto L49a981;
case 4827534u:goto L49a98e;
case 4827543u:goto L49a997;
case 4827552u:goto L49a9a0;
case 4827555u:goto L49a9a3;
case 4827583u:goto L49a9bf;
case 4827604u:goto L49a9d4;
case 4827611u:goto L49a9db;
case 4827624u:goto L49a9e8;
case 4827633u:goto L49a9f1;
case 4827642u:goto L49a9fa;
case 4827645u:goto L49a9fd;
case 4827673u:goto L49aa19;
case 4827694u:goto L49aa2e;
case 4827701u:goto L49aa35;
case 4827714u:goto L49aa42;
case 4827723u:goto L49aa4b;
case 4827732u:goto L49aa54;
case 4827735u:goto L49aa57;
case 4827763u:goto L49aa73;
case 4827784u:goto L49aa88;
case 4827791u:goto L49aa8f;
case 4827804u:goto L49aa9c;
case 4827813u:goto L49aaa5;
case 4827822u:goto L49aaae;
case 4827825u:goto L49aab1;
case 4827853u:goto L49aacd;
case 4827874u:goto L49aae2;
case 4827881u:goto L49aae9;
case 4827894u:goto L49aaf6;
case 4827903u:goto L49aaff;
case 4827912u:goto L49ab08;
case 4827915u:goto L49ab0b;
case 4827943u:goto L49ab27;
case 4827964u:goto L49ab3c;
case 4827971u:goto L49ab43;
case 4827984u:goto L49ab50;
case 4827990u:goto L49ab56;
case 4827999u:goto L49ab5f;
case 4828002u:goto L49ab62;
case 4828022u:goto L49ab76;
case 4828028u:goto L49ab7c;
default:goto out_flags;}
L49a370:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4825968u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4825971u);r4=p;}
{u32 x=7076544u,p=r4-4;ST(u32,4,p,x,4825973u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4825978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825984u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4825988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4825989u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4825990u);r4=p;}
r0=LD(u32,4,(7721152u),4825991u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825998u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4826002u);
ST(u32,4,(4294967280u+r5),r4,4826008u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4826015u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4826018u);r4=p;}
{u32 x=7352400u,p=r4-4;ST(u32,4,p,x,4826020u);r4=p;}
r1=(4294967228u+r5);
ST(u8,1,(7893155u),1u,4826028u);
ST(u32,4,(4294967252u+r5),15u,4826035u);
ST(u32,4,(4294967248u+r5),r3,4826042u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4826045u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4826053u,4826048u);r4=p;pc=t;goto out;}
L49a3c5:steps+=9;
ST(u8,1,(4294967292u+r5),1u,4826053u);
r0=LD(u32,4,(0u+r7),4826057u);
r0=LD(u32,4,(64u+r0),4826059u);
r1=(4294967228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826065u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4826069u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4826074u,4826072u);r4=p;pc=t;goto out;}
L49a3da:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4826081u,4826076u);r4=p;pc=t;goto out;}
L49a3e1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785892u),r0,4826084u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4826094u,4826089u);r4=p;pc=t;goto out;}
L49a3ee:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4826094u);
{u32 x=LD(u32,4,(4294967252u+r5),4826097u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a403;
L49a3f7:steps+=3;
r1=LD(u32,4,(4294967232u+r5),4826103u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826106u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4826112u,4826107u);r4=p;pc=t;goto out;}
L49a400:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a403:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4826115u);r4=p;}
{u32 x=7352420u,p=r4-4;ST(u32,4,p,x,4826117u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4826125u);
ST(u32,4,(4294967248u+r5),r3,4826132u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4826135u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4826143u,4826138u);r4=p;pc=t;goto out;}
L49a41f:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),2u,4826146u);
r2=LD(u32,4,(0u+r7),4826150u);
r2=LD(u32,4,(64u+r2),4826152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826155u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826159u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4826164u,4826162u);r4=p;pc=t;goto out;}
L49a434:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4826171u,4826166u);r4=p;pc=t;goto out;}
L49a43b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786580u),r0,4826174u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4826184u,4826179u);r4=p;pc=t;goto out;}
L49a448:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4826184u);
{u32 x=LD(u32,4,(4294967252u+r5),4826187u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a45d;
L49a451:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4826193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826196u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4826202u,4826197u);r4=p;pc=t;goto out;}
L49a45a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a45d:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4826205u);r4=p;}
{u32 x=7352444u,p=r4-4;ST(u32,4,p,x,4826207u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4826215u);
ST(u32,4,(4294967248u+r5),r3,4826222u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4826225u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4826233u,4826228u);r4=p;pc=t;goto out;}
L49a479:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),3u,4826236u);
r2=LD(u32,4,(0u+r7),4826240u);
r2=LD(u32,4,(64u+r2),4826242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826245u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826249u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4826254u,4826252u);r4=p;pc=t;goto out;}
L49a48e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4826261u,4826256u);r4=p;pc=t;goto out;}
L49a495:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786576u),r0,4826264u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4826274u,4826269u);r4=p;pc=t;goto out;}
L49a4a2:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4826274u);
{u32 x=LD(u32,4,(4294967252u+r5),4826277u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a4b7;
L49a4ab:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4826283u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826286u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4826292u,4826287u);r4=p;pc=t;goto out;}
L49a4b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a4b7:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4826295u);r4=p;}
{u32 x=7352460u,p=r4-4;ST(u32,4,p,x,4826297u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4826305u);
ST(u32,4,(4294967248u+r5),r3,4826312u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4826315u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4826323u,4826318u);r4=p;pc=t;goto out;}
L49a4d3:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),4u,4826326u);
r2=LD(u32,4,(0u+r7),4826330u);
r2=LD(u32,4,(64u+r2),4826332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826335u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826339u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4826344u,4826342u);r4=p;pc=t;goto out;}
L49a4e8:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4826351u,4826346u);r4=p;pc=t;goto out;}
L49a4ef:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786276u),r0,4826354u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4826364u,4826359u);r4=p;pc=t;goto out;}
L49a4fc:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4826364u);
{u32 x=LD(u32,4,(4294967252u+r5),4826367u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a511;
L49a505:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4826373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826376u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4826382u,4826377u);r4=p;pc=t;goto out;}
L49a50e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a511:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4826385u);r4=p;}
{u32 x=7352480u,p=r4-4;ST(u32,4,p,x,4826387u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4826395u);
ST(u32,4,(4294967248u+r5),r3,4826402u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4826405u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4826413u,4826408u);r4=p;pc=t;goto out;}
L49a52d:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),5u,4826416u);
r2=LD(u32,4,(0u+r7),4826420u);
r2=LD(u32,4,(64u+r2),4826422u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826425u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826429u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4826434u,4826432u);r4=p;pc=t;goto out;}
L49a542:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4826441u,4826436u);r4=p;pc=t;goto out;}
L49a549:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785784u),r0,4826444u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4826454u,4826449u);r4=p;pc=t;goto out;}
L49a556:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4826454u);
{u32 x=LD(u32,4,(4294967252u+r5),4826457u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a56b;
L49a55f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4826463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826466u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4826472u,4826467u);r4=p;pc=t;goto out;}
L49a568:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a56b:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4826475u);r4=p;}
{u32 x=7352492u,p=r4-4;ST(u32,4,p,x,4826477u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4826485u);
ST(u32,4,(4294967248u+r5),r3,4826492u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4826495u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4826503u,4826498u);r4=p;pc=t;goto out;}
L49a587:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),6u,4826506u);
r2=LD(u32,4,(0u+r7),4826510u);
r2=LD(u32,4,(64u+r2),4826512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826515u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826519u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4826524u,4826522u);r4=p;pc=t;goto out;}
L49a59c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4826531u,4826526u);r4=p;pc=t;goto out;}
L49a5a3:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785772u),r0,4826534u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4826544u,4826539u);r4=p;pc=t;goto out;}
L49a5b0:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4826544u);
{u32 x=LD(u32,4,(4294967252u+r5),4826547u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a5c5;
L49a5b9:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4826553u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826556u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4826562u,4826557u);r4=p;pc=t;goto out;}
L49a5c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a5c5:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4826565u);r4=p;}
{u32 x=7352512u,p=r4-4;ST(u32,4,p,x,4826567u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4826575u);
ST(u32,4,(4294967248u+r5),r3,4826582u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4826585u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4826593u,4826588u);r4=p;pc=t;goto out;}
L49a5e1:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),7u,4826596u);
r2=LD(u32,4,(0u+r7),4826600u);
r2=LD(u32,4,(64u+r2),4826602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826605u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826609u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4826614u,4826612u);r4=p;pc=t;goto out;}
L49a5f6:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4826621u,4826616u);r4=p;pc=t;goto out;}
L49a5fd:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785492u),r0,4826624u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4826634u,4826629u);r4=p;pc=t;goto out;}
L49a60a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4826634u);
{u32 x=LD(u32,4,(4294967252u+r5),4826637u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a61f;
L49a613:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4826643u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826646u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4826652u,4826647u);r4=p;pc=t;goto out;}
L49a61c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a61f:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4826655u);r4=p;}
{u32 x=7352532u,p=r4-4;ST(u32,4,p,x,4826657u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4826665u);
ST(u32,4,(4294967248u+r5),r3,4826672u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4826675u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4826683u,4826678u);r4=p;pc=t;goto out;}
L49a63b:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),8u,4826686u);
r2=LD(u32,4,(0u+r7),4826690u);
r2=LD(u32,4,(64u+r2),4826692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826695u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826699u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4826704u,4826702u);r4=p;pc=t;goto out;}
L49a650:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4826711u,4826706u);r4=p;pc=t;goto out;}
L49a657:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786036u),r0,4826714u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4826724u,4826719u);r4=p;pc=t;goto out;}
L49a664:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4826724u);
{u32 x=LD(u32,4,(4294967252u+r5),4826727u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a679;
L49a66d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4826733u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826736u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4826742u,4826737u);r4=p;pc=t;goto out;}
L49a676:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a679:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4826745u);r4=p;}
{u32 x=7352560u,p=r4-4;ST(u32,4,p,x,4826747u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4826755u);
ST(u32,4,(4294967248u+r5),r3,4826762u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4826765u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4826773u,4826768u);r4=p;pc=t;goto out;}
L49a695:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),9u,4826776u);
r2=LD(u32,4,(0u+r7),4826780u);
r2=LD(u32,4,(64u+r2),4826782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826785u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826789u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4826794u,4826792u);r4=p;pc=t;goto out;}
L49a6aa:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4826801u,4826796u);r4=p;pc=t;goto out;}
L49a6b1:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787104u),r0,4826804u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4826814u,4826809u);r4=p;pc=t;goto out;}
L49a6be:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4826814u);
{u32 x=LD(u32,4,(4294967252u+r5),4826817u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a6d3;
L49a6c7:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4826823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826826u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4826832u,4826827u);r4=p;pc=t;goto out;}
L49a6d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a6d3:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4826835u);r4=p;}
{u32 x=7352576u,p=r4-4;ST(u32,4,p,x,4826837u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4826845u);
ST(u32,4,(4294967248u+r5),r3,4826852u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4826855u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4826863u,4826858u);r4=p;pc=t;goto out;}
L49a6ef:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),10u,4826866u);
r2=LD(u32,4,(0u+r7),4826870u);
r2=LD(u32,4,(64u+r2),4826872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826875u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826879u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4826884u,4826882u);r4=p;pc=t;goto out;}
L49a704:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4826891u,4826886u);r4=p;pc=t;goto out;}
L49a70b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787064u),r0,4826894u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4826904u,4826899u);r4=p;pc=t;goto out;}
L49a718:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4826904u);
{u32 x=LD(u32,4,(4294967252u+r5),4826907u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a72d;
L49a721:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4826913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826916u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4826922u,4826917u);r4=p;pc=t;goto out;}
L49a72a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a72d:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4826925u);r4=p;}
{u32 x=7352596u,p=r4-4;ST(u32,4,p,x,4826927u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4826935u);
ST(u32,4,(4294967248u+r5),r3,4826942u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4826945u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4826953u,4826948u);r4=p;pc=t;goto out;}
L49a749:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),11u,4826956u);
r2=LD(u32,4,(0u+r7),4826960u);
r2=LD(u32,4,(64u+r2),4826962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826965u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826969u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4826974u,4826972u);r4=p;pc=t;goto out;}
L49a75e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4826981u,4826976u);r4=p;pc=t;goto out;}
L49a765:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786240u),r0,4826984u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4826994u,4826989u);r4=p;pc=t;goto out;}
L49a772:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4826994u);
{u32 x=LD(u32,4,(4294967252u+r5),4826997u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a787;
L49a77b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4827003u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827006u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4827012u,4827007u);r4=p;pc=t;goto out;}
L49a784:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a787:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4827015u);r4=p;}
{u32 x=7352616u,p=r4-4;ST(u32,4,p,x,4827017u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4827025u);
ST(u32,4,(4294967248u+r5),r3,4827032u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4827035u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4827043u,4827038u);r4=p;pc=t;goto out;}
L49a7a3:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),12u,4827046u);
r2=LD(u32,4,(0u+r7),4827050u);
r2=LD(u32,4,(64u+r2),4827052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827055u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4827059u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827064u,4827062u);r4=p;pc=t;goto out;}
L49a7b8:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4827071u,4827066u);r4=p;pc=t;goto out;}
L49a7bf:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786872u),r0,4827074u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4827084u,4827079u);r4=p;pc=t;goto out;}
L49a7cc:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4827084u);
{u32 x=LD(u32,4,(4294967252u+r5),4827087u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a7e1;
L49a7d5:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4827093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827096u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4827102u,4827097u);r4=p;pc=t;goto out;}
L49a7de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a7e1:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4827105u);r4=p;}
{u32 x=7352636u,p=r4-4;ST(u32,4,p,x,4827107u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4827115u);
ST(u32,4,(4294967248u+r5),r3,4827122u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4827125u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4827133u,4827128u);r4=p;pc=t;goto out;}
L49a7fd:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),13u,4827136u);
r2=LD(u32,4,(0u+r7),4827140u);
r2=LD(u32,4,(64u+r2),4827142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827145u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4827149u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827154u,4827152u);r4=p;pc=t;goto out;}
L49a812:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4827161u,4827156u);r4=p;pc=t;goto out;}
L49a819:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785968u),r0,4827164u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4827174u,4827169u);r4=p;pc=t;goto out;}
L49a826:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4827174u);
{u32 x=LD(u32,4,(4294967252u+r5),4827177u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a83b;
L49a82f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4827183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827186u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4827192u,4827187u);r4=p;pc=t;goto out;}
L49a838:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a83b:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4827195u);r4=p;}
{u32 x=7352656u,p=r4-4;ST(u32,4,p,x,4827197u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4827205u);
ST(u32,4,(4294967248u+r5),r3,4827212u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4827215u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4827223u,4827218u);r4=p;pc=t;goto out;}
L49a857:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),14u,4827226u);
r2=LD(u32,4,(0u+r7),4827230u);
r2=LD(u32,4,(64u+r2),4827232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827235u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4827239u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827244u,4827242u);r4=p;pc=t;goto out;}
L49a86c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4827251u,4827246u);r4=p;pc=t;goto out;}
L49a873:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787020u),r0,4827254u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4827264u,4827259u);r4=p;pc=t;goto out;}
L49a880:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4827264u);
{u32 x=LD(u32,4,(4294967252u+r5),4827267u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a895;
L49a889:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4827273u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827276u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4827282u,4827277u);r4=p;pc=t;goto out;}
L49a892:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a895:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4827285u);r4=p;}
{u32 x=7352680u,p=r4-4;ST(u32,4,p,x,4827287u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4827295u);
ST(u32,4,(4294967248u+r5),r3,4827302u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4827305u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4827313u,4827308u);r4=p;pc=t;goto out;}
L49a8b1:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),15u,4827316u);
r2=LD(u32,4,(0u+r7),4827320u);
r2=LD(u32,4,(64u+r2),4827322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827325u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4827329u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827334u,4827332u);r4=p;pc=t;goto out;}
L49a8c6:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4827341u,4827336u);r4=p;pc=t;goto out;}
L49a8cd:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787252u),r0,4827344u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4827354u,4827349u);r4=p;pc=t;goto out;}
L49a8da:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4827354u);
{u32 x=LD(u32,4,(4294967252u+r5),4827357u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a8ef;
L49a8e3:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4827363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827366u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4827372u,4827367u);r4=p;pc=t;goto out;}
L49a8ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a8ef:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4827375u);r4=p;}
{u32 x=7352708u,p=r4-4;ST(u32,4,p,x,4827377u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4827385u);
ST(u32,4,(4294967248u+r5),r3,4827392u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4827395u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4827403u,4827398u);r4=p;pc=t;goto out;}
L49a90b:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),16u,4827406u);
r2=LD(u32,4,(0u+r7),4827410u);
r2=LD(u32,4,(64u+r2),4827412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827415u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4827419u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827424u,4827422u);r4=p;pc=t;goto out;}
L49a920:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4827431u,4827426u);r4=p;pc=t;goto out;}
L49a927:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786160u),r0,4827434u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4827444u,4827439u);r4=p;pc=t;goto out;}
L49a934:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4827444u);
{u32 x=LD(u32,4,(4294967252u+r5),4827447u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a949;
L49a93d:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4827453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827456u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4827462u,4827457u);r4=p;pc=t;goto out;}
L49a946:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a949:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4827465u);r4=p;}
{u32 x=7352736u,p=r4-4;ST(u32,4,p,x,4827467u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4827475u);
ST(u32,4,(4294967248u+r5),r3,4827482u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4827485u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4827493u,4827488u);r4=p;pc=t;goto out;}
L49a965:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),17u,4827496u);
r2=LD(u32,4,(0u+r7),4827500u);
r2=LD(u32,4,(64u+r2),4827502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827505u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4827509u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827514u,4827512u);r4=p;pc=t;goto out;}
L49a97a:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4827521u,4827516u);r4=p;pc=t;goto out;}
L49a981:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7785696u),r0,4827524u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4827534u,4827529u);r4=p;pc=t;goto out;}
L49a98e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4827534u);
{u32 x=LD(u32,4,(4294967252u+r5),4827537u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a9a3;
L49a997:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4827543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827546u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4827552u,4827547u);r4=p;pc=t;goto out;}
L49a9a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a9a3:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4827555u);r4=p;}
{u32 x=7352752u,p=r4-4;ST(u32,4,p,x,4827557u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4827565u);
ST(u32,4,(4294967248u+r5),r3,4827572u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4827575u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4827583u,4827578u);r4=p;pc=t;goto out;}
L49a9bf:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),18u,4827586u);
r2=LD(u32,4,(0u+r7),4827590u);
r2=LD(u32,4,(64u+r2),4827592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827595u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4827599u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827604u,4827602u);r4=p;pc=t;goto out;}
L49a9d4:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4827611u,4827606u);r4=p;pc=t;goto out;}
L49a9db:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786288u),r0,4827614u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4827624u,4827619u);r4=p;pc=t;goto out;}
L49a9e8:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4827624u);
{u32 x=LD(u32,4,(4294967252u+r5),4827627u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a9fd;
L49a9f1:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4827633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827636u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4827642u,4827637u);r4=p;pc=t;goto out;}
L49a9fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a9fd:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4827645u);r4=p;}
{u32 x=7352772u,p=r4-4;ST(u32,4,p,x,4827647u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4827655u);
ST(u32,4,(4294967248u+r5),r3,4827662u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4827665u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4827673u,4827668u);r4=p;pc=t;goto out;}
L49aa19:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),19u,4827676u);
r2=LD(u32,4,(0u+r7),4827680u);
r2=LD(u32,4,(64u+r2),4827682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827685u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4827689u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827694u,4827692u);r4=p;pc=t;goto out;}
L49aa2e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4827701u,4827696u);r4=p;pc=t;goto out;}
L49aa35:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786456u),r0,4827704u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4827714u,4827709u);r4=p;pc=t;goto out;}
L49aa42:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4827714u);
{u32 x=LD(u32,4,(4294967252u+r5),4827717u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49aa57;
L49aa4b:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4827723u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827726u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4827732u,4827727u);r4=p;pc=t;goto out;}
L49aa54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49aa57:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4827735u);r4=p;}
{u32 x=7352788u,p=r4-4;ST(u32,4,p,x,4827737u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4827745u);
ST(u32,4,(4294967248u+r5),r3,4827752u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4827755u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4827763u,4827758u);r4=p;pc=t;goto out;}
L49aa73:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),20u,4827766u);
r2=LD(u32,4,(0u+r7),4827770u);
r2=LD(u32,4,(64u+r2),4827772u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827775u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4827779u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827784u,4827782u);r4=p;pc=t;goto out;}
L49aa88:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4827791u,4827786u);r4=p;pc=t;goto out;}
L49aa8f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786492u),r0,4827794u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4827804u,4827799u);r4=p;pc=t;goto out;}
L49aa9c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4827804u);
{u32 x=LD(u32,4,(4294967252u+r5),4827807u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49aab1;
L49aaa5:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4827813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827816u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4827822u,4827817u);r4=p;pc=t;goto out;}
L49aaae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49aab1:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4827825u);r4=p;}
{u32 x=7352808u,p=r4-4;ST(u32,4,p,x,4827827u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,4827835u);
ST(u32,4,(4294967248u+r5),r3,4827842u);
ST(u8,1,(4294967232u+r5),((r3>>0)&255u),4827845u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4827853u,4827848u);r4=p;pc=t;goto out;}
L49aacd:steps+=9;
r0=(4294967228u+r5);
ST(u8,1,(4294967292u+r5),21u,4827856u);
r2=LD(u32,4,(0u+r7),4827860u);
r2=LD(u32,4,(64u+r2),4827862u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827865u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4827869u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827874u,4827872u);r4=p;pc=t;goto out;}
L49aae2:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4827881u,4827876u);r4=p;pc=t;goto out;}
L49aae9:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786896u),r0,4827884u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4827894u,4827889u);r4=p;pc=t;goto out;}
L49aaf6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4827894u);
{u32 x=LD(u32,4,(4294967252u+r5),4827897u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ab0b;
L49aaff:steps+=3;
r0=LD(u32,4,(4294967232u+r5),4827903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827906u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4827912u,4827907u);r4=p;pc=t;goto out;}
L49ab08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ab0b:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4827915u);r4=p;}
{u32 x=7352824u,p=r4-4;ST(u32,4,p,x,4827917u);r4=p;}
r1=(4294967200u+r5);
ST(u32,4,(4294967224u+r5),15u,4827925u);
ST(u32,4,(4294967220u+r5),r3,4827932u);
ST(u8,1,(4294967204u+r5),((r3>>0)&255u),4827935u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4827943u,4827938u);r4=p;pc=t;goto out;}
L49ab27:steps+=9;
r0=(4294967200u+r5);
ST(u8,1,(4294967292u+r5),22u,4827946u);
r2=LD(u32,4,(0u+r7),4827950u);
r2=LD(u32,4,(64u+r2),4827952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827955u);r4=p;}
r1=(4294967256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4827959u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827964u,4827962u);r4=p;pc=t;goto out;}
L49ab3c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4827971u,4827966u);r4=p;pc=t;goto out;}
L49ab43:steps+=3;
r6=(4294967256u+r5);
ST(u32,4,(7787660u),r0,4827974u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4827984u,4827979u);r4=p;pc=t;goto out;}
L49ab50:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),4827984u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ab62;
L49ab56:steps+=3;
r0=LD(u32,4,(4294967204u+r5),4827990u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827993u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4827999u,4827994u);r4=p;pc=t;goto out;}
L49ab5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ab62:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4828004u);
ST(u32,4,(0u+X->fs),r1,4828007u);
{u32 x=LD(u32,4,r4,4828014u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4828015u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4828016u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4828017u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4828020u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4828021u);r4+=4;goto out;}
L49ab76:steps+=2;
r0=4828028u;
{pc=LD(u32,4,r4,4828027u);r4+=4;goto out;}
L49ab7c:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4828030u);
ST(u32,4,(0u+X->fs),r1,4828033u);
{u32 x=LD(u32,4,r4,4828040u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4828041u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4828042u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4828043u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4828046u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4828047u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49ab90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4828048u:goto L49ab90;
case 4828133u:goto L49abe5;
case 4828154u:goto L49abfa;
case 4828161u:goto L49ac01;
case 4828174u:goto L49ac0e;
case 4828183u:goto L49ac17;
case 4828192u:goto L49ac20;
case 4828195u:goto L49ac23;
case 4828223u:goto L49ac3f;
case 4828244u:goto L49ac54;
case 4828251u:goto L49ac5b;
case 4828264u:goto L49ac68;
case 4828273u:goto L49ac71;
case 4828282u:goto L49ac7a;
case 4828285u:goto L49ac7d;
case 4828313u:goto L49ac99;
case 4828334u:goto L49acae;
case 4828341u:goto L49acb5;
case 4828354u:goto L49acc2;
case 4828363u:goto L49accb;
case 4828372u:goto L49acd4;
case 4828375u:goto L49acd7;
case 4828403u:goto L49acf3;
case 4828424u:goto L49ad08;
case 4828431u:goto L49ad0f;
case 4828444u:goto L49ad1c;
case 4828457u:goto L49ad29;
case 4828466u:goto L49ad32;
case 4828469u:goto L49ad35;
case 4828496u:goto L49ad50;
case 4828513u:goto L49ad61;
case 4828526u:goto L49ad6e;
case 4828535u:goto L49ad77;
case 4828538u:goto L49ad7a;
case 4828566u:goto L49ad96;
case 4828583u:goto L49ada7;
case 4828593u:goto L49adb1;
case 4828602u:goto L49adba;
case 4828605u:goto L49adbd;
case 4828625u:goto L49add1;
case 4828631u:goto L49add7;
default:goto out_flags;}
L49ab90:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4828048u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4828051u);r4=p;}
{u32 x=7076336u,p=r4-4;ST(u32,4,p,x,4828053u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4828058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828064u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4828068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4828069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4828070u);r4=p;}
r0=LD(u32,4,(7721152u),4828071u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828078u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4828082u);
ST(u32,4,(4294967280u+r5),r4,4828088u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4828095u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4828098u);r4=p;}
{u32 x=7352840u,p=r4-4;ST(u32,4,p,x,4828100u);r4=p;}
r1=(4294967240u+r5);
ST(u8,1,(7893155u),1u,4828108u);
ST(u32,4,(4294967264u+r5),15u,4828115u);
ST(u32,4,(4294967260u+r5),r3,4828122u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4828125u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4828133u,4828128u);r4=p;pc=t;goto out;}
L49abe5:steps+=9;
ST(u8,1,(4294967292u+r5),1u,4828133u);
r0=LD(u32,4,(0u+r7),4828137u);
r0=LD(u32,4,(64u+r0),4828139u);
r1=(4294967240u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4828145u);r4=p;}
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4828149u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4828154u,4828152u);r4=p;pc=t;goto out;}
L49abfa:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4828161u,4828156u);r4=p;pc=t;goto out;}
L49ac01:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787336u),r0,4828164u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4828174u,4828169u);r4=p;pc=t;goto out;}
L49ac0e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4828174u);
{u32 x=LD(u32,4,(4294967264u+r5),4828177u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ac23;
L49ac17:steps+=3;
r1=LD(u32,4,(4294967244u+r5),4828183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4828186u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4828192u,4828187u);r4=p;pc=t;goto out;}
L49ac20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ac23:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4828195u);r4=p;}
{u32 x=7352860u,p=r4-4;ST(u32,4,p,x,4828197u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4828205u);
ST(u32,4,(4294967260u+r5),r3,4828212u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4828215u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4828223u,4828218u);r4=p;pc=t;goto out;}
L49ac3f:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),2u,4828226u);
r2=LD(u32,4,(0u+r7),4828230u);
r2=LD(u32,4,(64u+r2),4828232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828235u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4828239u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4828244u,4828242u);r4=p;pc=t;goto out;}
L49ac54:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4828251u,4828246u);r4=p;pc=t;goto out;}
L49ac5b:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7786264u),r0,4828254u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4828264u,4828259u);r4=p;pc=t;goto out;}
L49ac68:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4828264u);
{u32 x=LD(u32,4,(4294967264u+r5),4828267u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ac7d;
L49ac71:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4828273u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828276u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4828282u,4828277u);r4=p;pc=t;goto out;}
L49ac7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ac7d:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4828285u);r4=p;}
{u32 x=7352880u,p=r4-4;ST(u32,4,p,x,4828287u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4828295u);
ST(u32,4,(4294967260u+r5),r3,4828302u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4828305u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4828313u,4828308u);r4=p;pc=t;goto out;}
L49ac99:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),3u,4828316u);
r2=LD(u32,4,(0u+r7),4828320u);
r2=LD(u32,4,(64u+r2),4828322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828325u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4828329u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4828334u,4828332u);r4=p;pc=t;goto out;}
L49acae:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4828341u,4828336u);r4=p;pc=t;goto out;}
L49acb5:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787052u),r0,4828344u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4828354u,4828349u);r4=p;pc=t;goto out;}
L49acc2:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4828354u);
{u32 x=LD(u32,4,(4294967264u+r5),4828357u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49acd7;
L49accb:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4828363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828366u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4828372u,4828367u);r4=p;pc=t;goto out;}
L49acd4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49acd7:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4828375u);r4=p;}
{u32 x=7352900u,p=r4-4;ST(u32,4,p,x,4828377u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4828385u);
ST(u32,4,(4294967260u+r5),r3,4828392u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4828395u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4828403u,4828398u);r4=p;pc=t;goto out;}
L49acf3:steps+=9;
r0=(4294967240u+r5);
ST(u8,1,(4294967292u+r5),4u,4828406u);
r2=LD(u32,4,(0u+r7),4828410u);
r2=LD(u32,4,(64u+r2),4828412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828415u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4828419u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4828424u,4828422u);r4=p;pc=t;goto out;}
L49ad08:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4828431u,4828426u);r4=p;pc=t;goto out;}
L49ad0f:steps+=3;
r6=(4294967268u+r5);
ST(u32,4,(7787552u),r0,4828434u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4828444u,4828439u);r4=p;pc=t;goto out;}
L49ad1c:steps+=4;
r6=16u;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4828449u);
{u32 x=LD(u32,4,(4294967264u+r5),4828452u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ad35;
L49ad29:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4828457u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828460u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4828466u,4828461u);r4=p;pc=t;goto out;}
L49ad32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ad35:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4828469u);r4=p;}
{u32 x=7352924u,p=r4-4;ST(u32,4,p,x,4828470u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,4828478u);
ST(u32,4,(4294967260u+r5),r3,4828485u);
ST(u8,1,(4294967244u+r5),((r3>>0)&255u),4828488u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4828496u,4828491u);r4=p;pc=t;goto out;}
L49ad50:steps+=7;
ST(u8,1,(4294967292u+r5),5u,4828496u);
r2=LD(u32,4,(0u+r7),4828500u);
r2=LD(u32,4,(68u+r2),4828502u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828508u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4828513u,4828511u);r4=p;pc=t;goto out;}
L49ad61:steps+=4;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4828513u);
{u32 x=LD(u32,4,(4294967264u+r5),4828516u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7787452u),r0,4828519u);
if(cf)goto L49ad7a;
L49ad6e:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4828526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828529u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4828535u,4828530u);r4=p;pc=t;goto out;}
L49ad77:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ad7a:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4828538u);r4=p;}
{u32 x=7352944u,p=r4-4;ST(u32,4,p,x,4828540u);r4=p;}
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),15u,4828548u);
ST(u32,4,(4294967232u+r5),r3,4828555u);
ST(u8,1,(4294967216u+r5),((r3>>0)&255u),4828558u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4828566u,4828561u);r4=p;pc=t;goto out;}
L49ad96:steps+=7;
ST(u8,1,(4294967292u+r5),6u,4828566u);
r2=LD(u32,4,(0u+r7),4828570u);
r2=LD(u32,4,(68u+r2),4828572u);
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828578u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4828583u,4828581u);r4=p;pc=t;goto out;}
L49ada7:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),4828583u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7786728u),r0,4828586u);
if(cf)goto L49adbd;
L49adb1:steps+=3;
r0=LD(u32,4,(4294967216u+r5),4828593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828596u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4828602u,4828597u);r4=p;pc=t;goto out;}
L49adba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49adbd:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),4828607u);
ST(u32,4,(0u+X->fs),r1,4828610u);
{u32 x=LD(u32,4,r4,4828617u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4828618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4828619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4828620u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4828623u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4828624u);r4+=4;goto out;}
L49add1:steps+=2;
r0=4828631u;
{pc=LD(u32,4,r4,4828630u);r4+=4;goto out;}
L49add7:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(4294967284u+r5),4828633u);
ST(u32,4,(0u+X->fs),r1,4828636u);
{u32 x=LD(u32,4,r4,4828643u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4828644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4828645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4828646u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4828649u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4828650u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49adf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4828656u:goto L49adf0;
default:goto out_flags;}
L49adf0:steps+=4;
r0=LD(u32,4,(4u+r4),4828656u);
r1=LD(u32,4,(7736688u+(r0<<2)),4828660u);
r0=LD(u32,4,(0u+r1),4828667u);
{pc=LD(u32,4,r4,4828669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49ae00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4828672u:goto L49ae00;
default:goto out_flags;}
L49ae00:steps+=1;
{pc=4835008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49ae10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4828688u:goto L49ae10;
case 4828699u:goto L49ae1b;
case 4828706u:goto L49ae22;
case 4828712u:goto L49ae28;
case 4828718u:goto L49ae2e;
case 4828724u:goto L49ae34;
case 4828730u:goto L49ae3a;
case 4828736u:goto L49ae40;
case 4828742u:goto L49ae46;
case 4828748u:goto L49ae4c;
case 4828754u:goto L49ae52;
case 4828760u:goto L49ae58;
case 4828766u:goto L49ae5e;
case 4828772u:goto L49ae64;
case 4828778u:goto L49ae6a;
case 4828784u:goto L49ae70;
case 4828790u:goto L49ae76;
case 4828796u:goto L49ae7c;
case 4828802u:goto L49ae82;
case 4828808u:goto L49ae88;
case 4828814u:goto L49ae8e;
case 4828820u:goto L49ae94;
case 4828826u:goto L49ae9a;
case 4828832u:goto L49aea0;
case 4828838u:goto L49aea6;
case 4828844u:goto L49aeac;
case 4828850u:goto L49aeb2;
case 4828856u:goto L49aeb8;
case 4828862u:goto L49aebe;
case 4828868u:goto L49aec4;
case 4828874u:goto L49aeca;
case 4828880u:goto L49aed0;
case 4828886u:goto L49aed6;
case 4828892u:goto L49aedc;
case 4828898u:goto L49aee2;
case 4828904u:goto L49aee8;
case 4828910u:goto L49aeee;
case 4828916u:goto L49aef4;
case 4828922u:goto L49aefa;
case 4828928u:goto L49af00;
case 4828934u:goto L49af06;
case 4828940u:goto L49af0c;
case 4828946u:goto L49af12;
case 4828952u:goto L49af18;
case 4828958u:goto L49af1e;
case 4828964u:goto L49af24;
case 4828970u:goto L49af2a;
case 4828976u:goto L49af30;
case 4828982u:goto L49af36;
case 4828988u:goto L49af3c;
case 4828994u:goto L49af42;
case 4829000u:goto L49af48;
case 4829006u:goto L49af4e;
case 4829012u:goto L49af54;
case 4829018u:goto L49af5a;
case 4829024u:goto L49af60;
case 4829030u:goto L49af66;
case 4829036u:goto L49af6c;
case 4829042u:goto L49af72;
case 4829048u:goto L49af78;
case 4829054u:goto L49af7e;
case 4829060u:goto L49af84;
case 4829066u:goto L49af8a;
case 4829072u:goto L49af90;
case 4829078u:goto L49af96;
case 4829084u:goto L49af9c;
case 4829090u:goto L49afa2;
case 4829096u:goto L49afa8;
case 4829102u:goto L49afae;
case 4829108u:goto L49afb4;
case 4829114u:goto L49afba;
case 4829120u:goto L49afc0;
case 4829126u:goto L49afc6;
case 4829132u:goto L49afcc;
case 4829138u:goto L49afd2;
case 4829144u:goto L49afd8;
case 4829150u:goto L49afde;
case 4829156u:goto L49afe4;
case 4829162u:goto L49afea;
case 4829168u:goto L49aff0;
case 4829174u:goto L49aff6;
case 4829180u:goto L49affc;
case 4829186u:goto L49b002;
case 4829192u:goto L49b008;
case 4829198u:goto L49b00e;
case 4829204u:goto L49b014;
case 4829210u:goto L49b01a;
case 4829216u:goto L49b020;
case 4829222u:goto L49b026;
case 4829228u:goto L49b02c;
case 4829234u:goto L49b032;
case 4829240u:goto L49b038;
case 4829246u:goto L49b03e;
case 4829252u:goto L49b044;
case 4829258u:goto L49b04a;
case 4829264u:goto L49b050;
case 4829270u:goto L49b056;
case 4829276u:goto L49b05c;
case 4829282u:goto L49b062;
case 4829288u:goto L49b068;
case 4829294u:goto L49b06e;
case 4829300u:goto L49b074;
case 4829306u:goto L49b07a;
case 4829312u:goto L49b080;
case 4829318u:goto L49b086;
case 4829324u:goto L49b08c;
case 4829330u:goto L49b092;
case 4829336u:goto L49b098;
case 4829342u:goto L49b09e;
case 4829348u:goto L49b0a4;
case 4829354u:goto L49b0aa;
case 4829360u:goto L49b0b0;
case 4829366u:goto L49b0b6;
case 4829372u:goto L49b0bc;
case 4829378u:goto L49b0c2;
case 4829384u:goto L49b0c8;
case 4829390u:goto L49b0ce;
case 4829396u:goto L49b0d4;
case 4829402u:goto L49b0da;
case 4829408u:goto L49b0e0;
case 4829414u:goto L49b0e6;
case 4829420u:goto L49b0ec;
case 4829426u:goto L49b0f2;
case 4829432u:goto L49b0f8;
case 4829438u:goto L49b0fe;
case 4829444u:goto L49b104;
case 4829450u:goto L49b10a;
case 4829456u:goto L49b110;
case 4829462u:goto L49b116;
case 4829468u:goto L49b11c;
case 4829474u:goto L49b122;
case 4829480u:goto L49b128;
case 4829486u:goto L49b12e;
case 4829492u:goto L49b134;
case 4829498u:goto L49b13a;
case 4829504u:goto L49b140;
case 4829510u:goto L49b146;
case 4829516u:goto L49b14c;
case 4829522u:goto L49b152;
case 4829528u:goto L49b158;
case 4829534u:goto L49b15e;
case 4829540u:goto L49b164;
case 4829546u:goto L49b16a;
case 4829552u:goto L49b170;
case 4829558u:goto L49b176;
case 4829564u:goto L49b17c;
case 4829570u:goto L49b182;
case 4829576u:goto L49b188;
case 4829582u:goto L49b18e;
case 4829588u:goto L49b194;
case 4829594u:goto L49b19a;
case 4829600u:goto L49b1a0;
case 4829606u:goto L49b1a6;
case 4829612u:goto L49b1ac;
case 4829618u:goto L49b1b2;
case 4829624u:goto L49b1b8;
case 4829630u:goto L49b1be;
case 4829636u:goto L49b1c4;
case 4829642u:goto L49b1ca;
case 4829648u:goto L49b1d0;
case 4829654u:goto L49b1d6;
case 4829660u:goto L49b1dc;
case 4829666u:goto L49b1e2;
case 4829672u:goto L49b1e8;
case 4829678u:goto L49b1ee;
case 4829684u:goto L49b1f4;
case 4829690u:goto L49b1fa;
case 4829696u:goto L49b200;
case 4829702u:goto L49b206;
case 4829708u:goto L49b20c;
case 4829714u:goto L49b212;
case 4829720u:goto L49b218;
case 4829726u:goto L49b21e;
case 4829732u:goto L49b224;
case 4829738u:goto L49b22a;
case 4829744u:goto L49b230;
case 4829750u:goto L49b236;
case 4829756u:goto L49b23c;
case 4829762u:goto L49b242;
case 4829768u:goto L49b248;
case 4829774u:goto L49b24e;
case 4829780u:goto L49b254;
case 4829786u:goto L49b25a;
case 4829792u:goto L49b260;
case 4829798u:goto L49b266;
case 4829804u:goto L49b26c;
case 4829810u:goto L49b272;
case 4829816u:goto L49b278;
case 4829822u:goto L49b27e;
case 4829828u:goto L49b284;
case 4829834u:goto L49b28a;
case 4829840u:goto L49b290;
case 4829846u:goto L49b296;
case 4829852u:goto L49b29c;
case 4829858u:goto L49b2a2;
case 4829864u:goto L49b2a8;
case 4829870u:goto L49b2ae;
case 4829876u:goto L49b2b4;
case 4829882u:goto L49b2ba;
case 4829888u:goto L49b2c0;
case 4829894u:goto L49b2c6;
case 4829900u:goto L49b2cc;
case 4829906u:goto L49b2d2;
case 4829912u:goto L49b2d8;
case 4829918u:goto L49b2de;
case 4829924u:goto L49b2e4;
case 4829930u:goto L49b2ea;
case 4829936u:goto L49b2f0;
case 4829942u:goto L49b2f6;
case 4829948u:goto L49b2fc;
case 4829954u:goto L49b302;
case 4829960u:goto L49b308;
case 4829966u:goto L49b30e;
case 4829972u:goto L49b314;
case 4829978u:goto L49b31a;
case 4829984u:goto L49b320;
case 4829990u:goto L49b326;
case 4829996u:goto L49b32c;
case 4830002u:goto L49b332;
case 4830008u:goto L49b338;
case 4830014u:goto L49b33e;
case 4830020u:goto L49b344;
case 4830026u:goto L49b34a;
case 4830032u:goto L49b350;
case 4830038u:goto L49b356;
case 4830044u:goto L49b35c;
case 4830050u:goto L49b362;
case 4830056u:goto L49b368;
case 4830062u:goto L49b36e;
case 4830068u:goto L49b374;
case 4830074u:goto L49b37a;
case 4830080u:goto L49b380;
case 4830086u:goto L49b386;
case 4830092u:goto L49b38c;
case 4830098u:goto L49b392;
case 4830104u:goto L49b398;
case 4830110u:goto L49b39e;
case 4830116u:goto L49b3a4;
case 4830122u:goto L49b3aa;
case 4830128u:goto L49b3b0;
case 4830134u:goto L49b3b6;
case 4830140u:goto L49b3bc;
case 4830146u:goto L49b3c2;
case 4830152u:goto L49b3c8;
case 4830158u:goto L49b3ce;
case 4830164u:goto L49b3d4;
case 4830170u:goto L49b3da;
case 4830176u:goto L49b3e0;
case 4830182u:goto L49b3e6;
case 4830188u:goto L49b3ec;
case 4830194u:goto L49b3f2;
case 4830200u:goto L49b3f8;
case 4830206u:goto L49b3fe;
case 4830212u:goto L49b404;
case 4830218u:goto L49b40a;
case 4830224u:goto L49b410;
case 4830230u:goto L49b416;
case 4830236u:goto L49b41c;
case 4830242u:goto L49b422;
case 4830248u:goto L49b428;
case 4830254u:goto L49b42e;
case 4830260u:goto L49b434;
case 4830266u:goto L49b43a;
case 4830272u:goto L49b440;
case 4830278u:goto L49b446;
case 4830284u:goto L49b44c;
case 4830290u:goto L49b452;
case 4830296u:goto L49b458;
case 4830302u:goto L49b45e;
case 4830308u:goto L49b464;
case 4830314u:goto L49b46a;
case 4830320u:goto L49b470;
case 4830326u:goto L49b476;
case 4830332u:goto L49b47c;
case 4830338u:goto L49b482;
case 4830344u:goto L49b488;
case 4830350u:goto L49b48e;
case 4830356u:goto L49b494;
case 4830362u:goto L49b49a;
case 4830368u:goto L49b4a0;
case 4830374u:goto L49b4a6;
case 4830380u:goto L49b4ac;
case 4830386u:goto L49b4b2;
case 4830392u:goto L49b4b8;
case 4830398u:goto L49b4be;
case 4830404u:goto L49b4c4;
case 4830410u:goto L49b4ca;
case 4830416u:goto L49b4d0;
case 4830422u:goto L49b4d6;
case 4830428u:goto L49b4dc;
case 4830434u:goto L49b4e2;
case 4830440u:goto L49b4e8;
case 4830446u:goto L49b4ee;
case 4830452u:goto L49b4f4;
case 4830458u:goto L49b4fa;
case 4830464u:goto L49b500;
case 4830470u:goto L49b506;
case 4830476u:goto L49b50c;
case 4830482u:goto L49b512;
case 4830488u:goto L49b518;
case 4830494u:goto L49b51e;
case 4830500u:goto L49b524;
case 4830506u:goto L49b52a;
case 4830512u:goto L49b530;
case 4830518u:goto L49b536;
case 4830524u:goto L49b53c;
case 4830530u:goto L49b542;
case 4830536u:goto L49b548;
case 4830542u:goto L49b54e;
case 4830548u:goto L49b554;
case 4830554u:goto L49b55a;
case 4830560u:goto L49b560;
case 4830566u:goto L49b566;
case 4830572u:goto L49b56c;
case 4830578u:goto L49b572;
case 4830584u:goto L49b578;
case 4830590u:goto L49b57e;
case 4830596u:goto L49b584;
case 4830602u:goto L49b58a;
case 4830608u:goto L49b590;
case 4830614u:goto L49b596;
case 4830620u:goto L49b59c;
case 4830626u:goto L49b5a2;
case 4830632u:goto L49b5a8;
case 4830638u:goto L49b5ae;
case 4830644u:goto L49b5b4;
case 4830650u:goto L49b5ba;
case 4830656u:goto L49b5c0;
case 4830662u:goto L49b5c6;
case 4830668u:goto L49b5cc;
case 4830674u:goto L49b5d2;
case 4830680u:goto L49b5d8;
case 4830686u:goto L49b5de;
case 4830692u:goto L49b5e4;
case 4830698u:goto L49b5ea;
case 4830704u:goto L49b5f0;
case 4830710u:goto L49b5f6;
case 4830716u:goto L49b5fc;
case 4830722u:goto L49b602;
case 4830728u:goto L49b608;
case 4830734u:goto L49b60e;
case 4830740u:goto L49b614;
case 4830746u:goto L49b61a;
case 4830752u:goto L49b620;
case 4830758u:goto L49b626;
case 4830764u:goto L49b62c;
case 4830770u:goto L49b632;
case 4830776u:goto L49b638;
case 4830782u:goto L49b63e;
case 4830788u:goto L49b644;
case 4830794u:goto L49b64a;
case 4830800u:goto L49b650;
case 4830806u:goto L49b656;
case 4830812u:goto L49b65c;
case 4830818u:goto L49b662;
case 4830824u:goto L49b668;
case 4830830u:goto L49b66e;
case 4830836u:goto L49b674;
case 4830842u:goto L49b67a;
case 4830848u:goto L49b680;
case 4830854u:goto L49b686;
case 4830860u:goto L49b68c;
case 4830866u:goto L49b692;
case 4830872u:goto L49b698;
case 4830878u:goto L49b69e;
case 4830884u:goto L49b6a4;
case 4830890u:goto L49b6aa;
case 4830896u:goto L49b6b0;
case 4830902u:goto L49b6b6;
case 4830908u:goto L49b6bc;
case 4830914u:goto L49b6c2;
case 4830920u:goto L49b6c8;
case 4830926u:goto L49b6ce;
case 4830932u:goto L49b6d4;
case 4830938u:goto L49b6da;
case 4830944u:goto L49b6e0;
case 4830950u:goto L49b6e6;
case 4830956u:goto L49b6ec;
case 4830962u:goto L49b6f2;
case 4830968u:goto L49b6f8;
case 4830974u:goto L49b6fe;
case 4830980u:goto L49b704;
case 4830986u:goto L49b70a;
case 4830992u:goto L49b710;
case 4830998u:goto L49b716;
case 4831004u:goto L49b71c;
case 4831010u:goto L49b722;
case 4831016u:goto L49b728;
case 4831022u:goto L49b72e;
case 4831028u:goto L49b734;
case 4831034u:goto L49b73a;
case 4831040u:goto L49b740;
case 4831046u:goto L49b746;
case 4831052u:goto L49b74c;
case 4831058u:goto L49b752;
case 4831064u:goto L49b758;
case 4831070u:goto L49b75e;
case 4831076u:goto L49b764;
case 4831082u:goto L49b76a;
case 4831088u:goto L49b770;
case 4831094u:goto L49b776;
case 4831100u:goto L49b77c;
case 4831106u:goto L49b782;
case 4831112u:goto L49b788;
case 4831118u:goto L49b78e;
case 4831124u:goto L49b794;
case 4831130u:goto L49b79a;
case 4831136u:goto L49b7a0;
case 4831142u:goto L49b7a6;
case 4831148u:goto L49b7ac;
case 4831154u:goto L49b7b2;
case 4831160u:goto L49b7b8;
case 4831166u:goto L49b7be;
case 4831172u:goto L49b7c4;
case 4831178u:goto L49b7ca;
case 4831184u:goto L49b7d0;
case 4831190u:goto L49b7d6;
case 4831196u:goto L49b7dc;
case 4831202u:goto L49b7e2;
case 4831208u:goto L49b7e8;
case 4831214u:goto L49b7ee;
case 4831220u:goto L49b7f4;
case 4831226u:goto L49b7fa;
case 4831232u:goto L49b800;
case 4831238u:goto L49b806;
case 4831244u:goto L49b80c;
case 4831250u:goto L49b812;
case 4831256u:goto L49b818;
case 4831262u:goto L49b81e;
case 4831268u:goto L49b824;
case 4831274u:goto L49b82a;
case 4831280u:goto L49b830;
case 4831286u:goto L49b836;
case 4831292u:goto L49b83c;
case 4831298u:goto L49b842;
case 4831304u:goto L49b848;
case 4831310u:goto L49b84e;
case 4831316u:goto L49b854;
case 4831322u:goto L49b85a;
case 4831328u:goto L49b860;
case 4831334u:goto L49b866;
case 4831340u:goto L49b86c;
case 4831346u:goto L49b872;
case 4831352u:goto L49b878;
case 4831358u:goto L49b87e;
case 4831364u:goto L49b884;
case 4831370u:goto L49b88a;
case 4831376u:goto L49b890;
case 4831382u:goto L49b896;
case 4831388u:goto L49b89c;
case 4831394u:goto L49b8a2;
case 4831400u:goto L49b8a8;
case 4831406u:goto L49b8ae;
case 4831412u:goto L49b8b4;
case 4831418u:goto L49b8ba;
case 4831424u:goto L49b8c0;
case 4831430u:goto L49b8c6;
case 4831436u:goto L49b8cc;
case 4831442u:goto L49b8d2;
case 4831448u:goto L49b8d8;
case 4831454u:goto L49b8de;
case 4831460u:goto L49b8e4;
case 4831466u:goto L49b8ea;
case 4831472u:goto L49b8f0;
case 4831478u:goto L49b8f6;
case 4831484u:goto L49b8fc;
case 4831490u:goto L49b902;
case 4831496u:goto L49b908;
case 4831502u:goto L49b90e;
case 4831508u:goto L49b914;
case 4831514u:goto L49b91a;
case 4831520u:goto L49b920;
case 4831526u:goto L49b926;
case 4831532u:goto L49b92c;
case 4831538u:goto L49b932;
case 4831544u:goto L49b938;
case 4831550u:goto L49b93e;
case 4831556u:goto L49b944;
case 4831562u:goto L49b94a;
case 4831568u:goto L49b950;
case 4831574u:goto L49b956;
case 4831580u:goto L49b95c;
case 4831586u:goto L49b962;
case 4831592u:goto L49b968;
case 4831598u:goto L49b96e;
case 4831604u:goto L49b974;
case 4831610u:goto L49b97a;
case 4831616u:goto L49b980;
case 4831622u:goto L49b986;
case 4831628u:goto L49b98c;
case 4831634u:goto L49b992;
case 4831640u:goto L49b998;
case 4831646u:goto L49b99e;
case 4831652u:goto L49b9a4;
case 4831658u:goto L49b9aa;
case 4831664u:goto L49b9b0;
case 4831670u:goto L49b9b6;
case 4831676u:goto L49b9bc;
case 4831682u:goto L49b9c2;
case 4831688u:goto L49b9c8;
case 4831694u:goto L49b9ce;
case 4831700u:goto L49b9d4;
case 4831706u:goto L49b9da;
case 4831712u:goto L49b9e0;
case 4831718u:goto L49b9e6;
case 4831724u:goto L49b9ec;
case 4831730u:goto L49b9f2;
case 4831736u:goto L49b9f8;
case 4831742u:goto L49b9fe;
case 4831748u:goto L49ba04;
case 4831754u:goto L49ba0a;
case 4831760u:goto L49ba10;
case 4831766u:goto L49ba16;
case 4831772u:goto L49ba1c;
case 4831778u:goto L49ba22;
case 4831784u:goto L49ba28;
case 4831790u:goto L49ba2e;
case 4831796u:goto L49ba34;
case 4831802u:goto L49ba3a;
case 4831808u:goto L49ba40;
case 4831814u:goto L49ba46;
case 4831820u:goto L49ba4c;
case 4831826u:goto L49ba52;
case 4831832u:goto L49ba58;
case 4831838u:goto L49ba5e;
case 4831844u:goto L49ba64;
case 4831850u:goto L49ba6a;
case 4831856u:goto L49ba70;
case 4831862u:goto L49ba76;
case 4831868u:goto L49ba7c;
case 4831874u:goto L49ba82;
case 4831880u:goto L49ba88;
case 4831886u:goto L49ba8e;
case 4831892u:goto L49ba94;
case 4831898u:goto L49ba9a;
case 4831904u:goto L49baa0;
case 4831910u:goto L49baa6;
case 4831916u:goto L49baac;
case 4831922u:goto L49bab2;
case 4831928u:goto L49bab8;
case 4831934u:goto L49babe;
case 4831940u:goto L49bac4;
case 4831946u:goto L49baca;
case 4831952u:goto L49bad0;
case 4831958u:goto L49bad6;
case 4831964u:goto L49badc;
case 4831970u:goto L49bae2;
case 4831976u:goto L49bae8;
case 4831982u:goto L49baee;
case 4831988u:goto L49baf4;
case 4831994u:goto L49bafa;
case 4832000u:goto L49bb00;
case 4832006u:goto L49bb06;
default:goto out_flags;}
L49ae10:steps+=2;
{u32 x=r0,y=(549u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49bb06;
L49ae1b:steps+=1;
{pc=LD(u32,4,(4832012u+(r0<<2)),4828699u);if(steps>=X->end)goto out_flags;goto dispatch;}
L49ae22:steps+=2;
r0=7350260u;
{pc=LD(u32,4,r4,4828711u);r4+=4;goto out;}
L49ae28:steps+=2;
r0=7350216u;
{pc=LD(u32,4,r4,4828717u);r4+=4;goto out;}
L49ae2e:steps+=2;
r0=7350228u;
{pc=LD(u32,4,r4,4828723u);r4+=4;goto out;}
L49ae34:steps+=2;
r0=7350172u;
{pc=LD(u32,4,r4,4828729u);r4+=4;goto out;}
L49ae3a:steps+=2;
r0=7350196u;
{pc=LD(u32,4,r4,4828735u);r4+=4;goto out;}
L49ae40:steps+=2;
r0=7350160u;
{pc=LD(u32,4,r4,4828741u);r4+=4;goto out;}
L49ae46:steps+=2;
r0=7350272u;
{pc=LD(u32,4,r4,4828747u);r4+=4;goto out;}
L49ae4c:steps+=2;
r0=7350284u;
{pc=LD(u32,4,r4,4828753u);r4+=4;goto out;}
L49ae52:steps+=2;
r0=7350184u;
{pc=LD(u32,4,r4,4828759u);r4+=4;goto out;}
L49ae58:steps+=2;
r0=7350136u;
{pc=LD(u32,4,r4,4828765u);r4+=4;goto out;}
L49ae5e:steps+=2;
r0=7350248u;
{pc=LD(u32,4,r4,4828771u);r4+=4;goto out;}
L49ae64:steps+=2;
r0=7350148u;
{pc=LD(u32,4,r4,4828777u);r4+=4;goto out;}
L49ae6a:steps+=2;
r0=7350976u;
{pc=LD(u32,4,r4,4828783u);r4+=4;goto out;}
L49ae70:steps+=2;
r0=7350940u;
{pc=LD(u32,4,r4,4828789u);r4+=4;goto out;}
L49ae76:steps+=2;
r0=7350576u;
{pc=LD(u32,4,r4,4828795u);r4+=4;goto out;}
L49ae7c:steps+=2;
r0=7350604u;
{pc=LD(u32,4,r4,4828801u);r4+=4;goto out;}
L49ae82:steps+=2;
r0=7350632u;
{pc=LD(u32,4,r4,4828807u);r4+=4;goto out;}
L49ae88:steps+=2;
r0=7350660u;
{pc=LD(u32,4,r4,4828813u);r4+=4;goto out;}
L49ae8e:steps+=2;
r0=7350516u;
{pc=LD(u32,4,r4,4828819u);r4+=4;goto out;}
L49ae94:steps+=2;
r0=7350548u;
{pc=LD(u32,4,r4,4828825u);r4+=4;goto out;}
L49ae9a:steps+=2;
r0=7350688u;
{pc=LD(u32,4,r4,4828831u);r4+=4;goto out;}
L49aea0:steps+=2;
r0=7350760u;
{pc=LD(u32,4,r4,4828837u);r4+=4;goto out;}
L49aea6:steps+=2;
r0=7350788u;
{pc=LD(u32,4,r4,4828843u);r4+=4;goto out;}
L49aeac:steps+=2;
r0=7350500u;
{pc=LD(u32,4,r4,4828849u);r4+=4;goto out;}
L49aeb2:steps+=2;
r0=7350716u;
{pc=LD(u32,4,r4,4828855u);r4+=4;goto out;}
L49aeb8:steps+=2;
r0=7350736u;
{pc=LD(u32,4,r4,4828861u);r4+=4;goto out;}
L49aebe:steps+=2;
r0=7350816u;
{pc=LD(u32,4,r4,4828867u);r4+=4;goto out;}
L49aec4:steps+=2;
r0=7350304u;
{pc=LD(u32,4,r4,4828873u);r4+=4;goto out;}
L49aeca:steps+=2;
r0=7350328u;
{pc=LD(u32,4,r4,4828879u);r4+=4;goto out;}
L49aed0:steps+=2;
r0=7350956u;
{pc=LD(u32,4,r4,4828885u);r4+=4;goto out;}
L49aed6:steps+=2;
r0=7350840u;
{pc=LD(u32,4,r4,4828891u);r4+=4;goto out;}
L49aedc:steps+=2;
r0=7350860u;
{pc=LD(u32,4,r4,4828897u);r4+=4;goto out;}
L49aee2:steps+=2;
r0=7350876u;
{pc=LD(u32,4,r4,4828903u);r4+=4;goto out;}
L49aee8:steps+=2;
r0=7350896u;
{pc=LD(u32,4,r4,4828909u);r4+=4;goto out;}
L49aeee:steps+=2;
r0=7350916u;
{pc=LD(u32,4,r4,4828915u);r4+=4;goto out;}
L49aef4:steps+=2;
r0=7350456u;
{pc=LD(u32,4,r4,4828921u);r4+=4;goto out;}
L49aefa:steps+=2;
r0=7350436u;
{pc=LD(u32,4,r4,4828927u);r4+=4;goto out;}
L49af00:steps+=2;
r0=7350412u;
{pc=LD(u32,4,r4,4828933u);r4+=4;goto out;}
L49af06:steps+=2;
r0=7350480u;
{pc=LD(u32,4,r4,4828939u);r4+=4;goto out;}
L49af0c:steps+=2;
r0=7350352u;
{pc=LD(u32,4,r4,4828945u);r4+=4;goto out;}
L49af12:steps+=2;
r0=7350372u;
{pc=LD(u32,4,r4,4828951u);r4+=4;goto out;}
L49af18:steps+=2;
r0=7350392u;
{pc=LD(u32,4,r4,4828957u);r4+=4;goto out;}
L49af1e:steps+=2;
r0=7349520u;
{pc=LD(u32,4,r4,4828963u);r4+=4;goto out;}
L49af24:steps+=2;
r0=7349852u;
{pc=LD(u32,4,r4,4828969u);r4+=4;goto out;}
L49af2a:steps+=2;
r0=7349568u;
{pc=LD(u32,4,r4,4828975u);r4+=4;goto out;}
L49af30:steps+=2;
r0=7349700u;
{pc=LD(u32,4,r4,4828981u);r4+=4;goto out;}
L49af36:steps+=2;
r0=7349620u;
{pc=LD(u32,4,r4,4828987u);r4+=4;goto out;}
L49af3c:steps+=2;
r0=7349676u;
{pc=LD(u32,4,r4,4828993u);r4+=4;goto out;}
L49af42:steps+=2;
r0=7349784u;
{pc=LD(u32,4,r4,4828999u);r4+=4;goto out;}
L49af48:steps+=2;
r0=7349540u;
{pc=LD(u32,4,r4,4829005u);r4+=4;goto out;}
L49af4e:steps+=2;
r0=7349592u;
{pc=LD(u32,4,r4,4829011u);r4+=4;goto out;}
L49af54:steps+=2;
r0=7349808u;
{pc=LD(u32,4,r4,4829017u);r4+=4;goto out;}
L49af5a:steps+=2;
r0=7349648u;
{pc=LD(u32,4,r4,4829023u);r4+=4;goto out;}
L49af60:steps+=2;
r0=7349828u;
{pc=LD(u32,4,r4,4829029u);r4+=4;goto out;}
L49af66:steps+=2;
r0=7349720u;
{pc=LD(u32,4,r4,4829035u);r4+=4;goto out;}
L49af6c:steps+=2;
r0=7349752u;
{pc=LD(u32,4,r4,4829041u);r4+=4;goto out;}
L49af72:steps+=2;
r0=7349868u;
{pc=LD(u32,4,r4,4829047u);r4+=4;goto out;}
L49af78:steps+=2;
r0=7349940u;
{pc=LD(u32,4,r4,4829053u);r4+=4;goto out;}
L49af7e:steps+=2;
r0=7349916u;
{pc=LD(u32,4,r4,4829059u);r4+=4;goto out;}
L49af84:steps+=2;
r0=7349892u;
{pc=LD(u32,4,r4,4829065u);r4+=4;goto out;}
L49af8a:steps+=2;
r0=7349964u;
{pc=LD(u32,4,r4,4829071u);r4+=4;goto out;}
L49af90:steps+=2;
r0=7349984u;
{pc=LD(u32,4,r4,4829077u);r4+=4;goto out;}
L49af96:steps+=2;
r0=7350004u;
{pc=LD(u32,4,r4,4829083u);r4+=4;goto out;}
L49af9c:steps+=2;
r0=7350048u;
{pc=LD(u32,4,r4,4829089u);r4+=4;goto out;}
L49afa2:steps+=2;
r0=7350072u;
{pc=LD(u32,4,r4,4829095u);r4+=4;goto out;}
L49afa8:steps+=2;
r0=7350092u;
{pc=LD(u32,4,r4,4829101u);r4+=4;goto out;}
L49afae:steps+=2;
r0=7350024u;
{pc=LD(u32,4,r4,4829107u);r4+=4;goto out;}
L49afb4:steps+=2;
r0=7350116u;
{pc=LD(u32,4,r4,4829113u);r4+=4;goto out;}
L49afba:steps+=2;
r0=7352824u;
{pc=LD(u32,4,r4,4829119u);r4+=4;goto out;}
L49afc0:steps+=2;
r0=7352808u;
{pc=LD(u32,4,r4,4829125u);r4+=4;goto out;}
L49afc6:steps+=2;
r0=7352636u;
{pc=LD(u32,4,r4,4829131u);r4+=4;goto out;}
L49afcc:steps+=2;
r0=7352656u;
{pc=LD(u32,4,r4,4829137u);r4+=4;goto out;}
L49afd2:steps+=2;
r0=7352736u;
{pc=LD(u32,4,r4,4829143u);r4+=4;goto out;}
L49afd8:steps+=2;
r0=7352752u;
{pc=LD(u32,4,r4,4829149u);r4+=4;goto out;}
L49afde:steps+=2;
r0=7352400u;
{pc=LD(u32,4,r4,4829155u);r4+=4;goto out;}
L49afe4:steps+=2;
r0=7352444u;
{pc=LD(u32,4,r4,4829161u);r4+=4;goto out;}
L49afea:steps+=2;
r0=7352576u;
{pc=LD(u32,4,r4,4829167u);r4+=4;goto out;}
L49aff0:steps+=2;
r0=7352480u;
{pc=LD(u32,4,r4,4829173u);r4+=4;goto out;}
L49aff6:steps+=2;
r0=7352492u;
{pc=LD(u32,4,r4,4829179u);r4+=4;goto out;}
L49affc:steps+=2;
r0=7352512u;
{pc=LD(u32,4,r4,4829185u);r4+=4;goto out;}
L49b002:steps+=2;
r0=7352532u;
{pc=LD(u32,4,r4,4829191u);r4+=4;goto out;}
L49b008:steps+=2;
r0=7352560u;
{pc=LD(u32,4,r4,4829197u);r4+=4;goto out;}
L49b00e:steps+=2;
r0=7352616u;
{pc=LD(u32,4,r4,4829203u);r4+=4;goto out;}
L49b014:steps+=2;
r0=7352420u;
{pc=LD(u32,4,r4,4829209u);r4+=4;goto out;}
L49b01a:steps+=2;
r0=7352596u;
{pc=LD(u32,4,r4,4829215u);r4+=4;goto out;}
L49b020:steps+=2;
r0=7352460u;
{pc=LD(u32,4,r4,4829221u);r4+=4;goto out;}
L49b026:steps+=2;
r0=7352772u;
{pc=LD(u32,4,r4,4829227u);r4+=4;goto out;}
L49b02c:steps+=2;
r0=7352788u;
{pc=LD(u32,4,r4,4829233u);r4+=4;goto out;}
L49b032:steps+=2;
r0=7352680u;
{pc=LD(u32,4,r4,4829239u);r4+=4;goto out;}
L49b038:steps+=2;
r0=7352708u;
{pc=LD(u32,4,r4,4829245u);r4+=4;goto out;}
L49b03e:steps+=2;
r0=7342436u;
{pc=LD(u32,4,r4,4829251u);r4+=4;goto out;}
L49b044:steps+=2;
r0=7346932u;
{pc=LD(u32,4,r4,4829257u);r4+=4;goto out;}
L49b04a:steps+=2;
r0=7346952u;
{pc=LD(u32,4,r4,4829263u);r4+=4;goto out;}
L49b050:steps+=2;
r0=7346884u;
{pc=LD(u32,4,r4,4829269u);r4+=4;goto out;}
L49b056:steps+=2;
r0=7346904u;
{pc=LD(u32,4,r4,4829275u);r4+=4;goto out;}
L49b05c:steps+=2;
r0=7342496u;
{pc=LD(u32,4,r4,4829281u);r4+=4;goto out;}
L49b062:steps+=2;
r0=7342564u;
{pc=LD(u32,4,r4,4829287u);r4+=4;goto out;}
L49b068:steps+=2;
r0=7342584u;
{pc=LD(u32,4,r4,4829293u);r4+=4;goto out;}
L49b06e:steps+=2;
r0=7342456u;
{pc=LD(u32,4,r4,4829299u);r4+=4;goto out;}
L49b074:steps+=2;
r0=7342476u;
{pc=LD(u32,4,r4,4829305u);r4+=4;goto out;}
L49b07a:steps+=2;
r0=7342512u;
{pc=LD(u32,4,r4,4829311u);r4+=4;goto out;}
L49b080:steps+=2;
r0=7342528u;
{pc=LD(u32,4,r4,4829317u);r4+=4;goto out;}
L49b086:steps+=2;
r0=7341904u;
{pc=LD(u32,4,r4,4829323u);r4+=4;goto out;}
L49b08c:steps+=2;
r0=7341924u;
{pc=LD(u32,4,r4,4829329u);r4+=4;goto out;}
L49b092:steps+=2;
r0=7342296u;
{pc=LD(u32,4,r4,4829335u);r4+=4;goto out;}
L49b098:steps+=2;
r0=7344416u;
{pc=LD(u32,4,r4,4829341u);r4+=4;goto out;}
L49b09e:steps+=2;
r0=7346328u;
{pc=LD(u32,4,r4,4829347u);r4+=4;goto out;}
L49b0a4:steps+=2;
r0=7343992u;
{pc=LD(u32,4,r4,4829353u);r4+=4;goto out;}
L49b0aa:steps+=2;
r0=7344544u;
{pc=LD(u32,4,r4,4829359u);r4+=4;goto out;}
L49b0b0:steps+=2;
r0=7344588u;
{pc=LD(u32,4,r4,4829365u);r4+=4;goto out;}
L49b0b6:steps+=2;
r0=7344612u;
{pc=LD(u32,4,r4,4829371u);r4+=4;goto out;}
L49b0bc:steps+=2;
r0=7344564u;
{pc=LD(u32,4,r4,4829377u);r4+=4;goto out;}
L49b0c2:steps+=2;
r0=7344640u;
{pc=LD(u32,4,r4,4829383u);r4+=4;goto out;}
L49b0c8:steps+=2;
r0=7343464u;
{pc=LD(u32,4,r4,4829389u);r4+=4;goto out;}
L49b0ce:steps+=2;
r0=7343484u;
{pc=LD(u32,4,r4,4829395u);r4+=4;goto out;}
L49b0d4:steps+=2;
r0=7343508u;
{pc=LD(u32,4,r4,4829401u);r4+=4;goto out;}
L49b0da:steps+=2;
r0=7341940u;
{pc=LD(u32,4,r4,4829407u);r4+=4;goto out;}
L49b0e0:steps+=2;
r0=7342000u;
{pc=LD(u32,4,r4,4829413u);r4+=4;goto out;}
L49b0e6:steps+=2;
r0=7342016u;
{pc=LD(u32,4,r4,4829419u);r4+=4;goto out;}
L49b0ec:steps+=2;
r0=7341952u;
{pc=LD(u32,4,r4,4829425u);r4+=4;goto out;}
L49b0f2:steps+=2;
r0=7341968u;
{pc=LD(u32,4,r4,4829431u);r4+=4;goto out;}
L49b0f8:steps+=2;
r0=7341984u;
{pc=LD(u32,4,r4,4829437u);r4+=4;goto out;}
L49b0fe:steps+=2;
r0=7343920u;
{pc=LD(u32,4,r4,4829443u);r4+=4;goto out;}
L49b104:steps+=2;
r0=7343896u;
{pc=LD(u32,4,r4,4829449u);r4+=4;goto out;}
L49b10a:steps+=2;
r0=7343968u;
{pc=LD(u32,4,r4,4829455u);r4+=4;goto out;}
L49b110:steps+=2;
r0=7343940u;
{pc=LD(u32,4,r4,4829461u);r4+=4;goto out;}
L49b116:steps+=2;
r0=7341324u;
{pc=LD(u32,4,r4,4829467u);r4+=4;goto out;}
L49b11c:steps+=2;
r0=7341532u;
{pc=LD(u32,4,r4,4829473u);r4+=4;goto out;}
L49b122:steps+=2;
r0=7341552u;
{pc=LD(u32,4,r4,4829479u);r4+=4;goto out;}
L49b128:steps+=2;
r0=7341220u;
{pc=LD(u32,4,r4,4829485u);r4+=4;goto out;}
L49b12e:steps+=2;
r0=7341664u;
{pc=LD(u32,4,r4,4829491u);r4+=4;goto out;}
L49b134:steps+=2;
r0=7341688u;
{pc=LD(u32,4,r4,4829497u);r4+=4;goto out;}
L49b13a:steps+=2;
r0=7341716u;
{pc=LD(u32,4,r4,4829503u);r4+=4;goto out;}
L49b140:steps+=2;
r0=7341744u;
{pc=LD(u32,4,r4,4829509u);r4+=4;goto out;}
L49b146:steps+=2;
r0=7341244u;
{pc=LD(u32,4,r4,4829515u);r4+=4;goto out;}
L49b14c:steps+=2;
r0=7341260u;
{pc=LD(u32,4,r4,4829521u);r4+=4;goto out;}
L49b152:steps+=2;
r0=7341280u;
{pc=LD(u32,4,r4,4829527u);r4+=4;goto out;}
L49b158:steps+=2;
r0=7341304u;
{pc=LD(u32,4,r4,4829533u);r4+=4;goto out;}
L49b15e:steps+=2;
r0=7341024u;
{pc=LD(u32,4,r4,4829539u);r4+=4;goto out;}
L49b164:steps+=2;
r0=7341048u;
{pc=LD(u32,4,r4,4829545u);r4+=4;goto out;}
L49b16a:steps+=2;
r0=7341076u;
{pc=LD(u32,4,r4,4829551u);r4+=4;goto out;}
L49b170:steps+=2;
r0=7341104u;
{pc=LD(u32,4,r4,4829557u);r4+=4;goto out;}
L49b176:steps+=2;
r0=7341572u;
{pc=LD(u32,4,r4,4829563u);r4+=4;goto out;}
L49b17c:steps+=2;
r0=7341592u;
{pc=LD(u32,4,r4,4829569u);r4+=4;goto out;}
L49b182:steps+=2;
r0=7341616u;
{pc=LD(u32,4,r4,4829575u);r4+=4;goto out;}
L49b188:steps+=2;
r0=7341640u;
{pc=LD(u32,4,r4,4829581u);r4+=4;goto out;}
L49b18e:steps+=2;
r0=7341436u;
{pc=LD(u32,4,r4,4829587u);r4+=4;goto out;}
L49b194:steps+=2;
r0=7341456u;
{pc=LD(u32,4,r4,4829593u);r4+=4;goto out;}
L49b19a:steps+=2;
r0=7341480u;
{pc=LD(u32,4,r4,4829599u);r4+=4;goto out;}
L49b1a0:steps+=2;
r0=7341508u;
{pc=LD(u32,4,r4,4829605u);r4+=4;goto out;}
L49b1a6:steps+=2;
r0=7341344u;
{pc=LD(u32,4,r4,4829611u);r4+=4;goto out;}
L49b1ac:steps+=2;
r0=7341364u;
{pc=LD(u32,4,r4,4829617u);r4+=4;goto out;}
L49b1b2:steps+=2;
r0=7341388u;
{pc=LD(u32,4,r4,4829623u);r4+=4;goto out;}
L49b1b8:steps+=2;
r0=7341412u;
{pc=LD(u32,4,r4,4829629u);r4+=4;goto out;}
L49b1be:steps+=2;
r0=7341128u;
{pc=LD(u32,4,r4,4829635u);r4+=4;goto out;}
L49b1c4:steps+=2;
r0=7341148u;
{pc=LD(u32,4,r4,4829641u);r4+=4;goto out;}
L49b1ca:steps+=2;
r0=7341172u;
{pc=LD(u32,4,r4,4829647u);r4+=4;goto out;}
L49b1d0:steps+=2;
r0=7341196u;
{pc=LD(u32,4,r4,4829653u);r4+=4;goto out;}
L49b1d6:steps+=2;
r0=7340912u;
{pc=LD(u32,4,r4,4829659u);r4+=4;goto out;}
L49b1dc:steps+=2;
r0=7340936u;
{pc=LD(u32,4,r4,4829665u);r4+=4;goto out;}
L49b1e2:steps+=2;
r0=7340964u;
{pc=LD(u32,4,r4,4829671u);r4+=4;goto out;}
L49b1e8:steps+=2;
r0=7340996u;
{pc=LD(u32,4,r4,4829677u);r4+=4;goto out;}
L49b1ee:steps+=2;
r0=7343312u;
{pc=LD(u32,4,r4,4829683u);r4+=4;goto out;}
L49b1f4:steps+=2;
r0=7344976u;
{pc=LD(u32,4,r4,4829689u);r4+=4;goto out;}
L49b1fa:steps+=2;
r0=7345000u;
{pc=LD(u32,4,r4,4829695u);r4+=4;goto out;}
L49b200:steps+=2;
r0=7344876u;
{pc=LD(u32,4,r4,4829701u);r4+=4;goto out;}
L49b206:steps+=2;
r0=7345100u;
{pc=LD(u32,4,r4,4829707u);r4+=4;goto out;}
L49b20c:steps+=2;
r0=7344784u;
{pc=LD(u32,4,r4,4829713u);r4+=4;goto out;}
L49b212:steps+=2;
r0=7344836u;
{pc=LD(u32,4,r4,4829719u);r4+=4;goto out;}
L49b218:steps+=2;
r0=7344764u;
{pc=LD(u32,4,r4,4829725u);r4+=4;goto out;}
L49b21e:steps+=2;
r0=7345028u;
{pc=LD(u32,4,r4,4829731u);r4+=4;goto out;}
L49b224:steps+=2;
r0=7344712u;
{pc=LD(u32,4,r4,4829737u);r4+=4;goto out;}
L49b22a:steps+=2;
r0=7344736u;
{pc=LD(u32,4,r4,4829743u);r4+=4;goto out;}
L49b230:steps+=2;
r0=7345148u;
{pc=LD(u32,4,r4,4829749u);r4+=4;goto out;}
L49b236:steps+=2;
r0=7344804u;
{pc=LD(u32,4,r4,4829755u);r4+=4;goto out;}
L49b23c:steps+=2;
r0=7345068u;
{pc=LD(u32,4,r4,4829761u);r4+=4;goto out;}
L49b242:steps+=2;
r0=7344660u;
{pc=LD(u32,4,r4,4829767u);r4+=4;goto out;}
L49b248:steps+=2;
r0=7344684u;
{pc=LD(u32,4,r4,4829773u);r4+=4;goto out;}
L49b24e:steps+=2;
r0=7344856u;
{pc=LD(u32,4,r4,4829779u);r4+=4;goto out;}
L49b254:steps+=2;
r0=7345048u;
{pc=LD(u32,4,r4,4829785u);r4+=4;goto out;}
L49b25a:steps+=2;
r0=7345192u;
{pc=LD(u32,4,r4,4829791u);r4+=4;goto out;}
L49b260:steps+=2;
r0=7345124u;
{pc=LD(u32,4,r4,4829797u);r4+=4;goto out;}
L49b266:steps+=2;
r0=7344904u;
{pc=LD(u32,4,r4,4829803u);r4+=4;goto out;}
L49b26c:steps+=2;
r0=7344928u;
{pc=LD(u32,4,r4,4829809u);r4+=4;goto out;}
L49b272:steps+=2;
r0=7344952u;
{pc=LD(u32,4,r4,4829815u);r4+=4;goto out;}
L49b278:steps+=2;
r0=7345172u;
{pc=LD(u32,4,r4,4829821u);r4+=4;goto out;}
L49b27e:steps+=2;
r0=7341856u;
{pc=LD(u32,4,r4,4829827u);r4+=4;goto out;}
L49b284:steps+=2;
r0=7341880u;
{pc=LD(u32,4,r4,4829833u);r4+=4;goto out;}
L49b28a:steps+=2;
r0=7346236u;
{pc=LD(u32,4,r4,4829839u);r4+=4;goto out;}
L49b290:steps+=2;
r0=7346252u;
{pc=LD(u32,4,r4,4829845u);r4+=4;goto out;}
L49b296:steps+=2;
r0=7346280u;
{pc=LD(u32,4,r4,4829851u);r4+=4;goto out;}
L49b29c:steps+=2;
r0=7346296u;
{pc=LD(u32,4,r4,4829857u);r4+=4;goto out;}
L49b2a2:steps+=2;
r0=7346312u;
{pc=LD(u32,4,r4,4829863u);r4+=4;goto out;}
L49b2a8:steps+=2;
r0=7341772u;
{pc=LD(u32,4,r4,4829869u);r4+=4;goto out;}
L49b2ae:steps+=2;
r0=7341792u;
{pc=LD(u32,4,r4,4829875u);r4+=4;goto out;}
L49b2b4:steps+=2;
r0=7343432u;
{pc=LD(u32,4,r4,4829881u);r4+=4;goto out;}
L49b2ba:steps+=2;
r0=7343296u;
{pc=LD(u32,4,r4,4829887u);r4+=4;goto out;}
L49b2c0:steps+=2;
r0=7344008u;
{pc=LD(u32,4,r4,4829893u);r4+=4;goto out;}
L49b2c6:steps+=2;
r0=7344028u;
{pc=LD(u32,4,r4,4829899u);r4+=4;goto out;}
L49b2cc:steps+=2;
r0=7343448u;
{pc=LD(u32,4,r4,4829905u);r4+=4;goto out;}
L49b2d2:steps+=2;
r0=7343876u;
{pc=LD(u32,4,r4,4829911u);r4+=4;goto out;}
L49b2d8:steps+=2;
r0=7341836u;
{pc=LD(u32,4,r4,4829917u);r4+=4;goto out;}
L49b2de:steps+=2;
r0=7346784u;
{pc=LD(u32,4,r4,4829923u);r4+=4;goto out;}
L49b2e4:steps+=2;
r0=7346760u;
{pc=LD(u32,4,r4,4829929u);r4+=4;goto out;}
L49b2ea:steps+=2;
r0=7342604u;
{pc=LD(u32,4,r4,4829935u);r4+=4;goto out;}
L49b2f0:steps+=2;
r0=7342628u;
{pc=LD(u32,4,r4,4829941u);r4+=4;goto out;}
L49b2f6:steps+=2;
r0=7342704u;
{pc=LD(u32,4,r4,4829947u);r4+=4;goto out;}
L49b2fc:steps+=2;
r0=7342752u;
{pc=LD(u32,4,r4,4829953u);r4+=4;goto out;}
L49b302:steps+=2;
r0=7342800u;
{pc=LD(u32,4,r4,4829959u);r4+=4;goto out;}
L49b308:steps+=2;
r0=7342824u;
{pc=LD(u32,4,r4,4829965u);r4+=4;goto out;}
L49b30e:steps+=2;
r0=7342652u;
{pc=LD(u32,4,r4,4829971u);r4+=4;goto out;}
L49b314:steps+=2;
r0=7342728u;
{pc=LD(u32,4,r4,4829977u);r4+=4;goto out;}
L49b31a:steps+=2;
r0=7342776u;
{pc=LD(u32,4,r4,4829983u);r4+=4;goto out;}
L49b320:steps+=2;
r0=7342844u;
{pc=LD(u32,4,r4,4829989u);r4+=4;goto out;}
L49b326:steps+=2;
r0=7342676u;
{pc=LD(u32,4,r4,4829995u);r4+=4;goto out;}
L49b32c:steps+=2;
r0=7344508u;
{pc=LD(u32,4,r4,4830001u);r4+=4;goto out;}
L49b332:steps+=2;
r0=7344488u;
{pc=LD(u32,4,r4,4830007u);r4+=4;goto out;}
L49b338:steps+=2;
r0=7346448u;
{pc=LD(u32,4,r4,4830013u);r4+=4;goto out;}
L49b33e:steps+=2;
r0=7346572u;
{pc=LD(u32,4,r4,4830019u);r4+=4;goto out;}
L49b344:steps+=2;
r0=7346508u;
{pc=LD(u32,4,r4,4830025u);r4+=4;goto out;}
L49b34a:steps+=2;
r0=7346476u;
{pc=LD(u32,4,r4,4830031u);r4+=4;goto out;}
L49b350:steps+=2;
r0=7346536u;
{pc=LD(u32,4,r4,4830037u);r4+=4;goto out;}
L49b356:steps+=2;
r0=7346600u;
{pc=LD(u32,4,r4,4830043u);r4+=4;goto out;}
L49b35c:steps+=2;
r0=7346348u;
{pc=LD(u32,4,r4,4830049u);r4+=4;goto out;}
L49b362:steps+=2;
r0=7346380u;
{pc=LD(u32,4,r4,4830055u);r4+=4;goto out;}
L49b368:steps+=2;
r0=7346412u;
{pc=LD(u32,4,r4,4830061u);r4+=4;goto out;}
L49b36e:steps+=2;
r0=7342276u;
{pc=LD(u32,4,r4,4830067u);r4+=4;goto out;}
L49b374:steps+=2;
r0=7342252u;
{pc=LD(u32,4,r4,4830073u);r4+=4;goto out;}
L49b37a:steps+=2;
r0=7345420u;
{pc=LD(u32,4,r4,4830079u);r4+=4;goto out;}
L49b380:steps+=2;
r0=7345608u;
{pc=LD(u32,4,r4,4830085u);r4+=4;goto out;}
L49b386:steps+=2;
r0=7345468u;
{pc=LD(u32,4,r4,4830091u);r4+=4;goto out;}
L49b38c:steps+=2;
r0=7345496u;
{pc=LD(u32,4,r4,4830097u);r4+=4;goto out;}
L49b392:steps+=2;
r0=7345552u;
{pc=LD(u32,4,r4,4830103u);r4+=4;goto out;}
L49b398:steps+=2;
r0=7345524u;
{pc=LD(u32,4,r4,4830109u);r4+=4;goto out;}
L49b39e:steps+=2;
r0=7345580u;
{pc=LD(u32,4,r4,4830115u);r4+=4;goto out;}
L49b3a4:steps+=2;
r0=7345440u;
{pc=LD(u32,4,r4,4830121u);r4+=4;goto out;}
L49b3aa:steps+=2;
r0=7345764u;
{pc=LD(u32,4,r4,4830127u);r4+=4;goto out;}
L49b3b0:steps+=2;
r0=7345652u;
{pc=LD(u32,4,r4,4830133u);r4+=4;goto out;}
L49b3b6:steps+=2;
r0=7345672u;
{pc=LD(u32,4,r4,4830139u);r4+=4;goto out;}
L49b3bc:steps+=2;
r0=7345376u;
{pc=LD(u32,4,r4,4830145u);r4+=4;goto out;}
L49b3c2:steps+=2;
r0=7345632u;
{pc=LD(u32,4,r4,4830151u);r4+=4;goto out;}
L49b3c8:steps+=2;
r0=7345696u;
{pc=LD(u32,4,r4,4830157u);r4+=4;goto out;}
L49b3ce:steps+=2;
r0=7345716u;
{pc=LD(u32,4,r4,4830163u);r4+=4;goto out;}
L49b3d4:steps+=2;
r0=7345740u;
{pc=LD(u32,4,r4,4830169u);r4+=4;goto out;}
L49b3da:steps+=2;
r0=7345784u;
{pc=LD(u32,4,r4,4830175u);r4+=4;goto out;}
L49b3e0:steps+=2;
r0=7345396u;
{pc=LD(u32,4,r4,4830181u);r4+=4;goto out;}
L49b3e6:steps+=2;
r0=7345220u;
{pc=LD(u32,4,r4,4830187u);r4+=4;goto out;}
L49b3ec:steps+=2;
r0=7345236u;
{pc=LD(u32,4,r4,4830193u);r4+=4;goto out;}
L49b3f2:steps+=2;
r0=7345896u;
{pc=LD(u32,4,r4,4830199u);r4+=4;goto out;}
L49b3f8:steps+=2;
r0=7345876u;
{pc=LD(u32,4,r4,4830205u);r4+=4;goto out;}
L49b3fe:steps+=2;
r0=7345856u;
{pc=LD(u32,4,r4,4830211u);r4+=4;goto out;}
L49b404:steps+=2;
r0=7345356u;
{pc=LD(u32,4,r4,4830217u);r4+=4;goto out;}
L49b40a:steps+=2;
r0=7345940u;
{pc=LD(u32,4,r4,4830223u);r4+=4;goto out;}
L49b410:steps+=2;
r0=7345812u;
{pc=LD(u32,4,r4,4830229u);r4+=4;goto out;}
L49b416:steps+=2;
r0=7345832u;
{pc=LD(u32,4,r4,4830235u);r4+=4;goto out;}
L49b41c:steps+=2;
r0=7345956u;
{pc=LD(u32,4,r4,4830241u);r4+=4;goto out;}
L49b422:steps+=2;
r0=7345308u;
{pc=LD(u32,4,r4,4830247u);r4+=4;goto out;}
L49b428:steps+=2;
r0=7345916u;
{pc=LD(u32,4,r4,4830253u);r4+=4;goto out;}
L49b42e:steps+=2;
r0=7345328u;
{pc=LD(u32,4,r4,4830259u);r4+=4;goto out;}
L49b434:steps+=2;
r0=7345280u;
{pc=LD(u32,4,r4,4830265u);r4+=4;goto out;}
L49b43a:steps+=2;
r0=7345256u;
{pc=LD(u32,4,r4,4830271u);r4+=4;goto out;}
L49b440:steps+=2;
r0=7342908u;
{pc=LD(u32,4,r4,4830277u);r4+=4;goto out;}
L49b446:steps+=2;
r0=7342928u;
{pc=LD(u32,4,r4,4830283u);r4+=4;goto out;}
L49b44c:steps+=2;
r0=7342952u;
{pc=LD(u32,4,r4,4830289u);r4+=4;goto out;}
L49b452:steps+=2;
r0=7342972u;
{pc=LD(u32,4,r4,4830295u);r4+=4;goto out;}
L49b458:steps+=2;
r0=7343012u;
{pc=LD(u32,4,r4,4830301u);r4+=4;goto out;}
L49b45e:steps+=2;
r0=7343032u;
{pc=LD(u32,4,r4,4830307u);r4+=4;goto out;}
L49b464:steps+=2;
r0=7342996u;
{pc=LD(u32,4,r4,4830313u);r4+=4;goto out;}
L49b46a:steps+=2;
r0=7344048u;
{pc=LD(u32,4,r4,4830319u);r4+=4;goto out;}
L49b470:steps+=2;
r0=7344104u;
{pc=LD(u32,4,r4,4830325u);r4+=4;goto out;}
L49b476:steps+=2;
r0=7344132u;
{pc=LD(u32,4,r4,4830331u);r4+=4;goto out;}
L49b47c:steps+=2;
r0=7344156u;
{pc=LD(u32,4,r4,4830337u);r4+=4;goto out;}
L49b482:steps+=2;
r0=7344180u;
{pc=LD(u32,4,r4,4830343u);r4+=4;goto out;}
L49b488:steps+=2;
r0=7344208u;
{pc=LD(u32,4,r4,4830349u);r4+=4;goto out;}
L49b48e:steps+=2;
r0=7344236u;
{pc=LD(u32,4,r4,4830355u);r4+=4;goto out;}
L49b494:steps+=2;
r0=7344264u;
{pc=LD(u32,4,r4,4830361u);r4+=4;goto out;}
L49b49a:steps+=2;
r0=7344320u;
{pc=LD(u32,4,r4,4830367u);r4+=4;goto out;}
L49b4a0:steps+=2;
r0=7344348u;
{pc=LD(u32,4,r4,4830373u);r4+=4;goto out;}
L49b4a6:steps+=2;
r0=7344292u;
{pc=LD(u32,4,r4,4830379u);r4+=4;goto out;}
L49b4ac:steps+=2;
r0=7344076u;
{pc=LD(u32,4,r4,4830385u);r4+=4;goto out;}
L49b4b2:steps+=2;
r0=7342544u;
{pc=LD(u32,4,r4,4830391u);r4+=4;goto out;}
L49b4b8:steps+=2;
r0=7342868u;
{pc=LD(u32,4,r4,4830397u);r4+=4;goto out;}
L49b4be:steps+=2;
r0=7342888u;
{pc=LD(u32,4,r4,4830403u);r4+=4;goto out;}
L49b4c4:steps+=2;
r0=7344376u;
{pc=LD(u32,4,r4,4830409u);r4+=4;goto out;}
L49b4ca:steps+=2;
r0=7344396u;
{pc=LD(u32,4,r4,4830415u);r4+=4;goto out;}
L49b4d0:steps+=2;
r0=7341812u;
{pc=LD(u32,4,r4,4830421u);r4+=4;goto out;}
L49b4d6:steps+=2;
r0=7343784u;
{pc=LD(u32,4,r4,4830427u);r4+=4;goto out;}
L49b4dc:steps+=2;
r0=7343760u;
{pc=LD(u32,4,r4,4830433u);r4+=4;goto out;}
L49b4e2:steps+=2;
r0=7342036u;
{pc=LD(u32,4,r4,4830439u);r4+=4;goto out;}
L49b4e8:steps+=2;
r0=7343832u;
{pc=LD(u32,4,r4,4830445u);r4+=4;goto out;}
L49b4ee:steps+=2;
r0=7344436u;
{pc=LD(u32,4,r4,4830451u);r4+=4;goto out;}
L49b4f4:steps+=2;
r0=7344460u;
{pc=LD(u32,4,r4,4830457u);r4+=4;goto out;}
L49b4fa:steps+=2;
r0=7346688u;
{pc=LD(u32,4,r4,4830463u);r4+=4;goto out;}
L49b500:steps+=2;
r0=7346712u;
{pc=LD(u32,4,r4,4830469u);r4+=4;goto out;}
L49b506:steps+=2;
r0=7346636u;
{pc=LD(u32,4,r4,4830475u);r4+=4;goto out;}
L49b50c:steps+=2;
r0=7346736u;
{pc=LD(u32,4,r4,4830481u);r4+=4;goto out;}
L49b512:steps+=2;
r0=7346656u;
{pc=LD(u32,4,r4,4830487u);r4+=4;goto out;}
L49b518:steps+=2;
r0=7343528u;
{pc=LD(u32,4,r4,4830493u);r4+=4;goto out;}
L49b51e:steps+=2;
r0=7343556u;
{pc=LD(u32,4,r4,4830499u);r4+=4;goto out;}
L49b524:steps+=2;
r0=7343580u;
{pc=LD(u32,4,r4,4830505u);r4+=4;goto out;}
L49b52a:steps+=2;
r0=7343608u;
{pc=LD(u32,4,r4,4830511u);r4+=4;goto out;}
L49b530:steps+=2;
r0=7343636u;
{pc=LD(u32,4,r4,4830517u);r4+=4;goto out;}
L49b536:steps+=2;
r0=7343664u;
{pc=LD(u32,4,r4,4830523u);r4+=4;goto out;}
L49b53c:steps+=2;
r0=7343688u;
{pc=LD(u32,4,r4,4830529u);r4+=4;goto out;}
L49b542:steps+=2;
r0=7343716u;
{pc=LD(u32,4,r4,4830535u);r4+=4;goto out;}
L49b548:steps+=2;
r0=7343404u;
{pc=LD(u32,4,r4,4830541u);r4+=4;goto out;}
L49b54e:steps+=2;
r0=7343740u;
{pc=LD(u32,4,r4,4830547u);r4+=4;goto out;}
L49b554:steps+=2;
r0=7346864u;
{pc=LD(u32,4,r4,4830553u);r4+=4;goto out;}
L49b55a:steps+=2;
r0=7342060u;
{pc=LD(u32,4,r4,4830559u);r4+=4;goto out;}
L49b560:steps+=2;
r0=7342080u;
{pc=LD(u32,4,r4,4830565u);r4+=4;goto out;}
L49b566:steps+=2;
r0=7342100u;
{pc=LD(u32,4,r4,4830571u);r4+=4;goto out;}
L49b56c:steps+=2;
r0=7342124u;
{pc=LD(u32,4,r4,4830577u);r4+=4;goto out;}
L49b572:steps+=2;
r0=7342316u;
{pc=LD(u32,4,r4,4830583u);r4+=4;goto out;}
L49b578:steps+=2;
r0=7342412u;
{pc=LD(u32,4,r4,4830589u);r4+=4;goto out;}
L49b57e:steps+=2;
r0=7342360u;
{pc=LD(u32,4,r4,4830595u);r4+=4;goto out;}
L49b584:steps+=2;
r0=7342336u;
{pc=LD(u32,4,r4,4830601u);r4+=4;goto out;}
L49b58a:steps+=2;
r0=7342388u;
{pc=LD(u32,4,r4,4830607u);r4+=4;goto out;}
L49b590:steps+=2;
r0=7344524u;
{pc=LD(u32,4,r4,4830613u);r4+=4;goto out;}
L49b596:steps+=2;
r0=7342204u;
{pc=LD(u32,4,r4,4830619u);r4+=4;goto out;}
L49b59c:steps+=2;
r0=7342224u;
{pc=LD(u32,4,r4,4830625u);r4+=4;goto out;}
L49b5a2:steps+=2;
r0=7342156u;
{pc=LD(u32,4,r4,4830631u);r4+=4;goto out;}
L49b5a8:steps+=2;
r0=7342180u;
{pc=LD(u32,4,r4,4830637u);r4+=4;goto out;}
L49b5ae:steps+=2;
r0=7343808u;
{pc=LD(u32,4,r4,4830643u);r4+=4;goto out;}
L49b5b4:steps+=2;
r0=7343332u;
{pc=LD(u32,4,r4,4830649u);r4+=4;goto out;}
L49b5ba:steps+=2;
r0=7343352u;
{pc=LD(u32,4,r4,4830655u);r4+=4;goto out;}
L49b5c0:steps+=2;
r0=7343376u;
{pc=LD(u32,4,r4,4830661u);r4+=4;goto out;}
L49b5c6:steps+=2;
r0=7343852u;
{pc=LD(u32,4,r4,4830667u);r4+=4;goto out;}
L49b5cc:steps+=2;
r0=7340820u;
{pc=LD(u32,4,r4,4830673u);r4+=4;goto out;}
L49b5d2:steps+=2;
r0=7340832u;
{pc=LD(u32,4,r4,4830679u);r4+=4;goto out;}
L49b5d8:steps+=2;
r0=7340852u;
{pc=LD(u32,4,r4,4830685u);r4+=4;goto out;}
L49b5de:steps+=2;
r0=7340872u;
{pc=LD(u32,4,r4,4830691u);r4+=4;goto out;}
L49b5e4:steps+=2;
r0=7340892u;
{pc=LD(u32,4,r4,4830697u);r4+=4;goto out;}
L49b5ea:steps+=2;
r0=7343272u;
{pc=LD(u32,4,r4,4830703u);r4+=4;goto out;}
L49b5f0:steps+=2;
r0=7346168u;
{pc=LD(u32,4,r4,4830709u);r4+=4;goto out;}
L49b5f6:steps+=2;
r0=7346008u;
{pc=LD(u32,4,r4,4830715u);r4+=4;goto out;}
L49b5fc:steps+=2;
r0=7346116u;
{pc=LD(u32,4,r4,4830721u);r4+=4;goto out;}
L49b602:steps+=2;
r0=7346200u;
{pc=LD(u32,4,r4,4830727u);r4+=4;goto out;}
L49b608:steps+=2;
r0=7346144u;
{pc=LD(u32,4,r4,4830733u);r4+=4;goto out;}
L49b60e:steps+=2;
r0=7345984u;
{pc=LD(u32,4,r4,4830739u);r4+=4;goto out;}
L49b614:steps+=2;
r0=7346036u;
{pc=LD(u32,4,r4,4830745u);r4+=4;goto out;}
L49b61a:steps+=2;
r0=7346056u;
{pc=LD(u32,4,r4,4830751u);r4+=4;goto out;}
L49b620:steps+=2;
r0=7346084u;
{pc=LD(u32,4,r4,4830757u);r4+=4;goto out;}
L49b626:steps+=2;
r0=7343056u;
{pc=LD(u32,4,r4,4830763u);r4+=4;goto out;}
L49b62c:steps+=2;
r0=7343144u;
{pc=LD(u32,4,r4,4830769u);r4+=4;goto out;}
L49b632:steps+=2;
r0=7343164u;
{pc=LD(u32,4,r4,4830775u);r4+=4;goto out;}
L49b638:steps+=2;
r0=7343248u;
{pc=LD(u32,4,r4,4830781u);r4+=4;goto out;}
L49b63e:steps+=2;
r0=7343080u;
{pc=LD(u32,4,r4,4830787u);r4+=4;goto out;}
L49b644:steps+=2;
r0=7343100u;
{pc=LD(u32,4,r4,4830793u);r4+=4;goto out;}
L49b64a:steps+=2;
r0=7343124u;
{pc=LD(u32,4,r4,4830799u);r4+=4;goto out;}
L49b650:steps+=2;
r0=7343188u;
{pc=LD(u32,4,r4,4830805u);r4+=4;goto out;}
L49b656:steps+=2;
r0=7343216u;
{pc=LD(u32,4,r4,4830811u);r4+=4;goto out;}
L49b65c:steps+=2;
r0=7346832u;
{pc=LD(u32,4,r4,4830817u);r4+=4;goto out;}
L49b662:steps+=2;
r0=7346848u;
{pc=LD(u32,4,r4,4830823u);r4+=4;goto out;}
L49b668:steps+=2;
r0=7346808u;
{pc=LD(u32,4,r4,4830829u);r4+=4;goto out;}
L49b66e:steps+=2;
r0=7349392u;
{pc=LD(u32,4,r4,4830835u);r4+=4;goto out;}
L49b674:steps+=2;
r0=7349412u;
{pc=LD(u32,4,r4,4830841u);r4+=4;goto out;}
L49b67a:steps+=2;
r0=7347036u;
{pc=LD(u32,4,r4,4830847u);r4+=4;goto out;}
L49b680:steps+=2;
r0=7347052u;
{pc=LD(u32,4,r4,4830853u);r4+=4;goto out;}
L49b686:steps+=2;
r0=7349128u;
{pc=LD(u32,4,r4,4830859u);r4+=4;goto out;}
L49b68c:steps+=2;
r0=7347360u;
{pc=LD(u32,4,r4,4830865u);r4+=4;goto out;}
L49b692:steps+=2;
r0=7349044u;
{pc=LD(u32,4,r4,4830871u);r4+=4;goto out;}
L49b698:steps+=2;
r0=7348392u;
{pc=LD(u32,4,r4,4830877u);r4+=4;goto out;}
L49b69e:steps+=2;
r0=7348412u;
{pc=LD(u32,4,r4,4830883u);r4+=4;goto out;}
L49b6a4:steps+=2;
r0=7348504u;
{pc=LD(u32,4,r4,4830889u);r4+=4;goto out;}
L49b6aa:steps+=2;
r0=7348536u;
{pc=LD(u32,4,r4,4830895u);r4+=4;goto out;}
L49b6b0:steps+=2;
r0=7348556u;
{pc=LD(u32,4,r4,4830901u);r4+=4;goto out;}
L49b6b6:steps+=2;
r0=7348576u;
{pc=LD(u32,4,r4,4830907u);r4+=4;goto out;}
L49b6bc:steps+=2;
r0=7348592u;
{pc=LD(u32,4,r4,4830913u);r4+=4;goto out;}
L49b6c2:steps+=2;
r0=7348484u;
{pc=LD(u32,4,r4,4830919u);r4+=4;goto out;}
L49b6c8:steps+=2;
r0=7348516u;
{pc=LD(u32,4,r4,4830925u);r4+=4;goto out;}
L49b6ce:steps+=2;
r0=7348428u;
{pc=LD(u32,4,r4,4830931u);r4+=4;goto out;}
L49b6d4:steps+=2;
r0=7348468u;
{pc=LD(u32,4,r4,4830937u);r4+=4;goto out;}
L49b6da:steps+=2;
r0=7348448u;
{pc=LD(u32,4,r4,4830943u);r4+=4;goto out;}
L49b6e0:steps+=2;
r0=7349148u;
{pc=LD(u32,4,r4,4830949u);r4+=4;goto out;}
L49b6e6:steps+=2;
r0=7349164u;
{pc=LD(u32,4,r4,4830955u);r4+=4;goto out;}
L49b6ec:steps+=2;
r0=7349184u;
{pc=LD(u32,4,r4,4830961u);r4+=4;goto out;}
L49b6f2:steps+=2;
r0=7349204u;
{pc=LD(u32,4,r4,4830967u);r4+=4;goto out;}
L49b6f8:steps+=2;
r0=7349224u;
{pc=LD(u32,4,r4,4830973u);r4+=4;goto out;}
L49b6fe:steps+=2;
r0=7349244u;
{pc=LD(u32,4,r4,4830979u);r4+=4;goto out;}
L49b704:steps+=2;
r0=7349264u;
{pc=LD(u32,4,r4,4830985u);r4+=4;goto out;}
L49b70a:steps+=2;
r0=7349284u;
{pc=LD(u32,4,r4,4830991u);r4+=4;goto out;}
L49b710:steps+=2;
r0=7349304u;
{pc=LD(u32,4,r4,4830997u);r4+=4;goto out;}
L49b716:steps+=2;
r0=7349324u;
{pc=LD(u32,4,r4,4831003u);r4+=4;goto out;}
L49b71c:steps+=2;
r0=7347020u;
{pc=LD(u32,4,r4,4831009u);r4+=4;goto out;}
L49b722:steps+=2;
r0=7347080u;
{pc=LD(u32,4,r4,4831015u);r4+=4;goto out;}
L49b728:steps+=2;
r0=7347312u;
{pc=LD(u32,4,r4,4831021u);r4+=4;goto out;}
L49b72e:steps+=2;
r0=7347328u;
{pc=LD(u32,4,r4,4831027u);r4+=4;goto out;}
L49b734:steps+=2;
r0=7348044u;
{pc=LD(u32,4,r4,4831033u);r4+=4;goto out;}
L49b73a:steps+=2;
r0=7348648u;
{pc=LD(u32,4,r4,4831039u);r4+=4;goto out;}
L49b740:steps+=2;
r0=7348608u;
{pc=LD(u32,4,r4,4831045u);r4+=4;goto out;}
L49b746:steps+=2;
r0=7346996u;
{pc=LD(u32,4,r4,4831051u);r4+=4;goto out;}
L49b74c:steps+=2;
r0=7347500u;
{pc=LD(u32,4,r4,4831057u);r4+=4;goto out;}
L49b752:steps+=2;
r0=7347520u;
{pc=LD(u32,4,r4,4831063u);r4+=4;goto out;}
L49b758:steps+=2;
r0=7347540u;
{pc=LD(u32,4,r4,4831069u);r4+=4;goto out;}
L49b75e:steps+=2;
r0=7347560u;
{pc=LD(u32,4,r4,4831075u);r4+=4;goto out;}
L49b764:steps+=2;
r0=7347580u;
{pc=LD(u32,4,r4,4831081u);r4+=4;goto out;}
L49b76a:steps+=2;
r0=7347700u;
{pc=LD(u32,4,r4,4831087u);r4+=4;goto out;}
L49b770:steps+=2;
r0=7347804u;
{pc=LD(u32,4,r4,4831093u);r4+=4;goto out;}
L49b776:steps+=2;
r0=7348164u;
{pc=LD(u32,4,r4,4831099u);r4+=4;goto out;}
L49b77c:steps+=2;
r0=7348064u;
{pc=LD(u32,4,r4,4831105u);r4+=4;goto out;}
L49b782:steps+=2;
r0=7348248u;
{pc=LD(u32,4,r4,4831111u);r4+=4;goto out;}
L49b788:steps+=2;
r0=7348268u;
{pc=LD(u32,4,r4,4831117u);r4+=4;goto out;}
L49b78e:steps+=2;
r0=7348308u;
{pc=LD(u32,4,r4,4831123u);r4+=4;goto out;}
L49b794:steps+=2;
r0=7347476u;
{pc=LD(u32,4,r4,4831129u);r4+=4;goto out;}
L49b79a:steps+=2;
r0=7347624u;
{pc=LD(u32,4,r4,4831135u);r4+=4;goto out;}
L49b7a0:steps+=2;
r0=7347844u;
{pc=LD(u32,4,r4,4831141u);r4+=4;goto out;}
L49b7a6:steps+=2;
r0=7347864u;
{pc=LD(u32,4,r4,4831147u);r4+=4;goto out;}
L49b7ac:steps+=2;
r0=7347944u;
{pc=LD(u32,4,r4,4831153u);r4+=4;goto out;}
L49b7b2:steps+=2;
r0=7347600u;
{pc=LD(u32,4,r4,4831159u);r4+=4;goto out;}
L49b7b8:steps+=2;
r0=7348192u;
{pc=LD(u32,4,r4,4831165u);r4+=4;goto out;}
L49b7be:steps+=2;
r0=7348084u;
{pc=LD(u32,4,r4,4831171u);r4+=4;goto out;}
L49b7c4:steps+=2;
r0=7348020u;
{pc=LD(u32,4,r4,4831177u);r4+=4;goto out;}
L49b7ca:steps+=2;
r0=7348288u;
{pc=LD(u32,4,r4,4831183u);r4+=4;goto out;}
L49b7d0:steps+=2;
r0=7347904u;
{pc=LD(u32,4,r4,4831189u);r4+=4;goto out;}
L49b7d6:steps+=2;
r0=7347924u;
{pc=LD(u32,4,r4,4831195u);r4+=4;goto out;}
L49b7dc:steps+=2;
r0=7348144u;
{pc=LD(u32,4,r4,4831201u);r4+=4;goto out;}
L49b7e2:steps+=2;
r0=7347748u;
{pc=LD(u32,4,r4,4831207u);r4+=4;goto out;}
L49b7e8:steps+=2;
r0=7348232u;
{pc=LD(u32,4,r4,4831213u);r4+=4;goto out;}
L49b7ee:steps+=2;
r0=7349064u;
{pc=LD(u32,4,r4,4831219u);r4+=4;goto out;}
L49b7f4:steps+=2;
r0=7347828u;
{pc=LD(u32,4,r4,4831225u);r4+=4;goto out;}
L49b7fa:steps+=2;
r0=7347980u;
{pc=LD(u32,4,r4,4831231u);r4+=4;goto out;}
L49b800:steps+=2;
r0=7347884u;
{pc=LD(u32,4,r4,4831237u);r4+=4;goto out;}
L49b806:steps+=2;
r0=7349100u;
{pc=LD(u32,4,r4,4831243u);r4+=4;goto out;}
L49b80c:steps+=2;
r0=7348000u;
{pc=LD(u32,4,r4,4831249u);r4+=4;goto out;}
L49b812:steps+=2;
r0=7347764u;
{pc=LD(u32,4,r4,4831255u);r4+=4;goto out;}
L49b818:steps+=2;
r0=7348120u;
{pc=LD(u32,4,r4,4831261u);r4+=4;goto out;}
L49b81e:steps+=2;
r0=7347724u;
{pc=LD(u32,4,r4,4831267u);r4+=4;goto out;}
L49b824:steps+=2;
r0=7347960u;
{pc=LD(u32,4,r4,4831273u);r4+=4;goto out;}
L49b82a:steps+=2;
r0=7347784u;
{pc=LD(u32,4,r4,4831279u);r4+=4;goto out;}
L49b830:steps+=2;
r0=7347644u;
{pc=LD(u32,4,r4,4831285u);r4+=4;goto out;}
L49b836:steps+=2;
r0=7348100u;
{pc=LD(u32,4,r4,4831291u);r4+=4;goto out;}
L49b83c:steps+=2;
r0=7348212u;
{pc=LD(u32,4,r4,4831297u);r4+=4;goto out;}
L49b842:steps+=2;
r0=7347680u;
{pc=LD(u32,4,r4,4831303u);r4+=4;goto out;}
L49b848:steps+=2;
r0=7348360u;
{pc=LD(u32,4,r4,4831309u);r4+=4;goto out;}
L49b84e:steps+=2;
r0=7349428u;
{pc=LD(u32,4,r4,4831315u);r4+=4;goto out;}
L49b854:steps+=2;
r0=7346988u;
{pc=LD(u32,4,r4,4831321u);r4+=4;goto out;}
L49b85a:steps+=2;
r0=7346980u;
{pc=LD(u32,4,r4,4831327u);r4+=4;goto out;}
L49b860:steps+=2;
r0=7346972u;
{pc=LD(u32,4,r4,4831333u);r4+=4;goto out;}
L49b866:steps+=2;
r0=7347376u;
{pc=LD(u32,4,r4,4831339u);r4+=4;goto out;}
L49b86c:steps+=2;
r0=7348628u;
{pc=LD(u32,4,r4,4831345u);r4+=4;goto out;}
L49b872:steps+=2;
r0=7349448u;
{pc=LD(u32,4,r4,4831351u);r4+=4;goto out;}
L49b878:steps+=2;
r0=7347068u;
{pc=LD(u32,4,r4,4831357u);r4+=4;goto out;}
L49b87e:steps+=2;
r0=7347296u;
{pc=LD(u32,4,r4,4831363u);r4+=4;goto out;}
L49b884:steps+=2;
r0=7347400u;
{pc=LD(u32,4,r4,4831369u);r4+=4;goto out;}
L49b88a:steps+=2;
r0=7349080u;
{pc=LD(u32,4,r4,4831375u);r4+=4;goto out;}
L49b890:steps+=2;
r0=7347424u;
{pc=LD(u32,4,r4,4831381u);r4+=4;goto out;}
L49b896:steps+=2;
r0=7348376u;
{pc=LD(u32,4,r4,4831387u);r4+=4;goto out;}
L49b89c:steps+=2;
r0=7349504u;
{pc=LD(u32,4,r4,4831393u);r4+=4;goto out;}
L49b8a2:steps+=2;
r0=7347192u;
{pc=LD(u32,4,r4,4831399u);r4+=4;goto out;}
L49b8a8:steps+=2;
r0=7347256u;
{pc=LD(u32,4,r4,4831405u);r4+=4;goto out;}
L49b8ae:steps+=2;
r0=7347212u;
{pc=LD(u32,4,r4,4831411u);r4+=4;goto out;}
L49b8b4:steps+=2;
r0=7347232u;
{pc=LD(u32,4,r4,4831417u);r4+=4;goto out;}
L49b8ba:steps+=2;
r0=7347276u;
{pc=LD(u32,4,r4,4831423u);r4+=4;goto out;}
L49b8c0:steps+=2;
r0=7348928u;
{pc=LD(u32,4,r4,4831429u);r4+=4;goto out;}
L49b8c6:steps+=2;
r0=7348992u;
{pc=LD(u32,4,r4,4831435u);r4+=4;goto out;}
L49b8cc:steps+=2;
r0=7348968u;
{pc=LD(u32,4,r4,4831441u);r4+=4;goto out;}
L49b8d2:steps+=2;
r0=7348948u;
{pc=LD(u32,4,r4,4831447u);r4+=4;goto out;}
L49b8d8:steps+=2;
r0=7348340u;
{pc=LD(u32,4,r4,4831453u);r4+=4;goto out;}
L49b8de:steps+=2;
r0=7349464u;
{pc=LD(u32,4,r4,4831459u);r4+=4;goto out;}
L49b8e4:steps+=2;
r0=7347148u;
{pc=LD(u32,4,r4,4831465u);r4+=4;goto out;}
L49b8ea:steps+=2;
r0=7347100u;
{pc=LD(u32,4,r4,4831471u);r4+=4;goto out;}
L49b8f0:steps+=2;
r0=7347168u;
{pc=LD(u32,4,r4,4831477u);r4+=4;goto out;}
L49b8f6:steps+=2;
r0=7347120u;
{pc=LD(u32,4,r4,4831483u);r4+=4;goto out;}
L49b8fc:steps+=2;
r0=7349484u;
{pc=LD(u32,4,r4,4831489u);r4+=4;goto out;}
L49b902:steps+=2;
r0=7348668u;
{pc=LD(u32,4,r4,4831495u);r4+=4;goto out;}
L49b908:steps+=2;
r0=7348696u;
{pc=LD(u32,4,r4,4831501u);r4+=4;goto out;}
L49b90e:steps+=2;
r0=7348720u;
{pc=LD(u32,4,r4,4831507u);r4+=4;goto out;}
L49b914:steps+=2;
r0=7348748u;
{pc=LD(u32,4,r4,4831513u);r4+=4;goto out;}
L49b91a:steps+=2;
r0=7348776u;
{pc=LD(u32,4,r4,4831519u);r4+=4;goto out;}
L49b920:steps+=2;
r0=7348804u;
{pc=LD(u32,4,r4,4831525u);r4+=4;goto out;}
L49b926:steps+=2;
r0=7348828u;
{pc=LD(u32,4,r4,4831531u);r4+=4;goto out;}
L49b92c:steps+=2;
r0=7348856u;
{pc=LD(u32,4,r4,4831537u);r4+=4;goto out;}
L49b932:steps+=2;
r0=7348912u;
{pc=LD(u32,4,r4,4831543u);r4+=4;goto out;}
L49b938:steps+=2;
r0=7349116u;
{pc=LD(u32,4,r4,4831549u);r4+=4;goto out;}
L49b93e:steps+=2;
r0=7349360u;
{pc=LD(u32,4,r4,4831555u);r4+=4;goto out;}
L49b944:steps+=2;
r0=7347436u;
{pc=LD(u32,4,r4,4831561u);r4+=4;goto out;}
L49b94a:steps+=2;
r0=7347456u;
{pc=LD(u32,4,r4,4831567u);r4+=4;goto out;}
L49b950:steps+=2;
r0=7347388u;
{pc=LD(u32,4,r4,4831573u);r4+=4;goto out;}
L49b956:steps+=2;
r0=7349028u;
{pc=LD(u32,4,r4,4831579u);r4+=4;goto out;}
L49b95c:steps+=2;
r0=7349012u;
{pc=LD(u32,4,r4,4831585u);r4+=4;goto out;}
L49b962:steps+=2;
r0=7347344u;
{pc=LD(u32,4,r4,4831591u);r4+=4;goto out;}
L49b968:steps+=2;
r0=7349344u;
{pc=LD(u32,4,r4,4831597u);r4+=4;goto out;}
L49b96e:steps+=2;
r0=7348324u;
{pc=LD(u32,4,r4,4831603u);r4+=4;goto out;}
L49b974:steps+=2;
r0=7348896u;
{pc=LD(u32,4,r4,4831609u);r4+=4;goto out;}
L49b97a:steps+=2;
r0=7348880u;
{pc=LD(u32,4,r4,4831615u);r4+=4;goto out;}
L49b980:steps+=2;
r0=7347664u;
{pc=LD(u32,4,r4,4831621u);r4+=4;goto out;}
L49b986:steps+=2;
r0=7349376u;
{pc=LD(u32,4,r4,4831627u);r4+=4;goto out;}
L49b98c:steps+=2;
r0=7351132u;
{pc=LD(u32,4,r4,4831633u);r4+=4;goto out;}
L49b992:steps+=2;
r0=7351404u;
{pc=LD(u32,4,r4,4831639u);r4+=4;goto out;}
L49b998:steps+=2;
r0=7351436u;
{pc=LD(u32,4,r4,4831645u);r4+=4;goto out;}
L49b99e:steps+=2;
r0=7351216u;
{pc=LD(u32,4,r4,4831651u);r4+=4;goto out;}
L49b9a4:steps+=2;
r0=7351468u;
{pc=LD(u32,4,r4,4831657u);r4+=4;goto out;}
L49b9aa:steps+=2;
r0=7351496u;
{pc=LD(u32,4,r4,4831663u);r4+=4;goto out;}
L49b9b0:steps+=2;
r0=7351532u;
{pc=LD(u32,4,r4,4831669u);r4+=4;goto out;}
L49b9b6:steps+=2;
r0=7351564u;
{pc=LD(u32,4,r4,4831675u);r4+=4;goto out;}
L49b9bc:steps+=2;
r0=7350988u;
{pc=LD(u32,4,r4,4831681u);r4+=4;goto out;}
L49b9c2:steps+=2;
r0=7351024u;
{pc=LD(u32,4,r4,4831687u);r4+=4;goto out;}
L49b9c8:steps+=2;
r0=7351060u;
{pc=LD(u32,4,r4,4831693u);r4+=4;goto out;}
L49b9ce:steps+=2;
r0=7351096u;
{pc=LD(u32,4,r4,4831699u);r4+=4;goto out;}
L49b9d4:steps+=2;
r0=7351596u;
{pc=LD(u32,4,r4,4831705u);r4+=4;goto out;}
L49b9da:steps+=2;
r0=7351624u;
{pc=LD(u32,4,r4,4831711u);r4+=4;goto out;}
L49b9e0:steps+=2;
r0=7351248u;
{pc=LD(u32,4,r4,4831717u);r4+=4;goto out;}
L49b9e6:steps+=2;
r0=7351316u;
{pc=LD(u32,4,r4,4831723u);r4+=4;goto out;}
L49b9ec:steps+=2;
r0=7351656u;
{pc=LD(u32,4,r4,4831729u);r4+=4;goto out;}
L49b9f2:steps+=2;
r0=7351280u;
{pc=LD(u32,4,r4,4831735u);r4+=4;goto out;}
L49b9f8:steps+=2;
r0=7351344u;
{pc=LD(u32,4,r4,4831741u);r4+=4;goto out;}
L49b9fe:steps+=2;
r0=7351160u;
{pc=LD(u32,4,r4,4831747u);r4+=4;goto out;}
L49ba04:steps+=2;
r0=7351376u;
{pc=LD(u32,4,r4,4831753u);r4+=4;goto out;}
L49ba0a:steps+=2;
r0=7351188u;
{pc=LD(u32,4,r4,4831759u);r4+=4;goto out;}
L49ba10:steps+=2;
r0=7351788u;
{pc=LD(u32,4,r4,4831765u);r4+=4;goto out;}
L49ba16:steps+=2;
r0=7351836u;
{pc=LD(u32,4,r4,4831771u);r4+=4;goto out;}
L49ba1c:steps+=2;
r0=7351764u;
{pc=LD(u32,4,r4,4831777u);r4+=4;goto out;}
L49ba22:steps+=2;
r0=7351692u;
{pc=LD(u32,4,r4,4831783u);r4+=4;goto out;}
L49ba28:steps+=2;
r0=7351720u;
{pc=LD(u32,4,r4,4831789u);r4+=4;goto out;}
L49ba2e:steps+=2;
r0=7351744u;
{pc=LD(u32,4,r4,4831795u);r4+=4;goto out;}
L49ba34:steps+=2;
r0=7351812u;
{pc=LD(u32,4,r4,4831801u);r4+=4;goto out;}
L49ba3a:steps+=2;
r0=7352840u;
{pc=LD(u32,4,r4,4831807u);r4+=4;goto out;}
L49ba40:steps+=2;
r0=7352880u;
{pc=LD(u32,4,r4,4831813u);r4+=4;goto out;}
L49ba46:steps+=2;
r0=7352860u;
{pc=LD(u32,4,r4,4831819u);r4+=4;goto out;}
L49ba4c:steps+=2;
r0=7352900u;
{pc=LD(u32,4,r4,4831825u);r4+=4;goto out;}
L49ba52:steps+=2;
r0=7352944u;
{pc=LD(u32,4,r4,4831831u);r4+=4;goto out;}
L49ba58:steps+=2;
r0=7352924u;
{pc=LD(u32,4,r4,4831837u);r4+=4;goto out;}
L49ba5e:steps+=2;
r0=7352344u;
{pc=LD(u32,4,r4,4831843u);r4+=4;goto out;}
L49ba64:steps+=2;
r0=7351960u;
{pc=LD(u32,4,r4,4831849u);r4+=4;goto out;}
L49ba6a:steps+=2;
r0=7352080u;
{pc=LD(u32,4,r4,4831855u);r4+=4;goto out;}
L49ba70:steps+=2;
r0=7352096u;
{pc=LD(u32,4,r4,4831861u);r4+=4;goto out;}
L49ba76:steps+=2;
r0=7352292u;
{pc=LD(u32,4,r4,4831867u);r4+=4;goto out;}
L49ba7c:steps+=2;
r0=7352308u;
{pc=LD(u32,4,r4,4831873u);r4+=4;goto out;}
L49ba82:steps+=2;
r0=7352328u;
{pc=LD(u32,4,r4,4831879u);r4+=4;goto out;}
L49ba88:steps+=2;
r0=7352156u;
{pc=LD(u32,4,r4,4831885u);r4+=4;goto out;}
L49ba8e:steps+=2;
r0=7352064u;
{pc=LD(u32,4,r4,4831891u);r4+=4;goto out;}
L49ba94:steps+=2;
r0=7351940u;
{pc=LD(u32,4,r4,4831897u);r4+=4;goto out;}
L49ba9a:steps+=2;
r0=7352132u;
{pc=LD(u32,4,r4,4831903u);r4+=4;goto out;}
L49baa0:steps+=2;
r0=7352384u;
{pc=LD(u32,4,r4,4831909u);r4+=4;goto out;}
L49baa6:steps+=2;
r0=7351976u;
{pc=LD(u32,4,r4,4831915u);r4+=4;goto out;}
L49baac:steps+=2;
r0=7351924u;
{pc=LD(u32,4,r4,4831921u);r4+=4;goto out;}
L49bab2:steps+=2;
r0=7352000u;
{pc=LD(u32,4,r4,4831927u);r4+=4;goto out;}
L49bab8:steps+=2;
r0=7352020u;
{pc=LD(u32,4,r4,4831933u);r4+=4;goto out;}
L49babe:steps+=2;
r0=7352116u;
{pc=LD(u32,4,r4,4831939u);r4+=4;goto out;}
L49bac4:steps+=2;
r0=7352224u;
{pc=LD(u32,4,r4,4831945u);r4+=4;goto out;}
L49baca:steps+=2;
r0=7352364u;
{pc=LD(u32,4,r4,4831951u);r4+=4;goto out;}
L49bad0:steps+=2;
r0=7352244u;
{pc=LD(u32,4,r4,4831957u);r4+=4;goto out;}
L49bad6:steps+=2;
r0=7352268u;
{pc=LD(u32,4,r4,4831963u);r4+=4;goto out;}
L49badc:steps+=2;
r0=7352040u;
{pc=LD(u32,4,r4,4831969u);r4+=4;goto out;}
L49bae2:steps+=2;
r0=7352204u;
{pc=LD(u32,4,r4,4831975u);r4+=4;goto out;}
L49bae8:steps+=2;
r0=7352180u;
{pc=LD(u32,4,r4,4831981u);r4+=4;goto out;}
L49baee:steps+=2;
r0=7351908u;
{pc=LD(u32,4,r4,4831987u);r4+=4;goto out;}
L49baf4:steps+=2;
r0=7351876u;
{pc=LD(u32,4,r4,4831993u);r4+=4;goto out;}
L49bafa:steps+=2;
r0=7351860u;
{pc=LD(u32,4,r4,4831999u);r4+=4;goto out;}
L49bb00:steps+=2;
r0=7351892u;
{pc=LD(u32,4,r4,4832005u);r4+=4;goto out;}
L49bb06:steps+=2;
r0=7301825u;
{pc=LD(u32,4,r4,4832011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49c3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4834224u:goto L49c3b0;
case 4834241u:goto L49c3c1;
case 4834243u:goto L49c3c3;
case 4834248u:goto L49c3c8;
case 4834253u:goto L49c3cd;
case 4834257u:goto L49c3d1;
case 4834263u:goto L49c3d7;
case 4834272u:goto L49c3e0;
case 4834279u:goto L49c3e7;
case 4834310u:goto L49c406;
case 4834315u:goto L49c40b;
case 4834319u:goto L49c40f;
case 4834324u:goto L49c414;
case 4834329u:goto L49c419;
case 4834334u:goto L49c41e;
default:goto out_flags;}
L49c3b0:steps+=7;
r2=LD(u32,4,(4u+r0),4834224u);
r1=LD(u32,4,(4u+r2),4834227u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),4834233u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4834237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4834238u);r4=p;}
if(!zf)goto L49c3d7;
L49c3c1:steps+=1;
r6=LD(u32,4,(0u+r3),4834241u);
L49c3c3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4834243u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49c3cd;
L49c3c8:steps+=2;
r1=LD(u32,4,(8u+r1),4834248u);
goto L49c3d1;
L49c3cd:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4834255u);
L49c3d1:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4834257u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4834243u;goto out_flags;}goto L49c3c3;}
L49c3d7:steps+=4;
{u32 x=r2,y=(LD(u32,4,(4u+r0),4834263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r6=r0;
if(zf)goto L49c3e7;
L49c3e0:steps+=3;
r1=LD(u32,4,(0u+r3),4834272u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),4834274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49c40b;
L49c3e7:steps+=10;
r2=LD(u32,4,(0u+r3),4834279u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4834281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4834282u);r4=p;}
r1=(16u+r4);
ST(u32,4,(16u+r4),r2,4834287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834291u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4834296u);r4=p;}
ST(u32,4,(28u+r4),0u,4834297u);
{u32 t=4834560u,p=r4-4;ST(u32,4,p,4834310u,4834305u);r4=p;pc=t;goto out;}
L49c406:steps+=2;
r6=LD(u32,4,(0u+r0),4834310u);
r7=LD(u32,4,(4u+r0),4834312u);
L49c40b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c414;
L49c40f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4834324u,4834319u);r4=p;pc=t;goto out;}
L49c414:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4834324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c41e;
L49c419:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4834334u,4834329u);r4=p;pc=t;goto out;}
L49c41e:steps+=5;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,4834337u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4834338u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49c430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4834352u:goto L49c430;
case 4834368u:goto L49c440;
case 4834370u:goto L49c442;
case 4834375u:goto L49c447;
case 4834380u:goto L49c44c;
case 4834384u:goto L49c450;
case 4834390u:goto L49c456;
case 4834405u:goto L49c465;
case 4834412u:goto L49c46c;
case 4834431u:goto L49c47f;
default:goto out_flags;}
L49c430:steps+=6;
r2=LD(u32,4,(4u+r6),4834352u);
r1=LD(u32,4,(4u+r2),4834355u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),4834361u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4834365u);r4=p;}
if(!zf)goto L49c456;
L49c440:steps+=1;
r7=LD(u32,4,(0u+r3),4834368u);
L49c442:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4834370u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49c44c;
L49c447:steps+=2;
r1=LD(u32,4,(8u+r1),4834375u);
goto L49c450;
L49c44c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4834382u);
L49c450:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4834384u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4834370u;goto out_flags;}goto L49c442;}
L49c456:steps+=5;
r1=LD(u32,4,(4u+r6),4834390u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4834395u);
ST(u32,4,(8u+r4),r6,4834399u);
if(zf)goto L49c47f;
L49c465:steps+=3;
r7=LD(u32,4,(0u+r3),4834405u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),4834407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49c47f;
L49c46c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),4834416u);
r1=LD(u32,4,(4u+r1),4834418u);
ST(u32,4,(0u+r0),r2,4834421u);
ST(u32,4,(4u+r0),r1,4834423u);
{u32 x=LD(u32,4,r4,4834426u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834430u);r4+=4;goto out;}
L49c47f:steps+=10;
ST(u32,4,(20u+r4),r1,4834431u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,4834439u);
r2=LD(u32,4,(0u+r1),4834443u);
r1=LD(u32,4,(4u+r1),4834445u);
ST(u32,4,(0u+r0),r2,4834448u);
ST(u32,4,(4u+r0),r1,4834450u);
{u32 x=LD(u32,4,r4,4834453u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
