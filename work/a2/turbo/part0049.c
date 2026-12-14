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
u32 a2_f4d50d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5066960u:goto L4d50d0;
case 5067043u:goto L4d5123;
case 5067065u:goto L4d5139;
case 5067076u:goto L4d5144;
case 5067085u:goto L4d514d;
case 5067095u:goto L4d5157;
case 5067102u:goto L4d515e;
case 5067114u:goto L4d516a;
case 5067122u:goto L4d5172;
case 5067136u:goto L4d5180;
case 5067147u:goto L4d518b;
case 5067161u:goto L4d5199;
case 5067198u:goto L4d51be;
case 5067285u:goto L4d5215;
case 5067293u:goto L4d521d;
case 5067309u:goto L4d522d;
case 5067317u:goto L4d5235;
case 5067328u:goto L4d5240;
case 5067360u:goto L4d5260;
case 5067377u:goto L4d5271;
case 5067381u:goto L4d5275;
case 5067398u:goto L4d5286;
case 5067409u:goto L4d5291;
case 5067411u:goto L4d5293;
case 5067428u:goto L4d52a4;
case 5067433u:goto L4d52a9;
case 5067441u:goto L4d52b1;
case 5067459u:goto L4d52c3;
case 5067514u:goto L4d52fa;
case 5067521u:goto L4d5301;
case 5067589u:goto L4d5345;
case 5067590u:goto L4d5346;
case 5067612u:goto L4d535c;
case 5067671u:goto L4d5397;
case 5067676u:goto L4d539c;
case 5067688u:goto L4d53a8;
case 5067696u:goto L4d53b0;
case 5067700u:goto L4d53b4;
case 5067732u:goto L4d53d4;
case 5067749u:goto L4d53e5;
case 5067753u:goto L4d53e9;
case 5067770u:goto L4d53fa;
case 5067781u:goto L4d5405;
case 5067783u:goto L4d5407;
case 5067800u:goto L4d5418;
case 5067805u:goto L4d541d;
case 5067813u:goto L4d5425;
case 5067831u:goto L4d5437;
case 5067886u:goto L4d546e;
case 5067893u:goto L4d5475;
case 5067962u:goto L4d54ba;
case 5067984u:goto L4d54d0;
case 5068043u:goto L4d550b;
case 5068048u:goto L4d5510;
case 5068056u:goto L4d5518;
case 5068064u:goto L4d5520;
case 5068100u:goto L4d5544;
case 5068105u:goto L4d5549;
case 5068124u:goto L4d555c;
case 5068128u:goto L4d5560;
case 5068147u:goto L4d5573;
case 5068160u:goto L4d5580;
case 5068164u:goto L4d5584;
case 5068184u:goto L4d5598;
case 5068193u:goto L4d55a1;
case 5068201u:goto L4d55a9;
case 5068226u:goto L4d55c2;
case 5068306u:goto L4d5612;
case 5068320u:goto L4d5620;
case 5068417u:goto L4d5681;
case 5068421u:goto L4d5685;
case 5068425u:goto L4d5689;
case 5068447u:goto L4d569f;
case 5068506u:goto L4d56da;
case 5068511u:goto L4d56df;
case 5068630u:goto L4d5756;
case 5068638u:goto L4d575e;
case 5068650u:goto L4d576a;
case 5068665u:goto L4d5779;
case 5068672u:goto L4d5780;
case 5068706u:goto L4d57a2;
case 5068721u:goto L4d57b1;
case 5068723u:goto L4d57b3;
case 5068734u:goto L4d57be;
case 5068740u:goto L4d57c4;
case 5068755u:goto L4d57d3;
case 5068757u:goto L4d57d5;
case 5068809u:goto L4d5809;
case 5068814u:goto L4d580e;
case 5068818u:goto L4d5812;
case 5068840u:goto L4d5828;
case 5068855u:goto L4d5837;
case 5068864u:goto L4d5840;
case 5068977u:goto L4d58b1;
case 5068981u:goto L4d58b5;
case 5069003u:goto L4d58cb;
case 5069062u:goto L4d5906;
case 5069067u:goto L4d590b;
case 5069079u:goto L4d5917;
case 5069094u:goto L4d5926;
case 5069104u:goto L4d5930;
case 5069138u:goto L4d5952;
case 5069153u:goto L4d5961;
case 5069155u:goto L4d5963;
case 5069166u:goto L4d596e;
case 5069172u:goto L4d5974;
case 5069187u:goto L4d5983;
case 5069189u:goto L4d5985;
case 5069241u:goto L4d59b9;
case 5069246u:goto L4d59be;
case 5069250u:goto L4d59c2;
case 5069272u:goto L4d59d8;
case 5069287u:goto L4d59e7;
case 5069296u:goto L4d59f0;
case 5069409u:goto L4d5a61;
case 5069413u:goto L4d5a65;
case 5069435u:goto L4d5a7b;
case 5069494u:goto L4d5ab6;
case 5069499u:goto L4d5abb;
case 5069511u:goto L4d5ac7;
case 5069520u:goto L4d5ad0;
case 5069552u:goto L4d5af0;
case 5069575u:goto L4d5b07;
case 5069579u:goto L4d5b0b;
case 5069593u:goto L4d5b19;
case 5069603u:goto L4d5b23;
case 5069618u:goto L4d5b32;
case 5069632u:goto L4d5b40;
case 5069709u:goto L4d5b8d;
case 5069714u:goto L4d5b92;
case 5069718u:goto L4d5b96;
case 5069741u:goto L4d5bad;
case 5069756u:goto L4d5bbc;
case 5069760u:goto L4d5bc0;
case 5069921u:goto L4d5c61;
case 5069925u:goto L4d5c65;
case 5069947u:goto L4d5c7b;
case 5070006u:goto L4d5cb6;
case 5070011u:goto L4d5cbb;
case 5070020u:goto L4d5cc4;
case 5070115u:goto L4d5d23;
case 5070123u:goto L4d5d2b;
case 5070135u:goto L4d5d37;
case 5070144u:goto L4d5d40;
case 5070176u:goto L4d5d60;
case 5070191u:goto L4d5d6f;
case 5070193u:goto L4d5d71;
case 5070210u:goto L4d5d82;
case 5070221u:goto L4d5d8d;
case 5070224u:goto L4d5d90;
case 5070239u:goto L4d5d9f;
case 5070244u:goto L4d5da4;
case 5070252u:goto L4d5dac;
case 5070271u:goto L4d5dbf;
case 5070329u:goto L4d5df9;
case 5070336u:goto L4d5e00;
case 5070407u:goto L4d5e47;
case 5070411u:goto L4d5e4b;
case 5070429u:goto L4d5e5d;
case 5070492u:goto L4d5e9c;
case 5070497u:goto L4d5ea1;
case 5070602u:goto L4d5f0a;
case 5070610u:goto L4d5f12;
case 5070622u:goto L4d5f1e;
case 5070626u:goto L4d5f22;
case 5070658u:goto L4d5f42;
case 5070673u:goto L4d5f51;
case 5070675u:goto L4d5f53;
case 5070686u:goto L4d5f5e;
case 5070692u:goto L4d5f64;
case 5070703u:goto L4d5f6f;
case 5070705u:goto L4d5f71;
case 5070758u:goto L4d5fa6;
case 5070763u:goto L4d5fab;
case 5070767u:goto L4d5faf;
case 5070786u:goto L4d5fc2;
case 5070801u:goto L4d5fd1;
case 5070805u:goto L4d5fd5;
case 5070921u:goto L4d6049;
case 5070925u:goto L4d604d;
case 5070929u:goto L4d6051;
case 5070947u:goto L4d6063;
case 5071010u:goto L4d60a2;
case 5071015u:goto L4d60a7;
case 5071027u:goto L4d60b3;
case 5071040u:goto L4d60c0;
case 5071076u:goto L4d60e4;
case 5071097u:goto L4d60f9;
case 5071101u:goto L4d60fd;
case 5071120u:goto L4d6110;
case 5071130u:goto L4d611a;
case 5071145u:goto L4d6129;
case 5071152u:goto L4d6130;
case 5071221u:goto L4d6175;
case 5071230u:goto L4d617e;
case 5071234u:goto L4d6182;
case 5071257u:goto L4d6199;
case 5071272u:goto L4d61a8;
case 5071280u:goto L4d61b0;
case 5071429u:goto L4d6245;
case 5071433u:goto L4d6249;
case 5071455u:goto L4d625f;
case 5071518u:goto L4d629e;
case 5071523u:goto L4d62a3;
case 5071559u:goto L4d62c7;
case 5071651u:goto L4d6323;
case 5071659u:goto L4d632b;
case 5071675u:goto L4d633b;
case 5071683u:goto L4d6343;
case 5071696u:goto L4d6350;
case 5071728u:goto L4d6370;
case 5071753u:goto L4d6389;
case 5071757u:goto L4d638d;
case 5071776u:goto L4d63a0;
case 5071787u:goto L4d63ab;
case 5071792u:goto L4d63b0;
case 5071813u:goto L4d63c5;
case 5071818u:goto L4d63ca;
case 5071826u:goto L4d63d2;
case 5071843u:goto L4d63e3;
case 5071904u:goto L4d6420;
case 5071911u:goto L4d6427;
case 5071984u:goto L4d6470;
case 5071988u:goto L4d6474;
case 5072010u:goto L4d648a;
case 5072062u:goto L4d64be;
case 5072067u:goto L4d64c3;
case 5072079u:goto L4d64cf;
case 5072087u:goto L4d64d7;
case 5072096u:goto L4d64e0;
case 5072128u:goto L4d6500;
case 5072153u:goto L4d6519;
case 5072157u:goto L4d651d;
case 5072176u:goto L4d6530;
case 5072187u:goto L4d653b;
case 5072192u:goto L4d6540;
case 5072213u:goto L4d6555;
case 5072218u:goto L4d655a;
case 5072226u:goto L4d6562;
case 5072243u:goto L4d6573;
case 5072304u:goto L4d65b0;
case 5072311u:goto L4d65b7;
case 5072384u:goto L4d6600;
case 5072388u:goto L4d6604;
case 5072410u:goto L4d661a;
case 5072462u:goto L4d664e;
case 5072467u:goto L4d6653;
case 5072475u:goto L4d665b;
case 5072480u:goto L4d6660;
case 5072516u:goto L4d6684;
case 5072544u:goto L4d66a0;
case 5072548u:goto L4d66a4;
case 5072571u:goto L4d66bb;
case 5072584u:goto L4d66c8;
case 5072592u:goto L4d66d0;
case 5072616u:goto L4d66e8;
case 5072625u:goto L4d66f1;
case 5072633u:goto L4d66f9;
case 5072656u:goto L4d6710;
case 5072748u:goto L4d676c;
case 5072755u:goto L4d6773;
case 5072864u:goto L4d67e0;
case 5072868u:goto L4d67e4;
case 5072872u:goto L4d67e8;
case 5072894u:goto L4d67fe;
case 5072946u:goto L4d6832;
case 5072951u:goto L4d6837;
case 5073071u:goto L4d68af;
case 5073079u:goto L4d68b7;
case 5073094u:goto L4d68c6;
case 5073113u:goto L4d68d9;
case 5073120u:goto L4d68e0;
case 5073154u:goto L4d6902;
case 5073173u:goto L4d6915;
case 5073175u:goto L4d6917;
case 5073186u:goto L4d6922;
case 5073196u:goto L4d692c;
case 5073207u:goto L4d6937;
case 5073216u:goto L4d6940;
case 5073274u:goto L4d697a;
case 5073279u:goto L4d697f;
case 5073283u:goto L4d6983;
case 5073300u:goto L4d6994;
case 5073315u:goto L4d69a3;
case 5073319u:goto L4d69a7;
case 5073438u:goto L4d6a1e;
case 5073442u:goto L4d6a22;
case 5073446u:goto L4d6a26;
case 5073464u:goto L4d6a38;
case 5073516u:goto L4d6a6c;
case 5073521u:goto L4d6a71;
case 5073532u:goto L4d6a7c;
case 5073551u:goto L4d6a8f;
case 5073555u:goto L4d6a93;
case 5073589u:goto L4d6ab5;
case 5073608u:goto L4d6ac8;
case 5073610u:goto L4d6aca;
case 5073621u:goto L4d6ad5;
case 5073631u:goto L4d6adf;
case 5073642u:goto L4d6aea;
case 5073648u:goto L4d6af0;
case 5073706u:goto L4d6b2a;
case 5073711u:goto L4d6b2f;
case 5073715u:goto L4d6b33;
case 5073732u:goto L4d6b44;
case 5073747u:goto L4d6b53;
case 5073751u:goto L4d6b57;
case 5073870u:goto L4d6bce;
case 5073874u:goto L4d6bd2;
case 5073878u:goto L4d6bd6;
case 5073896u:goto L4d6be8;
case 5073948u:goto L4d6c1c;
case 5073953u:goto L4d6c21;
case 5073965u:goto L4d6c2d;
case 5073969u:goto L4d6c31;
case 5074005u:goto L4d6c55;
case 5074032u:goto L4d6c70;
case 5074036u:goto L4d6c74;
case 5074054u:goto L4d6c86;
case 5074064u:goto L4d6c90;
case 5074079u:goto L4d6c9f;
case 5074087u:goto L4d6ca7;
case 5074174u:goto L4d6cfe;
case 5074179u:goto L4d6d03;
case 5074183u:goto L4d6d07;
case 5074205u:goto L4d6d1d;
case 5074220u:goto L4d6d2c;
case 5074224u:goto L4d6d30;
case 5074407u:goto L4d6de7;
case 5074411u:goto L4d6deb;
case 5074433u:goto L4d6e01;
case 5074485u:goto L4d6e35;
case 5074490u:goto L4d6e3a;
case 5074499u:goto L4d6e43;
case 5074597u:goto L4d6ea5;
case 5074605u:goto L4d6ead;
case 5074617u:goto L4d6eb9;
case 5074624u:goto L4d6ec0;
case 5074656u:goto L4d6ee0;
case 5074658u:goto L4d6ee2;
case 5074662u:goto L4d6ee6;
case 5074685u:goto L4d6efd;
case 5074687u:goto L4d6eff;
case 5074704u:goto L4d6f10;
case 5074715u:goto L4d6f1b;
case 5074720u:goto L4d6f20;
case 5074739u:goto L4d6f33;
case 5074744u:goto L4d6f38;
case 5074752u:goto L4d6f40;
case 5074769u:goto L4d6f51;
case 5074837u:goto L4d6f95;
case 5074848u:goto L4d6fa0;
case 5074923u:goto L4d6feb;
case 5074927u:goto L4d6fef;
case 5074949u:goto L4d7005;
case 5075005u:goto L4d703d;
case 5075010u:goto L4d7042;
case 5075133u:goto L4d70bd;
case 5075141u:goto L4d70c5;
case 5075153u:goto L4d70d1;
case 5075168u:goto L4d70e0;
case 5075200u:goto L4d7100;
case 5075219u:goto L4d7113;
case 5075221u:goto L4d7115;
case 5075236u:goto L4d7124;
case 5075246u:goto L4d712e;
case 5075257u:goto L4d7139;
case 5075265u:goto L4d7141;
case 5075324u:goto L4d717c;
case 5075329u:goto L4d7181;
case 5075333u:goto L4d7185;
case 5075350u:goto L4d7196;
case 5075365u:goto L4d71a5;
case 5075376u:goto L4d71b0;
case 5075502u:goto L4d722e;
case 5075506u:goto L4d7232;
case 5075510u:goto L4d7236;
case 5075528u:goto L4d7248;
case 5075584u:goto L4d7280;
case 5075589u:goto L4d7285;
case 5075601u:goto L4d7291;
case 5075616u:goto L4d72a0;
case 5075648u:goto L4d72c0;
case 5075675u:goto L4d72db;
case 5075679u:goto L4d72df;
case 5075697u:goto L4d72f1;
case 5075707u:goto L4d72fb;
case 5075722u:goto L4d730a;
case 5075730u:goto L4d7312;
case 5075811u:goto L4d7363;
case 5075820u:goto L4d736c;
case 5075824u:goto L4d7370;
case 5075845u:goto L4d7385;
case 5075860u:goto L4d7394;
case 5075872u:goto L4d73a0;
case 5076041u:goto L4d7449;
case 5076045u:goto L4d744d;
case 5076067u:goto L4d7463;
case 5076123u:goto L4d749b;
case 5076137u:goto L4d74a9;
case 5076138u:goto L4d74aa;
default:goto out_flags;}
L4d50d0:steps+=26;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(96u+r4),5066963u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5066967u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5066968u);r4=p;}
r5=LD(u32,4,(92u+r4),5066969u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5066973u);r4=p;}
ST(u8,1,(4u+r5),1u,5066974u);
r2=LD(u32,4,(4u+r0),5066978u);
r7=r1;
r1=LD(u32,4,(0u+r0),5066983u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5066985u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5066987u);r4=p;}
ST(u32,4,(84u+r4),r1,5066992u);
r1=LD(u32,4,(8u+r0),5066996u);
r0=LD(u32,4,(12u+r0),5066999u);
ST(u32,4,(88u+r4),r2,5067002u);
r2=LD(u32,4,(108u+r4),5067006u);
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5067010u);r4=p;}
ST(u32,4,(100u+r4),r0,5067015u);
r0=(4294967295u+r2+(r1<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5067023u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5067025u);r4=p;}
ST(u32,4,(32u+r4),r7,5067026u);
ST(u32,4,(104u+r4),r1,5067030u);
ST(u32,4,(120u+r4),r0,5067034u);
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5067043u,5067038u);r4=p;pc=t;goto out;}
L4d5123:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5067043u);r4=p;}
{u32 x=7756480u,p=r4-4;ST(u32,4,p,x,5067045u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5067050u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5067055u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5067057u);r4=p;}
r3=r0;
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5067065u,5067060u);r4=p;pc=t;goto out;}
L4d5139:steps+=3;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d74aa;
L4d5144:steps+=4;
r2=LD(u32,4,(0u+r3),5067076u);
r0=LD(u32,4,(104u+r2),5067078u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5067085u,5067083u);r4=p;pc=t;goto out;}
L4d514d:steps+=2;
{u32 x=LD(u8,1,(117u+r7),5067085u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d74aa;
L4d5157:steps+=2;
r0=r7;
{u32 t=5029776u,p=r4-4;ST(u32,4,p,5067102u,5067097u);r4=p;pc=t;goto out;}
L4d515e:steps+=4;
r2=LD(u32,4,(0u+r7),5067102u);
r0=LD(u32,4,(188u+r2),5067104u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5067114u,5067112u);r4=p;pc=t;goto out;}
L4d516a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d74aa;
L4d5172:steps+=7;
r2=LD(u32,4,(0u+r3),5067122u);
r0=LD(u32,4,(108u+r7),5067124u);
r2=LD(u32,4,(68u+r2),5067127u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5067130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5067131u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5067136u,5067134u);r4=p;pc=t;goto out;}
L4d5180:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r3),5067138u);
r2=LD(u32,4,(72u+r0),5067140u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5067147u,5067145u);r4=p;pc=t;goto out;}
L4d518b:steps+=3;
{u32 x=LD(u32,4,(72u+r3),5067147u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5067151u);
if(!zf)goto L4d62a3;
L4d5199:steps+=9;
r0=LD(u32,4,(36u+r5),5067161u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5067164u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(80u+r4),5067169u);
r3=(0u+r0+(r1<<0));
r0=LD(u32,4,(212u+r7),5067176u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r6+(r3<<2));
ST(u32,4,(112u+r4),r2,5067188u);
if(!zf)goto L4d5cbb;
L4d51be:steps+=21;
r0=LD(u32,4,(144u+r7),5067198u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5067204u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5067209u);
r6=LD(u32,4,(220u+r7),5067215u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(104u+r4),5067226u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r6,5067230u);
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(36u+r4),5067237u);
r1=LD(u32,4,(116u+r4),5067241u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(108u+r4),r3,5067247u);
r3=LD(u32,4,(216u+r7),5067251u);
r7=LD(u32,4,(224u+r7),5067257u);
r0=7894480u;
ST(u32,4,(104u+r4),r2,5067268u);
ST(u32,4,(72u+r4),r3,5067272u);
ST(u32,4,(52u+r4),r7,5067276u);
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5067285u,5067280u);r4=p;pc=t;goto out;}
L4d5215:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d56df;
L4d521d:steps+=3;
{u32 x=r6,y=(2016u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5067299u);
if(!zf)goto L4d539c;
L4d522d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d5235:steps+=2;
ST(u32,4,(36u+r4),r0,5067317u);
r4=(0u+r4);
L4d5240:steps+=8;
r2=LD(u32,4,(108u+r4),5067328u);
r0=LD(u32,4,(88u+r4),5067332u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(104u+r4),5067338u);
ST(u32,4,(40u+r4),r2,5067342u);
r2=LD(u32,4,(112u+r4),5067346u);
ST(u32,4,(116u+r4),r0,5067350u);
if(((sf^of)|zf))goto L4d535c;
L4d5260:steps+=6;
r0=LD(u32,4,(40u+r4),5067360u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5067364u)))<<0)&255u);
r5=LD(u32,4,(0u+r2),5067366u);
r0=((r3>>0)&255u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5067371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5275;
L4d5271:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(116u+r4),5067377u)))<<0)&255u);
L4d5275:steps+=6;
r0=r5;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=256u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d52a9;
L4d5286:steps+=3;
r5=((r3>>0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5346;
L4d5291:steps+=1;
r0=r5;
L4d5293:steps+=6;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r2),5067411u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r6>>0)&65535u),5067414u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=5067411u;goto out_flags;}goto L4d5293;}
L4d52a4:steps+=1;
goto L4d5346;
L4d52a9:steps+=2;
{u32 x=r6,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d52c3;
L4d52b1:steps+=6;
r5=((r3>>0)&255u);
r0=r5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r1+(r0<<1));
r2=(0u+r2+(r5<<2));
goto L4d5346;
L4d52c3:steps+=19;
r7=LD(u16,2,(0u+r1),5067459u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=((r3>>0)&255u);
ST(u16,2,(0u+r1),((r6>>0)&65535u),5067500u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5346;
L4d52fa:steps+=2;
r0=(4294967295u+r5);
ST(u32,4,(44u+r4),r0,5067517u);
L4d5301:steps+=23;
r6=LD(u32,4,(0u+r2),5067521u);
r7=LD(u16,2,(0u+r1),5067523u);
r3=r6;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=256u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r7;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5067574u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),5067583u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5067583u);}
if(!zf){if(steps>=X->end){pc=5067521u;goto out_flags;}goto L4d5301;}
goto L4d5346;
L4d5345:steps+=6;
r3=1948533899u;
{u32 x=LD(u32,4,(40u+r4),5067594u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5067594u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5067602u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5067360u;goto out_flags;}goto L4d5260;}
goto L4d535c;
L4d5346:steps+=6;
r0=LD(u32,4,(116u+r4),5067590u);
{u32 x=LD(u32,4,(40u+r4),5067594u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5067594u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5067602u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5067360u;goto out_flags;}goto L4d5260;}
L4d535c:steps+=16;
r1=LD(u32,4,(16u+r4),5067612u);
r0=LD(u32,4,(144u+r1),5067616u);
r1=LD(u32,4,(100u+r4),5067622u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5067629u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(112u+r4),5067638u);
ST(u32,4,(104u+r4),r0,5067642u);
r0=LD(u32,4,(36u+r1),5067646u);
{u32 x=LD(u32,4,(108u+r4),5067649u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5067649u);}
{u32 x=LD(u32,4,(36u+r4),5067653u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5067653u);}
r1=(0u+r2+(r0<<2));
ST(u32,4,(112u+r4),r1,5067661u);
if(!zf){if(steps>=X->end){pc=5067328u;goto out_flags;}goto L4d5240;}
L4d5397:steps+=1;
goto L4d749b;
L4d539c:steps+=2;
{u32 x=r6,y=(992u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5510;
L4d53a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d53b0:steps+=1;
ST(u32,4,(36u+r4),r0,5067696u);
L4d53b4:steps+=8;
r2=LD(u32,4,(108u+r4),5067700u);
r0=LD(u32,4,(88u+r4),5067704u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(104u+r4),5067710u);
ST(u32,4,(40u+r4),r2,5067714u);
r2=LD(u32,4,(112u+r4),5067718u);
ST(u32,4,(116u+r4),r0,5067722u);
if(((sf^of)|zf))goto L4d54d0;
L4d53d4:steps+=6;
r0=LD(u32,4,(40u+r4),5067732u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5067736u)))<<0)&255u);
r5=LD(u32,4,(0u+r2),5067738u);
r0=((r3>>0)&255u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5067743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d53e9;
L4d53e5:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(116u+r4),5067749u)))<<0)&255u);
L4d53e9:steps+=6;
r0=r5;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=256u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d541d;
L4d53fa:steps+=3;
r5=((r3>>0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d54ba;
L4d5405:steps+=1;
r0=r5;
L4d5407:steps+=6;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r2),5067783u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r6>>0)&65535u),5067786u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=5067783u;goto out_flags;}goto L4d5407;}
L4d5418:steps+=1;
goto L4d54ba;
L4d541d:steps+=2;
{u32 x=r6,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5437;
L4d5425:steps+=6;
r5=((r3>>0)&255u);
r0=r5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r1+(r0<<1));
r2=(0u+r2+(r5<<2));
goto L4d54ba;
L4d5437:steps+=19;
r7=LD(u16,2,(0u+r1),5067831u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=((r3>>0)&255u);
ST(u16,2,(0u+r1),((r6>>0)&65535u),5067872u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d54ba;
L4d546e:steps+=2;
r0=(4294967295u+r5);
ST(u32,4,(44u+r4),r0,5067889u);
L4d5475:steps+=23;
r6=LD(u32,4,(0u+r2),5067893u);
r7=LD(u16,2,(0u+r1),5067895u);
r3=r6;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=256u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r7;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5067946u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),5067955u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5067955u);}
if(!zf){if(steps>=X->end){pc=5067893u;goto out_flags;}goto L4d5475;}
L4d54ba:steps+=6;
r0=LD(u32,4,(116u+r4),5067962u);
{u32 x=LD(u32,4,(40u+r4),5067966u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5067966u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5067974u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5067732u;goto out_flags;}goto L4d53d4;}
L4d54d0:steps+=16;
r1=LD(u32,4,(16u+r4),5067984u);
r0=LD(u32,4,(144u+r1),5067988u);
r1=LD(u32,4,(100u+r4),5067994u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5068001u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(112u+r4),5068010u);
ST(u32,4,(104u+r4),r0,5068014u);
r0=LD(u32,4,(36u+r1),5068018u);
{u32 x=LD(u32,4,(108u+r4),5068021u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5068021u);}
{u32 x=LD(u32,4,(36u+r4),5068025u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5068025u);}
r1=(0u+r2+(r0<<2));
ST(u32,4,(112u+r4),r1,5068033u);
if(!zf){if(steps>=X->end){pc=5067700u;goto out_flags;}goto L4d53b4;}
L4d550b:steps+=1;
goto L4d749b;
L4d5510:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d5518:steps+=2;
ST(u32,4,(28u+r4),r0,5068056u);
r4=(0u+r4);
L4d5520:steps+=9;
r2=LD(u32,4,(108u+r4),5068064u);
r1=LD(u32,4,(104u+r4),5068068u);
r5=LD(u32,4,(112u+r4),5068072u);
ST(u32,4,(40u+r4),r2,5068076u);
r2=LD(u32,4,(88u+r4),5068080u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5068086u);
ST(u32,4,(36u+r4),r2,5068090u);
if(((sf^of)|zf))goto L4d569f;
L4d5544:steps+=8;
r0=LD(u32,4,(0u+r5),5068100u);
ST(u32,4,(44u+r4),r0,5068103u);
r0=LD(u32,4,(40u+r4),5068107u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5068111u)))<<0)&255u);
ST(u8,1,(116u+r4),((r0>>0)&255u),5068113u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5560;
goto L4d555c;
L4d5549:steps+=7;
{u32 x=((r0>>0)&255u),y=(44u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u32,4,(40u+r4),5068107u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5068111u)))<<0)&255u);
ST(u8,1,(116u+r4),((r0>>0)&255u),5068113u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5560;
L4d555c:steps+=1;
ST(u8,1,(116u+r4),((r2>>0)&255u),5068124u);
L4d5560:steps+=6;
r0=LD(u32,4,(44u+r4),5068128u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d55a1;
L4d5573:steps+=3;
r0=LD(u8,1,(116u+r4),5068147u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5689;
L4d5580:steps+=1;
ST(u32,4,(116u+r4),r0,5068160u);
L4d5584:steps+=6;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r5),5068164u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5068168u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(116u+r4),5068177u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5068177u);}
if(!zf){if(steps>=X->end){pc=5068164u;goto out_flags;}goto L4d5584;}
L4d5598:steps+=2;
ST(u32,4,(32u+r4),r1,5068184u);
goto L4d5689;
L4d55a1:steps+=2;
{u32 x=r2,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d55c2;
L4d55a9:steps+=7;
r0=LD(u8,1,(116u+r4),5068201u);
r2=r0;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r1+(r2<<1));
ST(u32,4,(32u+r4),r1,5068213u);
r5=(0u+r5+(r0<<2));
goto L4d5689;
L4d55c2:steps+=28;
r0=LD(u16,2,(0u+r1),5068226u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r5,5068232u);
r5=r0;
r1=r0;
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(44u+r4),5068263u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(32u+r4),5068274u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),5068282u);
r0=LD(u8,1,(116u+r4),5068285u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5068296u);
ST(u32,4,(60u+r4),r0,5068300u);
if(((sf^of)|zf))goto L4d5685;
L4d5612:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r0,5068309u);
r4=(0u+r4);
L4d5620:steps+=33;
r2=LD(u32,4,(20u+r4),5068320u);
r0=LD(u32,4,(0u+r2),5068324u);
ST(u32,4,(68u+r4),r0,5068326u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,5068336u);
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u16,2,(0u+r1),5068347u);
r5=r0;
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r0;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(68u+r4),5068377u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(32u+r4),5068388u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),5068396u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(116u+r4),5068402u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5068402u);}
ST(u32,4,(64u+r4),r2,5068407u);
ST(u32,4,(32u+r4),r1,5068411u);
if(!zf){if(steps>=X->end){pc=5068320u;goto out_flags;}goto L4d5620;}
L4d5681:steps+=1;
r0=LD(u32,4,(60u+r4),5068417u);
L4d5685:steps+=1;
r5=LD(u32,4,(20u+r4),5068421u);
L4d5689:steps+=6;
r2=LD(u32,4,(36u+r4),5068425u);
{u32 x=LD(u32,4,(40u+r4),5068429u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5068429u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,5068437u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5068100u;goto out_flags;}goto L4d5544;}
L4d569f:steps+=16;
r2=LD(u32,4,(16u+r4),5068447u);
r0=LD(u32,4,(144u+r2),5068451u);
r1=LD(u32,4,(104u+r4),5068457u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(100u+r4),5068469u);
r0=LD(u32,4,(36u+r0),5068473u);
r1=LD(u32,4,(112u+r4),5068476u);
{u32 x=LD(u32,4,(108u+r4),5068480u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5068480u);}
{u32 x=LD(u32,4,(28u+r4),5068484u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5068484u);}
ST(u32,4,(104u+r4),r2,5068489u);
r2=(0u+r1+(r0<<2));
ST(u32,4,(112u+r4),r2,5068496u);
if(!zf){if(steps>=X->end){pc=5068064u;goto out_flags;}goto L4d5520;}
L4d56da:steps+=1;
goto L4d749b;
L4d56df:steps+=37;
r1=LD(u32,4,(116u+r4),5068511u);
r0=LD(u32,4,(12u+r1),5068515u);
r5=LD(u32,4,(0u+r1),5068518u);
r1=LD(u32,4,(4u+r1),5068520u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(24u+r4),r0,5068526u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5068530u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068540u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068540u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068559u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068559u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(116u+r4),5068561u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(8u+r0),5068577u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(24u+r4),5068580u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(116u+r4),r2,5068585u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068594u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068594u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(116u+r4),5068596u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(48u+r4),r5,5068600u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5068616u);
ST(u32,4,(36u+r4),r0,5068620u);
if(!zf)goto L4d5abb;
L4d5756:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5abb;
L4d575e:steps+=2;
{u32 x=r6,y=(2016u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d590b;
L4d576a:steps+=4;
r0=LD(u32,4,(92u+r4),5068650u);
{u32 k=(3u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d5779:steps+=2;
ST(u32,4,(32u+r4),r0,5068665u);
r1=(0u+r1);
L4d5780:steps+=9;
r0=LD(u32,4,(88u+r4),5068672u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(108u+r4),5068678u);
r6=LD(u32,4,(104u+r4),5068682u);
r7=LD(u32,4,(112u+r4),5068686u);
r3=r0;
ST(u32,4,(40u+r4),r1,5068692u);
ST(u32,4,(36u+r4),r3,5068696u);
if(((sf^of)|zf))goto L4d58cb;
L4d57a2:steps+=6;
r2=LD(u32,4,(40u+r4),5068706u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5068710u)))<<0)&255u);
r1=LD(u32,4,(0u+r7),5068712u);
r2=((r0>>0)&255u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d57b3;
L4d57b1:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L4d57b3:steps+=3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d580e;
L4d57be:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5068734u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5828;
L4d57c4:steps+=4;
r0=((r0>>0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5068745u);
if(((sf^of)|zf))goto L4d58b5;
L4d57d3:steps+=1;
r2=r0;
L4d57d5:steps+=17;
r1=LD(u32,4,(0u+r7),5068757u);
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r6),((r1>>0)&65535u),5068795u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5068757u;goto out_flags;}goto L4d57d5;}
L4d5809:steps+=1;
goto L4d58b5;
L4d580e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5828;
L4d5812:steps+=7;
r0=((r0>>0)&255u);
r2=r0;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(116u+r4),r0,5068825u);
r6=(0u+r6+(r2<<1));
r7=(0u+r7+(r0<<2));
goto L4d58b5;
L4d5828:steps+=4;
r0=((r0>>0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5068845u);
if(((sf^of)|zf))goto L4d58b5;
L4d5837:steps+=2;
ST(u32,4,(44u+r4),r0,5068855u);
goto L4d5840;
L4d5840:steps+=35;
r1=LD(u32,4,(0u+r7),5068864u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(24u+r4),5068871u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u16,2,(0u+r6),5068876u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068884u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068884u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 x=r1,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r6),((r2>>0)&65535u),5068961u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(44u+r4),5068970u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5068970u);}
if(!zf){if(steps>=X->end){pc=5068864u;goto out_flags;}goto L4d5840;}
L4d58b1:steps+=1;
r3=LD(u32,4,(36u+r4),5068977u);
L4d58b5:steps+=6;
r0=LD(u32,4,(116u+r4),5068981u);
{u32 x=LD(u32,4,(40u+r4),5068985u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5068985u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,5068993u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5068706u;goto out_flags;}goto L4d57a2;}
L4d58cb:steps+=16;
r0=LD(u32,4,(16u+r4),5069003u);
r0=LD(u32,4,(144u+r0),5069007u);
r1=LD(u32,4,(104u+r4),5069013u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(100u+r4),5069025u);
r0=LD(u32,4,(36u+r0),5069029u);
r1=LD(u32,4,(112u+r4),5069032u);
{u32 x=LD(u32,4,(108u+r4),5069036u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5069036u);}
{u32 x=LD(u32,4,(32u+r4),5069040u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5069040u);}
ST(u32,4,(104u+r4),r2,5069045u);
r2=(0u+r1+(r0<<2));
ST(u32,4,(112u+r4),r2,5069052u);
if(!zf){if(steps>=X->end){pc=5068672u;goto out_flags;}goto L4d5780;}
L4d5906:steps+=1;
goto L4d749b;
L4d590b:steps+=2;
{u32 x=r6,y=(992u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5abb;
L4d5917:steps+=4;
r0=LD(u32,4,(92u+r4),5069079u);
{u32 k=(3u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d5926:steps+=2;
ST(u32,4,(32u+r4),r0,5069094u);
r3=(0u+r3);
L4d5930:steps+=9;
r0=LD(u32,4,(88u+r4),5069104u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(108u+r4),5069110u);
r6=LD(u32,4,(104u+r4),5069114u);
r7=LD(u32,4,(112u+r4),5069118u);
r3=r0;
ST(u32,4,(40u+r4),r1,5069124u);
ST(u32,4,(36u+r4),r3,5069128u);
if(((sf^of)|zf))goto L4d5a7b;
L4d5952:steps+=6;
r2=LD(u32,4,(40u+r4),5069138u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5069142u)))<<0)&255u);
r1=LD(u32,4,(0u+r7),5069144u);
r2=((r0>>0)&255u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5963;
L4d5961:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L4d5963:steps+=3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d59be;
L4d596e:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5069166u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d59d8;
L4d5974:steps+=4;
r0=((r0>>0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5069177u);
if(((sf^of)|zf))goto L4d5a65;
L4d5983:steps+=1;
r2=r0;
L4d5985:steps+=17;
r1=LD(u32,4,(0u+r7),5069189u);
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r6),((r1>>0)&65535u),5069227u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5069189u;goto out_flags;}goto L4d5985;}
L4d59b9:steps+=1;
goto L4d5a65;
L4d59be:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d59d8;
L4d59c2:steps+=7;
r0=((r0>>0)&255u);
r2=r0;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(116u+r4),r0,5069257u);
r6=(0u+r6+(r2<<1));
r7=(0u+r7+(r0<<2));
goto L4d5a65;
L4d59d8:steps+=4;
r0=((r0>>0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5069277u);
if(((sf^of)|zf))goto L4d5a65;
L4d59e7:steps+=2;
ST(u32,4,(44u+r4),r0,5069287u);
goto L4d59f0;
L4d59f0:steps+=35;
r1=LD(u32,4,(0u+r7),5069296u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(24u+r4),5069303u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u16,2,(0u+r6),5069308u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5069316u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069316u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 x=r1,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r6),((r2>>0)&65535u),5069393u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(44u+r4),5069402u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5069402u);}
if(!zf){if(steps>=X->end){pc=5069296u;goto out_flags;}goto L4d59f0;}
L4d5a61:steps+=1;
r3=LD(u32,4,(36u+r4),5069409u);
L4d5a65:steps+=6;
r0=LD(u32,4,(116u+r4),5069413u);
{u32 x=LD(u32,4,(40u+r4),5069417u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5069417u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,5069425u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5069138u;goto out_flags;}goto L4d5952;}
L4d5a7b:steps+=16;
r0=LD(u32,4,(16u+r4),5069435u);
r0=LD(u32,4,(144u+r0),5069439u);
r1=LD(u32,4,(104u+r4),5069445u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(100u+r4),5069457u);
r0=LD(u32,4,(36u+r0),5069461u);
r1=LD(u32,4,(112u+r4),5069464u);
{u32 x=LD(u32,4,(108u+r4),5069468u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5069468u);}
{u32 x=LD(u32,4,(32u+r4),5069472u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5069472u);}
ST(u32,4,(104u+r4),r2,5069477u);
r2=(0u+r1+(r0<<2));
ST(u32,4,(112u+r4),r2,5069484u);
if(!zf){if(steps>=X->end){pc=5069104u;goto out_flags;}goto L4d5930;}
L4d5ab6:steps+=1;
goto L4d749b;
L4d5abb:steps+=3;
r0=LD(u32,4,(92u+r4),5069499u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d5ac7:steps+=3;
r5=LD(u32,4,(104u+r4),5069511u);
ST(u32,4,(60u+r4),r0,5069515u);

L4d5ad0:steps+=8;
r1=LD(u32,4,(88u+r4),5069520u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(108u+r4),5069526u);
r2=LD(u32,4,(112u+r4),5069530u);
ST(u32,4,(32u+r4),r5,5069534u);
ST(u32,4,(40u+r4),r0,5069538u);
ST(u32,4,(56u+r4),r1,5069542u);
if(((sf^of)|zf))goto L4d5c7b;
L4d5af0:steps+=8;
r0=LD(u32,4,(0u+r2),5069552u);
ST(u32,4,(68u+r4),r0,5069554u);
r0=LD(u32,4,(40u+r4),5069558u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5069562u)))<<0)&255u);
ST(u8,1,(116u+r4),((r0>>0)&255u),5069564u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d5b0b;
L4d5b07:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(116u+r4),5069575u)))<<0)&255u);
L4d5b0b:steps+=4;
r0=LD(u32,4,(68u+r4),5069579u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5b92;
L4d5b19:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5069593u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5bad;
L4d5b23:steps+=4;
r0=((r1>>0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5069608u);
if(((sf^of)|zf))goto L4d5c65;
L4d5b32:steps+=3;
r1=LD(u32,4,(28u+r4),5069618u);
ST(u32,4,(44u+r4),r0,5069622u);
r3=(0u+r3);
L4d5b40:steps+=26;
r0=LD(u32,4,(0u+r2),5069632u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,5069637u);
r2=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r4),5069645u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r5=r0;
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(48u+r4),5069659u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(32u+r4),5069676u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r5),((r2>>0)&65535u),5069687u);
r2=LD(u32,4,(20u+r4),5069691u);
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(44u+r4),5069698u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5069698u);}
ST(u32,4,(32u+r4),r5,5069703u);
if(!zf){if(steps>=X->end){pc=5069632u;goto out_flags;}goto L4d5b40;}
L4d5b8d:steps+=1;
goto L4d5c61;
L4d5b92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5bad;
L4d5b96:steps+=7;
r0=((r1>>0)&255u);
r1=r0;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=(0u+r5+(r1<<1));
ST(u32,4,(32u+r4),r5,5069729u);
r2=(0u+r2+(r0<<2));
goto L4d5c65;
L4d5bad:steps+=4;
r0=((r1>>0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5069746u);
if(((sf^of)|zf))goto L4d5c65;
L4d5bbc:steps+=1;
ST(u32,4,(44u+r4),r0,5069756u);
L4d5bc0:steps+=52;
r1=LD(u32,4,(0u+r2),5069760u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,5069765u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(24u+r4),5069774u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5069784u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069784u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u16,2,(0u+r5),5069798u);
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(36u+r4),5069813u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r1;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(28u+r4),5069836u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r6=LD(u32,4,(64u+r4),5069841u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u32,4,(32u+r4),5069847u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(52u+r4),5069858u);
ST(u32,4,(68u+r4),r3,5069862u);
r3=LD(u32,4,(72u+r4),5069866u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),5069877u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r4),5069882u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(68u+r4),5069888u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r5),((r1>>0)&65535u),5069899u);
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(44u+r4),5069906u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5069906u);}
ST(u32,4,(32u+r4),r5,5069911u);
if(!zf){if(steps>=X->end){pc=5069760u;goto out_flags;}goto L4d5bc0;}
L4d5c61:steps+=1;
r0=LD(u32,4,(116u+r4),5069921u);
L4d5c65:steps+=6;
r1=LD(u32,4,(56u+r4),5069925u);
{u32 x=LD(u32,4,(40u+r4),5069929u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5069929u);}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r1,5069937u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5069552u;goto out_flags;}goto L4d5af0;}
L4d5c7b:steps+=16;
r1=LD(u32,4,(16u+r4),5069947u);
r0=LD(u32,4,(144u+r1),5069951u);
r1=LD(u32,4,(112u+r4),5069957u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5069964u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=(0u+r2+(r0<<1));
r0=LD(u32,4,(100u+r4),5069973u);
r0=LD(u32,4,(36u+r0),5069977u);
{u32 x=LD(u32,4,(108u+r4),5069980u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5069980u);}
{u32 x=LD(u32,4,(60u+r4),5069984u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5069984u);}
r2=(0u+r1+(r0<<2));
ST(u32,4,(104u+r4),r5,5069992u);
ST(u32,4,(112u+r4),r2,5069996u);
if(!zf){if(steps>=X->end){pc=5069520u;goto out_flags;}goto L4d5ad0;}
L4d5cb6:steps+=1;
goto L4d749b;
L4d5cbb:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d749b;
L4d5cc4:steps+=24;
r1=r7;
r0=LD(u32,4,(144u+r1),5070022u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5070028u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(224u+r1),5070033u);
r6=LD(u32,4,(116u+r4),5070039u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5070049u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(104u+r4),5070058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r7,5070062u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(36u+r4),5070069u);
ST(u32,4,(104u+r4),r0,5070073u);
r0=LD(u32,4,(216u+r1),5070077u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(108u+r4),r3,5070085u);
r3=LD(u32,4,(220u+r1),5070089u);
ST(u32,4,(44u+r4),r0,5070095u);
r0=7894480u;
r1=r6;
ST(u32,4,(48u+r4),r3,5070106u);
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5070115u,5070110u);r4=p;pc=t;goto out;}
L4d5d23:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5ea1;
L4d5d2b:steps+=3;
r0=LD(u32,4,(92u+r4),5070123u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d5d37:steps+=2;
ST(u32,4,(56u+r4),r0,5070135u);
goto L4d5d40;
L4d5d40:steps+=8;
r0=LD(u32,4,(88u+r4),5070144u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(108u+r4),5070150u);
r1=LD(u32,4,(104u+r4),5070154u);
r6=LD(u32,4,(112u+r4),5070158u);
ST(u32,4,(116u+r4),r2,5070162u);
ST(u32,4,(40u+r4),r0,5070166u);
if(((sf^of)|zf))goto L4d5e5d;
L4d5d60:steps+=6;
r2=LD(u32,4,(116u+r4),5070176u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5070180u)))<<0)&255u);
r7=LD(u32,4,(0u+r6),5070182u);
r2=((r3>>0)&255u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5d71;
L4d5d6f:steps+=1;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
L4d5d71:steps+=6;
r5=r7;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r2=256u;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5da4;
L4d5d82:steps+=3;
r5=((r3>>0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5e4b;
L4d5d8d:steps+=2;
r2=r5;

L4d5d90:steps+=6;
r7=LD(u32,4,(0u+r6),5070224u);
ST(u32,4,(0u+r1),r7,5070226u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5070224u;goto out_flags;}goto L4d5d90;}
L4d5d9f:steps+=1;
goto L4d5e4b;
L4d5da4:steps+=2;
{u32 x=r2,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5dbf;
L4d5dac:steps+=5;
r5=((r3>>0)&255u);
r2=(0u+(r5<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4d5e4b;
L4d5dbf:steps+=18;
r0=LD(u32,4,(0u+r1),5070271u);
r5=r0;
{u32 x=r5,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=((r3>>0)&255u);
ST(u32,4,(0u+r1),r0,5070316u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5e47;
L4d5df9:steps+=2;
r0=(4294967295u+r5);
ST(u32,4,(60u+r4),r0,5070332u);
L4d5e00:steps+=22;
r7=LD(u32,4,(0u+r6),5070336u);
r0=r7;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),5070350u);
r3=r0;
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5070392u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(60u+r4),5070400u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5070400u);}
if(!zf){if(steps>=X->end){pc=5070336u;goto out_flags;}goto L4d5e00;}
L4d5e47:steps+=1;
r0=LD(u32,4,(40u+r4),5070407u);
L4d5e4b:steps+=5;
{u32 x=LD(u32,4,(116u+r4),5070411u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5070411u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5070419u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5070176u;goto out_flags;}goto L4d5d60;}
L4d5e5d:steps+=17;
r1=LD(u32,4,(16u+r4),5070429u);
r0=LD(u32,4,(144u+r1),5070433u);
r1=LD(u32,4,(100u+r4),5070439u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5070449u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(112u+r4),5070459u);
ST(u32,4,(104u+r4),r0,5070463u);
r0=LD(u32,4,(36u+r1),5070467u);
{u32 x=LD(u32,4,(108u+r4),5070470u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5070470u);}
{u32 x=LD(u32,4,(56u+r4),5070474u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5070474u);}
r1=(0u+r2+(r0<<2));
ST(u32,4,(112u+r4),r1,5070482u);
if(!zf){if(steps>=X->end){pc=5070144u;goto out_flags;}goto L4d5d40;}
L4d5e9c:steps+=1;
goto L4d749b;
L4d5ea1:steps+=34;
r0=LD(u32,4,(12u+r6),5070497u);
r1=LD(u32,4,(0u+r6),5070500u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(116u+r4),r0,5070505u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5070514u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5070514u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r6),5070518u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(116u+r4),5070521u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u32,4,(8u+r6),5070526u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(116u+r4),5070529u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5070549u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5070549u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5070568u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5070568u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r5,5070584u);
ST(u32,4,(52u+r4),r1,5070588u);
ST(u32,4,(56u+r4),r0,5070592u);
if(!zf)goto L4d60a7;
L4d5f0a:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d60a7;
L4d5f12:steps+=3;
r0=LD(u32,4,(92u+r4),5070610u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d5f1e:steps+=1;
ST(u32,4,(56u+r4),r0,5070622u);
L4d5f22:steps+=8;
r2=LD(u32,4,(108u+r4),5070626u);
r6=LD(u32,4,(104u+r4),5070630u);
r7=LD(u32,4,(112u+r4),5070634u);
ST(u32,4,(40u+r4),r2,5070638u);
r2=LD(u32,4,(88u+r4),5070642u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,5070648u);
if(((sf^of)|zf))goto L4d6063;
L4d5f42:steps+=6;
r0=LD(u32,4,(40u+r4),5070658u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5070662u)))<<0)&255u);
r1=LD(u32,4,(0u+r7),5070664u);
r3=((r0>>0)&255u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5f53;
L4d5f51:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
L4d5f53:steps+=3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5fab;
L4d5f5e:steps+=2;
{u32 x=LD(u32,4,(116u+r4),5070686u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5fc2;
L4d5f64:steps+=3;
r1=((r0>>0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d6051;
L4d5f6f:steps+=1;
r2=r1;
L4d5f71:steps+=16;
r0=LD(u32,4,(0u+r7),5070705u);
r3=r0;
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5070745u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5070705u;goto out_flags;}goto L4d5f71;}
L4d5fa6:steps+=1;
goto L4d604d;
L4d5fab:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5fc2;
L4d5faf:steps+=5;
r1=((r0>>0)&255u);
r0=(0u+(r1<<2));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4d6051;
L4d5fc2:steps+=4;
r1=((r0>>0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r1,5070791u);
if(((sf^of)|zf))goto L4d6051;
L4d5fd1:steps+=1;
ST(u32,4,(60u+r4),r1,5070801u);
L4d5fd5:steps+=34;
r1=LD(u32,4,(0u+r7),5070805u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),5070812u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5070822u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5070822u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5070836u);
r3=r0;
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r5,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(36u+r4),5070857u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u32,4,(36u+r4),5070864u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5070906u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(60u+r4),5070914u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5070914u);}
if(!zf){if(steps>=X->end){pc=5070805u;goto out_flags;}goto L4d5fd5;}
L4d6049:steps+=1;
r1=LD(u32,4,(72u+r4),5070921u);
L4d604d:steps+=1;
r2=LD(u32,4,(32u+r4),5070925u);
L4d6051:steps+=5;
{u32 x=LD(u32,4,(40u+r4),5070929u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5070929u);}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,5070937u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5070658u;goto out_flags;}goto L4d5f42;}
L4d6063:steps+=17;
r1=LD(u32,4,(16u+r4),5070947u);
r0=LD(u32,4,(144u+r1),5070951u);
r1=LD(u32,4,(100u+r4),5070957u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5070967u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(112u+r4),5070977u);
ST(u32,4,(104u+r4),r0,5070981u);
r0=LD(u32,4,(36u+r1),5070985u);
{u32 x=LD(u32,4,(108u+r4),5070988u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5070988u);}
{u32 x=LD(u32,4,(56u+r4),5070992u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5070992u);}
r1=(0u+r2+(r0<<2));
ST(u32,4,(112u+r4),r1,5071000u);
if(!zf){if(steps>=X->end){pc=5070626u;goto out_flags;}goto L4d5f22;}
L4d60a2:steps+=1;
goto L4d749b;
L4d60a7:steps+=3;
r0=LD(u32,4,(92u+r4),5071015u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d60b3:steps+=2;
ST(u32,4,(68u+r4),r0,5071027u);
goto L4d60c0;
L4d60c0:steps+=9;
r2=LD(u32,4,(108u+r4),5071040u);
r0=LD(u32,4,(88u+r4),5071044u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(104u+r4),5071050u);
ST(u32,4,(24u+r4),r2,5071054u);
r2=LD(u32,4,(112u+r4),5071058u);
ST(u32,4,(32u+r4),r6,5071062u);
ST(u32,4,(28u+r4),r0,5071066u);
if(((sf^of)|zf))goto L4d625f;
L4d60e4:steps+=7;
r0=LD(u32,4,(0u+r2),5071076u);
r1=LD(u32,4,(24u+r4),5071078u);
ST(u32,4,(72u+r4),r0,5071082u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5071086u)))<<0)&255u);
r1=((r0>>0)&255u);
{u32 x=r1,y=(LD(u32,4,(28u+r4),5071091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d60fd;
L4d60f9:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r4),5071097u)))<<0)&255u);
L4d60fd:steps+=4;
r1=LD(u32,4,(72u+r4),5071101u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d617e;
L4d6110:steps+=2;
{u32 x=LD(u32,4,(116u+r4),5071120u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6199;
L4d611a:steps+=4;
r5=((r0>>0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r5,5071135u);
if(((sf^of)|zf))goto L4d6249;
L4d6129:steps+=2;
ST(u32,4,(60u+r4),r5,5071145u);
r1=(0u+r1);
L4d6130:steps+=24;
r0=LD(u32,4,(0u+r2),5071152u);
r5=r0;
r1=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(56u+r4),5071160u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5071167u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(48u+r4),5071172u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(44u+r4),5071188u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),5071194u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r6),r5,5071206u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(60u+r4),5071214u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5071214u);}
if(!zf){if(steps>=X->end){pc=5071152u;goto out_flags;}goto L4d6130;}
L4d6175:steps+=2;
ST(u32,4,(32u+r4),r6,5071221u);
goto L4d6245;
L4d617e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6199;
L4d6182:steps+=6;
r5=((r0>>0)&255u);
r0=(0u+(r5<<2));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,5071246u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4d6249;
L4d6199:steps+=4;
r5=((r0>>0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r5,5071262u);
if(((sf^of)|zf))goto L4d6249;
L4d61a8:steps+=2;
ST(u32,4,(60u+r4),r5,5071272u);
r4=(0u+r4);
L4d61b0:steps+=50;
r1=LD(u32,4,(0u+r2),5071280u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,5071285u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),5071294u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5071304u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5071304u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5071318u);
r5=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r6=r1;
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(56u+r4),5071331u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),5071354u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(48u+r4),5071359u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(64u+r4),5071370u);
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=LD(u32,4,(44u+r4),5071376u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r4),5071387u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r4),5071392u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(32u+r4),5071403u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r6),r5,5071409u);
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(60u+r4),5071414u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5071414u);}
ST(u32,4,(32u+r4),r6,5071419u);
if(!zf){if(steps>=X->end){pc=5071280u;goto out_flags;}goto L4d61b0;}
L4d6245:steps+=1;
r5=LD(u32,4,(40u+r4),5071429u);
L4d6249:steps+=6;
r0=LD(u32,4,(28u+r4),5071433u);
{u32 x=LD(u32,4,(24u+r4),5071437u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5071437u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5071445u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5071076u;goto out_flags;}goto L4d60e4;}
L4d625f:steps+=17;
r1=LD(u32,4,(16u+r4),5071455u);
r0=LD(u32,4,(144u+r1),5071459u);
r1=LD(u32,4,(100u+r4),5071465u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5071475u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(112u+r4),5071485u);
ST(u32,4,(104u+r4),r0,5071489u);
r0=LD(u32,4,(36u+r1),5071493u);
{u32 x=LD(u32,4,(108u+r4),5071496u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5071496u);}
{u32 x=LD(u32,4,(68u+r4),5071500u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5071500u);}
r1=(0u+r2+(r0<<2));
ST(u32,4,(112u+r4),r1,5071508u);
if(!zf){if(steps>=X->end){pc=5071040u;goto out_flags;}goto L4d60c0;}
L4d629e:steps+=1;
goto L4d749b;
L4d62a3:steps+=9;
r5=LD(u32,4,(36u+r5),5071523u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(84u+r4),5071526u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r3=LD(u32,4,(76u+r3),5071531u);
r0=LD(u32,4,(212u+r7),5071534u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(80u+r4),5071542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r3,5071549u);
if(!zf)goto L4d6e3a;
L4d62c7:steps+=22;
r0=LD(u32,4,(144u+r7),5071559u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5071565u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(80u+r4),5071570u);
r3=LD(u32,4,(216u+r7),5071574u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r7),5071583u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(104u+r4),5071591u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r3,5071595u);
r0=(0u+r2+(r0<<1));
ST(u32,4,(108u+r4),r0,5071602u);
r0=(0u+r1+(r5<<0));
{u32 x=r0,y=(LD(u32,4,(36u+r4),5071609u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(220u+r7),5071613u);
r7=LD(u32,4,(224u+r7),5071619u);
r1=LD(u32,4,(116u+r4),5071625u);
ST(u32,4,(20u+r4),r0,5071629u);
r0=7894480u;
ST(u32,4,(24u+r4),r5,5071638u);
ST(u32,4,(52u+r4),r7,5071642u);
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5071651u,5071646u);r4=p;pc=t;goto out;}
L4d6323:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d6837;
L4d632b:steps+=3;
{u32 x=r5,y=(2016u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5071665u);
if(!zf)goto L4d64c3;
L4d633b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d6343:steps+=2;
ST(u32,4,(64u+r4),r0,5071683u);
goto L4d6350;
L4d6350:steps+=8;
r0=LD(u32,4,(88u+r4),5071696u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r4),5071702u);
r1=LD(u32,4,(108u+r4),5071706u);
ST(u32,4,(104u+r4),r2,5071710u);
r2=LD(u32,4,(112u+r4),5071714u);
ST(u32,4,(116u+r4),r0,5071718u);
if(((sf^of)|zf))goto L4d648a;
L4d6370:steps+=8;
r0=LD(u8,1,(0u+r2),5071728u);
r0=LD(u32,4,(0u+r6+(r0<<2)),5071731u);
ST(u32,4,(68u+r4),r0,5071734u);
r0=LD(u32,4,(104u+r4),5071738u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5071742u)))<<0)&255u);
r0=((r3>>0)&255u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5071747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d638d;
L4d6389:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(116u+r4),5071753u)))<<0)&255u);
L4d638d:steps+=6;
r0=LD(u32,4,(68u+r4),5071757u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=256u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d63ca;
L4d63a0:steps+=3;
r7=((r3>>0)&255u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d6474;
L4d63ab:steps+=2;
r0=r7;
r1=(0u+r1);
L4d63b0:steps+=7;
r3=LD(u8,1,(0u+r2),5071792u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r6+(r3<<2)),5071795u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r3>>0)&65535u),5071799u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=5071792u;goto out_flags;}goto L4d63b0;}
L4d63c5:steps+=1;
goto L4d6474;
L4d63ca:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d63e3;
L4d63d2:steps+=6;
r7=((r3>>0)&255u);
r0=r7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r1+(r0<<1));
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4d6474;
L4d63e3:steps+=20;
r5=LD(u16,2,(0u+r1),5071843u);
r0=r5;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(68u+r4),5071879u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5071886u);
r7=((r3>>0)&255u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,5071898u);
if(((sf^of)|zf))goto L4d6474;
L4d6420:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(68u+r4),r7,5071907u);
L4d6427:steps+=24;
r0=LD(u8,1,(0u+r2),5071911u);
r7=LD(u32,4,(0u+r6+(r0<<2)),5071914u);
r3=LD(u16,2,(0u+r1),5071917u);
r5=r7;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r0=256u;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r3;
{u32 k=(16u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5071968u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),5071977u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5071977u);}
if(!zf){if(steps>=X->end){pc=5071911u;goto out_flags;}goto L4d6427;}
L4d6470:steps+=1;
r7=LD(u32,4,(72u+r4),5071984u);
L4d6474:steps+=6;
r0=LD(u32,4,(116u+r4),5071988u);
{u32 x=LD(u32,4,(104u+r4),5071992u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5071992u);}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5072000u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5071728u;goto out_flags;}goto L4d6370;}
L4d648a:steps+=14;
r1=LD(u32,4,(16u+r4),5072010u);
r0=LD(u32,4,(144u+r1),5072014u);
r1=LD(u32,4,(100u+r4),5072020u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),5072027u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
ST(u32,4,(108u+r4),r0,5072036u);
r0=LD(u32,4,(36u+r1),5072040u);
{u32 x=LD(u32,4,(112u+r4),5072043u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5072043u);}
{u32 x=LD(u32,4,(20u+r4),5072047u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5072047u);}
{u32 x=LD(u32,4,(64u+r4),5072051u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5072051u);}
if(!zf){if(steps>=X->end){pc=5071696u;goto out_flags;}goto L4d6350;}
L4d64be:steps+=1;
goto L4d749b;
L4d64c3:steps+=2;
{u32 x=r5,y=(992u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6653;
L4d64cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d64d7:steps+=2;
ST(u32,4,(64u+r4),r0,5072087u);
goto L4d64e0;
L4d64e0:steps+=8;
r0=LD(u32,4,(88u+r4),5072096u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r4),5072102u);
r1=LD(u32,4,(108u+r4),5072106u);
ST(u32,4,(104u+r4),r2,5072110u);
r2=LD(u32,4,(112u+r4),5072114u);
ST(u32,4,(116u+r4),r0,5072118u);
if(((sf^of)|zf))goto L4d661a;
L4d6500:steps+=8;
r0=LD(u8,1,(0u+r2),5072128u);
r0=LD(u32,4,(0u+r6+(r0<<2)),5072131u);
ST(u32,4,(68u+r4),r0,5072134u);
r0=LD(u32,4,(104u+r4),5072138u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5072142u)))<<0)&255u);
r0=((r3>>0)&255u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5072147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d651d;
L4d6519:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(116u+r4),5072153u)))<<0)&255u);
L4d651d:steps+=6;
r0=LD(u32,4,(68u+r4),5072157u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=256u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d655a;
L4d6530:steps+=3;
r7=((r3>>0)&255u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d6604;
L4d653b:steps+=2;
r0=r7;
r1=(0u+r1);
L4d6540:steps+=7;
r3=LD(u8,1,(0u+r2),5072192u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r6+(r3<<2)),5072195u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r3>>0)&65535u),5072199u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=5072192u;goto out_flags;}goto L4d6540;}
L4d6555:steps+=1;
goto L4d6604;
L4d655a:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6573;
L4d6562:steps+=6;
r7=((r3>>0)&255u);
r0=r7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r1+(r0<<1));
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4d6604;
L4d6573:steps+=20;
r5=LD(u16,2,(0u+r1),5072243u);
r0=r5;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(68u+r4),5072279u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5072286u);
r7=((r3>>0)&255u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,5072298u);
if(((sf^of)|zf))goto L4d6604;
L4d65b0:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(68u+r4),r7,5072307u);
L4d65b7:steps+=24;
r0=LD(u8,1,(0u+r2),5072311u);
r7=LD(u32,4,(0u+r6+(r0<<2)),5072314u);
r3=LD(u16,2,(0u+r1),5072317u);
r5=r7;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r0=256u;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r3;
{u32 k=(16u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5072368u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),5072377u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5072377u);}
if(!zf){if(steps>=X->end){pc=5072311u;goto out_flags;}goto L4d65b7;}
L4d6600:steps+=1;
r7=LD(u32,4,(72u+r4),5072384u);
L4d6604:steps+=6;
r0=LD(u32,4,(116u+r4),5072388u);
{u32 x=LD(u32,4,(104u+r4),5072392u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5072392u);}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5072400u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5072128u;goto out_flags;}goto L4d6500;}
L4d661a:steps+=14;
r1=LD(u32,4,(16u+r4),5072410u);
r0=LD(u32,4,(144u+r1),5072414u);
r1=LD(u32,4,(100u+r4),5072420u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),5072427u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
ST(u32,4,(108u+r4),r0,5072436u);
r0=LD(u32,4,(36u+r1),5072440u);
{u32 x=LD(u32,4,(112u+r4),5072443u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5072443u);}
{u32 x=LD(u32,4,(20u+r4),5072447u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5072447u);}
{u32 x=LD(u32,4,(64u+r4),5072451u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5072451u);}
if(!zf){if(steps>=X->end){pc=5072096u;goto out_flags;}goto L4d64e0;}
L4d664e:steps+=1;
goto L4d749b;
L4d6653:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d665b:steps+=2;
ST(u32,4,(56u+r4),r0,5072475u);

L4d6660:steps+=9;
r2=LD(u32,4,(88u+r4),5072480u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(108u+r4),5072486u);
r0=LD(u32,4,(20u+r4),5072490u);
r5=LD(u32,4,(112u+r4),5072494u);
ST(u32,4,(32u+r4),r1,5072498u);
ST(u32,4,(40u+r4),r0,5072502u);
ST(u32,4,(60u+r4),r2,5072506u);
if(((sf^of)|zf))goto L4d67fe;
L4d6684:steps+=9;
r0=LD(u8,1,(0u+r5),5072516u);
r0=LD(u32,4,(0u+r6+(r0<<2)),5072520u);
ST(u32,4,(68u+r4),r0,5072523u);
r0=LD(u32,4,(40u+r4),5072527u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5072531u)))<<0)&255u);
ST(u8,1,(116u+r4),((r0>>0)&255u),5072533u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d66a4;
L4d66a0:steps+=1;
ST(u8,1,(116u+r4),((r2>>0)&255u),5072544u);
L4d66a4:steps+=7;
r0=LD(u32,4,(68u+r4),5072548u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r2,5072565u);
if(!zf)goto L4d66f1;
L4d66bb:steps+=3;
r0=LD(u8,1,(116u+r4),5072571u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d67e8;
L4d66c8:steps+=2;
ST(u32,4,(116u+r4),r0,5072584u);
r4=(0u+r4);
L4d66d0:steps+=7;
r2=LD(u8,1,(0u+r5),5072592u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r6+(r2<<2)),5072596u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5072600u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(116u+r4),5072609u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5072609u);}
if(!zf){if(steps>=X->end){pc=5072592u;goto out_flags;}goto L4d66d0;}
L4d66e8:steps+=2;
ST(u32,4,(32u+r4),r1,5072616u);
goto L4d67e8;
L4d66f1:steps+=2;
{u32 x=r2,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6710;
L4d66f9:steps+=7;
r0=LD(u8,1,(116u+r4),5072633u);
r2=r0;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r1+(r2<<1));
ST(u32,4,(32u+r4),r1,5072645u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4d67e8;
L4d6710:steps+=28;
r0=LD(u16,2,(0u+r1),5072656u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r0;
{u32 x=r2,y=(LD(u32,4,(24u+r4),5072668u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5072674u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(64u+r4),5072679u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(24u+r4),5072687u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(LD(u32,4,(68u+r4),5072694u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),5072705u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),5072713u);
r0=LD(u8,1,(116u+r4),5072716u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r5,5072730u);
ST(u32,4,(32u+r4),r1,5072734u);
ST(u32,4,(64u+r4),r0,5072738u);
if(((sf^of)|zf))goto L4d67e4;
L4d676c:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5072751u);
L4d6773:steps+=34;
r2=LD(u32,4,(104u+r4),5072755u);
r0=LD(u8,1,(0u+r2),5072759u);
r0=LD(u32,4,(0u+r6+(r0<<2)),5072762u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(104u+r4),r2,5072768u);
ST(u32,4,(72u+r4),r0,5072772u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u16,2,(0u+r1),5072786u);
r1=r0;
ST(u32,4,(116u+r4),r2,5072791u);
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r0;
{u32 x=r2,y=(LD(u32,4,(24u+r4),5072802u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),5072808u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5072813u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(24u+r4),5072821u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(LD(u32,4,(72u+r4),5072828u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),5072839u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),5072847u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),5072853u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5072853u);}
ST(u32,4,(32u+r4),r1,5072858u);
if(!zf){if(steps>=X->end){pc=5072755u;goto out_flags;}goto L4d6773;}
L4d67e0:steps+=1;
r0=LD(u32,4,(64u+r4),5072864u);
L4d67e4:steps+=1;
r5=LD(u32,4,(104u+r4),5072868u);
L4d67e8:steps+=6;
r2=LD(u32,4,(60u+r4),5072872u);
{u32 x=LD(u32,4,(40u+r4),5072876u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5072876u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r2,5072884u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5072516u;goto out_flags;}goto L4d6684;}
L4d67fe:steps+=14;
r0=LD(u32,4,(16u+r4),5072894u);
r0=LD(u32,4,(144u+r0),5072898u);
r1=LD(u32,4,(108u+r4),5072904u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(100u+r4),5072916u);
r0=LD(u32,4,(36u+r0),5072920u);
{u32 x=LD(u32,4,(112u+r4),5072923u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5072923u);}
{u32 x=LD(u32,4,(20u+r4),5072927u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5072927u);}
{u32 x=LD(u32,4,(56u+r4),5072931u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5072931u);}
ST(u32,4,(108u+r4),r2,5072936u);
if(!zf){if(steps>=X->end){pc=5072480u;goto out_flags;}goto L4d6660;}
L4d6832:steps+=1;
goto L4d749b;
L4d6837:steps+=37;
r5=LD(u32,4,(116u+r4),5072951u);
r0=LD(u32,4,(12u+r5),5072955u);
r1=LD(u32,4,(0u+r5),5072958u);
r5=LD(u32,4,(4u+r5),5072961u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(28u+r4),r0,5072967u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(28u+r4),5072971u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5072981u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5072981u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5073000u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5073000u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=LD(u32,4,(116u+r4),5073014u);
r2=LD(u32,4,(8u+r2),5073018u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5073021u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(116u+r4),r2,5073026u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5073035u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5073035u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(116u+r4),5073037u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r1,5073041u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,5073057u);
ST(u32,4,(64u+r4),r0,5073061u);
if(!zf)goto L4d6c21;
L4d68af:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6c21;
L4d68b7:steps+=3;
r0=LD(u32,4,(24u+r4),5073079u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6a71;
L4d68c6:steps+=5;
r0=LD(u32,4,(92u+r4),5073094u);
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5073103u);
if(((sf^of)|zf))goto L4d749b;
L4d68d9:steps+=2;
ST(u32,4,(64u+r4),r0,5073113u);
r1=(0u+r1);
L4d68e0:steps+=9;
r1=LD(u32,4,(20u+r4),5073120u);
r0=LD(u32,4,(88u+r4),5073124u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(108u+r4),5073130u);
r3=LD(u32,4,(112u+r4),5073134u);
ST(u32,4,(116u+r4),r1,5073138u);
r1=r0;
ST(u32,4,(104u+r4),r1,5073144u);
if(((sf^of)|zf))goto L4d6a38;
L4d6902:steps+=7;
r2=LD(u8,1,(0u+r3),5073154u);
r0=LD(u32,4,(116u+r4),5073157u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5073161u)))<<0)&255u);
r5=LD(u32,4,(0u+r6+(r2<<2)),5073163u);
r2=((r0>>0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d6917;
L4d6915:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
L4d6917:steps+=3;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d697f;
L4d6922:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5073186u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6994;
L4d692c:steps+=3;
r5=((r0>>0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d6a26;
L4d6937:steps+=2;
r2=r5;
r4=(0u+r4);
L4d6940:steps+=18;
r0=LD(u8,1,(0u+r3),5073216u);
r1=LD(u32,4,(0u+r6+(r0<<2)),5073219u);
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5073240u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r7),((r1>>0)&65535u),5073260u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5073216u;goto out_flags;}goto L4d6940;}
L4d697a:steps+=1;
goto L4d6a22;
L4d697f:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6994;
L4d6983:steps+=6;
r5=((r0>>0)&255u);
r2=r5;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(0u+r7+(r2<<1));
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4d6a26;
L4d6994:steps+=4;
r5=((r0>>0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r5,5073305u);
if(((sf^of)|zf))goto L4d6a26;
L4d69a3:steps+=1;
ST(u32,4,(68u+r4),r5,5073315u);
L4d69a7:steps+=36;
r0=LD(u8,1,(0u+r3),5073319u);
r1=LD(u32,4,(0u+r6+(r0<<2)),5073322u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5073330u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r5=LD(u16,2,(0u+r7),5073335u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5073343u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5073343u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 x=r1,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5073389u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r7),((r2>>0)&65535u),5073422u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(68u+r4),5073431u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5073431u);}
if(!zf){if(steps>=X->end){pc=5073319u;goto out_flags;}goto L4d69a7;}
L4d6a1e:steps+=1;
r5=LD(u32,4,(72u+r4),5073438u);
L4d6a22:steps+=1;
r1=LD(u32,4,(104u+r4),5073442u);
L4d6a26:steps+=5;
{u32 x=LD(u32,4,(116u+r4),5073446u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5073446u);}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r1,5073454u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5073154u;goto out_flags;}goto L4d6902;}
L4d6a38:steps+=14;
r0=LD(u32,4,(16u+r4),5073464u);
r0=LD(u32,4,(144u+r0),5073468u);
r1=LD(u32,4,(108u+r4),5073474u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(100u+r4),5073486u);
r0=LD(u32,4,(36u+r0),5073490u);
{u32 x=LD(u32,4,(112u+r4),5073493u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5073493u);}
{u32 x=LD(u32,4,(20u+r4),5073497u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5073497u);}
{u32 x=LD(u32,4,(64u+r4),5073501u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5073501u);}
ST(u32,4,(108u+r4),r2,5073506u);
if(!zf){if(steps>=X->end){pc=5073120u;goto out_flags;}goto L4d68e0;}
L4d6a6c:steps+=1;
goto L4d749b;
L4d6a71:steps+=2;
{u32 x=r0,y=(992u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6c21;
L4d6a7c:steps+=5;
r0=LD(u32,4,(92u+r4),5073532u);
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5073541u);
if(((sf^of)|zf))goto L4d749b;
L4d6a8f:steps+=1;
ST(u32,4,(64u+r4),r0,5073551u);
L4d6a93:steps+=9;
r1=LD(u32,4,(20u+r4),5073555u);
r0=LD(u32,4,(88u+r4),5073559u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(108u+r4),5073565u);
r3=LD(u32,4,(112u+r4),5073569u);
ST(u32,4,(116u+r4),r1,5073573u);
r1=r0;
ST(u32,4,(104u+r4),r1,5073579u);
if(((sf^of)|zf))goto L4d6be8;
L4d6ab5:steps+=7;
r2=LD(u8,1,(0u+r3),5073589u);
r0=LD(u32,4,(116u+r4),5073592u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5073596u)))<<0)&255u);
r5=LD(u32,4,(0u+r6+(r2<<2)),5073598u);
r2=((r0>>0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d6aca;
L4d6ac8:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
L4d6aca:steps+=3;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6b2f;
L4d6ad5:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5073621u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6b44;
L4d6adf:steps+=3;
r5=((r0>>0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d6bd6;
L4d6aea:steps+=2;
r2=r5;
r4=(0u+r4);
L4d6af0:steps+=18;
r0=LD(u8,1,(0u+r3),5073648u);
r1=LD(u32,4,(0u+r6+(r0<<2)),5073651u);
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5073672u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r7),((r1>>0)&65535u),5073692u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5073648u;goto out_flags;}goto L4d6af0;}
L4d6b2a:steps+=1;
goto L4d6bd2;
L4d6b2f:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6b44;
L4d6b33:steps+=6;
r5=((r0>>0)&255u);
r2=r5;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(0u+r7+(r2<<1));
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4d6bd6;
L4d6b44:steps+=4;
r5=((r0>>0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r5,5073737u);
if(((sf^of)|zf))goto L4d6bd6;
L4d6b53:steps+=1;
ST(u32,4,(68u+r4),r5,5073747u);
L4d6b57:steps+=36;
r0=LD(u8,1,(0u+r3),5073751u);
r1=LD(u32,4,(0u+r6+(r0<<2)),5073754u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5073762u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r5=LD(u16,2,(0u+r7),5073767u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5073775u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5073775u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 x=r1,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5073821u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r7),((r2>>0)&65535u),5073854u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(68u+r4),5073863u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5073863u);}
if(!zf){if(steps>=X->end){pc=5073751u;goto out_flags;}goto L4d6b57;}
L4d6bce:steps+=1;
r5=LD(u32,4,(72u+r4),5073870u);
L4d6bd2:steps+=1;
r1=LD(u32,4,(104u+r4),5073874u);
L4d6bd6:steps+=5;
{u32 x=LD(u32,4,(116u+r4),5073878u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5073878u);}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r1,5073886u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5073589u;goto out_flags;}goto L4d6ab5;}
L4d6be8:steps+=14;
r0=LD(u32,4,(16u+r4),5073896u);
r0=LD(u32,4,(144u+r0),5073900u);
r1=LD(u32,4,(108u+r4),5073906u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(100u+r4),5073918u);
r0=LD(u32,4,(36u+r0),5073922u);
{u32 x=LD(u32,4,(112u+r4),5073925u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5073925u);}
{u32 x=LD(u32,4,(20u+r4),5073929u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5073929u);}
{u32 x=LD(u32,4,(64u+r4),5073933u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5073933u);}
ST(u32,4,(108u+r4),r2,5073938u);
if(!zf){if(steps>=X->end){pc=5073555u;goto out_flags;}goto L4d6a93;}
L4d6c1c:steps+=1;
goto L4d749b;
L4d6c21:steps+=3;
r0=LD(u32,4,(92u+r4),5073953u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d6c2d:steps+=1;
ST(u32,4,(44u+r4),r0,5073965u);
L4d6c31:steps+=9;
r1=LD(u32,4,(20u+r4),5073969u);
r5=LD(u32,4,(108u+r4),5073973u);
r2=LD(u32,4,(112u+r4),5073977u);
ST(u32,4,(40u+r4),r1,5073981u);
r1=LD(u32,4,(88u+r4),5073985u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r5,5073991u);
ST(u32,4,(48u+r4),r1,5073995u);
if(((sf^of)|zf))goto L4d6e01;
L4d6c55:steps+=9;
r0=LD(u8,1,(0u+r2),5074005u);
r0=LD(u32,4,(0u+r6+(r0<<2)),5074008u);
ST(u32,4,(104u+r4),r0,5074011u);
r0=LD(u32,4,(40u+r4),5074015u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5074019u)))<<0)&255u);
ST(u8,1,(116u+r4),((r0>>0)&255u),5074021u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d6c74;
L4d6c70:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(116u+r4),5074032u)))<<0)&255u);
L4d6c74:steps+=4;
r0=LD(u32,4,(104u+r4),5074036u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6d03;
L4d6c86:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5074054u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6d1d;
L4d6c90:steps+=4;
r0=((r1>>0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5074069u);
if(((sf^of)|zf))goto L4d6deb;
L4d6c9f:steps+=2;
r1=LD(u32,4,(24u+r4),5074079u);
ST(u32,4,(68u+r4),r0,5074083u);
L4d6ca7:steps+=28;
r0=LD(u8,1,(0u+r2),5074087u);
r0=LD(u32,4,(0u+r6+(r0<<2)),5074090u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(104u+r4),r2,5074096u);
r2=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5074104u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r5=r0;
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(60u+r4),5074113u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=LD(u32,4,(24u+r4),5074118u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5074124u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(36u+r4),5074141u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r5),((r2>>0)&65535u),5074152u);
r2=LD(u32,4,(104u+r4),5074156u);
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(68u+r4),5074163u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5074163u);}
ST(u32,4,(36u+r4),r5,5074168u);
if(!zf){if(steps>=X->end){pc=5074087u;goto out_flags;}goto L4d6ca7;}
L4d6cfe:steps+=1;
goto L4d6de7;
L4d6d03:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6d1d;
L4d6d07:steps+=7;
r0=((r1>>0)&255u);
r1=r0;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=(0u+r5+(r1<<1));
ST(u32,4,(36u+r4),r5,5074194u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4d6deb;
L4d6d1d:steps+=4;
r0=((r1>>0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5074210u);
if(((sf^of)|zf))goto L4d6deb;
L4d6d2c:steps+=1;
ST(u32,4,(56u+r4),r0,5074220u);
L4d6d30:steps+=56;
r0=LD(u8,1,(0u+r2),5074224u);
r1=LD(u32,4,(0u+r6+(r0<<2)),5074227u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(104u+r4),r2,5074233u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5074242u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5074252u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5074252u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5074264u);
r0=LD(u16,2,(0u+r5),5074268u);
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5074276u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(68u+r4),5074285u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r1;
ST(u32,4,(72u+r4),r2,5074299u);
r2=LD(u32,4,(24u+r4),5074303u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),5074309u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5074318u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(72u+r4),5074327u);
r5=LD(u32,4,(36u+r4),5074331u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(24u+r4),5074338u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(52u+r4),5074347u);
ST(u32,4,(72u+r4),r3,5074351u);
r3=LD(u32,4,(76u+r4),5074355u);
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),5074361u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(104u+r4),5074371u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5074377u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),5074388u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5074388u);}
ST(u16,2,(2u+r5),((r0>>0)&65535u),5074393u);
ST(u32,4,(36u+r4),r5,5074397u);
if(!zf){if(steps>=X->end){pc=5074224u;goto out_flags;}goto L4d6d30;}
L4d6de7:steps+=1;
r0=LD(u32,4,(116u+r4),5074407u);
L4d6deb:steps+=6;
r1=LD(u32,4,(48u+r4),5074411u);
{u32 x=LD(u32,4,(40u+r4),5074415u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5074415u);}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,5074423u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5074005u;goto out_flags;}goto L4d6c55;}
L4d6e01:steps+=14;
r0=LD(u32,4,(16u+r4),5074433u);
r0=LD(u32,4,(144u+r0),5074437u);
r1=LD(u32,4,(108u+r4),5074443u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(100u+r4),5074455u);
r0=LD(u32,4,(36u+r0),5074459u);
{u32 x=LD(u32,4,(112u+r4),5074462u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5074462u);}
{u32 x=LD(u32,4,(20u+r4),5074466u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5074466u);}
{u32 x=LD(u32,4,(44u+r4),5074470u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5074470u);}
ST(u32,4,(108u+r4),r2,5074475u);
if(!zf){if(steps>=X->end){pc=5073969u;goto out_flags;}goto L4d6c31;}
L4d6e35:steps+=1;
goto L4d749b;
L4d6e3a:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d749b;
L4d6e43:steps+=24;
r1=r7;
r0=LD(u32,4,(144u+r1),5074501u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5074507u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(216u+r1),5074512u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5074524u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(104u+r4),5074533u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r3,5074537u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(80u+r4),5074544u);
ST(u32,4,(108u+r4),r0,5074548u);
r0=(0u+r2+(r5<<0));
{u32 x=r0,y=(LD(u32,4,(36u+r4),5074555u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(224u+r1),5074559u);
ST(u32,4,(24u+r4),r0,5074565u);
r0=LD(u32,4,(220u+r1),5074569u);
r1=LD(u32,4,(116u+r4),5074575u);
ST(u32,4,(20u+r4),r0,5074579u);
r0=7894480u;
ST(u32,4,(28u+r4),r5,5074588u);
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5074597u,5074592u);r4=p;pc=t;goto out;}
L4d6ea5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d7042;
L4d6ead:steps+=3;
r0=LD(u32,4,(92u+r4),5074605u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d6eb9:steps+=2;
ST(u32,4,(64u+r4),r0,5074617u);
r1=(0u+r1);
L4d6ec0:steps+=8;
r0=LD(u32,4,(88u+r4),5074624u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(24u+r4),5074630u);
r1=LD(u32,4,(108u+r4),5074634u);
r7=LD(u32,4,(112u+r4),5074638u);
ST(u32,4,(116u+r4),r2,5074642u);
ST(u32,4,(104u+r4),r0,5074646u);
if(((sf^of)|zf))goto L4d7005;
L4d6ee0:steps+=1;
goto L4d6ee6;
L4d6ee2:steps+=1;
r0=LD(u32,4,(104u+r4),5074658u);
L4d6ee6:steps+=8;
r3=LD(u32,4,(116u+r4),5074662u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r3),5074666u)))<<0)&255u);
r2=LD(u8,1,(0u+r7),5074668u);
r2=LD(u32,4,(0u+r6+(r2<<2)),5074671u);
r5=((r3>>0)&255u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r2,5074679u);
if(((sf^of)|zf))goto L4d6eff;
L4d6efd:steps+=1;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
L4d6eff:steps+=6;
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6f38;
L4d6f10:steps+=3;
r0=((r3>>0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d6fef;
L4d6f1b:steps+=2;
r2=r0;
r1=(0u+r1);
L4d6f20:steps+=7;
r3=LD(u8,1,(0u+r7),5074720u);
r3=LD(u32,4,(0u+r6+(r3<<2)),5074723u);
ST(u32,4,(0u+r1),r3,5074726u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5074720u;goto out_flags;}goto L4d6f20;}
L4d6f33:steps+=1;
goto L4d6fef;
L4d6f38:steps+=2;
{u32 x=r2,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d6f51;
L4d6f40:steps+=6;
r0=((r3>>0)&255u);
r2=r0;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r1+(r2<<2));
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4d6fef;
L4d6f51:steps+=19;
r0=LD(u32,4,(0u+r1),5074769u);
r5=r0;
{u32 x=r5,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(76u+r4),5074802u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5074813u);
r0=((r3>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,5074827u);
if(((sf^of)|zf))goto L4d6fef;
L4d6f95:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5074840u);
r4=(0u+r4);
L4d6fa0:steps+=23;
r0=LD(u8,1,(0u+r7),5074848u);
r5=LD(u32,4,(0u+r6+(r0<<2)),5074851u);
r0=r5;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),5074866u);
r3=r0;
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5074908u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),5074916u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5074916u);}
if(!zf){if(steps>=X->end){pc=5074848u;goto out_flags;}goto L4d6fa0;}
L4d6feb:steps+=1;
r0=LD(u32,4,(76u+r4),5074923u);
L4d6fef:steps+=6;
r2=LD(u32,4,(104u+r4),5074927u);
{u32 x=LD(u32,4,(116u+r4),5074931u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5074931u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r2,5074939u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5074658u;goto out_flags;}goto L4d6ee2;}
L4d7005:steps+=15;
r1=LD(u32,4,(16u+r4),5074949u);
r0=LD(u32,4,(144u+r1),5074953u);
r1=LD(u32,4,(100u+r4),5074959u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),5074969u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
ST(u32,4,(108u+r4),r0,5074979u);
r0=LD(u32,4,(36u+r1),5074983u);
{u32 x=LD(u32,4,(112u+r4),5074986u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5074986u);}
{u32 x=LD(u32,4,(24u+r4),5074990u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5074990u);}
{u32 x=LD(u32,4,(64u+r4),5074994u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5074994u);}
if(!zf){if(steps>=X->end){pc=5074624u;goto out_flags;}goto L4d6ec0;}
L4d703d:steps+=1;
goto L4d749b;
L4d7042:steps+=38;
r1=LD(u32,4,(116u+r4),5075010u);
r0=LD(u32,4,(12u+r1),5075014u);
r1=LD(u32,4,(0u+r1),5075017u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r0,5075022u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5075031u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5075031u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(116u+r4),5075045u);
r1=LD(u32,4,(4u+r2),5075049u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),5075052u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5075062u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5075062u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(116u+r4),5075064u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(8u+r0),5075080u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(32u+r4),5075083u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(116u+r4),r2,5075088u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5075097u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5075097u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(116u+r4),5075099u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r7,5075103u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r1,5075119u);
ST(u32,4,(64u+r4),r0,5075123u);
if(!zf)goto L4d7285;
L4d70bd:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7285;
L4d70c5:steps+=3;
r0=LD(u32,4,(92u+r4),5075141u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d70d1:steps+=2;
ST(u32,4,(64u+r4),r0,5075153u);
goto L4d70e0;
L4d70e0:steps+=8;
r1=LD(u32,4,(24u+r4),5075168u);
r7=LD(u32,4,(108u+r4),5075172u);
r2=LD(u32,4,(112u+r4),5075176u);
ST(u32,4,(116u+r4),r1,5075180u);
r1=LD(u32,4,(88u+r4),5075184u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5075190u);
if(((sf^of)|zf))goto L4d7248;
L4d7100:steps+=7;
r0=LD(u8,1,(0u+r2),5075200u);
r5=LD(u32,4,(0u+r6+(r0<<2)),5075203u);
r0=LD(u32,4,(116u+r4),5075206u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5075210u)))<<0)&255u);
r3=((r0>>0)&255u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d7115;
L4d7113:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
L4d7115:steps+=3;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7181;
L4d7124:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5075236u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7196;
L4d712e:steps+=3;
r5=((r0>>0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d7236;
L4d7139:steps+=2;
r1=LD(u32,4,(36u+r4),5075257u);
ST(u32,4,(104u+r4),r5,5075261u);
L4d7141:steps+=17;
r0=LD(u8,1,(0u+r2),5075265u);
r0=LD(u32,4,(0u+r6+(r0<<2)),5075268u);
r3=r0;
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r7),r3,5075309u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(104u+r4),5075317u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5075317u);}
if(!zf){if(steps>=X->end){pc=5075265u;goto out_flags;}goto L4d7141;}
L4d717c:steps+=1;
goto L4d7232;
L4d7181:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7196;
L4d7185:steps+=6;
r5=((r0>>0)&255u);
r0=r5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<2));
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4d7236;
L4d7196:steps+=4;
r5=((r0>>0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r5,5075355u);
if(((sf^of)|zf))goto L4d7236;
L4d71a5:steps+=2;
ST(u32,4,(68u+r4),r5,5075365u);
r4=(0u+r4);
L4d71b0:steps+=36;
r1=LD(u8,1,(0u+r2),5075376u);
r1=LD(u32,4,(0u+r6+(r1<<2)),5075379u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(104u+r4),r2,5075385u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(32u+r4),5075394u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5075404u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5075404u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5075418u);
r3=r0;
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(104u+r4),5075441u);
{u32 x=r5,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(36u+r4),5075451u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r4),5075462u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r7),r3,5075490u);
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(68u+r4),5075495u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5075495u);}
if(!zf){if(steps>=X->end){pc=5075376u;goto out_flags;}goto L4d71b0;}
L4d722e:steps+=1;
r5=LD(u32,4,(76u+r4),5075502u);
L4d7232:steps+=1;
r1=LD(u32,4,(40u+r4),5075506u);
L4d7236:steps+=5;
{u32 x=LD(u32,4,(116u+r4),5075510u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5075510u);}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5075518u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5075200u;goto out_flags;}goto L4d7100;}
L4d7248:steps+=15;
r1=LD(u32,4,(16u+r4),5075528u);
r0=LD(u32,4,(144u+r1),5075532u);
r1=LD(u32,4,(100u+r4),5075538u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),5075548u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
ST(u32,4,(108u+r4),r0,5075558u);
r0=LD(u32,4,(36u+r1),5075562u);
{u32 x=LD(u32,4,(112u+r4),5075565u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5075565u);}
{u32 x=LD(u32,4,(24u+r4),5075569u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5075569u);}
{u32 x=LD(u32,4,(64u+r4),5075573u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5075573u);}
if(!zf){if(steps>=X->end){pc=5075168u;goto out_flags;}goto L4d70e0;}
L4d7280:steps+=1;
goto L4d749b;
L4d7285:steps+=3;
r0=LD(u32,4,(92u+r4),5075589u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d749b;
L4d7291:steps+=3;
r7=LD(u32,4,(108u+r4),5075601u);
ST(u32,4,(52u+r4),r0,5075605u);
r4=(0u+r4);
L4d72a0:steps+=8;
r2=LD(u32,4,(24u+r4),5075616u);
r1=LD(u32,4,(88u+r4),5075620u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,5075626u);
r2=LD(u32,4,(112u+r4),5075630u);
ST(u32,4,(40u+r4),r7,5075634u);
ST(u32,4,(56u+r4),r1,5075638u);
if(((sf^of)|zf))goto L4d7463;
L4d72c0:steps+=9;
r0=LD(u8,1,(0u+r2),5075648u);
r0=LD(u32,4,(0u+r6+(r0<<2)),5075651u);
ST(u32,4,(104u+r4),r0,5075654u);
r0=LD(u32,4,(44u+r4),5075658u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5075662u)))<<0)&255u);
ST(u8,1,(116u+r4),((r0>>0)&255u),5075664u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d72df;
L4d72db:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(116u+r4),5075675u)))<<0)&255u);
L4d72df:steps+=4;
r0=LD(u32,4,(104u+r4),5075679u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d736c;
L4d72f1:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5075697u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7385;
L4d72fb:steps+=4;
r0=((r1>>0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5075712u);
if(((sf^of)|zf))goto L4d744d;
L4d730a:steps+=2;
r1=LD(u32,4,(20u+r4),5075722u);
ST(u32,4,(68u+r4),r0,5075726u);
L4d7312:steps+=27;
r0=LD(u8,1,(0u+r2),5075730u);
r0=LD(u32,4,(0u+r6+(r0<<2)),5075733u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(104u+r4),r2,5075739u);
r2=r0;
{u32 x=r2,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5075747u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r0;
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(60u+r4),5075761u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=LD(u32,4,(20u+r4),5075766u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),5075772u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(28u+r4),5075784u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5075795u);
r2=LD(u32,4,(104u+r4),5075797u);
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(68u+r4),5075804u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5075804u);}
if(!zf){if(steps>=X->end){pc=5075730u;goto out_flags;}goto L4d7312;}
L4d7363:steps+=2;
ST(u32,4,(40u+r4),r7,5075811u);
goto L4d7449;
L4d736c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7385;
L4d7370:steps+=7;
r0=((r1>>0)&255u);
r1=r0;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r7+(r1<<2));
ST(u32,4,(40u+r4),r7,5075834u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4d744d;
L4d7385:steps+=4;
r0=((r1>>0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5075850u);
if(((sf^of)|zf))goto L4d744d;
L4d7394:steps+=2;
ST(u32,4,(68u+r4),r0,5075860u);
goto L4d73a0;
L4d73a0:steps+=54;
r0=LD(u8,1,(0u+r2),5075872u);
r1=LD(u32,4,(0u+r6+(r0<<2)),5075875u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(104u+r4),r2,5075881u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(32u+r4),5075890u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5075900u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5075900u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5075914u);
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r1;
{u32 x=r3,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(64u+r4),5075927u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(28u+r4),5075937u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r0;
ST(u32,4,(76u+r4),r7,5075943u);
r7=LD(u32,4,(20u+r4),5075947u);
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(48u+r4),r2,5075956u);
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),5075964u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5075971u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(40u+r4),5075980u);
r5=LD(u32,4,(28u+r4),5075984u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(72u+r4),5075990u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(48u+r4),5075996u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r4),5076003u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5076017u);
r2=LD(u32,4,(104u+r4),5076019u);
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(68u+r4),5076026u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5076026u);}
ST(u32,4,(40u+r4),r7,5076031u);
if(!zf){if(steps>=X->end){pc=5075872u;goto out_flags;}goto L4d73a0;}
L4d7449:steps+=1;
r0=LD(u32,4,(116u+r4),5076041u);
L4d744d:steps+=6;
r1=LD(u32,4,(56u+r4),5076045u);
{u32 x=LD(u32,4,(44u+r4),5076049u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5076049u);}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r1,5076057u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5075648u;goto out_flags;}goto L4d72c0;}
L4d7463:steps+=15;
r0=LD(u32,4,(16u+r4),5076067u);
r0=LD(u32,4,(144u+r0),5076071u);
r1=LD(u32,4,(108u+r4),5076077u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),5076087u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r1+(r0<<2));
r0=LD(u32,4,(36u+r2),5076097u);
{u32 x=LD(u32,4,(112u+r4),5076100u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5076100u);}
{u32 x=LD(u32,4,(24u+r4),5076104u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5076104u);}
{u32 x=LD(u32,4,(52u+r4),5076108u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5076108u);}
ST(u32,4,(108u+r4),r7,5076113u);
if(!zf){if(steps>=X->end){pc=5075616u;goto out_flags;}goto L4d72a0;}
L4d749b:steps+=4;
r1=LD(u32,4,(16u+r4),5076123u);
r0=LD(u32,4,(0u+r1),5076127u);
r2=LD(u32,4,(192u+r0),5076129u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5076137u,5076135u);r4=p;pc=t;goto out;}
L4d74a9:steps+=1;
{u32 x=LD(u32,4,r4,5076137u);r4+=4;r6=x;}
L4d74aa:steps+=5;
{u32 x=LD(u32,4,r4,5076138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5076139u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5076140u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5076144u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4d74c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5076160u:goto L4d74c0;
case 5076189u:goto L4d74dd;
case 5076210u:goto L4d74f2;
case 5076232u:goto L4d7508;
case 5076243u:goto L4d7513;
case 5076255u:goto L4d751f;
case 5076263u:goto L4d7527;
case 5076277u:goto L4d7535;
case 5076293u:goto L4d7545;
case 5076323u:goto L4d7563;
case 5076335u:goto L4d756f;
case 5076343u:goto L4d7577;
case 5076356u:goto L4d7584;
case 5076373u:goto L4d7595;
case 5076525u:goto L4d762d;
case 5076533u:goto L4d7635;
case 5076555u:goto L4d764b;
case 5076561u:goto L4d7651;
case 5076565u:goto L4d7655;
case 5076598u:goto L4d7676;
case 5076615u:goto L4d7687;
case 5076619u:goto L4d768b;
case 5076631u:goto L4d7697;
case 5076647u:goto L4d76a7;
case 5076659u:goto L4d76b3;
case 5076663u:goto L4d76b7;
case 5076804u:goto L4d7744;
case 5076808u:goto L4d7748;
case 5076830u:goto L4d775e;
case 5076834u:goto L4d7762;
case 5076902u:goto L4d77a6;
case 5076918u:goto L4d77b6;
case 5076923u:goto L4d77bb;
case 5077046u:goto L4d7836;
case 5077085u:goto L4d785d;
case 5077088u:goto L4d7860;
case 5077105u:goto L4d7871;
case 5077109u:goto L4d7875;
case 5077121u:goto L4d7881;
case 5077137u:goto L4d7891;
case 5077149u:goto L4d789d;
case 5077153u:goto L4d78a1;
case 5077333u:goto L4d7955;
case 5077337u:goto L4d7959;
case 5077359u:goto L4d796f;
case 5077431u:goto L4d79b7;
case 5077447u:goto L4d79c7;
case 5077452u:goto L4d79cc;
case 5077461u:goto L4d79d5;
case 5077619u:goto L4d7a73;
case 5077627u:goto L4d7a7b;
case 5077649u:goto L4d7a91;
case 5077664u:goto L4d7aa0;
case 5077697u:goto L4d7ac1;
case 5077714u:goto L4d7ad2;
case 5077718u:goto L4d7ad6;
case 5077730u:goto L4d7ae2;
case 5077750u:goto L4d7af6;
case 5077762u:goto L4d7b02;
case 5077766u:goto L4d7b06;
case 5077892u:goto L4d7b84;
case 5077896u:goto L4d7b88;
case 5077918u:goto L4d7b9e;
case 5077922u:goto L4d7ba2;
case 5077994u:goto L4d7bea;
case 5078010u:goto L4d7bfa;
case 5078015u:goto L4d7bff;
case 5078136u:goto L4d7c78;
case 5078144u:goto L4d7c80;
case 5078183u:goto L4d7ca7;
case 5078192u:goto L4d7cb0;
case 5078209u:goto L4d7cc1;
case 5078213u:goto L4d7cc5;
case 5078225u:goto L4d7cd1;
case 5078245u:goto L4d7ce5;
case 5078257u:goto L4d7cf1;
case 5078261u:goto L4d7cf5;
case 5078435u:goto L4d7da3;
case 5078439u:goto L4d7da7;
case 5078461u:goto L4d7dbd;
case 5078537u:goto L4d7e09;
case 5078553u:goto L4d7e19;
case 5078558u:goto L4d7e1e;
case 5078587u:goto L4d7e3b;
case 5078599u:goto L4d7e47;
case 5078607u:goto L4d7e4f;
case 5078620u:goto L4d7e5c;
case 5078637u:goto L4d7e6d;
case 5078789u:goto L4d7f05;
case 5078797u:goto L4d7f0d;
case 5078819u:goto L4d7f23;
case 5078862u:goto L4d7f4e;
case 5078864u:goto L4d7f50;
case 5078896u:goto L4d7f70;
case 5078900u:goto L4d7f74;
case 5078913u:goto L4d7f81;
case 5078929u:goto L4d7f91;
case 5078941u:goto L4d7f9d;
case 5078945u:goto L4d7fa1;
case 5079093u:goto L4d8035;
case 5079097u:goto L4d8039;
case 5079119u:goto L4d804f;
case 5079184u:goto L4d8090;
case 5079189u:goto L4d8095;
case 5079321u:goto L4d8119;
case 5079328u:goto L4d8120;
case 5079371u:goto L4d814b;
case 5079376u:goto L4d8150;
case 5079408u:goto L4d8170;
case 5079412u:goto L4d8174;
case 5079425u:goto L4d8181;
case 5079441u:goto L4d8191;
case 5079453u:goto L4d819d;
case 5079457u:goto L4d81a1;
case 5079649u:goto L4d8261;
case 5079653u:goto L4d8265;
case 5079675u:goto L4d827b;
case 5079740u:goto L4d82bc;
case 5079745u:goto L4d82c1;
case 5079754u:goto L4d82ca;
case 5079910u:goto L4d8366;
case 5079918u:goto L4d836e;
case 5079940u:goto L4d8384;
case 5079983u:goto L4d83af;
case 5079984u:goto L4d83b0;
case 5080016u:goto L4d83d0;
case 5080020u:goto L4d83d4;
case 5080033u:goto L4d83e1;
case 5080049u:goto L4d83f1;
case 5080061u:goto L4d83fd;
case 5080065u:goto L4d8401;
case 5080203u:goto L4d848b;
case 5080207u:goto L4d848f;
case 5080229u:goto L4d84a5;
case 5080298u:goto L4d84ea;
case 5080303u:goto L4d84ef;
case 5080435u:goto L4d8573;
case 5080478u:goto L4d859e;
case 5080480u:goto L4d85a0;
case 5080512u:goto L4d85c0;
case 5080516u:goto L4d85c4;
case 5080529u:goto L4d85d1;
case 5080545u:goto L4d85e1;
case 5080557u:goto L4d85ed;
case 5080561u:goto L4d85f1;
case 5080743u:goto L4d86a7;
case 5080747u:goto L4d86ab;
case 5080769u:goto L4d86c1;
case 5080838u:goto L4d8706;
case 5080852u:goto L4d8714;
case 5080856u:goto L4d8718;
case 5080868u:goto L4d8724;
case 5080869u:goto L4d8725;
case 5080870u:goto L4d8726;
default:goto out_flags;}
L4d74c0:steps+=9;
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5076163u);r4=p;}
r3=LD(u32,4,(92u+r4),5076164u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5076168u);r4=p;}
r7=r1;
ST(u8,1,(4u+r3),1u,5076171u);
{u32 x=LD(u8,1,(117u+r7),5076175u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,5076179u);
if(!zf)goto L4d8726;
L4d74dd:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5076189u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5076190u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5076192u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5076197u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5076202u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5076204u);r4=p;}
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5076210u,5076205u);r4=p;pc=t;goto out;}
L4d74f2:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5076210u);r4=p;}
{u32 x=7756480u,p=r4-4;ST(u32,4,p,x,5076212u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5076217u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5076222u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5076224u);r4=p;}
r6=r0;
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5076232u,5076227u);r4=p;pc=t;goto out;}
L4d7508:steps+=3;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8725;
L4d7513:steps+=4;
r0=LD(u32,4,(0u+r7),5076243u);
r2=LD(u32,4,(188u+r0),5076245u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5076255u,5076253u);r4=p;pc=t;goto out;}
L4d751f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8725;
L4d7527:steps+=7;
r1=LD(u32,4,(108u+r7),5076263u);
r0=LD(u32,4,(0u+r6),5076266u);
r2=LD(u32,4,(68u+r0),5076268u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5076271u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5076272u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5076277u,5076275u);r4=p;pc=t;goto out;}
L4d7535:steps+=4;
{u32 x=LD(u32,4,(72u+r6),5076277u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
ST(u32,4,(24u+r4),r5,5076283u);
if(!zf)goto L4d7e1e;
L4d7545:steps+=10;
r0=LD(u32,4,(116u+r4),5076293u);
r1=LD(u32,4,(36u+r3),5076297u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r0),5076300u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(0u+r0),5076304u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r6),5076306u);
r2=(0u+r5+(r1<<2));
ST(u32,4,(20u+r4),r2,5076312u);
r2=LD(u32,4,(104u+r0),5076316u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5076323u,5076321u);r4=p;pc=t;goto out;}
L4d7563:steps+=4;
r0=LD(u32,4,(0u+r7),5076323u);
r2=LD(u32,4,(188u+r0),5076325u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5076335u,5076333u);r4=p;pc=t;goto out;}
L4d756f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8724;
L4d7577:steps+=6;
r1=LD(u32,4,(108u+r7),5076343u);
r0=LD(u32,4,(0u+r6),5076346u);
r2=LD(u32,4,(76u+r0),5076348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5076351u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5076356u,5076354u);r4=p;pc=t;goto out;}
L4d7584:steps+=4;
r7=LD(u32,4,(212u+r7),5076356u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L4d79cc;
L4d7595:steps+=38;
r1=LD(u32,4,(16u+r4),5076373u);
r0=LD(u32,4,(144u+r1),5076377u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),5076383u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5076391u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(108u+r4),5076399u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(112u+r4),r0,5076406u);
r0=LD(u32,4,(116u+r4),5076410u);
r2=r3;
r5=LD(u32,4,(36u+r2),5076416u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(4u+r0),5076419u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r5,y=(LD(u32,4,(0u+r0),5076423u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(216u+r1),5076425u);
r2=LD(u32,4,(224u+r1),5076431u);
r3=LD(u32,4,(220u+r1),5076437u);
ST(u32,4,(56u+r4),r0,5076443u);
r0=LD(u32,4,(108u+r1),5076447u);
r1=LD(u32,4,(40u+r0),5076450u);
r7=LD(u32,4,(36u+r0),5076453u);
ST(u32,4,(64u+r4),r2,5076456u);
r2=LD(u32,4,(208u+r0),5076460u);
ST(u32,4,(68u+r4),r1,5076466u);
r1=LD(u32,4,(212u+r0),5076470u);
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=LD(u32,4,(32u+r0),5076478u);
ST(u32,4,(60u+r4),r2,5076481u);
r2=LD(u32,4,(216u+r0),5076485u);
ST(u32,4,(52u+r4),r1,5076491u);
r1=LD(u32,4,(120u+r4),5076495u);
r0=7894480u;
ST(u32,4,(108u+r4),r5,5076504u);
ST(u32,4,(28u+r4),r3,5076508u);
ST(u32,4,(24u+r4),r7,5076512u);
ST(u32,4,(72u+r4),r2,5076516u);
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5076525u,5076520u);r4=p;pc=t;goto out;}
L4d762d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d77bb;
L4d7635:steps+=4;
r0=LD(u32,4,(116u+r4),5076533u);
{u32 x=LD(u32,4,(12u+r0),5076537u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,5076541u);
if(((sf^of)|zf))goto L4d7e09;
L4d764b:steps+=2;
r1=LD(u32,4,(20u+r4),5076555u);
goto L4d7655;
L4d7651:steps+=1;
r5=LD(u32,4,(108u+r4),5076561u);
L4d7655:steps+=9;
r2=LD(u32,4,(116u+r4),5076565u);
r2=LD(u32,4,(8u+r2),5076569u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(112u+r4),5076574u);
ST(u32,4,(36u+r4),r5,5076578u);
ST(u32,4,(40u+r4),r0,5076582u);
r5=r1;
ST(u32,4,(44u+r4),r2,5076588u);
if(((sf^of)|zf))goto L4d7762;
L4d7676:steps+=6;
r1=LD(u32,4,(36u+r4),5076598u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5076602u)))<<0)&255u);
ST(u8,1,(120u+r4),((r1>>0)&255u),5076604u);
r1=((r1>>0)&255u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d768b;
L4d7687:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(120u+r4),5076615u)))<<0)&255u);
L4d768b:steps+=3;
{u32 x=LD(u32,4,(0u+r5),5076619u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=((r2>>0)&255u);
if(!zf)goto L4d76a7;
L4d7697:steps+=4;
r0=(0u+r0+(r1<<1));
r5=(0u+r5+(r1<<2));
ST(u32,4,(40u+r4),r0,5076638u);
goto L4d7748;
L4d76a7:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r1,5076649u);
if(((sf^of)|zf))goto L4d7748;
L4d76b3:steps+=1;
ST(u32,4,(48u+r4),r1,5076659u);
L4d76b7:steps+=47;
r2=LD(u32,4,(0u+r5),5076663u);
r0=LD(u16,2,(0u+r0),5076666u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(120u+r4),r5,5076672u);
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(52u+r4),5076690u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5076694u)))<<0)&65535u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(56u+r4),5076703u);
r7=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5076721u);
r5=LD(u32,4,(120u+r4),5076725u);
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r7<<2)),5076729u)))<<0)&65535u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(64u+r4),5076738u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(68u+r4),5076746u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5076752u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(24u+r4),5076761u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5076765u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=LD(u32,4,(40u+r4),5076775u);
ST(u16,2,(0u+r0),((r3>>0)&65535u),5076779u);
r3=LD(u32,4,(28u+r4),5076782u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(48u+r4),5076789u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5076789u);}
ST(u32,4,(40u+r4),r0,5076794u);
if(!zf){if(steps>=X->end){pc=5076663u;goto out_flags;}goto L4d76b7;}
L4d7744:steps+=1;
r1=LD(u32,4,(76u+r4),5076804u);
L4d7748:steps+=6;
r2=LD(u32,4,(44u+r4),5076808u);
{u32 x=LD(u32,4,(36u+r4),5076812u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5076812u);}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,5076820u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5076598u;goto out_flags;}goto L4d7676;}
L4d775e:steps+=1;
r1=LD(u32,4,(20u+r4),5076830u);
L4d7762:steps+=19;
r2=LD(u32,4,(16u+r4),5076834u);
r0=LD(u32,4,(144u+r2),5076838u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),5076847u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(104u+r4),5076856u);
ST(u32,4,(112u+r4),r0,5076860u);
r0=LD(u32,4,(36u+r2),5076864u);
{u32 x=LD(u32,4,(108u+r4),5076867u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5076867u);}
r2=LD(u32,4,(116u+r4),5076871u);
r1=(0u+r1+(r0<<2));
r0=LD(u32,4,(32u+r4),5076878u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),5076885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5076888u);
ST(u32,4,(32u+r4),r0,5076892u);
if((sf^of)){if(steps>=X->end){pc=5076561u;goto out_flags;}goto L4d7651;}
L4d77a6:steps+=5;
r6=LD(u32,4,(16u+r4),5076902u);
r0=LD(u32,4,(0u+r6),5076906u);
r2=LD(u32,4,(192u+r0),5076908u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5076918u,5076916u);r4=p;pc=t;goto out;}
L4d77b6:steps+=1;
goto L4d8718;
L4d77bb:steps+=38;
r0=LD(u32,4,(120u+r4),5076923u);
r5=LD(u32,4,(12u+r0),5076927u);
r1=LD(u32,4,(0u+r0),5076930u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5076940u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5076940u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5076954u);
r0=LD(u32,4,(120u+r4),5076958u);
r1=LD(u32,4,(4u+r0),5076962u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5076973u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5076973u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),5076977u);
r1=LD(u32,4,(8u+r1),5076981u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5076997u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5077006u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5077006u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5077020u);
{u32 x=LD(u32,4,(12u+r2),5077024u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,5077028u);
ST(u32,4,(32u+r4),0u,5077032u);
if(((sf^of)|zf))goto L4d7e09;
L4d7836:steps+=10;
r2=LD(u32,4,(116u+r4),5077046u);
r2=LD(u32,4,(8u+r2),5077050u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(112u+r4),5077055u);
r0=LD(u32,4,(108u+r4),5077059u);
r5=LD(u32,4,(20u+r4),5077063u);
ST(u32,4,(40u+r4),r1,5077067u);
ST(u32,4,(36u+r4),r0,5077071u);
ST(u32,4,(44u+r4),r2,5077075u);
if(((sf^of)|zf))goto L4d796f;
L4d785d:steps+=1;
r1=(0u+r1);
L4d7860:steps+=6;
r0=LD(u32,4,(36u+r4),5077088u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5077092u)))<<0)&255u);
ST(u8,1,(120u+r4),((r0>>0)&255u),5077094u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d7875;
L4d7871:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(120u+r4),5077105u)))<<0)&255u);
L4d7875:steps+=3;
{u32 x=LD(u32,4,(0u+r5),5077109u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=((r2>>0)&255u);
if(!zf)goto L4d7891;
L4d7881:steps+=4;
r1=(0u+r1+(r0<<1));
r5=(0u+r5+(r0<<2));
ST(u32,4,(40u+r4),r1,5077128u);
goto L4d7959;
L4d7891:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5077139u);
if(((sf^of)|zf))goto L4d7959;
L4d789d:steps+=1;
ST(u32,4,(48u+r4),r0,5077149u);
L4d78a1:steps+=60;
r0=LD(u32,4,(0u+r5),5077153u);
r2=LD(u16,2,(0u+r1),5077156u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(120u+r4),r5,5077162u);
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(76u+r4),5077180u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(52u+r4),5077189u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5077198u)))<<0)&65535u);
r1=r7;
r7=LD(u32,4,(56u+r4),5077204u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r5=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(84u+r4),5077225u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5077234u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5077243u)))<<0)&65535u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(68u+r4),5077252u);
r5=LD(u32,4,(120u+r4),5077256u);
{u32 x=((r3>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(64u+r4),5077263u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5077273u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5077279u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5077289u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5077293u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(40u+r4),5077300u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r1,5077307u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u32,4,(48u+r4),5077314u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5077314u);}
ST(u16,2,(4294967294u+r1),((r3>>0)&65535u),5077319u);
r3=LD(u32,4,(28u+r4),5077323u);
if(!zf){if(steps>=X->end){pc=5077153u;goto out_flags;}goto L4d78a1;}
L4d7955:steps+=1;
r0=LD(u32,4,(92u+r4),5077333u);
L4d7959:steps+=6;
r2=LD(u32,4,(44u+r4),5077337u);
{u32 x=LD(u32,4,(36u+r4),5077341u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5077341u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,5077349u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5077088u;goto out_flags;}goto L4d7860;}
L4d796f:steps+=20;
r1=LD(u32,4,(16u+r4),5077359u);
r0=LD(u32,4,(144u+r1),5077363u);
r1=LD(u32,4,(104u+r4),5077369u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),5077376u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(20u+r4),5077385u);
ST(u32,4,(112u+r4),r0,5077389u);
r0=LD(u32,4,(36u+r1),5077393u);
{u32 x=LD(u32,4,(108u+r4),5077396u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5077396u);}
r1=(0u+r2+(r0<<2));
r0=LD(u32,4,(32u+r4),5077403u);
r2=LD(u32,4,(116u+r4),5077407u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),5077414u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5077417u);
ST(u32,4,(32u+r4),r0,5077421u);
if((sf^of)){if(steps>=X->end){pc=5077046u;goto out_flags;}goto L4d7836;}
L4d79b7:steps+=5;
r6=LD(u32,4,(16u+r4),5077431u);
r0=LD(u32,4,(0u+r6),5077435u);
r2=LD(u32,4,(192u+r0),5077437u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5077447u,5077445u);r4=p;pc=t;goto out;}
L4d79c7:steps+=1;
goto L4d8718;
L4d79cc:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d7e09;
L4d79d5:steps+=40;
r1=LD(u32,4,(16u+r4),5077461u);
r0=LD(u32,4,(144u+r1),5077465u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),5077471u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5077482u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(108u+r4),5077491u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(120u+r4),5077495u);
r0=(0u+r2+(r0<<2));
ST(u32,4,(112u+r4),r0,5077502u);
r2=r3;
r0=LD(u32,4,(36u+r2),5077508u);
r2=LD(u32,4,(116u+r4),5077511u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r2),5077515u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r2),5077519u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(220u+r1),5077521u);
r3=LD(u32,4,(224u+r1),5077527u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r0,5077535u);
r0=LD(u32,4,(216u+r1),5077539u);
ST(u32,4,(48u+r4),r0,5077545u);
r0=LD(u32,4,(108u+r1),5077549u);
r1=LD(u32,4,(36u+r0),5077552u);
r7=LD(u32,4,(40u+r0),5077555u);
r6=LD(u32,4,(32u+r0),5077558u);
ST(u32,4,(56u+r4),r2,5077561u);
r2=LD(u32,4,(208u+r0),5077565u);
ST(u32,4,(28u+r4),r1,5077571u);
r1=LD(u32,4,(212u+r0),5077575u);
ST(u32,4,(44u+r4),r2,5077581u);
r2=LD(u32,4,(216u+r0),5077585u);
ST(u32,4,(52u+r4),r1,5077591u);
r0=7894480u;
r1=r5;
ST(u32,4,(32u+r4),r3,5077602u);
ST(u32,4,(24u+r4),r7,5077606u);
ST(u32,4,(60u+r4),r2,5077610u);
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5077619u,5077614u);r4=p;pc=t;goto out;}
L4d7a73:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d7bff;
L4d7a7b:steps+=4;
r0=LD(u32,4,(116u+r4),5077627u);
{u32 x=LD(u32,4,(12u+r0),5077631u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),0u,5077635u);
if(((sf^of)|zf))goto L4d7e09;
L4d7a91:steps+=3;
r5=LD(u32,4,(20u+r4),5077649u);
r1=LD(u32,4,(112u+r4),5077653u);
r4=(0u+r4);
L4d7aa0:steps+=9;
r2=LD(u32,4,(108u+r4),5077664u);
ST(u32,4,(36u+r4),r2,5077668u);
r2=LD(u32,4,(116u+r4),5077672u);
r2=LD(u32,4,(8u+r2),5077676u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(40u+r4),r0,5077683u);
ST(u32,4,(68u+r4),r2,5077687u);
if(((sf^of)|zf))goto L4d7ba2;
L4d7ac1:steps+=6;
r1=LD(u32,4,(36u+r4),5077697u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5077701u)))<<0)&255u);
ST(u8,1,(120u+r4),((r1>>0)&255u),5077703u);
r1=((r1>>0)&255u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d7ad6;
L4d7ad2:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(120u+r4),5077714u)))<<0)&255u);
L4d7ad6:steps+=3;
{u32 x=LD(u32,4,(0u+r5),5077718u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=((r2>>0)&255u);
if(!zf)goto L4d7af6;
L4d7ae2:steps+=5;
r2=(0u+(r1<<2));
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5077741u);
goto L4d7b88;
L4d7af6:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r1,5077752u);
if(((sf^of)|zf))goto L4d7b88;
L4d7b02:steps+=1;
ST(u32,4,(72u+r4),r1,5077762u);
L4d7b06:steps+=46;
r2=LD(u32,4,(0u+r5),5077766u);
r0=LD(u32,4,(0u+r0),5077769u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(120u+r4),r5,5077774u);
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(60u+r4),5077792u);
r3=LD(u32,4,(0u+r1+(r5<<2)),5077796u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(56u+r4),5077803u);
r7=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(28u+r4),5077815u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u32,4,(52u+r4),5077821u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r7=LD(u32,4,(0u+r5+(r7<<2)),5077827u);
r5=LD(u32,4,(120u+r4),5077831u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(48u+r4),5077837u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5077847u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(24u+r4),5077857u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5077861u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(40u+r4),5077868u);
ST(u32,4,(0u+r0),r3,5077872u);
r3=LD(u32,4,(32u+r4),5077874u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),5077881u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5077881u);}
ST(u32,4,(40u+r4),r0,5077886u);
if(!zf){if(steps>=X->end){pc=5077766u;goto out_flags;}goto L4d7b06;}
L4d7b84:steps+=1;
r1=LD(u32,4,(92u+r4),5077892u);
L4d7b88:steps+=6;
r2=LD(u32,4,(68u+r4),5077896u);
{u32 x=LD(u32,4,(36u+r4),5077900u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5077900u);}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r2,5077908u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5077697u;goto out_flags;}goto L4d7ac1;}
L4d7b9e:steps+=1;
r1=LD(u32,4,(112u+r4),5077918u);
L4d7ba2:steps+=20;
r2=LD(u32,4,(16u+r4),5077922u);
r0=LD(u32,4,(144u+r2),5077926u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),5077938u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(0u+r1+(r0<<2));
r0=LD(u32,4,(104u+r4),5077948u);
r0=LD(u32,4,(36u+r0),5077952u);
{u32 x=LD(u32,4,(108u+r4),5077955u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5077955u);}
r5=(0u+r2+(r0<<2));
r0=LD(u32,4,(64u+r4),5077962u);
r2=LD(u32,4,(116u+r4),5077966u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),5077973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r1,5077976u);
ST(u32,4,(20u+r4),r5,5077980u);
ST(u32,4,(64u+r4),r0,5077984u);
if((sf^of)){if(steps>=X->end){pc=5077664u;goto out_flags;}goto L4d7aa0;}
L4d7bea:steps+=5;
r6=LD(u32,4,(16u+r4),5077994u);
r0=LD(u32,4,(0u+r6),5077998u);
r2=LD(u32,4,(192u+r0),5078000u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5078010u,5078008u);r4=p;pc=t;goto out;}
L4d7bfa:steps+=1;
goto L4d8718;
L4d7bff:steps+=37;
r0=LD(u32,4,(12u+r5),5078015u);
r1=LD(u32,4,(0u+r5),5078018u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5078029u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5078029u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r5),5078033u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5078046u);
r0=LD(u32,4,(12u+r5),5078050u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=LD(u32,4,(8u+r5),5078056u);
ST(u32,4,(120u+r4),r0,5078059u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(120u+r4),5078063u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5078073u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5078073u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5078087u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5078096u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5078096u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5078110u);
r0=LD(u32,4,(116u+r4),5078114u);
{u32 x=LD(u32,4,(12u+r0),5078118u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),0u,5078122u);
if(((sf^of)|zf))goto L4d7e09;
L4d7c78:steps+=1;
goto L4d7c80;
L4d7c80:steps+=10;
r2=LD(u32,4,(108u+r4),5078144u);
r0=LD(u32,4,(116u+r4),5078148u);
r1=LD(u32,4,(112u+r4),5078152u);
r5=LD(u32,4,(20u+r4),5078156u);
ST(u32,4,(36u+r4),r2,5078160u);
r2=LD(u32,4,(8u+r0),5078164u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5078169u);
ST(u32,4,(68u+r4),r2,5078173u);
if(((sf^of)|zf))goto L4d7dbd;
L4d7ca7:steps+=1;
goto L4d7cb0;
L4d7cb0:steps+=6;
r0=LD(u32,4,(36u+r4),5078192u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5078196u)))<<0)&255u);
ST(u8,1,(120u+r4),((r0>>0)&255u),5078198u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d7cc5;
L4d7cc1:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(120u+r4),5078209u)))<<0)&255u);
L4d7cc5:steps+=3;
{u32 x=LD(u32,4,(0u+r5),5078213u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=((r2>>0)&255u);
if(!zf)goto L4d7ce5;
L4d7cd1:steps+=5;
r2=(0u+(r0<<2));
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r1,5078236u);
goto L4d7da7;
L4d7ce5:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,5078247u);
if(((sf^of)|zf))goto L4d7da7;
L4d7cf1:steps+=1;
ST(u32,4,(72u+r4),r0,5078257u);
L4d7cf5:steps+=60;
r0=LD(u32,4,(0u+r5),5078261u);
r2=LD(u32,4,(0u+r1),5078264u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(120u+r4),r5,5078269u);
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(92u+r4),5078287u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(60u+r4),5078296u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(0u+r1+(r5<<2)),5078305u);
r1=r7;
r7=LD(u32,4,(56u+r4),5078310u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(28u+r4),5078316u);
r5=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(84u+r4),5078332u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=LD(u32,4,(28u+r4),5078337u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(52u+r4),5078343u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=LD(u32,4,(0u+r1+(r5<<2)),5078352u);
r1=LD(u32,4,(28u+r4),5078355u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r6;
r5=LD(u32,4,(120u+r4),5078363u);
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(48u+r4),5078369u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5078379u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),5078385u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5078395u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5078399u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(40u+r4),5078404u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r1,5078411u);
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(72u+r4),5078417u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5078417u);}
ST(u32,4,(4294967292u+r1),r3,5078422u);
r3=LD(u32,4,(32u+r4),5078425u);
if(!zf){if(steps>=X->end){pc=5078261u;goto out_flags;}goto L4d7cf5;}
L4d7da3:steps+=1;
r0=LD(u32,4,(76u+r4),5078435u);
L4d7da7:steps+=6;
r2=LD(u32,4,(68u+r4),5078439u);
{u32 x=LD(u32,4,(36u+r4),5078443u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5078443u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r2,5078451u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5078192u;goto out_flags;}goto L4d7cb0;}
L4d7dbd:steps+=21;
r1=LD(u32,4,(16u+r4),5078461u);
r0=LD(u32,4,(144u+r1),5078465u);
r1=LD(u32,4,(104u+r4),5078471u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),5078481u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(20u+r4),5078491u);
ST(u32,4,(112u+r4),r0,5078495u);
r0=LD(u32,4,(36u+r1),5078499u);
{u32 x=LD(u32,4,(108u+r4),5078502u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5078502u);}
r1=(0u+r2+(r0<<2));
r0=LD(u32,4,(64u+r4),5078509u);
r2=LD(u32,4,(116u+r4),5078513u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),5078520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5078523u);
ST(u32,4,(64u+r4),r0,5078527u);
if((sf^of)){if(steps>=X->end){pc=5078144u;goto out_flags;}goto L4d7c80;}
L4d7e09:steps+=5;
r6=LD(u32,4,(16u+r4),5078537u);
r0=LD(u32,4,(0u+r6),5078541u);
r2=LD(u32,4,(192u+r0),5078543u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5078553u,5078551u);r4=p;pc=t;goto out;}
L4d7e19:steps+=1;
goto L4d8718;
L4d7e1e:steps+=10;
r1=LD(u32,4,(116u+r4),5078558u);
r0=LD(u32,4,(36u+r3),5078562u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r1),5078565u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),5078569u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5078572u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
ST(u32,4,(20u+r4),r0,5078576u);
r0=LD(u32,4,(0u+r6),5078580u);
r2=LD(u32,4,(104u+r0),5078582u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5078587u,5078585u);r4=p;pc=t;goto out;}
L4d7e3b:steps+=4;
r0=LD(u32,4,(0u+r7),5078587u);
r2=LD(u32,4,(188u+r0),5078589u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5078599u,5078597u);r4=p;pc=t;goto out;}
L4d7e47:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8724;
L4d7e4f:steps+=6;
r1=LD(u32,4,(108u+r7),5078607u);
r0=LD(u32,4,(0u+r6),5078610u);
r2=LD(u32,4,(76u+r0),5078612u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5078615u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5078620u,5078618u);r4=p;pc=t;goto out;}
L4d7e5c:steps+=4;
r7=LD(u32,4,(212u+r7),5078620u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L4d82c1;
L4d7e6d:steps+=38;
r1=LD(u32,4,(16u+r4),5078637u);
r0=LD(u32,4,(144u+r1),5078641u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),5078647u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5078655u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(108u+r4),5078663u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(108u+r4),r0,5078670u);
r2=r3;
r0=LD(u32,4,(36u+r2),5078676u);
r2=LD(u32,4,(116u+r4),5078679u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r2),5078683u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r2),5078687u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(220u+r1),5078689u);
r3=LD(u32,4,(224u+r1),5078695u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5078703u);
r0=LD(u32,4,(216u+r1),5078707u);
ST(u32,4,(52u+r4),r0,5078713u);
r0=LD(u32,4,(108u+r1),5078717u);
r1=LD(u32,4,(36u+r0),5078720u);
r7=LD(u32,4,(40u+r0),5078723u);
r6=LD(u32,4,(32u+r0),5078726u);
ST(u32,4,(60u+r4),r2,5078729u);
r2=LD(u32,4,(208u+r0),5078733u);
ST(u32,4,(32u+r4),r1,5078739u);
r1=LD(u32,4,(212u+r0),5078743u);
ST(u32,4,(76u+r4),r2,5078749u);
r2=LD(u32,4,(216u+r0),5078753u);
ST(u32,4,(56u+r4),r1,5078759u);
r1=LD(u32,4,(120u+r4),5078763u);
r0=7894480u;
ST(u32,4,(40u+r4),r3,5078772u);
ST(u32,4,(36u+r4),r7,5078776u);
ST(u32,4,(64u+r4),r2,5078780u);
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5078789u,5078784u);r4=p;pc=t;goto out;}
L4d7f05:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8095;
L4d7f0d:steps+=4;
r0=LD(u32,4,(116u+r4),5078797u);
{u32 x=LD(u32,4,(12u+r0),5078801u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),0u,5078805u);
if(((sf^of)|zf))goto L4d8706;
L4d7f23:steps+=11;
r1=LD(u32,4,(28u+r4),5078819u);
r2=LD(u32,4,(20u+r4),5078823u);
r0=LD(u32,4,(108u+r4),5078827u);
ST(u32,4,(48u+r4),r1,5078831u);
r1=LD(u32,4,(116u+r4),5078835u);
ST(u32,4,(112u+r4),r2,5078839u);
r2=LD(u32,4,(8u+r1),5078843u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5078848u);
ST(u32,4,(72u+r4),r2,5078852u);
if(((sf^of)|zf))goto L4d804f;
L4d7f4e:steps+=1;
r7=r7;
L4d7f50:steps+=10;
r1=LD(u32,4,(112u+r4),5078864u);
r1=LD(u8,1,(0u+r1),5078868u);
r1=LD(u32,4,(0u+r5+(r1<<2)),5078871u);
ST(u32,4,(92u+r4),r1,5078875u);
r1=LD(u32,4,(48u+r4),5078879u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5078883u)))<<0)&255u);
ST(u8,1,(120u+r4),((r1>>0)&255u),5078885u);
r1=((r1>>0)&255u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d7f74;
L4d7f70:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(120u+r4),5078896u)))<<0)&255u);
L4d7f74:steps+=3;
{u32 x=LD(u32,4,(92u+r4),5078900u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=((r2>>0)&255u);
if(!zf)goto L4d7f91;
L4d7f81:steps+=4;
{u32 x=LD(u32,4,(112u+r4),5078913u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5078913u);}
r0=(0u+r0+(r1<<1));
ST(u32,4,(44u+r4),r0,5078920u);
goto L4d8039;
L4d7f91:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r1,5078931u);
if(((sf^of)|zf))goto L4d8039;
L4d7f9d:steps+=1;
ST(u32,4,(120u+r4),r1,5078941u);
L4d7fa1:steps+=48;
r0=LD(u16,2,(0u+r0),5078945u);
r1=LD(u32,4,(112u+r4),5078948u);
r2=LD(u8,1,(0u+r1),5078952u);
r2=LD(u32,4,(0u+r5+(r2<<2)),5078955u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r1,5078962u);
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(64u+r4),5078980u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5078984u)))<<0)&65535u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(60u+r4),5078993u);
r7=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(32u+r4),5079005u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u32,4,(56u+r4),5079011u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r5+(r7<<2)),5079017u)))<<0)&65535u);
r5=LD(u32,4,(24u+r4),5079022u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(52u+r4),5079029u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5079039u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(36u+r4),5079050u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5079054u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=LD(u32,4,(44u+r4),5079064u);
ST(u16,2,(0u+r0),((r3>>0)&65535u),5079068u);
r3=LD(u32,4,(40u+r4),5079071u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(120u+r4),5079078u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5079078u);}
ST(u32,4,(44u+r4),r0,5079083u);
if(!zf){if(steps>=X->end){pc=5078945u;goto out_flags;}goto L4d7fa1;}
L4d8035:steps+=1;
r1=LD(u32,4,(92u+r4),5079093u);
L4d8039:steps+=6;
r2=LD(u32,4,(72u+r4),5079097u);
{u32 x=LD(u32,4,(48u+r4),5079101u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5079101u);}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r2,5079109u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5078864u;goto out_flags;}goto L4d7f50;}
L4d804f:steps+=18;
r1=LD(u32,4,(16u+r4),5079119u);
r0=LD(u32,4,(144u+r1),5079123u);
r1=LD(u32,4,(104u+r4),5079129u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),5079136u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(116u+r4),5079145u);
ST(u32,4,(108u+r4),r0,5079149u);
r0=LD(u32,4,(36u+r1),5079153u);
{u32 x=LD(u32,4,(20u+r4),5079156u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5079156u);}
{u32 x=LD(u32,4,(28u+r4),5079160u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5079160u);}
r0=LD(u32,4,(68u+r4),5079164u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),5079171u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r0,5079174u);
if((sf^of)){if(steps>=X->end){pc=5078819u;goto out_flags;}goto L4d7f23;}
L4d8090:steps+=1;
goto L4d8706;
L4d8095:steps+=40;
r1=LD(u32,4,(120u+r4),5079189u);
r0=LD(u32,4,(12u+r1),5079193u);
r1=LD(u32,4,(0u+r1),5079196u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5079206u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5079206u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5079220u);
r0=LD(u32,4,(120u+r4),5079224u);
r1=LD(u32,4,(4u+r0),5079228u);
r0=LD(u32,4,(12u+r0),5079231u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(112u+r4),r0,5079237u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5079246u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5079246u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5079260u);
r0=LD(u32,4,(120u+r4),5079264u);
r1=LD(u32,4,(8u+r0),5079268u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),5079271u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5079281u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5079281u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(116u+r4),5079285u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r1),5079299u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,5079303u);
ST(u32,4,(68u+r4),0u,5079307u);
if(((sf^of)|zf))goto L4d8706;
L4d8119:steps+=1;
r4=(0u+r4);
L4d8120:steps+=11;
r2=LD(u32,4,(28u+r4),5079328u);
r1=LD(u32,4,(108u+r4),5079332u);
r0=LD(u32,4,(20u+r4),5079336u);
ST(u32,4,(44u+r4),r2,5079340u);
r2=LD(u32,4,(116u+r4),5079344u);
r2=LD(u32,4,(8u+r2),5079348u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,5079353u);
ST(u32,4,(112u+r4),r0,5079357u);
ST(u32,4,(72u+r4),r2,5079361u);
if(((sf^of)|zf))goto L4d827b;
L4d814b:steps+=1;
goto L4d8150;
L4d8150:steps+=10;
r0=LD(u32,4,(112u+r4),5079376u);
r0=LD(u8,1,(0u+r0),5079380u);
r0=LD(u32,4,(0u+r5+(r0<<2)),5079383u);
ST(u32,4,(92u+r4),r0,5079387u);
r0=LD(u32,4,(44u+r4),5079391u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5079395u)))<<0)&255u);
ST(u8,1,(120u+r4),((r0>>0)&255u),5079397u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d8174;
L4d8170:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(120u+r4),5079408u)))<<0)&255u);
L4d8174:steps+=3;
{u32 x=LD(u32,4,(92u+r4),5079412u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=((r2>>0)&255u);
if(!zf)goto L4d8191;
L4d8181:steps+=4;
{u32 x=LD(u32,4,(112u+r4),5079425u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5079425u);}
r1=(0u+r1+(r0<<1));
ST(u32,4,(48u+r4),r1,5079432u);
goto L4d8265;
L4d8191:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,5079443u);
if(((sf^of)|zf))goto L4d8265;
L4d819d:steps+=1;
ST(u32,4,(120u+r4),r0,5079453u);
L4d81a1:steps+=62;
r2=LD(u32,4,(112u+r4),5079457u);
r0=LD(u8,1,(0u+r2),5079461u);
r0=LD(u32,4,(0u+r5+(r0<<2)),5079464u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(112u+r4),r2,5079475u);
r2=LD(u16,2,(0u+r1),5079479u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(88u+r4),5079492u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(64u+r4),5079501u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5079510u)))<<0)&65535u);
r1=r7;
r7=LD(u32,4,(60u+r4),5079516u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(32u+r4),5079523u);
r5=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(84u+r4),5079539u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=LD(u32,4,(32u+r4),5079544u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(56u+r4),5079550u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5079559u)))<<0)&65535u);
r1=LD(u32,4,(32u+r4),5079563u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r6;
r5=LD(u32,4,(24u+r4),5079572u);
{u32 x=((r3>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(52u+r4),5079579u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),5079589u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),5079595u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5079605u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5079609u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(48u+r4),5079616u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5079623u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u32,4,(120u+r4),5079630u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5079630u);}
ST(u16,2,(4294967294u+r1),((r3>>0)&65535u),5079635u);
r3=LD(u32,4,(40u+r4),5079639u);
if(!zf){if(steps>=X->end){pc=5079457u;goto out_flags;}goto L4d81a1;}
L4d8261:steps+=1;
r0=LD(u32,4,(96u+r4),5079649u);
L4d8265:steps+=6;
r2=LD(u32,4,(72u+r4),5079653u);
{u32 x=LD(u32,4,(44u+r4),5079657u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5079657u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r2,5079665u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5079376u;goto out_flags;}goto L4d8150;}
L4d827b:steps+=18;
r1=LD(u32,4,(16u+r4),5079675u);
r0=LD(u32,4,(144u+r1),5079679u);
r1=LD(u32,4,(104u+r4),5079685u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),5079692u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(116u+r4),5079701u);
ST(u32,4,(108u+r4),r0,5079705u);
r0=LD(u32,4,(36u+r1),5079709u);
{u32 x=LD(u32,4,(20u+r4),5079712u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5079712u);}
{u32 x=LD(u32,4,(28u+r4),5079716u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5079716u);}
r0=LD(u32,4,(68u+r4),5079720u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),5079727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r0,5079730u);
if((sf^of)){if(steps>=X->end){pc=5079328u;goto out_flags;}goto L4d8120;}
L4d82bc:steps+=1;
goto L4d8706;
L4d82c1:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d8706;
L4d82ca:steps+=39;
r1=LD(u32,4,(16u+r4),5079754u);
r0=LD(u32,4,(144u+r1),5079758u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),5079764u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5079775u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(108u+r4),5079784u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(108u+r4),r0,5079791u);
r2=r3;
r0=LD(u32,4,(36u+r2),5079797u);
r2=LD(u32,4,(116u+r4),5079800u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r2),5079804u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r2),5079808u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(220u+r1),5079810u);
r3=LD(u32,4,(224u+r1),5079816u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5079824u);
r0=LD(u32,4,(216u+r1),5079828u);
ST(u32,4,(56u+r4),r0,5079834u);
r0=LD(u32,4,(108u+r1),5079838u);
r1=LD(u32,4,(36u+r0),5079841u);
r7=LD(u32,4,(40u+r0),5079844u);
r6=LD(u32,4,(32u+r0),5079847u);
ST(u32,4,(64u+r4),r2,5079850u);
r2=LD(u32,4,(208u+r0),5079854u);
ST(u32,4,(40u+r4),r1,5079860u);
r1=LD(u32,4,(212u+r0),5079864u);
ST(u32,4,(52u+r4),r2,5079870u);
r2=LD(u32,4,(216u+r0),5079874u);
ST(u32,4,(60u+r4),r1,5079880u);
r1=LD(u32,4,(120u+r4),5079884u);
r0=7894480u;
ST(u32,4,(32u+r4),r3,5079893u);
ST(u32,4,(36u+r4),r7,5079897u);
ST(u32,4,(68u+r4),r2,5079901u);
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5079910u,5079905u);r4=p;pc=t;goto out;}
L4d8366:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d84ef;
L4d836e:steps+=4;
r0=LD(u32,4,(116u+r4),5079918u);
{u32 x=LD(u32,4,(12u+r0),5079922u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),0u,5079926u);
if(((sf^of)|zf))goto L4d8706;
L4d8384:steps+=11;
r1=LD(u32,4,(28u+r4),5079940u);
r2=LD(u32,4,(20u+r4),5079944u);
r0=LD(u32,4,(108u+r4),5079948u);
ST(u32,4,(44u+r4),r1,5079952u);
r1=LD(u32,4,(116u+r4),5079956u);
ST(u32,4,(112u+r4),r2,5079960u);
r2=LD(u32,4,(8u+r1),5079964u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5079969u);
ST(u32,4,(76u+r4),r2,5079973u);
if(((sf^of)|zf))goto L4d84a5;
L4d83af:steps+=1;

L4d83b0:steps+=10;
r1=LD(u32,4,(112u+r4),5079984u);
r1=LD(u8,1,(0u+r1),5079988u);
r1=LD(u32,4,(0u+r5+(r1<<2)),5079991u);
ST(u32,4,(96u+r4),r1,5079995u);
r1=LD(u32,4,(44u+r4),5079999u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5080003u)))<<0)&255u);
ST(u8,1,(120u+r4),((r1>>0)&255u),5080005u);
r1=((r1>>0)&255u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d83d4;
L4d83d0:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(120u+r4),5080016u)))<<0)&255u);
L4d83d4:steps+=3;
{u32 x=LD(u32,4,(96u+r4),5080020u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=((r2>>0)&255u);
if(!zf)goto L4d83f1;
L4d83e1:steps+=4;
{u32 x=LD(u32,4,(112u+r4),5080033u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5080033u);}
r0=(0u+r0+(r1<<2));
ST(u32,4,(48u+r4),r0,5080040u);
goto L4d848f;
L4d83f1:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r1,5080051u);
if(((sf^of)|zf))goto L4d848f;
L4d83fd:steps+=1;
ST(u32,4,(120u+r4),r1,5080061u);
L4d8401:steps+=48;
r0=LD(u32,4,(0u+r0),5080065u);
r1=LD(u32,4,(112u+r4),5080067u);
r2=LD(u8,1,(0u+r1),5080071u);
r2=LD(u32,4,(0u+r5+(r2<<2)),5080074u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r1,5080081u);
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(68u+r4),5080099u);
r3=LD(u32,4,(0u+r1+(r5<<2)),5080103u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(64u+r4),5080110u);
r7=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(40u+r4),5080122u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u32,4,(60u+r4),5080128u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r7=LD(u32,4,(0u+r5+(r7<<2)),5080134u);
r5=LD(u32,4,(24u+r4),5080138u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(56u+r4),5080144u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5080154u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(36u+r4),5080164u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5080168u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(48u+r4),5080175u);
ST(u32,4,(0u+r0),r3,5080179u);
r3=LD(u32,4,(32u+r4),5080181u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(120u+r4),5080188u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5080188u);}
ST(u32,4,(48u+r4),r0,5080193u);
if(!zf){if(steps>=X->end){pc=5080065u;goto out_flags;}goto L4d8401;}
L4d848b:steps+=1;
r1=LD(u32,4,(96u+r4),5080203u);
L4d848f:steps+=6;
r2=LD(u32,4,(76u+r4),5080207u);
{u32 x=LD(u32,4,(44u+r4),5080211u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5080211u);}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r2,5080219u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5079984u;goto out_flags;}goto L4d83b0;}
L4d84a5:steps+=19;
r1=LD(u32,4,(16u+r4),5080229u);
r0=LD(u32,4,(144u+r1),5080233u);
r1=LD(u32,4,(104u+r4),5080239u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),5080249u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(116u+r4),5080259u);
ST(u32,4,(108u+r4),r0,5080263u);
r0=LD(u32,4,(36u+r1),5080267u);
{u32 x=LD(u32,4,(20u+r4),5080270u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5080270u);}
{u32 x=LD(u32,4,(28u+r4),5080274u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5080274u);}
r0=LD(u32,4,(72u+r4),5080278u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),5080285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5080288u);
if((sf^of)){if(steps>=X->end){pc=5079940u;goto out_flags;}goto L4d8384;}
L4d84ea:steps+=1;
goto L4d8706;
L4d84ef:steps+=40;
r1=LD(u32,4,(120u+r4),5080303u);
r0=LD(u32,4,(12u+r1),5080307u);
r1=LD(u32,4,(0u+r1),5080310u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5080320u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5080320u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5080334u);
r0=LD(u32,4,(120u+r4),5080338u);
r1=LD(u32,4,(4u+r0),5080342u);
r0=LD(u32,4,(12u+r0),5080345u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(112u+r4),r0,5080351u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5080360u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5080360u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5080374u);
r0=LD(u32,4,(120u+r4),5080378u);
r1=LD(u32,4,(8u+r0),5080382u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),5080385u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5080395u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5080395u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(116u+r4),5080399u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r1),5080413u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5080417u);
ST(u32,4,(72u+r4),0u,5080421u);
if(((sf^of)|zf))goto L4d8706;
L4d8573:steps+=11;
r2=LD(u32,4,(28u+r4),5080435u);
r1=LD(u32,4,(108u+r4),5080439u);
r0=LD(u32,4,(20u+r4),5080443u);
ST(u32,4,(44u+r4),r2,5080447u);
r2=LD(u32,4,(116u+r4),5080451u);
r2=LD(u32,4,(8u+r2),5080455u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,5080460u);
ST(u32,4,(112u+r4),r0,5080464u);
ST(u32,4,(76u+r4),r2,5080468u);
if(((sf^of)|zf))goto L4d86c1;
L4d859e:steps+=1;
r7=r7;
L4d85a0:steps+=10;
r0=LD(u32,4,(112u+r4),5080480u);
r0=LD(u8,1,(0u+r0),5080484u);
r0=LD(u32,4,(0u+r5+(r0<<2)),5080487u);
ST(u32,4,(96u+r4),r0,5080491u);
r0=LD(u32,4,(44u+r4),5080495u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5080499u)))<<0)&255u);
ST(u8,1,(120u+r4),((r0>>0)&255u),5080501u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d85c4;
L4d85c0:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(120u+r4),5080512u)))<<0)&255u);
L4d85c4:steps+=3;
{u32 x=LD(u32,4,(96u+r4),5080516u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=((r2>>0)&255u);
if(!zf)goto L4d85e1;
L4d85d1:steps+=4;
{u32 x=LD(u32,4,(112u+r4),5080529u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5080529u);}
r1=(0u+r1+(r0<<2));
ST(u32,4,(48u+r4),r1,5080536u);
goto L4d86ab;
L4d85e1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,5080547u);
if(((sf^of)|zf))goto L4d86ab;
L4d85ed:steps+=1;
ST(u32,4,(120u+r4),r0,5080557u);
L4d85f1:steps+=62;
r2=LD(u32,4,(112u+r4),5080561u);
r0=LD(u8,1,(0u+r2),5080565u);
r0=LD(u32,4,(0u+r5+(r0<<2)),5080568u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(112u+r4),r2,5080579u);
r2=LD(u32,4,(0u+r1),5080583u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(92u+r4),5080595u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(68u+r4),5080604u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(0u+r1+(r5<<2)),5080613u);
r1=r7;
r7=LD(u32,4,(64u+r4),5080618u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(40u+r4),5080624u);
r5=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(88u+r4),5080640u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=LD(u32,4,(40u+r4),5080645u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5080651u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=LD(u32,4,(0u+r1+(r5<<2)),5080660u);
r1=LD(u32,4,(40u+r4),5080663u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r6;
r5=LD(u32,4,(24u+r4),5080671u);
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(56u+r4),5080677u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),5080687u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5080693u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5080703u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5080707u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(48u+r4),5080712u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5080719u);
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(120u+r4),5080725u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5080725u);}
ST(u32,4,(4294967292u+r1),r3,5080730u);
r3=LD(u32,4,(32u+r4),5080733u);
if(!zf){if(steps>=X->end){pc=5080561u;goto out_flags;}goto L4d85f1;}
L4d86a7:steps+=1;
r0=LD(u32,4,(80u+r4),5080743u);
L4d86ab:steps+=6;
r2=LD(u32,4,(76u+r4),5080747u);
{u32 x=LD(u32,4,(44u+r4),5080751u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5080751u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r2,5080759u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5080480u;goto out_flags;}goto L4d85a0;}
L4d86c1:steps+=19;
r1=LD(u32,4,(16u+r4),5080769u);
r0=LD(u32,4,(144u+r1),5080773u);
r1=LD(u32,4,(104u+r4),5080779u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),5080789u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(116u+r4),5080799u);
ST(u32,4,(108u+r4),r0,5080803u);
r0=LD(u32,4,(36u+r1),5080807u);
{u32 x=LD(u32,4,(20u+r4),5080810u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5080810u);}
{u32 x=LD(u32,4,(28u+r4),5080814u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5080814u);}
r0=LD(u32,4,(72u+r4),5080818u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),5080825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5080828u);
if((sf^of)){if(steps>=X->end){pc=5080435u;goto out_flags;}goto L4d8573;}
L4d8706:steps+=4;
r1=LD(u32,4,(16u+r4),5080838u);
r0=LD(u32,4,(0u+r1),5080842u);
r2=LD(u32,4,(192u+r0),5080844u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5080852u,5080850u);r4=p;pc=t;goto out;}
L4d8714:steps+=1;
r6=LD(u32,4,(16u+r4),5080852u);
L4d8718:steps+=4;
r0=LD(u32,4,(0u+r6),5080856u);
r2=LD(u32,4,(192u+r0),5080858u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5080868u,5080866u);r4=p;pc=t;goto out;}
L4d8724:steps+=1;
{u32 x=LD(u32,4,r4,5080868u);r4+=4;r5=x;}
L4d8725:steps+=1;
{u32 x=LD(u32,4,r4,5080869u);r4+=4;r6=x;}
L4d8726:steps+=4;
{u32 x=LD(u32,4,r4,5080870u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5080871u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5080875u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4d8730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5080880u:goto L4d8730;
case 5080906u:goto L4d874a;
case 5080967u:goto L4d8787;
case 5080989u:goto L4d879d;
case 5081000u:goto L4d87a8;
case 5081014u:goto L4d87b6;
case 5081022u:goto L4d87be;
case 5081039u:goto L4d87cf;
case 5081055u:goto L4d87df;
case 5081087u:goto L4d87ff;
case 5081101u:goto L4d880d;
case 5081109u:goto L4d8815;
case 5081126u:goto L4d8826;
case 5081143u:goto L4d8837;
case 5081293u:goto L4d88cd;
case 5081301u:goto L4d88d5;
case 5081312u:goto L4d88e0;
case 5081329u:goto L4d88f1;
case 5081333u:goto L4d88f5;
case 5081363u:goto L4d8913;
case 5081383u:goto L4d8927;
case 5081390u:goto L4d892e;
case 5081402u:goto L4d893a;
case 5081422u:goto L4d894e;
case 5081434u:goto L4d895a;
case 5081440u:goto L4d8960;
case 5081586u:goto L4d89f2;
case 5081590u:goto L4d89f6;
case 5081612u:goto L4d8a0c;
case 5081677u:goto L4d8a4d;
case 5081693u:goto L4d8a5d;
case 5081698u:goto L4d8a62;
case 5081819u:goto L4d8adb;
case 5081827u:goto L4d8ae3;
case 5081866u:goto L4d8b0a;
case 5081872u:goto L4d8b10;
case 5081892u:goto L4d8b24;
case 5081899u:goto L4d8b2b;
case 5081911u:goto L4d8b37;
case 5081931u:goto L4d8b4b;
case 5081943u:goto L4d8b57;
case 5081952u:goto L4d8b60;
case 5082142u:goto L4d8c1e;
case 5082146u:goto L4d8c22;
case 5082168u:goto L4d8c38;
case 5082233u:goto L4d8c79;
case 5082249u:goto L4d8c89;
case 5082254u:goto L4d8c8e;
case 5082263u:goto L4d8c97;
case 5082419u:goto L4d8d33;
case 5082427u:goto L4d8d3b;
case 5082438u:goto L4d8d46;
case 5082464u:goto L4d8d60;
case 5082492u:goto L4d8d7c;
case 5082496u:goto L4d8d80;
case 5082516u:goto L4d8d94;
case 5082523u:goto L4d8d9b;
case 5082535u:goto L4d8da7;
case 5082555u:goto L4d8dbb;
case 5082567u:goto L4d8dc7;
case 5082576u:goto L4d8dd0;
case 5082712u:goto L4d8e58;
case 5082716u:goto L4d8e5c;
case 5082738u:goto L4d8e72;
case 5082807u:goto L4d8eb7;
case 5082823u:goto L4d8ec7;
case 5082828u:goto L4d8ecc;
case 5082944u:goto L4d8f40;
case 5082960u:goto L4d8f50;
case 5082999u:goto L4d8f77;
case 5083008u:goto L4d8f80;
case 5083028u:goto L4d8f94;
case 5083035u:goto L4d8f9b;
case 5083047u:goto L4d8fa7;
case 5083067u:goto L4d8fbb;
case 5083079u:goto L4d8fc7;
case 5083088u:goto L4d8fd0;
case 5083268u:goto L4d9084;
case 5083272u:goto L4d9088;
case 5083294u:goto L4d909e;
case 5083363u:goto L4d90e3;
case 5083379u:goto L4d90f3;
case 5083384u:goto L4d90f8;
case 5083415u:goto L4d9117;
case 5083429u:goto L4d9125;
case 5083437u:goto L4d912d;
case 5083454u:goto L4d913e;
case 5083479u:goto L4d9157;
case 5083631u:goto L4d91ef;
case 5083639u:goto L4d91f7;
case 5083650u:goto L4d9202;
case 5083664u:goto L4d9210;
case 5083707u:goto L4d923b;
case 5083712u:goto L4d9240;
case 5083747u:goto L4d9263;
case 5083754u:goto L4d926a;
case 5083767u:goto L4d9277;
case 5083787u:goto L4d928b;
case 5083799u:goto L4d9297;
case 5083808u:goto L4d92a0;
case 5083960u:goto L4d9338;
case 5083964u:goto L4d933c;
case 5083986u:goto L4d9352;
case 5084041u:goto L4d9389;
case 5084046u:goto L4d938e;
case 5084176u:goto L4d9410;
case 5084192u:goto L4d9420;
case 5084235u:goto L4d944b;
case 5084240u:goto L4d9450;
case 5084275u:goto L4d9473;
case 5084282u:goto L4d947a;
case 5084295u:goto L4d9487;
case 5084315u:goto L4d949b;
case 5084327u:goto L4d94a7;
case 5084336u:goto L4d94b0;
case 5084531u:goto L4d9573;
case 5084535u:goto L4d9577;
case 5084557u:goto L4d958d;
case 5084612u:goto L4d95c4;
case 5084617u:goto L4d95c9;
case 5084626u:goto L4d95d2;
case 5084784u:goto L4d9670;
case 5084792u:goto L4d9678;
case 5084803u:goto L4d9683;
case 5084816u:goto L4d9690;
case 5084851u:goto L4d96b3;
case 5084853u:goto L4d96b5;
case 5084884u:goto L4d96d4;
case 5084891u:goto L4d96db;
case 5084904u:goto L4d96e8;
case 5084922u:goto L4d96fa;
case 5084934u:goto L4d9706;
case 5084944u:goto L4d9710;
case 5085085u:goto L4d979d;
case 5085089u:goto L4d97a1;
case 5085111u:goto L4d97b7;
case 5085115u:goto L4d97bb;
case 5085176u:goto L4d97f8;
case 5085181u:goto L4d97fd;
case 5085311u:goto L4d987f;
case 5085328u:goto L4d9890;
case 5085363u:goto L4d98b3;
case 5085365u:goto L4d98b5;
case 5085396u:goto L4d98d4;
case 5085403u:goto L4d98db;
case 5085416u:goto L4d98e8;
case 5085434u:goto L4d98fa;
case 5085446u:goto L4d9906;
case 5085456u:goto L4d9910;
case 5085639u:goto L4d99c7;
case 5085643u:goto L4d99cb;
case 5085665u:goto L4d99e1;
case 5085669u:goto L4d99e5;
case 5085730u:goto L4d9a22;
case 5085744u:goto L4d9a30;
case 5085748u:goto L4d9a34;
case 5085760u:goto L4d9a40;
case 5085763u:goto L4d9a43;
default:goto out_flags;}
L4d8730:steps+=7;
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5080883u);r4=p;}
r5=LD(u32,4,(104u+r4),5080884u);
ST(u8,1,(4u+r5),1u,5080888u);
{u32 x=LD(u8,1,(117u+r1),5080892u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r1,5080896u);
if(!zf)goto L4d9a43;
L4d874a:steps+=19;
r0=LD(u32,4,(116u+r4),5080906u);
r1=LD(u32,4,(8u+r0),5080910u);
r2=LD(u32,4,(108u+r4),5080913u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5080917u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5080918u);r4=p;}
r6=LD(u32,4,(0u+r0),5080919u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5080921u);r4=p;}
r7=LD(u32,4,(4u+r0),5080922u);
r0=LD(u32,4,(12u+r0),5080925u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080928u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5080930u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5080935u);r4=p;}
ST(u32,4,(120u+r4),r0,5080940u);
r0=(4294967295u+r2+(r1<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080948u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5080950u);r4=p;}
ST(u32,4,(124u+r4),r1,5080951u);
ST(u32,4,(140u+r4),r0,5080955u);
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5080967u,5080962u);r4=p;pc=t;goto out;}
L4d8787:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080967u);r4=p;}
{u32 x=7756480u,p=r4-4;ST(u32,4,p,x,5080969u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5080974u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5080979u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5080981u);r4=p;}
r3=r0;
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5080989u,5080984u);r4=p;pc=t;goto out;}
L4d879d:steps+=3;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d9a40;
L4d87a8:steps+=4;
r1=LD(u32,4,(16u+r4),5081000u);
r2=LD(u32,4,(0u+r1),5081004u);
r0=LD(u32,4,(188u+r2),5081006u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5081014u,5081012u);r4=p;pc=t;goto out;}
L4d87b6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d9a40;
L4d87be:steps+=7;
r0=LD(u32,4,(16u+r4),5081022u);
r1=LD(u32,4,(108u+r0),5081026u);
r2=LD(u32,4,(0u+r3),5081029u);
r2=LD(u32,4,(68u+r2),5081031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5081034u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5081039u,5081037u);r4=p;pc=t;goto out;}
L4d87cf:steps+=4;
{u32 x=LD(u32,4,(72u+r3),5081039u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
ST(u32,4,(20u+r4),r5,5081045u);
if(!zf)goto L4d90f8;
L4d87df:steps+=10;
r0=LD(u32,4,(116u+r4),5081055u);
r1=LD(u32,4,(36u+r0),5081059u);
r0=LD(u32,4,(0u+r3),5081062u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r5+(r1<<2));
ST(u32,4,(128u+r4),r2,5081073u);
r2=LD(u32,4,(104u+r0),5081080u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5081087u,5081085u);r4=p;pc=t;goto out;}
L4d87ff:steps+=4;
r1=LD(u32,4,(16u+r4),5081087u);
r0=LD(u32,4,(0u+r1),5081091u);
r2=LD(u32,4,(188u+r0),5081093u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5081101u,5081099u);r4=p;pc=t;goto out;}
L4d880d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d9a40;
L4d8815:steps+=7;
r5=LD(u32,4,(16u+r4),5081109u);
r1=LD(u32,4,(108u+r5),5081113u);
r0=LD(u32,4,(0u+r3),5081116u);
r2=LD(u32,4,(76u+r0),5081118u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5081121u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5081126u,5081124u);r4=p;pc=t;goto out;}
L4d8826:steps+=4;
r3=r0;
r0=LD(u32,4,(212u+r5),5081128u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d8c8e;
L4d8837:steps+=37;
r1=r5;
r0=LD(u32,4,(144u+r1),5081145u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(124u+r4),5081151u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5081159u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(120u+r4),5081167u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(116u+r4),5081174u);
r5=LD(u32,4,(36u+r2),5081178u);
r2=LD(u32,4,(220u+r1),5081181u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(120u+r4),r0,5081190u);
r0=LD(u32,4,(216u+r1),5081194u);
ST(u32,4,(64u+r4),r0,5081200u);
r0=LD(u32,4,(108u+r1),5081204u);
r7=LD(u32,4,(40u+r0),5081207u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(224u+r1),5081212u);
r1=LD(u32,4,(36u+r0),5081218u);
ST(u32,4,(56u+r4),r2,5081221u);
r2=LD(u32,4,(208u+r0),5081225u);
ST(u32,4,(24u+r4),r1,5081231u);
r1=LD(u32,4,(212u+r0),5081235u);
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=LD(u32,4,(32u+r0),5081243u);
ST(u32,4,(68u+r4),r2,5081246u);
r2=LD(u32,4,(216u+r0),5081250u);
ST(u32,4,(60u+r4),r1,5081256u);
r1=LD(u32,4,(132u+r4),5081260u);
r0=7894480u;
ST(u32,4,(124u+r4),r5,5081272u);
ST(u32,4,(20u+r4),r3,5081276u);
ST(u32,4,(28u+r4),r7,5081280u);
ST(u32,4,(52u+r4),r2,5081284u);
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5081293u,5081288u);r4=p;pc=t;goto out;}
L4d88cd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8a62;
L4d88d5:steps+=2;
{u32 x=LD(u32,4,(108u+r4),5081301u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d90e3;
L4d88e0:steps+=4;
r0=LD(u32,4,(108u+r4),5081312u);
r1=LD(u32,4,(128u+r4),5081316u);
ST(u32,4,(40u+r4),r0,5081323u);
goto L4d88f5;
L4d88f1:steps+=1;
r5=LD(u32,4,(124u+r4),5081329u);
L4d88f5:steps+=8;
r2=LD(u32,4,(104u+r4),5081333u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(120u+r4),5081339u);
ST(u32,4,(32u+r4),r5,5081343u);
ST(u32,4,(36u+r4),r0,5081347u);
r5=r1;
ST(u32,4,(44u+r4),r2,5081353u);
if(((sf^of)|zf))goto L4d8a0c;
L4d8913:steps+=6;
r1=LD(u32,4,(32u+r4),5081363u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5081367u)))<<0)&255u);
ST(u8,1,(132u+r4),((r1>>0)&255u),5081369u);
r1=((r1>>0)&255u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d892e;
L4d8927:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(132u+r4),5081383u)))<<0)&255u);
L4d892e:steps+=3;
{u32 x=LD(u32,4,(0u+r5),5081390u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=((r2>>0)&255u);
if(!zf)goto L4d894e;
L4d893a:steps+=6;
r2=r1;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r0+(r2<<1));
r5=(0u+r5+(r1<<2));
ST(u32,4,(36u+r4),r0,5081413u);
goto L4d89f6;
L4d894e:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r1,5081424u);
if(((sf^of)|zf))goto L4d89f6;
L4d895a:steps+=2;
ST(u32,4,(48u+r4),r1,5081434u);
r7=r7;
L4d8960:steps+=46;
r2=LD(u32,4,(0u+r5),5081440u);
r0=LD(u16,2,(0u+r0),5081443u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(132u+r4),r5,5081449u);
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(52u+r4),5081470u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5081474u)))<<0)&65535u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(56u+r4),5081483u);
r7=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(24u+r4),5081495u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u32,4,(60u+r4),5081501u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r5+(r7<<2)),5081507u)))<<0)&65535u);
r5=LD(u32,4,(132u+r4),5081512u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(64u+r4),5081522u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),5081532u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(28u+r4),5081543u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5081547u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=LD(u32,4,(36u+r4),5081557u);
ST(u16,2,(0u+r0),((r3>>0)&65535u),5081561u);
r3=LD(u32,4,(20u+r4),5081564u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(48u+r4),5081571u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5081571u);}
ST(u32,4,(36u+r4),r0,5081576u);
if(!zf){if(steps>=X->end){pc=5081440u;goto out_flags;}goto L4d8960;}
L4d89f2:steps+=1;
r1=LD(u32,4,(72u+r4),5081586u);
L4d89f6:steps+=6;
r2=LD(u32,4,(44u+r4),5081590u);
{u32 x=LD(u32,4,(32u+r4),5081594u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5081594u);}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,5081602u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5081363u;goto out_flags;}goto L4d8913;}
L4d8a0c:steps+=16;
r1=LD(u32,4,(16u+r4),5081612u);
r0=LD(u32,4,(144u+r1),5081616u);
r1=LD(u32,4,(116u+r4),5081622u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),5081629u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(128u+r4),5081638u);
ST(u32,4,(120u+r4),r0,5081645u);
r0=LD(u32,4,(36u+r1),5081649u);
{u32 x=LD(u32,4,(124u+r4),5081652u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5081652u);}
{u32 x=LD(u32,4,(40u+r4),5081656u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5081656u);}
r1=(0u+r2+(r0<<2));
ST(u32,4,(128u+r4),r1,5081664u);
if(!zf){if(steps>=X->end){pc=5081329u;goto out_flags;}goto L4d88f1;}
L4d8a4d:steps+=5;
r6=LD(u32,4,(16u+r4),5081677u);
r2=LD(u32,4,(0u+r6),5081681u);
r0=LD(u32,4,(192u+r2),5081683u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5081693u,5081691u);r4=p;pc=t;goto out;}
L4d8a5d:steps+=1;
goto L4d9a34;
L4d8a62:steps+=36;
r0=LD(u32,4,(132u+r4),5081698u);
r5=LD(u32,4,(12u+r0),5081705u);
r1=LD(u32,4,(0u+r0),5081708u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5081718u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5081718u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5081732u);
r0=LD(u32,4,(132u+r4),5081736u);
r1=LD(u32,4,(4u+r0),5081743u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5081754u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5081754u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(132u+r4),5081758u);
r1=LD(u32,4,(8u+r1),5081765u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5081781u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5081790u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5081790u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(108u+r4),5081804u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5081809u);
if(((sf^of)|zf))goto L4d90e3;
L4d8adb:steps+=2;
r2=LD(u32,4,(108u+r4),5081819u);
ST(u32,4,(40u+r4),r2,5081823u);
L4d8ae3:steps+=9;
r2=LD(u32,4,(104u+r4),5081827u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(120u+r4),5081833u);
r0=LD(u32,4,(124u+r4),5081837u);
r5=LD(u32,4,(128u+r4),5081841u);
ST(u32,4,(36u+r4),r1,5081848u);
ST(u32,4,(32u+r4),r0,5081852u);
ST(u32,4,(44u+r4),r2,5081856u);
if(((sf^of)|zf))goto L4d8c38;
L4d8b0a:steps+=1;
r3=(0u+r3);
L4d8b10:steps+=6;
r0=LD(u32,4,(32u+r4),5081872u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5081876u)))<<0)&255u);
ST(u8,1,(132u+r4),((r0>>0)&255u),5081878u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d8b2b;
L4d8b24:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(132u+r4),5081892u)))<<0)&255u);
L4d8b2b:steps+=3;
{u32 x=LD(u32,4,(0u+r5),5081899u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=((r2>>0)&255u);
if(!zf)goto L4d8b4b;
L4d8b37:steps+=6;
r2=r0;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r1+(r2<<1));
r5=(0u+r5+(r0<<2));
ST(u32,4,(36u+r4),r1,5081922u);
goto L4d8c22;
L4d8b4b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,5081933u);
if(((sf^of)|zf))goto L4d8c22;
L4d8b57:steps+=2;
ST(u32,4,(48u+r4),r0,5081943u);
goto L4d8b60;
L4d8b60:steps+=60;
r0=LD(u32,4,(0u+r5),5081952u);
r2=LD(u16,2,(0u+r1),5081955u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(132u+r4),r5,5081961u);
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(72u+r4),5081982u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(52u+r4),5081991u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5082000u)))<<0)&65535u);
r1=r7;
r7=LD(u32,4,(56u+r4),5082006u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(24u+r4),5082013u);
r5=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(80u+r4),5082029u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=LD(u32,4,(24u+r4),5082034u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5082040u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5082049u)))<<0)&65535u);
r1=LD(u32,4,(24u+r4),5082053u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r6;
r5=LD(u32,4,(132u+r4),5082062u);
{u32 x=((r3>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(64u+r4),5082072u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(28u+r4),5082082u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5082088u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),5082098u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5082102u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(36u+r4),5082109u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,5082116u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u32,4,(48u+r4),5082123u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5082123u);}
ST(u16,2,(2u+r1),((r3>>0)&65535u),5082128u);
r3=LD(u32,4,(20u+r4),5082132u);
if(!zf){if(steps>=X->end){pc=5081952u;goto out_flags;}goto L4d8b60;}
L4d8c1e:steps+=1;
r0=LD(u32,4,(88u+r4),5082142u);
L4d8c22:steps+=6;
r2=LD(u32,4,(44u+r4),5082146u);
{u32 x=LD(u32,4,(32u+r4),5082150u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5082150u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,5082158u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5081872u;goto out_flags;}goto L4d8b10;}
L4d8c38:steps+=16;
r1=LD(u32,4,(16u+r4),5082168u);
r0=LD(u32,4,(144u+r1),5082172u);
r1=LD(u32,4,(116u+r4),5082178u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),5082185u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(128u+r4),5082194u);
ST(u32,4,(120u+r4),r0,5082201u);
r0=LD(u32,4,(36u+r1),5082205u);
{u32 x=LD(u32,4,(124u+r4),5082208u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5082208u);}
{u32 x=LD(u32,4,(40u+r4),5082212u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5082212u);}
r1=(0u+r2+(r0<<2));
ST(u32,4,(128u+r4),r1,5082220u);
if(!zf){if(steps>=X->end){pc=5081827u;goto out_flags;}goto L4d8ae3;}
L4d8c79:steps+=5;
r6=LD(u32,4,(16u+r4),5082233u);
r2=LD(u32,4,(0u+r6),5082237u);
r0=LD(u32,4,(192u+r2),5082239u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5082249u,5082247u);r4=p;pc=t;goto out;}
L4d8c89:steps+=1;
goto L4d9a34;
L4d8c8e:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d90e3;
L4d8c97:steps+=39;
r1=r5;
r0=LD(u32,4,(144u+r1),5082265u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(124u+r4),5082271u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5082282u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(120u+r4),5082291u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(132u+r4),5082295u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(116u+r4),5082305u);
ST(u32,4,(120u+r4),r0,5082309u);
r0=LD(u32,4,(36u+r2),5082313u);
r2=LD(u32,4,(220u+r1),5082316u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r1),5082327u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r0,5082335u);
r0=LD(u32,4,(216u+r1),5082339u);
ST(u32,4,(44u+r4),r0,5082345u);
r0=LD(u32,4,(108u+r1),5082349u);
r1=LD(u32,4,(36u+r0),5082352u);
r7=LD(u32,4,(40u+r0),5082355u);
r6=LD(u32,4,(32u+r0),5082358u);
ST(u32,4,(52u+r4),r2,5082361u);
r2=LD(u32,4,(208u+r0),5082365u);
ST(u32,4,(28u+r4),r1,5082371u);
r1=LD(u32,4,(212u+r0),5082375u);
ST(u32,4,(40u+r4),r2,5082381u);
r2=LD(u32,4,(216u+r0),5082385u);
ST(u32,4,(48u+r4),r1,5082391u);
r0=7894480u;
r1=r5;
ST(u32,4,(20u+r4),r3,5082402u);
ST(u32,4,(24u+r4),r7,5082406u);
ST(u32,4,(56u+r4),r2,5082410u);
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5082419u,5082414u);r4=p;pc=t;goto out;}
L4d8d33:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d8ecc;
L4d8d3b:steps+=2;
{u32 x=LD(u32,4,(108u+r4),5082427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d90e3;
L4d8d46:steps+=5;
r0=LD(u32,4,(108u+r4),5082438u);
r5=LD(u32,4,(128u+r4),5082442u);
ST(u32,4,(60u+r4),r0,5082449u);
r0=LD(u32,4,(120u+r4),5082453u);
r4=(0u+r4);
L4d8d60:steps+=7;
r2=LD(u32,4,(104u+r4),5082464u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(124u+r4),5082470u);
ST(u32,4,(36u+r4),r0,5082474u);
ST(u32,4,(32u+r4),r1,5082478u);
ST(u32,4,(64u+r4),r2,5082482u);
if(((sf^of)|zf))goto L4d8e72;
L4d8d7c:steps+=1;
r4=(0u+r4);
L4d8d80:steps+=6;
r1=LD(u32,4,(32u+r4),5082496u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5082500u)))<<0)&255u);
ST(u8,1,(132u+r4),((r1>>0)&255u),5082502u);
r1=((r1>>0)&255u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d8d9b;
L4d8d94:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(132u+r4),5082516u)))<<0)&255u);
L4d8d9b:steps+=3;
{u32 x=LD(u32,4,(0u+r5),5082523u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=((r2>>0)&255u);
if(!zf)goto L4d8dbb;
L4d8da7:steps+=5;
r2=(0u+(r1<<2));
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5082546u);
goto L4d8e5c;
L4d8dbb:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r1,5082557u);
if(((sf^of)|zf))goto L4d8e5c;
L4d8dc7:steps+=2;
ST(u32,4,(68u+r4),r1,5082567u);
goto L4d8dd0;
L4d8dd0:steps+=46;
r2=LD(u32,4,(0u+r5),5082576u);
r0=LD(u32,4,(0u+r0),5082579u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(132u+r4),r5,5082584u);
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(56u+r4),5082605u);
r3=LD(u32,4,(0u+r1+(r5<<2)),5082609u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(52u+r4),5082616u);
r7=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(28u+r4),5082628u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u32,4,(48u+r4),5082634u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r7=LD(u32,4,(0u+r5+(r7<<2)),5082640u);
r5=LD(u32,4,(132u+r4),5082644u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(44u+r4),5082653u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),5082663u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(24u+r4),5082673u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5082677u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(36u+r4),5082684u);
ST(u32,4,(0u+r0),r3,5082688u);
r3=LD(u32,4,(20u+r4),5082690u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),5082697u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5082697u);}
ST(u32,4,(36u+r4),r0,5082702u);
if(!zf){if(steps>=X->end){pc=5082576u;goto out_flags;}goto L4d8dd0;}
L4d8e58:steps+=1;
r1=LD(u32,4,(88u+r4),5082712u);
L4d8e5c:steps+=6;
r2=LD(u32,4,(64u+r4),5082716u);
{u32 x=LD(u32,4,(32u+r4),5082720u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5082720u);}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r2,5082728u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5082496u;goto out_flags;}goto L4d8d80;}
L4d8e72:steps+=17;
r1=LD(u32,4,(16u+r4),5082738u);
r0=LD(u32,4,(144u+r1),5082742u);
r1=LD(u32,4,(116u+r4),5082748u);
r1=LD(u32,4,(36u+r1),5082752u);
{u32 x=LD(u32,4,(124u+r4),5082755u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5082755u);}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),5082765u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(60u+r4),5082772u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5082772u);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(128u+r4),5082780u);
r5=(0u+r2+(r1<<2));
ST(u32,4,(120u+r4),r0,5082790u);
ST(u32,4,(128u+r4),r5,5082794u);
if(!zf){if(steps>=X->end){pc=5082464u;goto out_flags;}goto L4d8d60;}
L4d8eb7:steps+=5;
r6=LD(u32,4,(16u+r4),5082807u);
r2=LD(u32,4,(0u+r6),5082811u);
r0=LD(u32,4,(192u+r2),5082813u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5082823u,5082821u);r4=p;pc=t;goto out;}
L4d8ec7:steps+=1;
goto L4d9a34;
L4d8ecc:steps+=35;
r0=LD(u32,4,(12u+r5),5082828u);
r1=LD(u32,4,(0u+r5),5082831u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5082842u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5082842u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r5),5082846u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5082859u);
r0=LD(u32,4,(12u+r5),5082863u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=LD(u32,4,(8u+r5),5082869u);
ST(u32,4,(132u+r4),r0,5082872u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(132u+r4),5082879u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5082892u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5082892u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5082906u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5082915u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5082915u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(108u+r4),5082929u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,5082934u);
if(((sf^of)|zf))goto L4d90e3;
L4d8f40:steps+=3;
r0=LD(u32,4,(108u+r4),5082944u);
ST(u32,4,(60u+r4),r0,5082948u);
goto L4d8f50;
L4d8f50:steps+=9;
r2=LD(u32,4,(124u+r4),5082960u);
r1=LD(u32,4,(120u+r4),5082964u);
r5=LD(u32,4,(128u+r4),5082968u);
ST(u32,4,(32u+r4),r2,5082975u);
r2=LD(u32,4,(104u+r4),5082979u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5082985u);
ST(u32,4,(64u+r4),r2,5082989u);
if(((sf^of)|zf))goto L4d909e;
L4d8f77:steps+=1;
goto L4d8f80;
L4d8f80:steps+=6;
r0=LD(u32,4,(32u+r4),5083008u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5083012u)))<<0)&255u);
ST(u8,1,(132u+r4),((r0>>0)&255u),5083014u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d8f9b;
L4d8f94:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(132u+r4),5083028u)))<<0)&255u);
L4d8f9b:steps+=3;
{u32 x=LD(u32,4,(0u+r5),5083035u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=((r2>>0)&255u);
if(!zf)goto L4d8fbb;
L4d8fa7:steps+=5;
r2=(0u+(r0<<2));
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,5083058u);
goto L4d9088;
L4d8fbb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5083069u);
if(((sf^of)|zf))goto L4d9088;
L4d8fc7:steps+=2;
ST(u32,4,(68u+r4),r0,5083079u);
goto L4d8fd0;
L4d8fd0:steps+=60;
r0=LD(u32,4,(0u+r5),5083088u);
r2=LD(u32,4,(0u+r1),5083091u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(132u+r4),r5,5083096u);
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(88u+r4),5083117u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(56u+r4),5083126u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(0u+r1+(r5<<2)),5083135u);
r1=r7;
r7=LD(u32,4,(52u+r4),5083140u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(28u+r4),5083146u);
r5=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(80u+r4),5083162u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=LD(u32,4,(28u+r4),5083167u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(48u+r4),5083173u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=LD(u32,4,(0u+r1+(r5<<2)),5083182u);
r1=LD(u32,4,(28u+r4),5083185u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r6;
r5=LD(u32,4,(132u+r4),5083193u);
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(44u+r4),5083202u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5083212u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(76u+r4),5083218u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),5083228u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5083232u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(36u+r4),5083237u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,5083244u);
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(68u+r4),5083250u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5083250u);}
ST(u32,4,(4u+r1),r3,5083255u);
r3=LD(u32,4,(20u+r4),5083258u);
if(!zf){if(steps>=X->end){pc=5083088u;goto out_flags;}goto L4d8fd0;}
L4d9084:steps+=1;
r0=LD(u32,4,(72u+r4),5083268u);
L4d9088:steps+=6;
r2=LD(u32,4,(64u+r4),5083272u);
{u32 x=LD(u32,4,(32u+r4),5083276u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5083276u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r2,5083284u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5083008u;goto out_flags;}goto L4d8f80;}
L4d909e:steps+=17;
r1=LD(u32,4,(16u+r4),5083294u);
r0=LD(u32,4,(144u+r1),5083298u);
r1=LD(u32,4,(116u+r4),5083304u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),5083314u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(128u+r4),5083324u);
ST(u32,4,(120u+r4),r0,5083331u);
r0=LD(u32,4,(36u+r1),5083335u);
{u32 x=LD(u32,4,(124u+r4),5083338u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5083338u);}
{u32 x=LD(u32,4,(60u+r4),5083342u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5083342u);}
r1=(0u+r2+(r0<<2));
ST(u32,4,(128u+r4),r1,5083350u);
if(!zf){if(steps>=X->end){pc=5082960u;goto out_flags;}goto L4d8f50;}
L4d90e3:steps+=5;
r6=LD(u32,4,(16u+r4),5083363u);
r2=LD(u32,4,(0u+r6),5083367u);
r0=LD(u32,4,(192u+r2),5083369u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5083379u,5083377u);r4=p;pc=t;goto out;}
L4d90f3:steps+=1;
goto L4d9a34;
L4d90f8:steps+=10;
r1=LD(u32,4,(116u+r4),5083384u);
r0=LD(u32,4,(36u+r1),5083388u);
r2=LD(u32,4,(0u+r3),5083391u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(76u+r3),5083396u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,5083403u);
r0=LD(u32,4,(104u+r2),5083410u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5083415u,5083413u);r4=p;pc=t;goto out;}
L4d9117:steps+=4;
r1=LD(u32,4,(16u+r4),5083415u);
r2=LD(u32,4,(0u+r1),5083419u);
r0=LD(u32,4,(188u+r2),5083421u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5083429u,5083427u);r4=p;pc=t;goto out;}
L4d9125:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d9a40;
L4d912d:steps+=7;
r0=LD(u32,4,(16u+r4),5083437u);
r1=LD(u32,4,(108u+r0),5083441u);
r2=LD(u32,4,(0u+r3),5083444u);
r2=LD(u32,4,(76u+r2),5083446u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5083449u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5083454u,5083452u);r4=p;pc=t;goto out;}
L4d913e:steps+=6;
r3=r0;
r0=LD(u32,4,(16u+r4),5083456u);
r0=LD(u32,4,(212u+r0),5083460u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,5083469u);
if(!zf)goto L4d95c9;
L4d9157:steps+=37;
r1=LD(u32,4,(16u+r4),5083479u);
r0=LD(u32,4,(144u+r1),5083483u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(124u+r4),5083489u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5083497u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(120u+r4),5083505u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(116u+r4),5083512u);
ST(u32,4,(124u+r4),r0,5083516u);
r0=LD(u32,4,(36u+r2),5083520u);
r2=LD(u32,4,(220u+r1),5083523u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r1),5083534u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5083542u);
r0=LD(u32,4,(216u+r1),5083546u);
ST(u32,4,(48u+r4),r0,5083552u);
r0=LD(u32,4,(108u+r1),5083556u);
r1=LD(u32,4,(36u+r0),5083559u);
r7=LD(u32,4,(40u+r0),5083562u);
r6=LD(u32,4,(32u+r0),5083565u);
ST(u32,4,(56u+r4),r2,5083568u);
r2=LD(u32,4,(208u+r0),5083572u);
ST(u32,4,(28u+r4),r1,5083578u);
r1=LD(u32,4,(212u+r0),5083582u);
ST(u32,4,(72u+r4),r2,5083588u);
r2=LD(u32,4,(216u+r0),5083592u);
ST(u32,4,(52u+r4),r1,5083598u);
r1=LD(u32,4,(132u+r4),5083602u);
r0=7894480u;
ST(u32,4,(36u+r4),r3,5083614u);
ST(u32,4,(32u+r4),r7,5083618u);
ST(u32,4,(60u+r4),r2,5083622u);
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5083631u,5083626u);r4=p;pc=t;goto out;}
L4d91ef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d938e;
L4d91f7:steps+=2;
{u32 x=LD(u32,4,(108u+r4),5083639u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d9a22;
L4d9202:steps+=3;
r0=LD(u32,4,(108u+r4),5083650u);
ST(u32,4,(64u+r4),r0,5083654u);
r3=(0u+r3);
L4d9210:steps+=10;
r2=LD(u32,4,(24u+r4),5083664u);
r1=LD(u32,4,(124u+r4),5083668u);
r0=LD(u32,4,(128u+r4),5083672u);
ST(u32,4,(44u+r4),r2,5083679u);
r2=LD(u32,4,(104u+r4),5083683u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5083689u);
ST(u32,4,(120u+r4),r0,5083693u);
ST(u32,4,(68u+r4),r2,5083697u);
if(((sf^of)|zf))goto L4d9352;
L4d923b:steps+=1;
goto L4d9240;
L4d9240:steps+=10;
r0=LD(u32,4,(120u+r4),5083712u);
r0=LD(u8,1,(0u+r0),5083716u);
r0=LD(u32,4,(0u+r5+(r0<<2)),5083719u);
ST(u32,4,(88u+r4),r0,5083723u);
r0=LD(u32,4,(44u+r4),5083727u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5083731u)))<<0)&255u);
ST(u8,1,(132u+r4),((r0>>0)&255u),5083733u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d926a;
L4d9263:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(132u+r4),5083747u)))<<0)&255u);
L4d926a:steps+=3;
{u32 x=LD(u32,4,(88u+r4),5083754u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=((r2>>0)&255u);
if(!zf)goto L4d928b;
L4d9277:steps+=6;
{u32 x=LD(u32,4,(120u+r4),5083767u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5083767u);}
r2=r0;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r1+(r2<<1));
ST(u32,4,(40u+r4),r1,5083778u);
goto L4d933c;
L4d928b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,5083789u);
if(((sf^of)|zf))goto L4d933c;
L4d9297:steps+=2;
ST(u32,4,(132u+r4),r0,5083799u);
r7=r7;
L4d92a0:steps+=48;
r2=LD(u32,4,(120u+r4),5083808u);
r0=LD(u8,1,(0u+r2),5083812u);
r0=LD(u32,4,(0u+r5+(r0<<2)),5083815u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(120u+r4),r2,5083822u);
r2=LD(u16,2,(0u+r1),5083826u);
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(60u+r4),5083843u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5083847u)))<<0)&65535u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(56u+r4),5083856u);
r7=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(28u+r4),5083868u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u32,4,(52u+r4),5083874u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r5+(r7<<2)),5083880u)))<<0)&65535u);
r5=LD(u32,4,(20u+r4),5083885u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(48u+r4),5083892u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5083902u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(32u+r4),5083913u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5083917u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(40u+r4),5083924u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r1,5083931u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u32,4,(132u+r4),5083938u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5083938u);}
ST(u16,2,(2u+r1),((r3>>0)&65535u),5083946u);
r3=LD(u32,4,(36u+r4),5083950u);
if(!zf){if(steps>=X->end){pc=5083808u;goto out_flags;}goto L4d92a0;}
L4d9338:steps+=1;
r0=LD(u32,4,(88u+r4),5083960u);
L4d933c:steps+=6;
r2=LD(u32,4,(68u+r4),5083964u);
{u32 x=LD(u32,4,(44u+r4),5083968u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5083968u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r2,5083976u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5083712u;goto out_flags;}goto L4d9240;}
L4d9352:steps+=14;
r1=LD(u32,4,(16u+r4),5083986u);
r0=LD(u32,4,(144u+r1),5083990u);
r1=LD(u32,4,(116u+r4),5083996u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5084003u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
ST(u32,4,(124u+r4),r0,5084012u);
r0=LD(u32,4,(36u+r1),5084016u);
{u32 x=LD(u32,4,(128u+r4),5084019u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5084019u);}
{u32 x=LD(u32,4,(24u+r4),5084026u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5084026u);}
{u32 x=LD(u32,4,(64u+r4),5084030u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5084030u);}
if(!zf){if(steps>=X->end){pc=5083664u;goto out_flags;}goto L4d9210;}
L4d9389:steps+=1;
goto L4d9a22;
L4d938e:steps+=38;
r1=LD(u32,4,(132u+r4),5084046u);
r0=LD(u32,4,(12u+r1),5084053u);
r1=LD(u32,4,(0u+r1),5084056u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084066u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084066u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5084080u);
r0=LD(u32,4,(132u+r4),5084084u);
r1=LD(u32,4,(4u+r0),5084091u);
r0=LD(u32,4,(12u+r0),5084094u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(120u+r4),r0,5084100u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084109u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084109u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(132u+r4),5084123u);
r1=LD(u32,4,(8u+r2),5084130u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(120u+r4),5084133u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(80u+r4),r0,5084138u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5084147u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5084147u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(108u+r4),5084161u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,5084166u);
if(((sf^of)|zf))goto L4d9a22;
L4d9410:steps+=3;
r0=LD(u32,4,(108u+r4),5084176u);
ST(u32,4,(64u+r4),r0,5084180u);
goto L4d9420;
L4d9420:steps+=10;
r2=LD(u32,4,(24u+r4),5084192u);
r1=LD(u32,4,(124u+r4),5084196u);
r0=LD(u32,4,(128u+r4),5084200u);
ST(u32,4,(40u+r4),r2,5084207u);
r2=LD(u32,4,(104u+r4),5084211u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,5084217u);
ST(u32,4,(120u+r4),r0,5084221u);
ST(u32,4,(68u+r4),r2,5084225u);
if(((sf^of)|zf))goto L4d958d;
L4d944b:steps+=1;
goto L4d9450;
L4d9450:steps+=10;
r0=LD(u32,4,(120u+r4),5084240u);
r0=LD(u8,1,(0u+r0),5084244u);
r0=LD(u32,4,(0u+r5+(r0<<2)),5084247u);
ST(u32,4,(88u+r4),r0,5084251u);
r0=LD(u32,4,(40u+r4),5084255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5084259u)))<<0)&255u);
ST(u8,1,(132u+r4),((r0>>0)&255u),5084261u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d947a;
L4d9473:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(132u+r4),5084275u)))<<0)&255u);
L4d947a:steps+=3;
{u32 x=LD(u32,4,(88u+r4),5084282u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=((r2>>0)&255u);
if(!zf)goto L4d949b;
L4d9487:steps+=6;
{u32 x=LD(u32,4,(120u+r4),5084295u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5084295u);}
r2=r0;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r1+(r2<<1));
ST(u32,4,(44u+r4),r1,5084306u);
goto L4d9577;
L4d949b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5084317u);
if(((sf^of)|zf))goto L4d9577;
L4d94a7:steps+=2;
ST(u32,4,(132u+r4),r0,5084327u);
r7=r7;
L4d94b0:steps+=62;
r2=LD(u32,4,(120u+r4),5084336u);
r0=LD(u8,1,(0u+r2),5084340u);
r0=LD(u32,4,(0u+r5+(r0<<2)),5084343u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(120u+r4),r2,5084354u);
r2=LD(u16,2,(0u+r1),5084358u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(84u+r4),5084371u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(60u+r4),5084380u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5084389u)))<<0)&65535u);
r1=r7;
r7=LD(u32,4,(56u+r4),5084395u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),5084402u);
r5=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(80u+r4),5084418u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=LD(u32,4,(28u+r4),5084423u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(52u+r4),5084429u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5084438u)))<<0)&65535u);
r1=LD(u32,4,(28u+r4),5084442u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r6;
r5=LD(u32,4,(20u+r4),5084451u);
{u32 x=((r3>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(48u+r4),5084458u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(32u+r4),5084468u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(76u+r4),5084474u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5084484u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5084488u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(44u+r4),5084495u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r1,5084502u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u32,4,(132u+r4),5084509u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5084509u);}
ST(u16,2,(2u+r1),((r3>>0)&65535u),5084517u);
r3=LD(u32,4,(36u+r4),5084521u);
if(!zf){if(steps>=X->end){pc=5084336u;goto out_flags;}goto L4d94b0;}
L4d9573:steps+=1;
r0=LD(u32,4,(92u+r4),5084531u);
L4d9577:steps+=6;
r2=LD(u32,4,(68u+r4),5084535u);
{u32 x=LD(u32,4,(40u+r4),5084539u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5084539u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r2,5084547u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5084240u;goto out_flags;}goto L4d9450;}
L4d958d:steps+=14;
r1=LD(u32,4,(16u+r4),5084557u);
r0=LD(u32,4,(144u+r1),5084561u);
r1=LD(u32,4,(116u+r4),5084567u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5084574u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
ST(u32,4,(124u+r4),r0,5084583u);
r0=LD(u32,4,(36u+r1),5084587u);
{u32 x=LD(u32,4,(128u+r4),5084590u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5084590u);}
{u32 x=LD(u32,4,(24u+r4),5084597u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5084597u);}
{u32 x=LD(u32,4,(64u+r4),5084601u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5084601u);}
if(!zf){if(steps>=X->end){pc=5084192u;goto out_flags;}goto L4d9420;}
L4d95c4:steps+=1;
goto L4d9a22;
L4d95c9:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d9a22;
L4d95d2:steps+=38;
r1=LD(u32,4,(16u+r4),5084626u);
r0=LD(u32,4,(144u+r1),5084630u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(124u+r4),5084636u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5084647u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(120u+r4),5084656u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(116u+r4),5084663u);
r3=LD(u32,4,(36u+r2),5084667u);
r2=LD(u32,4,(220u+r1),5084670u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r7=LD(u32,4,(224u+r1),5084679u);
{u32 x=r3,y=(LD(u32,4,(92u+r4),5084685u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(124u+r4),r0,5084689u);
r0=LD(u32,4,(216u+r1),5084693u);
ST(u32,4,(48u+r4),r0,5084699u);
r0=LD(u32,4,(108u+r1),5084703u);
r1=LD(u32,4,(36u+r0),5084706u);
ST(u32,4,(60u+r4),r2,5084709u);
r2=LD(u32,4,(40u+r0),5084713u);
ST(u32,4,(56u+r4),r1,5084716u);
r1=LD(u32,4,(208u+r0),5084720u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(32u+r0),5084728u);
ST(u32,4,(24u+r4),r2,5084731u);
r2=LD(u32,4,(212u+r0),5084735u);
r0=LD(u32,4,(216u+r0),5084741u);
ST(u32,4,(68u+r4),r1,5084747u);
r1=LD(u32,4,(132u+r4),5084751u);
ST(u32,4,(64u+r4),r0,5084758u);
r0=7894480u;
ST(u32,4,(32u+r4),r3,5084767u);
ST(u32,4,(36u+r4),r7,5084771u);
ST(u32,4,(52u+r4),r2,5084775u);
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5084784u,5084779u);r4=p;pc=t;goto out;}
L4d9670:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d97fd;
L4d9678:steps+=2;
{u32 x=LD(u32,4,(108u+r4),5084792u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d9a22;
L4d9683:steps+=3;
r1=LD(u32,4,(108u+r4),5084803u);
ST(u32,4,(72u+r4),r1,5084807u);
goto L4d9690;
L4d9690:steps+=8;
r2=LD(u32,4,(104u+r4),5084816u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(124u+r4),5084822u);
r1=LD(u32,4,(128u+r4),5084826u);
ST(u32,4,(44u+r4),r0,5084833u);
ST(u32,4,(40u+r4),r3,5084837u);
ST(u32,4,(28u+r4),r2,5084841u);
if(((sf^of)|zf))goto L4d97bb;
L4d96b3:steps+=1;
r3=r2;
L4d96b5:steps+=9;
r2=LD(u8,1,(0u+r1),5084853u);
r2=LD(u32,4,(0u+r5+(r2<<2)),5084856u);
ST(u32,4,(120u+r4),r2,5084860u);
r2=LD(u32,4,(40u+r4),5084864u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5084868u)))<<0)&255u);
ST(u8,1,(132u+r4),((r2>>0)&255u),5084870u);
r2=((r2>>0)&255u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d96db;
L4d96d4:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(132u+r4),5084884u)))<<0)&255u);
L4d96db:steps+=3;
{u32 x=LD(u32,4,(120u+r4),5084891u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=((r3>>0)&255u);
if(!zf)goto L4d96fa;
L4d96e8:steps+=6;
r3=r2;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(0u+r0+(r3<<2));
ST(u32,4,(44u+r4),r0,5084913u);
goto L4d97a1;
L4d96fa:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,5084924u);
if(((sf^of)|zf))goto L4d97a1;
L4d9706:steps+=2;
ST(u32,4,(132u+r4),r2,5084934u);
r1=(0u+r1);
L4d9710:steps+=48;
r2=LD(u8,1,(0u+r1),5084944u);
r2=LD(u32,4,(0u+r5+(r2<<2)),5084947u);
r0=LD(u32,4,(0u+r0),5084951u);
r3=LD(u32,4,(24u+r4),5084953u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r1,5084960u);
r5=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(64u+r4),5084978u);
r7=LD(u32,4,(0u+r1+(r5<<2)),5084982u);
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5084989u);
r3=r0;
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(56u+r4),5085001u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u32,4,(52u+r4),5085007u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r3=LD(u32,4,(0u+r5+(r3<<2)),5085013u);
r5=LD(u32,4,(20u+r4),5085017u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(48u+r4),5085023u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),5085033u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r2+(r0<<2)),5085043u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(120u+r4),5085048u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(44u+r4),5085054u);
ST(u32,4,(0u+r0),r7,5085058u);
r7=LD(u32,4,(36u+r4),5085060u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(132u+r4),5085067u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5085067u);}
ST(u32,4,(44u+r4),r0,5085075u);
if(!zf){if(steps>=X->end){pc=5084944u;goto out_flags;}goto L4d9710;}
L4d979d:steps+=1;
r2=LD(u32,4,(92u+r4),5085085u);
L4d97a1:steps+=6;
r3=LD(u32,4,(28u+r4),5085089u);
{u32 x=LD(u32,4,(40u+r4),5085093u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5085093u);}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,5085101u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5084853u;goto out_flags;}goto L4d96b5;}
L4d97b7:steps+=1;
r3=LD(u32,4,(32u+r4),5085111u);
L4d97bb:steps+=16;
r1=LD(u32,4,(16u+r4),5085115u);
r0=LD(u32,4,(144u+r1),5085119u);
r1=LD(u32,4,(116u+r4),5085125u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5085135u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
ST(u32,4,(124u+r4),r0,5085145u);
r0=LD(u32,4,(36u+r1),5085149u);
{u32 x=LD(u32,4,(128u+r4),5085152u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5085152u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(72u+r4),5085161u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5085161u);}
ST(u32,4,(32u+r4),r3,5085166u);
if(!zf){if(steps>=X->end){pc=5084816u;goto out_flags;}goto L4d9690;}
L4d97f8:steps+=1;
goto L4d9a22;
L4d97fd:steps+=38;
r1=LD(u32,4,(132u+r4),5085181u);
r0=LD(u32,4,(12u+r1),5085188u);
r1=LD(u32,4,(0u+r1),5085191u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085201u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085201u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5085215u);
r0=LD(u32,4,(132u+r4),5085219u);
r1=LD(u32,4,(4u+r0),5085226u);
r0=LD(u32,4,(12u+r0),5085229u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(120u+r4),r0,5085235u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085244u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085244u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(132u+r4),5085258u);
r1=LD(u32,4,(8u+r2),5085265u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(120u+r4),5085268u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(80u+r4),r0,5085273u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5085282u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5085282u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(108u+r4),5085296u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,5085301u);
if(((sf^of)|zf))goto L4d9a22;
L4d987f:steps+=3;
r0=LD(u32,4,(108u+r4),5085311u);
ST(u32,4,(72u+r4),r0,5085315u);
goto L4d9890;
L4d9890:steps+=8;
r0=LD(u32,4,(104u+r4),5085328u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(124u+r4),5085334u);
r2=LD(u32,4,(128u+r4),5085338u);
ST(u32,4,(44u+r4),r1,5085345u);
ST(u32,4,(40u+r4),r3,5085349u);
ST(u32,4,(28u+r4),r0,5085353u);
if(((sf^of)|zf))goto L4d99e5;
L4d98b3:steps+=1;
r3=r0;
L4d98b5:steps+=9;
r0=LD(u8,1,(0u+r2),5085365u);
r0=LD(u32,4,(0u+r5+(r0<<2)),5085368u);
ST(u32,4,(120u+r4),r0,5085372u);
r0=LD(u32,4,(40u+r4),5085376u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5085380u)))<<0)&255u);
ST(u8,1,(132u+r4),((r0>>0)&255u),5085382u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d98db;
L4d98d4:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(132u+r4),5085396u)))<<0)&255u);
L4d98db:steps+=3;
{u32 x=LD(u32,4,(120u+r4),5085403u),y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=((r3>>0)&255u);
if(!zf)goto L4d98fa;
L4d98e8:steps+=6;
r3=r0;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(0u+r1+(r3<<2));
ST(u32,4,(44u+r4),r1,5085425u);
goto L4d99cb;
L4d98fa:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,5085436u);
if(((sf^of)|zf))goto L4d99cb;
L4d9906:steps+=2;
ST(u32,4,(132u+r4),r0,5085446u);
r1=(0u+r1);
L4d9910:steps+=61;
r0=LD(u8,1,(0u+r2),5085456u);
r0=LD(u32,4,(0u+r5+(r0<<2)),5085459u);
r3=LD(u32,4,(48u+r4),5085463u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(120u+r4),r2,5085474u);
r2=LD(u32,4,(0u+r1),5085478u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(92u+r4),5085490u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(68u+r4),5085502u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(0u+r1+(r5<<2)),5085508u);
r5=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(24u+r4),5085519u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(84u+r4),5085531u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r1=LD(u32,4,(24u+r4),5085536u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(64u+r4),5085542u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=LD(u32,4,(0u+r1+(r5<<2)),5085551u);
r1=LD(u32,4,(24u+r4),5085554u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(56u+r4),5085560u);
r5=LD(u32,4,(20u+r4),5085564u);
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(60u+r4),5085570u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),5085580u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),5085586u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5085596u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5085600u);
r2=LD(u32,4,(120u+r4),5085603u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(44u+r4),5085609u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r1,5085616u);
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(132u+r4),5085622u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5085622u);}
ST(u32,4,(4u+r1),r3,5085630u);
if(!zf){if(steps>=X->end){pc=5085456u;goto out_flags;}goto L4d9910;}
L4d99c7:steps+=1;
r0=LD(u32,4,(76u+r4),5085639u);
L4d99cb:steps+=6;
r3=LD(u32,4,(28u+r4),5085643u);
{u32 x=LD(u32,4,(40u+r4),5085647u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5085647u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,5085655u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5085365u;goto out_flags;}goto L4d98b5;}
L4d99e1:steps+=1;
r3=LD(u32,4,(32u+r4),5085665u);
L4d99e5:steps+=16;
r1=LD(u32,4,(16u+r4),5085669u);
r0=LD(u32,4,(144u+r1),5085673u);
r1=LD(u32,4,(116u+r4),5085679u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5085689u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
ST(u32,4,(124u+r4),r0,5085699u);
r0=LD(u32,4,(36u+r1),5085703u);
{u32 x=LD(u32,4,(128u+r4),5085706u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5085706u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(72u+r4),5085715u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5085715u);}
ST(u32,4,(32u+r4),r3,5085720u);
if(!zf){if(steps>=X->end){pc=5085328u;goto out_flags;}goto L4d9890;}
L4d9a22:steps+=4;
r1=LD(u32,4,(16u+r4),5085730u);
r2=LD(u32,4,(0u+r1),5085734u);
r0=LD(u32,4,(192u+r2),5085736u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5085744u,5085742u);r4=p;pc=t;goto out;}
L4d9a30:steps+=1;
r6=LD(u32,4,(16u+r4),5085744u);
L4d9a34:steps+=4;
r2=LD(u32,4,(0u+r6),5085748u);
r0=LD(u32,4,(192u+r2),5085750u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5085760u,5085758u);r4=p;pc=t;goto out;}
L4d9a40:steps+=3;
{u32 x=LD(u32,4,r4,5085760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5085761u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5085762u);r4+=4;r3=x;}
L4d9a43:steps+=3;
{u32 x=LD(u32,4,r4,5085763u);r4+=4;r5=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5085767u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
