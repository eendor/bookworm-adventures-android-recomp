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
u32 a1_f5fd4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6280352u:goto L5fd4a0;
case 6280429u:goto L5fd4ed;
case 6280437u:goto L5fd4f5;
case 6280445u:goto L5fd4fd;
case 6280462u:goto L5fd50e;
case 6280470u:goto L5fd516;
case 6280480u:goto L5fd520;
case 6280684u:goto L5fd5ec;
case 6280726u:goto L5fd616;
case 6280754u:goto L5fd632;
case 6280761u:goto L5fd639;
case 6280794u:goto L5fd65a;
case 6280801u:goto L5fd661;
case 6280834u:goto L5fd682;
case 6280841u:goto L5fd689;
case 6280874u:goto L5fd6aa;
case 6280881u:goto L5fd6b1;
case 6280915u:goto L5fd6d3;
case 6280922u:goto L5fd6da;
case 6280955u:goto L5fd6fb;
case 6280962u:goto L5fd702;
case 6280995u:goto L5fd723;
case 6281002u:goto L5fd72a;
case 6281055u:goto L5fd75f;
case 6281062u:goto L5fd766;
case 6281091u:goto L5fd783;
case 6281132u:goto L5fd7ac;
case 6281139u:goto L5fd7b3;
case 6281187u:goto L5fd7e3;
case 6281194u:goto L5fd7ea;
case 6281237u:goto L5fd815;
case 6281244u:goto L5fd81c;
case 6281290u:goto L5fd84a;
case 6281297u:goto L5fd851;
case 6281340u:goto L5fd87c;
case 6281347u:goto L5fd883;
case 6281390u:goto L5fd8ae;
case 6281397u:goto L5fd8b5;
case 6281443u:goto L5fd8e3;
case 6281450u:goto L5fd8ea;
case 6281484u:goto L5fd90c;
case 6281522u:goto L5fd932;
case 6281529u:goto L5fd939;
case 6281575u:goto L5fd967;
case 6281582u:goto L5fd96e;
case 6281619u:goto L5fd993;
case 6281626u:goto L5fd99a;
case 6281672u:goto L5fd9c8;
case 6281679u:goto L5fd9cf;
case 6281716u:goto L5fd9f4;
case 6281723u:goto L5fd9fb;
case 6281769u:goto L5fda29;
case 6281776u:goto L5fda30;
case 6281813u:goto L5fda55;
case 6281820u:goto L5fda5c;
case 6281866u:goto L5fda8a;
case 6281873u:goto L5fda91;
case 6281910u:goto L5fdab6;
case 6281917u:goto L5fdabd;
case 6281963u:goto L5fdaeb;
case 6281970u:goto L5fdaf2;
case 6282007u:goto L5fdb17;
case 6282014u:goto L5fdb1e;
case 6282060u:goto L5fdb4c;
case 6282067u:goto L5fdb53;
case 6282117u:goto L5fdb85;
case 6282155u:goto L5fdbab;
case 6282168u:goto L5fdbb8;
case 6282175u:goto L5fdbbf;
case 6282197u:goto L5fdbd5;
case 6282204u:goto L5fdbdc;
case 6282231u:goto L5fdbf7;
case 6282242u:goto L5fdc02;
case 6282384u:goto L5fdc90;
case 6282432u:goto L5fdcc0;
case 6282439u:goto L5fdcc7;
case 6282470u:goto L5fdce6;
case 6282477u:goto L5fdced;
case 6282511u:goto L5fdd0f;
case 6282518u:goto L5fdd16;
case 6282549u:goto L5fdd35;
case 6282556u:goto L5fdd3c;
case 6282584u:goto L5fdd58;
case 6282591u:goto L5fdd5f;
case 6282622u:goto L5fdd7e;
case 6282629u:goto L5fdd85;
case 6282676u:goto L5fddb4;
case 6282706u:goto L5fddd2;
case 6282727u:goto L5fdde7;
case 6282736u:goto L5fddf0;
case 6282764u:goto L5fde0c;
case 6282777u:goto L5fde19;
case 6282785u:goto L5fde21;
case 6282792u:goto L5fde28;
case 6282806u:goto L5fde36;
case 6282814u:goto L5fde3e;
case 6282831u:goto L5fde4f;
case 6282851u:goto L5fde63;
case 6282862u:goto L5fde6e;
case 6282874u:goto L5fde7a;
case 6282891u:goto L5fde8b;
case 6282893u:goto L5fde8d;
case 6283139u:goto L5fdf83;
case 6283280u:goto L5fe010;
case 6283448u:goto L5fe0b8;
case 6283561u:goto L5fe129;
case 6283597u:goto L5fe14d;
case 6283697u:goto L5fe1b1;
case 6283704u:goto L5fe1b8;
case 6283828u:goto L5fe234;
case 6283833u:goto L5fe239;
case 6283839u:goto L5fe23f;
case 6283850u:goto L5fe24a;
case 6284000u:goto L5fe2e0;
case 6284051u:goto L5fe313;
case 6284058u:goto L5fe31a;
case 6284089u:goto L5fe339;
case 6284096u:goto L5fe340;
case 6284130u:goto L5fe362;
case 6284137u:goto L5fe369;
case 6284168u:goto L5fe388;
case 6284175u:goto L5fe38f;
case 6284203u:goto L5fe3ab;
case 6284210u:goto L5fe3b2;
case 6284238u:goto L5fe3ce;
case 6284245u:goto L5fe3d5;
case 6284295u:goto L5fe407;
case 6284325u:goto L5fe425;
case 6284346u:goto L5fe43a;
case 6284355u:goto L5fe443;
case 6284378u:goto L5fe45a;
case 6284394u:goto L5fe46a;
case 6284405u:goto L5fe475;
case 6284412u:goto L5fe47c;
case 6284426u:goto L5fe48a;
case 6284434u:goto L5fe492;
case 6284451u:goto L5fe4a3;
case 6284468u:goto L5fe4b4;
case 6284476u:goto L5fe4bc;
case 6284488u:goto L5fe4c8;
case 6284509u:goto L5fe4dd;
case 6284517u:goto L5fe4e5;
case 6284744u:goto L5fe5c8;
case 6284866u:goto L5fe642;
case 6285034u:goto L5fe6ea;
case 6285147u:goto L5fe75b;
case 6285183u:goto L5fe77f;
case 6285289u:goto L5fe7e9;
case 6285296u:goto L5fe7f0;
case 6285420u:goto L5fe86c;
case 6285441u:goto L5fe881;
case 6285484u:goto L5fe8ac;
case 6285510u:goto L5fe8c6;
case 6285517u:goto L5fe8cd;
case 6285552u:goto L5fe8f0;
case 6285571u:goto L5fe903;
case 6285582u:goto L5fe90e;
case 6285736u:goto L5fe9a8;
case 6285784u:goto L5fe9d8;
case 6285791u:goto L5fe9df;
case 6285825u:goto L5fea01;
case 6285832u:goto L5fea08;
case 6285866u:goto L5fea2a;
case 6285873u:goto L5fea31;
case 6285904u:goto L5fea50;
case 6285911u:goto L5fea57;
case 6285936u:goto L5fea70;
case 6285943u:goto L5fea77;
case 6285974u:goto L5fea96;
case 6285981u:goto L5fea9d;
case 6286028u:goto L5feacc;
case 6286064u:goto L5feaf0;
case 6286085u:goto L5feb05;
case 6286094u:goto L5feb0e;
case 6286119u:goto L5feb27;
case 6286132u:goto L5feb34;
case 6286140u:goto L5feb3c;
case 6286147u:goto L5feb43;
case 6286161u:goto L5feb51;
case 6286169u:goto L5feb59;
case 6286179u:goto L5feb63;
case 6286192u:goto L5feb70;
case 6286200u:goto L5feb78;
case 6286214u:goto L5feb86;
case 6286224u:goto L5feb90;
case 6286226u:goto L5feb92;
case 6286471u:goto L5fec87;
case 6286609u:goto L5fed11;
case 6286780u:goto L5fedbc;
case 6286893u:goto L5fee2d;
case 6286929u:goto L5fee51;
case 6287032u:goto L5feeb8;
case 6287039u:goto L5feebf;
case 6287161u:goto L5fef39;
case 6287168u:goto L5fef40;
case 6287174u:goto L5fef46;
case 6287185u:goto L5fef51;
case 6287344u:goto L5feff0;
case 6287392u:goto L5ff020;
case 6287399u:goto L5ff027;
case 6287433u:goto L5ff049;
case 6287440u:goto L5ff050;
case 6287474u:goto L5ff072;
case 6287481u:goto L5ff079;
case 6287512u:goto L5ff098;
case 6287519u:goto L5ff09f;
case 6287547u:goto L5ff0bb;
case 6287554u:goto L5ff0c2;
case 6287585u:goto L5ff0e1;
case 6287592u:goto L5ff0e8;
case 6287639u:goto L5ff117;
case 6287669u:goto L5ff135;
case 6287690u:goto L5ff14a;
case 6287699u:goto L5ff153;
case 6287724u:goto L5ff16c;
case 6287737u:goto L5ff179;
case 6287745u:goto L5ff181;
case 6287752u:goto L5ff188;
case 6287766u:goto L5ff196;
case 6287774u:goto L5ff19e;
case 6287784u:goto L5ff1a8;
case 6287800u:goto L5ff1b8;
case 6287811u:goto L5ff1c3;
case 6287825u:goto L5ff1d1;
case 6287835u:goto L5ff1db;
case 6287837u:goto L5ff1dd;
case 6288091u:goto L5ff2db;
case 6288232u:goto L5ff368;
case 6288403u:goto L5ff413;
case 6288516u:goto L5ff484;
case 6288552u:goto L5ff4a8;
case 6288655u:goto L5ff50f;
case 6288662u:goto L5ff516;
case 6288784u:goto L5ff590;
default:goto out_flags;}
L5fd4a0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6280352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6280364u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(124u+r4),r0,6280369u);
r0=LD(u32,4,(20u+r5),6280373u);
r1=LD(u32,4,(16u+r0),6280376u);
r2=LD(u32,4,(20u+r0),6280379u);
r0=LD(u32,4,(0u+r0),6280382u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6280384u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6280385u);r4=p;}
ST(u32,4,(72u+r4),r0,6280386u);
r0=LD(u32,4,(8u+r5),6280390u);
ST(u32,4,(104u+r4),r1,6280393u);
ST(u32,4,(100u+r4),r2,6280397u);
r2=LD(u32,4,(4u+r0),6280401u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6280404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6280410u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(88u+r4),r1,6280416u);
ST(u32,4,(224u+r4),r7,6280420u);
if(((sf^of)|zf))goto L5fd4f5;
L5fd4ed:steps+=3;
r6=r1;
r1=r0;
ST(u32,4,(88u+r4),r0,6280433u);
L5fd4f5:steps+=3;
r0=LD(u32,4,(4u+r1),6280437u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6280440u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd50e;
L5fd4fd:steps+=5;
r0=r1;
r1=r7;
ST(u32,4,(88u+r4),r1,6280449u);
r7=r0;
ST(u32,4,(224u+r4),r0,6280455u);
L5fd50e:steps+=3;
r2=LD(u32,4,(4u+r6),6280462u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6280465u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd520;
L5fd516:steps+=4;
r0=r6;
r6=r1;
r1=r0;
ST(u32,4,(88u+r4),r1,6280476u);
L5fd520:steps+=61;
r0=LD(u32,4,(24u+r5),6280480u);
r2=LD(u32,4,(8u+r6),6280483u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6280486u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r6),r2,6280492u);
r2=LD(u32,4,(4u+r0),6280495u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),6280498u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6280505u);
r2=LD(u32,4,(8u+r0),6280508u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r6),6280511u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r6),r2,6280518u);
r2=LD(u32,4,(12u+r0),6280521u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),6280524u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6280531u);
r2=LD(u32,4,(8u+r1),6280534u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6280537u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r1),r2,6280543u);
r2=LD(u32,4,(12u+r1),6280546u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6280549u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r1),r2,6280556u);
r2=LD(u32,4,(16u+r1),6280559u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r0),6280562u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r1),r2,6280569u);
r2=LD(u32,4,(12u+r0),6280572u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r1),6280575u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r1),r2,6280582u);
r1=LD(u32,4,(8u+r7),6280585u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6280588u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6280591u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6280597u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6280600u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6280604u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6280610u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6280613u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6280620u);
r0=LD(u32,4,(12u+r0),6280623u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r7),6280626u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r0,6280633u);
ST(u32,4,(20u+r7),r0,6280637u);
r0=LD(u32,4,(4u+r6),6280640u);
r1=(65535u+r0);
ST(u32,4,(28u+r4),r0,6280649u);
r0=LD(u32,4,(4u+r7),6280653u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6280670u);
ST(u32,4,(80u+r4),r2,6280674u);
if(zf)goto L5ff590;
L5fd5ec:steps+=12;
r2=LD(u32,4,(88u+r4),6280684u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6280688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r2),6280692u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6280696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6280697u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6280704u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6280712u);r4=p;}
ST(u32,4,(176u+r4),r1,6280714u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6280726u,6280721u);r4=p;pc=t;goto out;}
L5fd616:steps+=13;
r3=r0;
r0=LD(u32,4,(0u+r7),6280728u);
r1=r2;
r2=LD(u32,4,(0u+r6),6280732u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6280734u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r2,6280737u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6280742u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6280743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6280744u);r4=p;}
ST(u32,4,(60u+r4),r1,6280745u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6280754u,6280749u);r4=p;pc=t;goto out;}
L5fd632:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6280761u,6280756u);r4=p;pc=t;goto out;}
L5fd639:steps+=12;
r1=LD(u32,4,(8u+r6),6280761u);
ST(u32,4,(256u+r4),r0,6280764u);
r0=LD(u32,4,(8u+r7),6280771u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r1,6280776u);
r1=LD(u32,4,(44u+r4),6280780u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6280784u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6280786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6280787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6280788u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6280794u,6280789u);r4=p;pc=t;goto out;}
L5fd65a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6280801u,6280796u);r4=p;pc=t;goto out;}
L5fd661:steps+=12;
r1=LD(u32,4,(12u+r6),6280801u);
ST(u32,4,(264u+r4),r0,6280804u);
r0=LD(u32,4,(12u+r7),6280811u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r1,6280816u);
r1=LD(u32,4,(44u+r4),6280820u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6280824u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6280826u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6280827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6280828u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6280834u,6280829u);r4=p;pc=t;goto out;}
L5fd682:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6280841u,6280836u);r4=p;pc=t;goto out;}
L5fd689:steps+=12;
r1=LD(u32,4,(16u+r6),6280841u);
ST(u32,4,(252u+r4),r0,6280844u);
r0=LD(u32,4,(16u+r7),6280851u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,6280856u);
r1=LD(u32,4,(44u+r4),6280860u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6280864u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6280866u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6280867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6280868u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6280874u,6280869u);r4=p;pc=t;goto out;}
L5fd6aa:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6280881u,6280876u);r4=p;pc=t;goto out;}
L5fd6b1:steps+=12;
r1=LD(u32,4,(20u+r6),6280881u);
ST(u32,4,(260u+r4),r0,6280884u);
r0=LD(u32,4,(32u+r4),6280891u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,6280897u);
r1=LD(u32,4,(44u+r4),6280901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6280905u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6280907u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6280908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6280909u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6280915u,6280910u);r4=p;pc=t;goto out;}
L5fd6d3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6280922u,6280917u);r4=p;pc=t;goto out;}
L5fd6da:steps+=12;
r1=LD(u32,4,(24u+r6),6280922u);
ST(u32,4,(268u+r4),r0,6280925u);
r0=LD(u32,4,(24u+r7),6280932u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,6280937u);
r1=LD(u32,4,(44u+r4),6280941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6280945u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6280947u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6280948u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6280949u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6280955u,6280950u);r4=p;pc=t;goto out;}
L5fd6fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6280962u,6280957u);r4=p;pc=t;goto out;}
L5fd702:steps+=12;
r6=LD(u32,4,(28u+r6),6280962u);
r1=LD(u32,4,(44u+r4),6280965u);
ST(u32,4,(276u+r4),r0,6280969u);
r0=LD(u32,4,(28u+r7),6280976u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6280979u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6280983u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6280984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6280985u);r4=p;}
ST(u32,4,(100u+r4),r6,6280986u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6280995u,6280990u);r4=p;pc=t;goto out;}
L5fd723:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281002u,6280997u);r4=p;pc=t;goto out;}
L5fd72a:steps+=17;
r2=LD(u32,4,(88u+r4),6281002u);
ST(u32,4,(272u+r4),r0,6281006u);
r0=LD(u32,4,(4u+r2),6281013u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6281016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(256u+r4),6281023u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281032u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6281034u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281037u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6281038u);r4=p;}
ST(u32,4,(164u+r4),r1,6281039u);
ST(u32,4,(60u+r4),r2,6281046u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281055u,6281050u);r4=p;pc=t;goto out;}
L5fd75f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281062u,6281057u);r4=p;pc=t;goto out;}
L5fd766:steps+=7;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6281062u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(88u+r4),6281066u);
r1=LD(u32,4,(0u+r1),6281070u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r0,6281074u);
ST(u32,4,(36u+r4),r1,6281081u);
if(zf)goto L5ff590;
L5fd783:steps+=13;
r0=LD(u32,4,(24u+r4),6281091u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6281098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281103u);r4=p;}
r3=r0;
ST(u32,4,(128u+r4),r2,6281106u);
r2=LD(u32,4,(48u+r4),6281113u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281117u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281118u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6281119u);r4=p;}
ST(u32,4,(136u+r4),r3,6281120u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281132u,6281127u);r4=p;pc=t;goto out;}
L5fd7ac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281139u,6281134u);r4=p;pc=t;goto out;}
L5fd7b3:steps+=13;
r1=LD(u32,4,(124u+r4),6281139u);
r6=r0;
r0=LD(u32,4,(264u+r4),6281145u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),6281152u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281157u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281158u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281160u);r4=p;}
ST(u32,4,(236u+r4),r6,6281161u);
ST(u32,4,(192u+r4),r0,6281168u);
ST(u32,4,(196u+r4),r2,6281175u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281187u,6281182u);r4=p;pc=t;goto out;}
L5fd7e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281194u,6281189u);r4=p;pc=t;goto out;}
L5fd7ea:steps+=12;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6281194u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6281198u);
ST(u32,4,(112u+r4),r0,6281202u);
r0=LD(u32,4,(252u+r4),6281206u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281214u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281215u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281217u);r4=p;}
ST(u32,4,(200u+r4),r0,6281218u);
ST(u32,4,(204u+r4),r2,6281225u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281237u,6281232u);r4=p;pc=t;goto out;}
L5fd815:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281244u,6281239u);r4=p;pc=t;goto out;}
L5fd81c:steps+=12;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6281244u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6281248u);
ST(u32,4,(132u+r4),r0,6281252u);
r0=LD(u32,4,(260u+r4),6281259u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281267u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281268u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281269u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281270u);r4=p;}
ST(u32,4,(208u+r4),r0,6281271u);
ST(u32,4,(212u+r4),r2,6281278u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281290u,6281285u);r4=p;pc=t;goto out;}
L5fd84a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281297u,6281292u);r4=p;pc=t;goto out;}
L5fd851:steps+=12;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6281297u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6281301u);
ST(u32,4,(116u+r4),r0,6281305u);
r0=LD(u32,4,(268u+r4),6281309u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281317u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281318u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281320u);r4=p;}
ST(u32,4,(184u+r4),r0,6281321u);
ST(u32,4,(188u+r4),r2,6281328u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281340u,6281335u);r4=p;pc=t;goto out;}
L5fd87c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281347u,6281342u);r4=p;pc=t;goto out;}
L5fd883:steps+=12;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6281347u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6281351u);
ST(u32,4,(92u+r4),r0,6281355u);
r0=LD(u32,4,(276u+r4),6281359u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281367u);r4=p;}
ST(u32,4,(236u+r4),r0,6281368u);
ST(u32,4,(240u+r4),r2,6281375u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281382u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281384u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281390u,6281385u);r4=p;pc=t;goto out;}
L5fd8ae:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281397u,6281392u);r4=p;pc=t;goto out;}
L5fd8b5:steps+=12;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6281397u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6281401u);
ST(u32,4,(128u+r4),r0,6281405u);
r0=LD(u32,4,(272u+r4),6281412u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281420u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281421u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281422u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281423u);r4=p;}
ST(u32,4,(256u+r4),r0,6281424u);
ST(u32,4,(260u+r4),r2,6281431u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281443u,6281438u);r4=p;pc=t;goto out;}
L5fd8e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281450u,6281445u);r4=p;pc=t;goto out;}
L5fd8ea:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6281450u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,6281454u);
r0=LD(u32,4,(36u+r4),6281458u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6281462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281470u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281471u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6281472u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6281477u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6281484u,6281479u);r4=p;pc=t;goto out;}
L5fd90c:steps+=10;
r1=LD(u32,4,(176u+r4),6281484u);
ST(u32,4,(44u+r4),r2,6281491u);
r2=LD(u32,4,(148u+r4),6281495u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281502u);r4=p;}
ST(u32,4,(44u+r4),r0,6281503u);
r0=LD(u32,4,(184u+r4),6281507u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6281514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281515u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281516u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281522u,6281517u);r4=p;pc=t;goto out;}
L5fd932:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281529u,6281524u);r4=p;pc=t;goto out;}
L5fd939:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),6281531u);
r1=r0;
r0=LD(u32,4,(8u+r2),6281537u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),6281547u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6281556u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6281562u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281567u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281569u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281575u,6281570u);r4=p;pc=t;goto out;}
L5fd967:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281582u,6281577u);r4=p;pc=t;goto out;}
L5fd96e:steps+=9;
r1=LD(u32,4,(148u+r4),6281582u);
r2=LD(u32,4,(188u+r4),6281589u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281596u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6281597u);r4=p;}
ST(u32,4,(236u+r4),r0,6281598u);
r0=LD(u32,4,(192u+r4),6281605u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281613u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281619u,6281614u);r4=p;pc=t;goto out;}
L5fd993:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281626u,6281621u);r4=p;pc=t;goto out;}
L5fd99a:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),6281628u);
r1=r0;
r0=LD(u32,4,(12u+r2),6281634u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(68u+r4),6281644u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6281653u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6281659u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281665u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281666u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281672u,6281667u);r4=p;pc=t;goto out;}
L5fd9c8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281679u,6281674u);r4=p;pc=t;goto out;}
L5fd9cf:steps+=9;
r1=LD(u32,4,(148u+r4),6281679u);
r2=LD(u32,4,(196u+r4),6281686u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6281694u);r4=p;}
ST(u32,4,(224u+r4),r0,6281695u);
r0=LD(u32,4,(200u+r4),6281702u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281709u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281710u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281716u,6281711u);r4=p;pc=t;goto out;}
L5fd9f4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281723u,6281718u);r4=p;pc=t;goto out;}
L5fd9fb:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),6281725u);
r1=r0;
r0=LD(u32,4,(16u+r2),6281731u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6281741u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6281750u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6281756u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281761u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281762u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281763u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281769u,6281764u);r4=p;pc=t;goto out;}
L5fda29:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281776u,6281771u);r4=p;pc=t;goto out;}
L5fda30:steps+=9;
r1=LD(u32,4,(148u+r4),6281776u);
r2=LD(u32,4,(172u+r4),6281783u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281790u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6281791u);r4=p;}
ST(u32,4,(212u+r4),r0,6281792u);
r0=LD(u32,4,(176u+r4),6281799u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281807u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281813u,6281808u);r4=p;pc=t;goto out;}
L5fda55:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281820u,6281815u);r4=p;pc=t;goto out;}
L5fda5c:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),6281822u);
r1=r0;
r0=LD(u32,4,(20u+r2),6281828u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),6281838u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6281849u);
r0=LD(u32,4,(40u+r4),6281853u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281858u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281860u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281866u,6281861u);r4=p;pc=t;goto out;}
L5fda8a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281873u,6281868u);r4=p;pc=t;goto out;}
L5fda91:steps+=9;
r1=LD(u32,4,(148u+r4),6281873u);
r2=LD(u32,4,(236u+r4),6281880u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281887u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6281888u);r4=p;}
ST(u32,4,(220u+r4),r0,6281889u);
r0=LD(u32,4,(240u+r4),6281896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281903u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281904u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281910u,6281905u);r4=p;pc=t;goto out;}
L5fdab6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281917u,6281912u);r4=p;pc=t;goto out;}
L5fdabd:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),6281919u);
r1=r0;
r0=LD(u32,4,(24u+r2),6281925u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),6281935u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6281944u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6281950u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281954u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281955u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281957u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6281963u,6281958u);r4=p;pc=t;goto out;}
L5fdaeb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6281970u,6281965u);r4=p;pc=t;goto out;}
L5fdaf2:steps+=9;
r1=LD(u32,4,(148u+r4),6281970u);
r2=LD(u32,4,(244u+r4),6281977u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281984u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6281985u);r4=p;}
ST(u32,4,(208u+r4),r0,6281986u);
r0=LD(u32,4,(248u+r4),6281993u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6282000u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6282001u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6282007u,6282002u);r4=p;pc=t;goto out;}
L5fdb17:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6282014u,6282009u);r4=p;pc=t;goto out;}
L5fdb1e:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),6282016u);
r1=r0;
r0=LD(u32,4,(28u+r2),6282022u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),6282032u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6282041u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6282047u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6282051u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6282052u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6282053u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6282054u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6282060u,6282055u);r4=p;pc=t;goto out;}
L5fdb4c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6282067u,6282062u);r4=p;pc=t;goto out;}
L5fdb53:steps+=11;
r1=LD(u32,4,(24u+r4),6282067u);
ST(u32,4,(208u+r4),r0,6282071u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(136u+r4),6282080u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r5),6282088u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(160u+r4),6282094u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6282103u);
ST(u32,4,(72u+r4),r0,6282107u);
if(zf)goto L5fe86c;
L5fdb85:steps+=12;
r0=LD(u32,4,(36u+r4),6282117u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6282121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),6282125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6282132u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6282134u);r4=p;}
r3=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6282137u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6282144u);r4=p;}
ST(u32,4,(48u+r4),r0,6282146u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6282155u,6282150u);r4=p;pc=t;goto out;}
L5fdbab:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6282155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6282156u);r4=p;}
r0=LD(u32,4,(40u+r4),6282157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6282161u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6282162u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6282168u,6282163u);r4=p;pc=t;goto out;}
L5fdbb8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6282175u,6282170u);r4=p;pc=t;goto out;}
L5fdbbf:steps+=9;
r1=LD(u32,4,(124u+r4),6282175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6282179u);r4=p;}
r1=LD(u32,4,(124u+r4),6282180u);
ST(u32,4,(36u+r4),r0,6282184u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6282189u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6282190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6282191u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6282197u,6282192u);r4=p;pc=t;goto out;}
L5fdbd5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6282204u,6282199u);r4=p;pc=t;goto out;}
L5fdbdc:steps+=7;
r2=LD(u32,4,(88u+r4),6282204u);
r1=r0;
r0=LD(u32,4,(0u+r2),6282210u);
r2=LD(u32,4,(140u+r4),6282212u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6282219u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fe239;
L5fdbf7:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6282231u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe86c;
L5fdc02:steps+=29;
r0=LD(u32,4,(228u+r4),6282242u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6282250u);
r0=LD(u32,4,(216u+r4),6282257u);
ST(u32,4,(196u+r4),r2,6282264u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6282272u);
r0=LD(u32,4,(204u+r4),6282279u);
ST(u32,4,(188u+r4),r2,6282286u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6282294u);
r0=LD(u32,4,(212u+r4),6282301u);
ST(u32,4,(180u+r4),r2,6282308u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6282316u);
r0=LD(u32,4,(200u+r4),6282323u);
ST(u32,4,(148u+r4),r2,6282330u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6282338u);
r0=LD(u32,4,(208u+r4),6282342u);
ST(u32,4,(124u+r4),r2,6282349u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,6282354u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(44u+r4),r2,6282370u);
ST(u32,4,(64u+r4),r1,6282374u);
ST(u32,4,(68u+r4),r0,6282378u);
r7=r7;
L5fdc90:steps+=15;
r0=LD(u32,4,(68u+r4),6282384u);
r1=LD(u32,4,(196u+r4),6282388u);
{u32 x=LD(u32,4,(72u+r4),6282395u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6282395u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6282405u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(192u+r4),6282414u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6282421u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6282424u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6282425u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6282426u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6282432u,6282427u);r4=p;pc=t;goto out;}
L5fdcc0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6282439u,6282434u);r4=p;pc=t;goto out;}
L5fdcc7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6282439u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6282443u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6282450u);r4=p;}
ST(u32,4,(88u+r4),r0,6282451u);
r0=LD(u32,4,(192u+r4),6282455u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6282462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6282463u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6282464u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6282470u,6282465u);r4=p;pc=t;goto out;}
L5fdce6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6282477u,6282472u);r4=p;pc=t;goto out;}
L5fdced:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),6282477u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6282484u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6282491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6282492u);r4=p;}
ST(u32,4,(60u+r4),r0,6282493u);
r0=LD(u32,4,(184u+r4),6282497u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6282504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6282505u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6282511u,6282506u);r4=p;pc=t;goto out;}
L5fdd0f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6282518u,6282513u);r4=p;pc=t;goto out;}
L5fdd16:steps+=9;
r1=LD(u32,4,(148u+r4),6282518u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),6282525u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6282529u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6282536u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6282537u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6282538u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6282539u);r4=p;}
ST(u32,4,(76u+r4),r0,6282540u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6282549u,6282544u);r4=p;pc=t;goto out;}
L5fdd35:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6282556u,6282551u);r4=p;pc=t;goto out;}
L5fdd3c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6282556u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),6282560u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6282564u);r4=p;}
ST(u32,4,(60u+r4),r0,6282565u);
r0=LD(u32,4,(128u+r4),6282569u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6282576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6282577u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6282578u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6282584u,6282579u);r4=p;pc=t;goto out;}
L5fdd58:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6282591u,6282586u);r4=p;pc=t;goto out;}
L5fdd5f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6282591u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6282598u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6282602u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6282603u);r4=p;}
ST(u32,4,(240u+r4),r0,6282604u);
r0=LD(u32,4,(48u+r4),6282611u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6282615u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6282616u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6282622u,6282617u);r4=p;pc=t;goto out;}
L5fdd7e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6282629u,6282624u);r4=p;pc=t;goto out;}
L5fdd85:steps+=13;
r1=LD(u32,4,(16u+r4),6282629u);
r7=LD(u32,4,(100u+r4),6282633u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6282637u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(64u+r4),6282649u);
ST(u32,4,(24u+r4),r2,6282653u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe1b8;
L5fddb4:steps+=5;
r6=LD(u32,4,(232u+r4),6282676u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r1,6282695u);
ST(u32,4,(232u+r4),r6,6282699u);
L5fddd2:steps+=5;
r2=LD(u32,4,(104u+r4),6282706u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(168u+r4),r7,6282715u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6282727u,6282722u);r4=p;pc=t;goto out;}
L5fdde7:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6282736u,6282731u);r4=p;pc=t;goto out;}
L5fddf0:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(108u+r4),6282741u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(164u+r4),r0,6282746u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fde19;
L5fde0c:steps+=4;
r0=LD(u32,4,(76u+r4),6282764u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6282768u);
ST(u32,4,(20u+r4),r0,6282771u);
goto L5fde21;
L5fde19:steps+=1;
ST(u32,4,(20u+r4),0u,6282777u);
L5fde21:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fde36;
L5fde28:steps+=4;
r0=LD(u32,4,(76u+r4),6282792u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6282796u);
ST(u32,4,(36u+r4),r0,6282800u);
goto L5fde3e;
L5fde36:steps+=1;
ST(u32,4,(36u+r4),0u,6282806u);
L5fde3e:steps+=5;
r0=LD(u32,4,(108u+r4),6282814u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r0,6282822u);
if(!cf)goto L5fde63;
L5fde4f:steps+=5;
r2=LD(u32,4,(76u+r4),6282831u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6282835u);
r2=LD(u32,4,(104u+r4),6282838u);
ST(u32,4,(156u+r4),r0,6282842u);
goto L5fde6e;
L5fde63:steps+=1;
ST(u32,4,(156u+r4),0u,6282851u);
L5fde6e:steps+=4;
r0=LD(u32,4,(108u+r4),6282862u);
r0=(1u+r0+(r7<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fde8b;
L5fde7a:steps+=4;
r2=LD(u32,4,(76u+r4),6282874u);
r0=LD(u32,4,(240u+r4),6282878u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6282885u);
goto L5fde8d;
L5fde8b:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5fde8d:steps+=64;
{u32 x=r1,y=(LD(u32,4,(164u+r4),6282893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),6282911u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,6282924u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),6282947u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),6282955u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(36u+r4),6282972u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(156u+r4),6282987u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(28u+r4),r1,6283017u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(156u+r4),6283034u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6283052u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6283067u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(164u+r4),r3,6283083u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(156u+r4),6283092u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(28u+r4),6283106u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(36u+r4),6283113u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(164u+r4),6283118u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(240u+r4),r7,6283126u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),6283135u);
L5fdf83:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(156u+r4),6283147u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(240u+r4),6283160u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6283174u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),6283181u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(164u+r4),6283198u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(240u+r4),6283227u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6283242u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fe14d;
L5fe010:steps+=47;
r7=LD(u32,4,(24u+r5),6283280u);
r2=LD(u32,4,(0u+r7),6283283u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),6283285u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6283298u);
r7=LD(u32,4,(12u+r7),6283301u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),6283304u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6283309u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6283351u);
r7=LD(u32,4,(8u+r7),6283354u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6283357u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5fe129;
L5fe0b8:steps+=33;
r1=LD(u32,4,(24u+r4),6283448u);
r1=LD(u16,2,(0u+r1),6283452u);
r3=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6283543u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6283556u);
goto L5fe14d;
L5fe129:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6283590u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6283594u);
L5fe14d:steps+=18;
r1=LD(u32,4,(228u+r4),6283597u);
{u32 x=LD(u32,4,(84u+r4),6283604u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6283604u);}
r1=LD(u32,4,(212u+r4),6283608u);
{u32 x=LD(u32,4,(56u+r4),6283615u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6283615u);}
r6=LD(u32,4,(232u+r4),6283619u);
r1=LD(u32,4,(16u+r4),6283626u);
r2=LD(u32,4,(216u+r4),6283630u);
r0=LD(u32,4,(204u+r4),6283637u);
{u32 x=r6,y=(LD(u32,4,(200u+r4),6283644u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),6283651u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(168u+r4),6283658u);
{u32 x=LD(u32,4,(24u+r4),6283665u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6283665u);}
{u32 x=LD(u32,4,(52u+r4),6283670u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6283670u);}
{u32 x=LD(u32,4,(60u+r4),6283674u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6283674u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,6283680u);
ST(u32,4,(16u+r4),r1,6283687u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6282706u;goto out_flags;}goto L5fddd2;}
L5fe1b1:steps+=1;
r6=LD(u32,4,(220u+r4),6283697u);
L5fe1b8:steps+=23;
r0=LD(u32,4,(256u+r4),6283704u);
{u32 x=LD(u32,4,(68u+r4),6283711u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6283711u);}
r2=LD(u32,4,(32u+r4),6283715u);
{u32 x=LD(u32,4,(64u+r4),6283719u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6283719u);}
r1=LD(u32,4,(252u+r4),6283723u);
r2=LD(u32,4,(260u+r4),6283730u);
{u32 x=LD(u32,4,(132u+r4),6283737u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6283737u);}
{u32 x=LD(u32,4,(116u+r4),6283744u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6283744u);}
r1=LD(u32,4,(276u+r4),6283748u);
r2=LD(u32,4,(272u+r4),6283755u);
{u32 x=LD(u32,4,(128u+r4),6283762u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6283762u);}
{u32 x=LD(u32,4,(96u+r4),6283769u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6283769u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6283775u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),6283784u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6283784u);}
r0=LD(u32,4,(264u+r4),6283788u);
{u32 x=LD(u32,4,(112u+r4),6283795u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6283795u);}
r0=LD(u32,4,(268u+r4),6283799u);
{u32 x=LD(u32,4,(92u+r4),6283806u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6283806u);}
{u32 x=LD(u32,4,(72u+r4),6283810u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,6283815u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6282384u;goto out_flags;}goto L5fdc90;}
L5fe234:steps+=1;
goto L5fe86c;
L5fe239:steps+=1;
if(((sf^of)|zf))goto L5fe86c;
L5fe23f:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6283839u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe86c;
L5fe24a:steps+=29;
r0=LD(u32,4,(228u+r4),6283850u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6283858u);
r0=LD(u32,4,(216u+r4),6283865u);
ST(u32,4,(196u+r4),r2,6283872u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6283880u);
r0=LD(u32,4,(204u+r4),6283887u);
ST(u32,4,(188u+r4),r2,6283894u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6283902u);
r0=LD(u32,4,(212u+r4),6283909u);
ST(u32,4,(180u+r4),r2,6283916u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6283924u);
r0=LD(u32,4,(200u+r4),6283931u);
ST(u32,4,(148u+r4),r2,6283938u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6283946u);
r0=LD(u32,4,(208u+r4),6283950u);
ST(u32,4,(124u+r4),r2,6283957u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,6283962u);
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,6283978u);
ST(u32,4,(52u+r4),r0,6283982u);
ST(u32,4,(84u+r4),r1,6283986u);
goto L5fe2e0;
L5fe2e0:steps+=15;
r0=LD(u32,4,(84u+r4),6284000u);
r1=LD(u32,4,(196u+r4),6284004u);
{u32 x=LD(u32,4,(72u+r4),6284011u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6284011u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,6284021u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(192u+r4),6284033u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6284040u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6284043u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6284044u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6284045u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6284051u,6284046u);r4=p;pc=t;goto out;}
L5fe313:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6284058u,6284053u);r4=p;pc=t;goto out;}
L5fe31a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6284058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6284062u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6284069u);r4=p;}
ST(u32,4,(68u+r4),r0,6284070u);
r0=LD(u32,4,(192u+r4),6284074u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6284081u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6284082u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6284083u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6284089u,6284084u);r4=p;pc=t;goto out;}
L5fe339:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6284096u,6284091u);r4=p;pc=t;goto out;}
L5fe340:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),6284096u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6284103u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6284110u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6284111u);r4=p;}
ST(u32,4,(76u+r4),r0,6284112u);
r0=LD(u32,4,(184u+r4),6284116u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6284123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6284124u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6284130u,6284125u);r4=p;pc=t;goto out;}
L5fe362:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6284137u,6284132u);r4=p;pc=t;goto out;}
L5fe369:steps+=9;
r1=LD(u32,4,(148u+r4),6284137u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),6284144u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6284148u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6284155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6284156u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6284157u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6284158u);r4=p;}
ST(u32,4,(72u+r4),r0,6284159u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6284168u,6284163u);r4=p;pc=t;goto out;}
L5fe388:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6284175u,6284170u);r4=p;pc=t;goto out;}
L5fe38f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6284175u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),6284179u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6284183u);r4=p;}
ST(u32,4,(64u+r4),r0,6284184u);
r0=LD(u32,4,(128u+r4),6284188u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6284195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6284196u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6284197u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6284203u,6284198u);r4=p;pc=t;goto out;}
L5fe3ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6284210u,6284205u);r4=p;pc=t;goto out;}
L5fe3b2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6284210u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6284217u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6284221u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6284222u);r4=p;}
ST(u32,4,(24u+r4),r0,6284223u);
r0=LD(u32,4,(48u+r4),6284227u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6284231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6284232u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6284238u,6284233u);r4=p;pc=t;goto out;}
L5fe3ce:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6284245u,6284240u);r4=p;pc=t;goto out;}
L5fe3d5:steps+=13;
r1=LD(u32,4,(168u+r4),6284245u);
r7=LD(u32,4,(100u+r4),6284252u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6284256u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(20u+r4),r2,6284268u);
r2=LD(u32,4,(52u+r4),6284272u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe7f0;
L5fe407:steps+=5;
r7=LD(u32,4,(16u+r4),6284295u);
r1=(4294934528u+r0);
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(240u+r4),r1,6284311u);
ST(u32,4,(232u+r4),r7,6284318u);
L5fe425:steps+=5;
r6=LD(u32,4,(104u+r4),6284325u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(164u+r4),r2,6284334u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6284346u,6284341u);r4=p;pc=t;goto out;}
L5fe43a:steps+=3;
r2=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6284355u,6284350u);r4=p;pc=t;goto out;}
L5fe443:steps+=8;
ST(u32,4,(16u+r4),r0,6284355u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),6284362u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fe46a;
L5fe45a:steps+=4;
r3=LD(u32,4,(76u+r4),6284378u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6284382u);
ST(u32,4,(156u+r4),r3,6284385u);
goto L5fe475;
L5fe46a:steps+=1;
ST(u32,4,(156u+r4),0u,6284394u);
L5fe475:steps+=3;
r3=(1u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fe48a;
L5fe47c:steps+=4;
r3=LD(u32,4,(76u+r4),6284412u);
r3=LD(u32,4,(4u+r3+(r0<<2)),6284416u);
ST(u32,4,(36u+r4),r3,6284420u);
goto L5fe492;
L5fe48a:steps+=1;
ST(u32,4,(36u+r4),0u,6284426u);
L5fe492:steps+=5;
r3=LD(u32,4,(108u+r4),6284434u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r3,6284442u);
if(!cf)goto L5fe4b4;
L5fe4a3:steps+=5;
r6=LD(u32,4,(76u+r4),6284451u);
r6=LD(u32,4,(0u+r6+(r3<<2)),6284455u);
ST(u32,4,(24u+r4),r6,6284458u);
r6=LD(u32,4,(104u+r4),6284462u);
goto L5fe4bc;
L5fe4b4:steps+=1;
ST(u32,4,(24u+r4),0u,6284468u);
L5fe4bc:steps+=4;
r3=LD(u32,4,(108u+r4),6284476u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fe4dd;
L5fe4c8:steps+=5;
r0=LD(u32,4,(76u+r4),6284488u);
r6=LD(u32,4,(168u+r4),6284492u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6284499u);
ST(u32,4,(28u+r4),r0,6284503u);
goto L5fe4e5;
L5fe4dd:steps+=1;
ST(u32,4,(28u+r4),0u,6284509u);
L5fe4e5:steps+=64;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6284517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(156u+r4),6284521u);
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=65536u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r3;
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=LD(u32,4,(36u+r4),6284582u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(24u+r4),6284603u);
r0=LD(u32,4,(28u+r4),6284607u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(24u+r4),6284631u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(36u+r4),6284660u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(156u+r4),6284678u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),6284699u);
ST(u32,4,(16u+r4),r1,6284703u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(24u+r4),6284716u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),6284731u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L5fe5c8:steps+=33;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(156u+r4),6284746u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),6284764u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6284769u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(24u+r4),6284787u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(36u+r4),6284797u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(156u+r4),6284807u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6284828u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fe77f;
L5fe642:steps+=47;
r7=LD(u32,4,(24u+r5),6284866u);
r2=LD(u32,4,(0u+r7),6284869u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),6284871u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6284884u);
r7=LD(u32,4,(12u+r7),6284887u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),6284890u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6284895u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6284937u);
r7=LD(u32,4,(8u+r7),6284940u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6284943u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5fe75b;
L5fe6ea:steps+=33;
r1=LD(u32,4,(20u+r4),6285034u);
r1=LD(u16,2,(0u+r1),6285038u);
r3=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(20u+r4),6285129u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6285142u);
goto L5fe77f;
L5fe75b:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6285176u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6285180u);
L5fe77f:steps+=18;
r1=LD(u32,4,(228u+r4),6285183u);
{u32 x=LD(u32,4,(64u+r4),6285190u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6285190u);}
r1=LD(u32,4,(212u+r4),6285194u);
{u32 x=LD(u32,4,(60u+r4),6285201u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6285201u);}
r2=LD(u32,4,(216u+r4),6285205u);
r7=LD(u32,4,(232u+r4),6285212u);
r1=LD(u32,4,(240u+r4),6285219u);
{u32 x=LD(u32,4,(68u+r4),6285226u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6285226u);}
r0=LD(u32,4,(204u+r4),6285230u);
{u32 x=r7,y=(LD(u32,4,(200u+r4),6285237u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),6285244u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(164u+r4),6285251u);
{u32 x=LD(u32,4,(20u+r4),6285258u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6285258u);}
{u32 x=LD(u32,4,(56u+r4),6285263u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6285263u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r7,6285269u);
ST(u32,4,(240u+r4),r1,6285276u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6284325u;goto out_flags;}goto L5fe425;}
L5fe7e9:steps+=1;
r6=LD(u32,4,(220u+r4),6285289u);
L5fe7f0:steps+=23;
r0=LD(u32,4,(256u+r4),6285296u);
{u32 x=LD(u32,4,(52u+r4),6285303u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6285303u);}
r2=LD(u32,4,(32u+r4),6285307u);
{u32 x=LD(u32,4,(84u+r4),6285311u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6285311u);}
r1=LD(u32,4,(252u+r4),6285315u);
r2=LD(u32,4,(260u+r4),6285322u);
{u32 x=LD(u32,4,(132u+r4),6285329u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6285329u);}
{u32 x=LD(u32,4,(116u+r4),6285336u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6285336u);}
r1=LD(u32,4,(276u+r4),6285340u);
r2=LD(u32,4,(272u+r4),6285347u);
{u32 x=LD(u32,4,(128u+r4),6285354u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6285354u);}
{u32 x=LD(u32,4,(96u+r4),6285361u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6285361u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),6285367u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),6285376u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6285376u);}
r0=LD(u32,4,(264u+r4),6285380u);
{u32 x=LD(u32,4,(112u+r4),6285387u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6285387u);}
r0=LD(u32,4,(268u+r4),6285391u);
{u32 x=LD(u32,4,(92u+r4),6285398u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6285398u);}
{u32 x=LD(u32,4,(72u+r4),6285402u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,6285407u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6284000u;goto out_flags;}goto L5fe2e0;}
L5fe86c:steps+=4;
r0=LD(u32,4,(80u+r4),6285420u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6285424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6285431u);
if(zf)goto L5ff590;
L5fe881:steps+=13;
r0=LD(u32,4,(88u+r4),6285441u);
r1=LD(u32,4,(4u+r0),6285445u);
r7=LD(u32,4,(0u+r0),6285448u);
r3=LD(u32,4,(224u+r4),6285450u);
r0=LD(u32,4,(4u+r3),6285457u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6285463u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6285464u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6285465u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6285470u);r4=p;}
ST(u32,4,(184u+r4),r1,6285472u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6285484u,6285479u);r4=p;pc=t;goto out;}
L5fe8ac:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(80u+r4),r0,6285488u);
r0=LD(u32,4,(0u+r3),6285492u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6285497u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6285498u);r4=p;}
r0=LD(u32,4,(88u+r4),6285499u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6285503u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6285504u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6285510u,6285505u);r4=p;pc=t;goto out;}
L5fe8c6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6285517u,6285512u);r4=p;pc=t;goto out;}
L5fe8cd:steps+=8;
r1=r0;
r0=LD(u32,4,(160u+r4),6285519u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(168u+r4),6285529u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(240u+r4),r1,6285536u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6285543u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6285543u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6285552u,6285547u);r4=p;pc=t;goto out;}
L5fe8f0:steps+=5;
r1=r0;
r0=LD(u32,4,(140u+r4),6285554u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fef40;
L5fe903:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6285571u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff590;
L5fe90e:steps+=31;
r0=LD(u32,4,(228u+r4),6285582u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6285590u);
r0=LD(u32,4,(216u+r4),6285597u);
ST(u32,4,(196u+r4),r2,6285604u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6285612u);
r0=LD(u32,4,(204u+r4),6285619u);
ST(u32,4,(188u+r4),r2,6285626u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6285634u);
r0=LD(u32,4,(212u+r4),6285641u);
ST(u32,4,(180u+r4),r2,6285648u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6285656u);
r0=LD(u32,4,(200u+r4),6285663u);
ST(u32,4,(148u+r4),r2,6285670u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6285678u);
r0=LD(u32,4,(208u+r4),6285682u);
ST(u32,4,(124u+r4),r2,6285689u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,6285700u);
r2=LD(u32,4,(136u+r4),6285704u);
ST(u32,4,(40u+r4),r0,6285711u);
ST(u32,4,(52u+r4),r1,6285715u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(84u+r4),r0,6285728u);
ST(u32,4,(60u+r4),r1,6285732u);
L5fe9a8:steps+=15;
r0=LD(u32,4,(60u+r4),6285736u);
{u32 x=LD(u32,4,(72u+r4),6285740u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6285740u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6285750u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(196u+r4),6285759u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6285766u);r4=p;}
r7=r0;
r0=LD(u32,4,(196u+r4),6285769u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6285776u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6285777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6285778u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6285784u,6285779u);r4=p;pc=t;goto out;}
L5fe9d8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6285791u,6285786u);r4=p;pc=t;goto out;}
L5fe9df:steps+=9;
r1=LD(u32,4,(188u+r4),6285791u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6285798u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6285802u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6285809u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6285810u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6285811u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6285812u);r4=p;}
ST(u32,4,(176u+r4),r0,6285813u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6285825u,6285820u);r4=p;pc=t;goto out;}
L5fea01:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6285832u,6285827u);r4=p;pc=t;goto out;}
L5fea08:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),6285832u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6285839u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6285846u);r4=p;}
ST(u32,4,(68u+r4),r0,6285847u);
r0=LD(u32,4,(184u+r4),6285851u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6285858u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6285859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6285860u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6285866u,6285861u);r4=p;pc=t;goto out;}
L5fea2a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6285873u,6285868u);r4=p;pc=t;goto out;}
L5fea31:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6285873u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6285877u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6285884u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6285885u);r4=p;}
ST(u32,4,(76u+r4),r0,6285886u);
r0=LD(u32,4,(152u+r4),6285890u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6285897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6285898u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6285904u,6285899u);r4=p;pc=t;goto out;}
L5fea50:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6285911u,6285906u);r4=p;pc=t;goto out;}
L5fea57:steps+=9;
r1=LD(u32,4,(124u+r4),6285911u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6285915u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),6285919u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6285923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6285924u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6285925u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6285926u);r4=p;}
ST(u32,4,(72u+r4),r0,6285927u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6285936u,6285931u);r4=p;pc=t;goto out;}
L5fea70:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6285943u,6285938u);r4=p;pc=t;goto out;}
L5fea77:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6285943u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6285950u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6285954u);r4=p;}
ST(u32,4,(172u+r4),r0,6285955u);
r0=LD(u32,4,(48u+r4),6285962u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6285966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6285967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6285968u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6285974u,6285969u);r4=p;pc=t;goto out;}
L5fea96:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6285981u,6285976u);r4=p;pc=t;goto out;}
L5fea9d:steps+=13;
r1=LD(u32,4,(80u+r4),6285981u);
r7=LD(u32,4,(100u+r4),6285985u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6285989u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(52u+r4),6286001u);
ST(u32,4,(36u+r4),r2,6286005u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5feebf;
L5feacc:steps+=6;
r3=LD(u32,4,(168u+r4),6286028u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,6286047u);
ST(u32,4,(16u+r4),r3,6286054u);
r3=(0u+r3);
L5feaf0:steps+=5;
r2=LD(u32,4,(104u+r4),6286064u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(164u+r4),r7,6286073u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6286085u,6286080u);r4=p;pc=t;goto out;}
L5feb05:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6286094u,6286089u);r4=p;pc=t;goto out;}
L5feb0e:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(108u+r4),6286099u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(80u+r4),r0,6286104u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5feb34;
L5feb27:steps+=4;
r0=LD(u32,4,(76u+r4),6286119u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6286123u);
ST(u32,4,(28u+r4),r0,6286126u);
goto L5feb3c;
L5feb34:steps+=1;
ST(u32,4,(28u+r4),0u,6286132u);
L5feb3c:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5feb51;
L5feb43:steps+=4;
r0=LD(u32,4,(76u+r4),6286147u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6286151u);
ST(u32,4,(24u+r4),r0,6286155u);
goto L5feb59;
L5feb51:steps+=1;
ST(u32,4,(24u+r4),0u,6286161u);
L5feb59:steps+=4;
r0=LD(u32,4,(108u+r4),6286169u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5feb70;
L5feb63:steps+=4;
r2=LD(u32,4,(76u+r4),6286179u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6286183u);
ST(u32,4,(20u+r4),r2,6286186u);
goto L5feb78;
L5feb70:steps+=1;
ST(u32,4,(20u+r4),0u,6286192u);
L5feb78:steps+=4;
r2=LD(u32,4,(108u+r4),6286200u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),6286208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5feb90;
L5feb86:steps+=3;
r2=LD(u32,4,(76u+r4),6286214u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6286218u);
goto L5feb92;
L5feb90:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5feb92:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),6286226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6286241u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,6286254u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,6286268u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(168u+r4),6286287u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),6286295u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),6286312u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),6286322u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,6286349u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(20u+r4),6286369u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6286384u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6286402u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,6286418u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(20u+r4),6286427u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),6286438u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6286448u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),6286453u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r7,6286461u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),6286467u);
L5fec87:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(20u+r4),6286479u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6286489u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),6286500u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6286510u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),6286527u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),6286556u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6286568u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fee51;
L5fed11:steps+=47;
r7=LD(u32,4,(24u+r5),6286609u);
r2=LD(u32,4,(0u+r7),6286612u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),6286614u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6286630u);
r7=LD(u32,4,(12u+r7),6286633u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6286636u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6286641u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6286683u);
r7=LD(u32,4,(8u+r7),6286686u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),6286689u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5fee2d;
L5fedbc:steps+=33;
r1=LD(u32,4,(36u+r4),6286780u);
r1=LD(u16,2,(0u+r1),6286784u);
r3=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(36u+r4),6286875u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6286888u);
goto L5fee51;
L5fee2d:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(36u+r4),6286922u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6286926u);
L5fee51:steps+=18;
r1=LD(u32,4,(228u+r4),6286929u);
{u32 x=LD(u32,4,(160u+r4),6286936u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,6286936u);}
r1=LD(u32,4,(212u+r4),6286943u);
{u32 x=LD(u32,4,(56u+r4),6286950u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6286950u);}
r3=LD(u32,4,(16u+r4),6286954u);
r1=LD(u32,4,(232u+r4),6286958u);
r2=LD(u32,4,(216u+r4),6286965u);
r0=LD(u32,4,(204u+r4),6286972u);
{u32 x=r3,y=(LD(u32,4,(200u+r4),6286979u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),6286986u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(164u+r4),6286993u);
{u32 x=LD(u32,4,(36u+r4),6287000u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6287000u);}
{u32 x=LD(u32,4,(64u+r4),6287005u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6287005u);}
{u32 x=LD(u32,4,(68u+r4),6287009u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6287009u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6287015u);
ST(u32,4,(232u+r4),r1,6287019u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6286064u;goto out_flags;}goto L5feaf0;}
L5feeb8:steps+=1;
r6=LD(u32,4,(220u+r4),6287032u);
L5feebf:steps+=22;
r0=LD(u32,4,(256u+r4),6287039u);
{u32 x=LD(u32,4,(60u+r4),6287046u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6287046u);}
r2=LD(u32,4,(240u+r4),6287050u);
{u32 x=LD(u32,4,(52u+r4),6287057u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6287057u);}
r1=LD(u32,4,(264u+r4),6287061u);
r2=LD(u32,4,(252u+r4),6287068u);
{u32 x=LD(u32,4,(112u+r4),6287075u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6287075u);}
{u32 x=LD(u32,4,(132u+r4),6287079u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6287079u);}
r1=LD(u32,4,(268u+r4),6287086u);
r2=LD(u32,4,(276u+r4),6287093u);
{u32 x=LD(u32,4,(92u+r4),6287100u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6287100u);}
{u32 x=LD(u32,4,(128u+r4),6287104u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6287104u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(84u+r4),6287113u);
{u32 x=LD(u32,4,(100u+r4),6287117u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6287117u);}
r0=LD(u32,4,(260u+r4),6287121u);
{u32 x=LD(u32,4,(116u+r4),6287128u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6287128u);}
r0=LD(u32,4,(272u+r4),6287132u);
{u32 x=LD(u32,4,(96u+r4),6287139u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6287139u);}
{u32 x=LD(u32,4,(72u+r4),6287143u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,6287148u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6285736u;goto out_flags;}goto L5fe9a8;}
L5fef39:steps+=6;
{u32 x=LD(u32,4,r4,6287161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6287162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6287163u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6287166u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6287167u);r4+=4;goto out;}
L5fef40:steps+=1;
if(((sf^of)|zf))goto L5ff590;
L5fef46:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6287174u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff590;
L5fef51:steps+=32;
r0=LD(u32,4,(228u+r4),6287185u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6287193u);
r0=LD(u32,4,(216u+r4),6287200u);
ST(u32,4,(196u+r4),r2,6287207u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6287215u);
r0=LD(u32,4,(204u+r4),6287222u);
ST(u32,4,(188u+r4),r2,6287229u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6287237u);
r0=LD(u32,4,(212u+r4),6287244u);
ST(u32,4,(180u+r4),r2,6287251u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6287259u);
r0=LD(u32,4,(200u+r4),6287266u);
ST(u32,4,(148u+r4),r2,6287273u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6287281u);
r0=LD(u32,4,(208u+r4),6287285u);
ST(u32,4,(124u+r4),r2,6287292u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,6287297u);
r2=LD(u32,4,(136u+r4),6287301u);
ST(u32,4,(40u+r4),r0,6287308u);
r0=(0u+r2+(r2<<0));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r0,6287327u);
ST(u32,4,(60u+r4),r2,6287331u);
ST(u32,4,(52u+r4),r1,6287335u);
goto L5feff0;
L5feff0:steps+=15;
r0=LD(u32,4,(52u+r4),6287344u);
r1=LD(u32,4,(192u+r4),6287348u);
{u32 x=LD(u32,4,(72u+r4),6287355u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6287355u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6287365u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6287374u);r4=p;}
r7=r0;
r0=LD(u32,4,(200u+r4),6287377u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6287384u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6287385u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6287386u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6287392u,6287387u);r4=p;pc=t;goto out;}
L5ff020:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6287399u,6287394u);r4=p;pc=t;goto out;}
L5ff027:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6287399u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6287403u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6287410u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6287411u);r4=p;}
ST(u32,4,(168u+r4),r0,6287412u);
r0=LD(u32,4,(192u+r4),6287419u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6287426u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6287427u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6287433u,6287428u);r4=p;pc=t;goto out;}
L5ff049:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6287440u,6287435u);r4=p;pc=t;goto out;}
L5ff050:steps+=9;
r1=LD(u32,4,(180u+r4),6287440u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6287447u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),6287454u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6287461u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6287462u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6287463u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6287464u);r4=p;}
ST(u32,4,(80u+r4),r0,6287465u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6287474u,6287469u);r4=p;pc=t;goto out;}
L5ff072:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6287481u,6287476u);r4=p;pc=t;goto out;}
L5ff079:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6287481u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6287485u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6287492u);r4=p;}
ST(u32,4,(72u+r4),r0,6287493u);
r0=LD(u32,4,(152u+r4),6287497u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6287504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6287505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6287506u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6287512u,6287507u);r4=p;pc=t;goto out;}
L5ff098:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6287519u,6287514u);r4=p;pc=t;goto out;}
L5ff09f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6287519u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),6287523u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6287527u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6287528u);r4=p;}
ST(u32,4,(64u+r4),r0,6287529u);
r0=LD(u32,4,(128u+r4),6287533u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6287540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6287541u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6287547u,6287542u);r4=p;pc=t;goto out;}
L5ff0bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6287554u,6287549u);r4=p;pc=t;goto out;}
L5ff0c2:steps+=9;
r1=LD(u32,4,(44u+r4),6287554u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6287558u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),6287565u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6287569u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6287570u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6287571u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6287572u);r4=p;}
ST(u32,4,(184u+r4),r0,6287573u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6287585u,6287580u);r4=p;pc=t;goto out;}
L5ff0e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6287592u,6287587u);r4=p;pc=t;goto out;}
L5ff0e8:steps+=13;
r1=LD(u32,4,(80u+r4),6287592u);
r7=LD(u32,4,(100u+r4),6287596u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6287600u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(24u+r4),r2,6287612u);
r2=LD(u32,4,(60u+r4),6287616u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff516;
L5ff117:steps+=5;
r3=LD(u32,4,(168u+r4),6287639u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,6287658u);
ST(u32,4,(16u+r4),r3,6287665u);
L5ff135:steps+=5;
r7=LD(u32,4,(104u+r4),6287669u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(164u+r4),r2,6287678u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6287690u,6287685u);r4=p;pc=t;goto out;}
L5ff14a:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6287699u,6287694u);r4=p;pc=t;goto out;}
L5ff153:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(108u+r4),6287704u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(80u+r4),r0,6287709u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ff179;
L5ff16c:steps+=4;
r0=LD(u32,4,(76u+r4),6287724u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6287728u);
ST(u32,4,(28u+r4),r0,6287731u);
goto L5ff181;
L5ff179:steps+=1;
ST(u32,4,(28u+r4),0u,6287737u);
L5ff181:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ff196;
L5ff188:steps+=4;
r0=LD(u32,4,(76u+r4),6287752u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6287756u);
ST(u32,4,(20u+r4),r0,6287760u);
goto L5ff19e;
L5ff196:steps+=1;
ST(u32,4,(20u+r4),0u,6287766u);
L5ff19e:steps+=4;
r0=LD(u32,4,(108u+r4),6287774u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ff1b8;
L5ff1a8:steps+=4;
r7=LD(u32,4,(76u+r4),6287784u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6287788u);
ST(u32,4,(136u+r4),r7,6287791u);
goto L5ff1c3;
L5ff1b8:steps+=1;
ST(u32,4,(136u+r4),0u,6287800u);
L5ff1c3:steps+=4;
r7=LD(u32,4,(108u+r4),6287811u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),6287819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ff1db;
L5ff1d1:steps+=3;
r2=LD(u32,4,(76u+r4),6287825u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6287829u);
goto L5ff1dd;
L5ff1db:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ff1dd:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),6287837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6287852u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,6287865u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,6287879u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(168u+r4),6287898u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),6287906u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(20u+r4),6287923u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(136u+r4),6287933u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,6287963u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(136u+r4),6287983u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6288001u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6288019u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,6288035u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(136u+r4),6288044u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),6288058u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),6288068u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),6288073u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r7,6288081u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),6288087u);
L5ff2db:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(136u+r4),6288099u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6288112u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),6288123u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),6288133u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),6288150u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),6288179u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6288191u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ff4a8;
L5ff368:steps+=47;
r7=LD(u32,4,(24u+r5),6288232u);
r2=LD(u32,4,(0u+r7),6288235u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),6288237u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6288253u);
r7=LD(u32,4,(12u+r7),6288256u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6288259u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6288264u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6288306u);
r7=LD(u32,4,(8u+r7),6288309u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),6288312u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5ff484;
L5ff413:steps+=33;
r1=LD(u32,4,(24u+r4),6288403u);
r1=LD(u16,2,(0u+r1),6288407u);
r3=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6288498u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6288511u);
goto L5ff4a8;
L5ff484:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6288545u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6288549u);
L5ff4a8:steps+=18;
r1=LD(u32,4,(228u+r4),6288552u);
{u32 x=LD(u32,4,(160u+r4),6288559u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,6288559u);}
r1=LD(u32,4,(212u+r4),6288566u);
{u32 x=LD(u32,4,(56u+r4),6288573u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6288573u);}
r2=LD(u32,4,(216u+r4),6288577u);
r3=LD(u32,4,(16u+r4),6288584u);
r1=LD(u32,4,(232u+r4),6288588u);
{u32 x=LD(u32,4,(64u+r4),6288595u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6288595u);}
r0=LD(u32,4,(204u+r4),6288599u);
{u32 x=r3,y=(LD(u32,4,(200u+r4),6288606u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),6288613u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(164u+r4),6288620u);
{u32 x=LD(u32,4,(24u+r4),6288627u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6288627u);}
{u32 x=LD(u32,4,(68u+r4),6288632u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6288632u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6288638u);
ST(u32,4,(232u+r4),r1,6288642u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6287669u;goto out_flags;}goto L5ff135;}
L5ff50f:steps+=1;
r6=LD(u32,4,(220u+r4),6288655u);
L5ff516:steps+=22;
r0=LD(u32,4,(256u+r4),6288662u);
{u32 x=LD(u32,4,(60u+r4),6288669u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6288669u);}
r2=LD(u32,4,(240u+r4),6288673u);
{u32 x=LD(u32,4,(52u+r4),6288680u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6288680u);}
r1=LD(u32,4,(264u+r4),6288684u);
r2=LD(u32,4,(252u+r4),6288691u);
{u32 x=LD(u32,4,(112u+r4),6288698u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6288698u);}
{u32 x=LD(u32,4,(132u+r4),6288702u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6288702u);}
r1=LD(u32,4,(268u+r4),6288709u);
r2=LD(u32,4,(276u+r4),6288716u);
{u32 x=LD(u32,4,(92u+r4),6288723u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6288723u);}
{u32 x=LD(u32,4,(128u+r4),6288727u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6288727u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(84u+r4),6288736u);
{u32 x=LD(u32,4,(100u+r4),6288740u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6288740u);}
r0=LD(u32,4,(260u+r4),6288744u);
{u32 x=LD(u32,4,(116u+r4),6288751u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6288751u);}
r0=LD(u32,4,(272u+r4),6288755u);
{u32 x=LD(u32,4,(96u+r4),6288762u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6288762u);}
{u32 x=LD(u32,4,(72u+r4),6288766u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,6288771u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6287344u;goto out_flags;}goto L5feff0;}
L5ff590:steps+=6;
{u32 x=LD(u32,4,r4,6288784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6288785u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6288786u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6288789u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6288790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5ff5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6288800u:goto L5ff5a0;
case 6288835u:goto L5ff5c3;
case 6288839u:goto L5ff5c7;
case 6288847u:goto L5ff5cf;
case 6288857u:goto L5ff5d9;
case 6288865u:goto L5ff5e1;
case 6288871u:goto L5ff5e7;
case 6288899u:goto L5ff603;
case 6288929u:goto L5ff621;
case 6288959u:goto L5ff63f;
case 6288966u:goto L5ff646;
case 6288998u:goto L5ff666;
case 6289005u:goto L5ff66d;
case 6289009u:goto L5ff671;
default:goto out_flags;}
L5ff5a0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6288800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6288809u);
r2=LD(u32,4,(4u+r0),6288812u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6288815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6288818u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6288819u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6288820u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6288829u);
if(((sf^of)|zf))goto L5ff5c7;
L5ff5c3:steps+=2;
r1=r6;
r6=r0;
L5ff5c7:steps+=3;
r0=LD(u32,4,(4u+r6),6288839u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6288842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff5d9;
L5ff5cf:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6288851u);
r7=r0;
L5ff5d9:steps+=3;
r2=LD(u32,4,(4u+r1),6288857u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6288860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff5e7;
L5ff5e1:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5ff5e7:steps+=8;
r0=LD(u32,4,(4u+r7),6288871u);
r2=LD(u32,4,(4u+r1),6288874u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff671;
L5ff603:steps+=11;
r2=LD(u32,4,(4u+r1),6288899u);
r3=LD(u32,4,(0u+r1),6288902u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6288906u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6288911u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6288912u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6288913u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6288918u);r4=p;}
ST(u32,4,(44u+r4),r3,6288920u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6288929u,6288924u);r4=p;pc=t;goto out;}
L5ff621:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6288933u);
ST(u32,4,(12u+r4),r0,6288937u);
r0=LD(u32,4,(0u+r2),6288941u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6288946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6288947u);r4=p;}
r0=LD(u32,4,(20u+r4),6288948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6288952u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6288953u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6288959u,6288954u);r4=p;pc=t;goto out;}
L5ff63f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6288966u,6288961u);r4=p;pc=t;goto out;}
L5ff646:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6288968u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6288971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6288978u);
r0=r1;
r1=LD(u32,4,(20u+r4),6288984u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6288988u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6288990u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6288991u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6288992u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6288998u,6288993u);r4=p;pc=t;goto out;}
L5ff666:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6289005u,6289000u);r4=p;pc=t;goto out;}
L5ff66d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6289005u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ff671:steps+=6;
{u32 x=LD(u32,4,r4,6289009u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289010u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289011u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6289014u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6289015u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5ff680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6289024u:goto L5ff680;
case 6289059u:goto L5ff6a3;
case 6289063u:goto L5ff6a7;
case 6289071u:goto L5ff6af;
case 6289081u:goto L5ff6b9;
case 6289089u:goto L5ff6c1;
case 6289095u:goto L5ff6c7;
case 6289123u:goto L5ff6e3;
case 6289153u:goto L5ff701;
case 6289183u:goto L5ff71f;
case 6289190u:goto L5ff726;
case 6289222u:goto L5ff746;
case 6289229u:goto L5ff74d;
case 6289233u:goto L5ff751;
default:goto out_flags;}
L5ff680:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6289024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6289033u);
r2=LD(u32,4,(4u+r0),6289036u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6289039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6289042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6289044u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6289053u);
if(((sf^of)|zf))goto L5ff6a7;
L5ff6a3:steps+=2;
r1=r6;
r6=r0;
L5ff6a7:steps+=3;
r0=LD(u32,4,(4u+r6),6289063u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6289066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff6b9;
L5ff6af:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6289075u);
r7=r0;
L5ff6b9:steps+=3;
r2=LD(u32,4,(4u+r1),6289081u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6289084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff6c7;
L5ff6c1:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5ff6c7:steps+=8;
r0=LD(u32,4,(4u+r7),6289095u);
r2=LD(u32,4,(4u+r1),6289098u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff751;
L5ff6e3:steps+=11;
r2=LD(u32,4,(4u+r1),6289123u);
r3=LD(u32,4,(0u+r1),6289126u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6289130u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289135u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289136u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6289137u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6289142u);r4=p;}
ST(u32,4,(44u+r4),r3,6289144u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6289153u,6289148u);r4=p;pc=t;goto out;}
L5ff701:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6289157u);
ST(u32,4,(12u+r4),r0,6289161u);
r0=LD(u32,4,(0u+r2),6289165u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289170u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289171u);r4=p;}
r0=LD(u32,4,(20u+r4),6289172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289176u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6289177u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6289183u,6289178u);r4=p;pc=t;goto out;}
L5ff71f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6289190u,6289185u);r4=p;pc=t;goto out;}
L5ff726:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6289192u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6289195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6289202u);
r0=r1;
r1=LD(u32,4,(20u+r4),6289208u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6289212u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6289214u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289216u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6289222u,6289217u);r4=p;pc=t;goto out;}
L5ff746:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6289229u,6289224u);r4=p;pc=t;goto out;}
L5ff74d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6289229u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ff751:steps+=6;
{u32 x=LD(u32,4,r4,6289233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289235u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6289238u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6289239u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5ff760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6289248u:goto L5ff760;
case 6289283u:goto L5ff783;
case 6289287u:goto L5ff787;
case 6289295u:goto L5ff78f;
case 6289305u:goto L5ff799;
case 6289313u:goto L5ff7a1;
case 6289319u:goto L5ff7a7;
case 6289347u:goto L5ff7c3;
case 6289377u:goto L5ff7e1;
case 6289407u:goto L5ff7ff;
case 6289414u:goto L5ff806;
case 6289446u:goto L5ff826;
case 6289453u:goto L5ff82d;
case 6289457u:goto L5ff831;
default:goto out_flags;}
L5ff760:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6289248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6289257u);
r2=LD(u32,4,(4u+r0),6289260u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6289263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6289266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6289268u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6289277u);
if(((sf^of)|zf))goto L5ff787;
L5ff783:steps+=2;
r1=r6;
r6=r0;
L5ff787:steps+=3;
r0=LD(u32,4,(4u+r6),6289287u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6289290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff799;
L5ff78f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6289299u);
r7=r0;
L5ff799:steps+=3;
r2=LD(u32,4,(4u+r1),6289305u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6289308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff7a7;
L5ff7a1:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5ff7a7:steps+=8;
r0=LD(u32,4,(4u+r7),6289319u);
r2=LD(u32,4,(4u+r1),6289322u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff831;
L5ff7c3:steps+=11;
r2=LD(u32,4,(4u+r1),6289347u);
r3=LD(u32,4,(0u+r1),6289350u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6289354u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289360u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6289361u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6289366u);r4=p;}
ST(u32,4,(44u+r4),r3,6289368u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6289377u,6289372u);r4=p;pc=t;goto out;}
L5ff7e1:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6289381u);
ST(u32,4,(12u+r4),r0,6289385u);
r0=LD(u32,4,(0u+r2),6289389u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289395u);r4=p;}
r0=LD(u32,4,(20u+r4),6289396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289400u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6289401u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6289407u,6289402u);r4=p;pc=t;goto out;}
L5ff7ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6289414u,6289409u);r4=p;pc=t;goto out;}
L5ff806:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6289416u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6289419u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6289426u);
r0=r1;
r1=LD(u32,4,(20u+r4),6289432u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6289436u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6289438u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289440u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6289446u,6289441u);r4=p;pc=t;goto out;}
L5ff826:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6289453u,6289448u);r4=p;pc=t;goto out;}
L5ff82d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6289453u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ff831:steps+=6;
{u32 x=LD(u32,4,r4,6289457u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289458u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289459u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6289462u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6289463u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5ff840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6289472u:goto L5ff840;
case 6289507u:goto L5ff863;
case 6289511u:goto L5ff867;
case 6289519u:goto L5ff86f;
case 6289529u:goto L5ff879;
case 6289537u:goto L5ff881;
case 6289543u:goto L5ff887;
case 6289571u:goto L5ff8a3;
case 6289601u:goto L5ff8c1;
case 6289631u:goto L5ff8df;
case 6289638u:goto L5ff8e6;
case 6289670u:goto L5ff906;
case 6289677u:goto L5ff90d;
case 6289681u:goto L5ff911;
default:goto out_flags;}
L5ff840:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6289472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6289481u);
r2=LD(u32,4,(4u+r0),6289484u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6289487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6289490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6289492u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6289501u);
if(((sf^of)|zf))goto L5ff867;
L5ff863:steps+=2;
r1=r6;
r6=r0;
L5ff867:steps+=3;
r0=LD(u32,4,(4u+r6),6289511u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6289514u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff879;
L5ff86f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6289523u);
r7=r0;
L5ff879:steps+=3;
r2=LD(u32,4,(4u+r1),6289529u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6289532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff887;
L5ff881:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5ff887:steps+=8;
r0=LD(u32,4,(4u+r7),6289543u);
r2=LD(u32,4,(4u+r1),6289546u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff911;
L5ff8a3:steps+=11;
r2=LD(u32,4,(4u+r1),6289571u);
r3=LD(u32,4,(0u+r1),6289574u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6289578u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289584u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6289585u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6289590u);r4=p;}
ST(u32,4,(44u+r4),r3,6289592u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6289601u,6289596u);r4=p;pc=t;goto out;}
L5ff8c1:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6289605u);
ST(u32,4,(12u+r4),r0,6289609u);
r0=LD(u32,4,(0u+r2),6289613u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289618u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289619u);r4=p;}
r0=LD(u32,4,(20u+r4),6289620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289624u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6289625u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6289631u,6289626u);r4=p;pc=t;goto out;}
L5ff8df:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6289638u,6289633u);r4=p;pc=t;goto out;}
L5ff8e6:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6289640u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6289643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6289650u);
r0=r1;
r1=LD(u32,4,(20u+r4),6289656u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6289660u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6289662u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289664u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6289670u,6289665u);r4=p;pc=t;goto out;}
L5ff906:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6289677u,6289672u);r4=p;pc=t;goto out;}
L5ff90d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6289677u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ff911:steps+=6;
{u32 x=LD(u32,4,r4,6289681u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289682u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289683u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6289686u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6289687u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5ff920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6289696u:goto L5ff920;
case 6289750u:goto L5ff956;
case 6289758u:goto L5ff95e;
case 6289766u:goto L5ff966;
case 6289786u:goto L5ff97a;
case 6289794u:goto L5ff982;
case 6289804u:goto L5ff98c;
case 6289847u:goto L5ff9b7;
case 6289883u:goto L5ff9db;
case 6289914u:goto L5ff9fa;
case 6289921u:goto L5ffa01;
case 6289951u:goto L5ffa1f;
case 6289958u:goto L5ffa26;
case 6289988u:goto L5ffa44;
case 6289995u:goto L5ffa4b;
case 6290025u:goto L5ffa69;
case 6290032u:goto L5ffa70;
case 6290062u:goto L5ffa8e;
case 6290069u:goto L5ffa95;
case 6290124u:goto L5ffacc;
case 6290131u:goto L5ffad3;
case 6290151u:goto L5ffae7;
case 6290190u:goto L5ffb0e;
case 6290197u:goto L5ffb15;
case 6290243u:goto L5ffb43;
case 6290250u:goto L5ffb4a;
case 6290296u:goto L5ffb78;
case 6290303u:goto L5ffb7f;
case 6290349u:goto L5ffbad;
case 6290356u:goto L5ffbb4;
case 6290402u:goto L5ffbe2;
case 6290409u:goto L5ffbe9;
case 6290447u:goto L5ffc0f;
case 6290478u:goto L5ffc2e;
case 6290485u:goto L5ffc35;
case 6290527u:goto L5ffc5f;
case 6290534u:goto L5ffc66;
case 6290566u:goto L5ffc86;
case 6290573u:goto L5ffc8d;
case 6290615u:goto L5ffcb7;
case 6290622u:goto L5ffcbe;
case 6290660u:goto L5ffce4;
case 6290667u:goto L5ffceb;
case 6290709u:goto L5ffd15;
case 6290716u:goto L5ffd1c;
case 6290754u:goto L5ffd42;
case 6290761u:goto L5ffd49;
case 6290803u:goto L5ffd73;
case 6290810u:goto L5ffd7a;
case 6290854u:goto L5ffda6;
case 6290892u:goto L5ffdcc;
case 6290901u:goto L5ffdd5;
case 6290908u:goto L5ffddc;
case 6290929u:goto L5ffdf1;
case 6290936u:goto L5ffdf8;
case 6290960u:goto L5ffe10;
case 6290971u:goto L5ffe1b;
case 6291069u:goto L5ffe7d;
case 6291123u:goto L5ffeb3;
case 6291130u:goto L5ffeba;
case 6291160u:goto L5ffed8;
case 6291167u:goto L5ffedf;
case 6291201u:goto L5fff01;
case 6291208u:goto L5fff08;
case 6291240u:goto L5fff28;
case 6291247u:goto L5fff2f;
case 6291304u:goto L5fff68;
case 6291312u:goto L5fff70;
case 6291323u:goto L5fff7b;
case 6291371u:goto L5fffab;
case 6291383u:goto L5fffb7;
case 6291456u:goto L600000;
case 6291535u:goto L60004f;
case 6291595u:goto L60008b;
case 6291681u:goto L6000e1;
case 6291686u:goto L6000e6;
case 6291692u:goto L6000ec;
case 6291703u:goto L6000f7;
case 6291791u:goto L60014f;
case 6291845u:goto L600185;
case 6291852u:goto L60018c;
case 6291879u:goto L6001a7;
case 6291886u:goto L6001ae;
case 6291923u:goto L6001d3;
case 6291930u:goto L6001da;
case 6291962u:goto L6001fa;
case 6291969u:goto L600201;
case 6292023u:goto L600237;
case 6292032u:goto L600240;
case 6292043u:goto L60024b;
case 6292091u:goto L60027b;
case 6292103u:goto L600287;
case 6292258u:goto L600322;
case 6292321u:goto L600361;
case 6292409u:goto L6003b9;
case 6292430u:goto L6003ce;
case 6292466u:goto L6003f2;
case 6292498u:goto L600412;
case 6292505u:goto L600419;
case 6292529u:goto L600431;
case 6292545u:goto L600441;
case 6292556u:goto L60044c;
case 6292655u:goto L6004af;
case 6292705u:goto L6004e1;
case 6292712u:goto L6004e8;
case 6292737u:goto L600501;
case 6292744u:goto L600508;
case 6292778u:goto L60052a;
case 6292785u:goto L600531;
case 6292817u:goto L600551;
case 6292824u:goto L600558;
case 6292871u:goto L600587;
case 6292880u:goto L600590;
case 6292895u:goto L60059f;
case 6292939u:goto L6005cb;
case 6292951u:goto L6005d7;
case 6293094u:goto L600666;
case 6293098u:goto L60066a;
case 6293157u:goto L6006a5;
case 6293243u:goto L6006fb;
case 6293250u:goto L600702;
case 6293256u:goto L600708;
case 6293267u:goto L600713;
case 6293366u:goto L600776;
case 6293419u:goto L6007ab;
case 6293426u:goto L6007b2;
case 6293451u:goto L6007cb;
case 6293458u:goto L6007d2;
case 6293492u:goto L6007f4;
case 6293499u:goto L6007fb;
case 6293531u:goto L60081b;
case 6293538u:goto L600822;
case 6293585u:goto L600851;
case 6293600u:goto L600860;
case 6293644u:goto L60088c;
case 6293656u:goto L600898;
case 6293799u:goto L600927;
case 6293803u:goto L60092b;
case 6293862u:goto L600966;
case 6293948u:goto L6009bc;
default:goto out_flags;}
L5ff920:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6289696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6289708u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6289713u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289714u);r4=p;}
ST(u32,4,(32u+r4),r0,6289715u);
r0=LD(u32,4,(8u+r5),6289719u);
r2=LD(u32,4,(4u+r0),6289722u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6289725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6289731u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(40u+r4),r1,6289737u);
ST(u32,4,(132u+r4),r7,6289741u);
if(((sf^of)|zf))goto L5ff95e;
L5ff956:steps+=3;
r6=r1;
ST(u32,4,(40u+r4),r0,6289752u);
r1=r0;
L5ff95e:steps+=3;
r0=LD(u32,4,(4u+r1),6289758u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6289761u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff97a;
L5ff966:steps+=4;
ST(u32,4,(132u+r4),r1,6289766u);
ST(u32,4,(40u+r4),r7,6289773u);
r1=r7;
r7=LD(u32,4,(132u+r4),6289779u);
L5ff97a:steps+=3;
r2=LD(u32,4,(4u+r6),6289786u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6289789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff98c;
L5ff982:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(40u+r4),r0,6289798u);
r1=r0;
L5ff98c:steps+=10;
r0=LD(u32,4,(4u+r6),6289804u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6289813u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,6289830u);
ST(u32,4,(204u+r4),r7,6289834u);
if(zf)goto L6009bc;
L5ff9b7:steps+=12;
r1=LD(u32,4,(4u+r1),6289847u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(96u+r4),r1,6289859u);
r1=LD(u32,4,(4u+r6),6289863u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289869u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289870u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6289871u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6289876u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6289883u,6289878u);r4=p;pc=t;goto out;}
L5ff9db:steps+=13;
r1=LD(u32,4,(0u+r6),6289883u);
r7=r0;
r0=LD(u32,4,(132u+r4),6289887u);
r0=LD(u32,4,(0u+r0),6289894u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6289898u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6289902u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289903u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289904u);r4=p;}
ST(u32,4,(120u+r4),r1,6289905u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6289914u,6289909u);r4=p;pc=t;goto out;}
L5ff9fa:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6289921u,6289916u);r4=p;pc=t;goto out;}
L5ffa01:steps+=10;
r1=LD(u32,4,(132u+r4),6289921u);
ST(u32,4,(176u+r4),r0,6289928u);
r0=LD(u32,4,(8u+r1),6289935u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6289938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6289941u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6289943u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289945u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6289951u,6289946u);r4=p;pc=t;goto out;}
L5ffa1f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6289958u,6289953u);r4=p;pc=t;goto out;}
L5ffa26:steps+=10;
r2=LD(u32,4,(132u+r4),6289958u);
ST(u32,4,(184u+r4),r0,6289965u);
r0=LD(u32,4,(12u+r2),6289972u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6289975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6289978u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6289980u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289981u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289982u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6289988u,6289983u);r4=p;pc=t;goto out;}
L5ffa44:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6289995u,6289990u);r4=p;pc=t;goto out;}
L5ffa4b:steps+=10;
ST(u32,4,(172u+r4),r0,6289995u);
r0=LD(u32,4,(132u+r4),6290002u);
r0=LD(u32,4,(16u+r0),6290009u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6290012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290015u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6290017u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290018u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290019u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290025u,6290020u);r4=p;pc=t;goto out;}
L5ffa69:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290032u,6290027u);r4=p;pc=t;goto out;}
L5ffa70:steps+=10;
r1=LD(u32,4,(132u+r4),6290032u);
ST(u32,4,(180u+r4),r0,6290039u);
r0=LD(u32,4,(20u+r1),6290046u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6290049u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290052u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6290054u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290056u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290062u,6290057u);r4=p;pc=t;goto out;}
L5ffa8e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290069u,6290064u);r4=p;pc=t;goto out;}
L5ffa95:steps+=18;
r2=LD(u32,4,(40u+r4),6290069u);
ST(u32,4,(188u+r4),r0,6290073u);
r0=LD(u32,4,(4u+r2),6290080u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6290083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6290089u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6290099u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290100u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290102u);r4=p;}
ST(u32,4,(64u+r4),r1,6290103u);
ST(u32,4,(68u+r4),r7,6290107u);
ST(u32,4,(96u+r4),r0,6290111u);
ST(u32,4,(100u+r4),r2,6290115u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290124u,6290119u);r4=p;pc=t;goto out;}
L5ffacc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290131u,6290126u);r4=p;pc=t;goto out;}
L5ffad3:steps+=5;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6290131u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6290135u);
{u32 x=LD(u32,4,(0u+r1),6290139u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,6290141u);
if(zf)goto L6009bc;
L5ffae7:steps+=14;
r0=LD(u32,4,(44u+r4),6290151u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6290158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(84u+r4),6290164u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290168u);r4=p;}
r7=r0;
r0=LD(u32,4,(84u+r4),6290171u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6290175u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290176u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290177u);r4=p;}
ST(u32,4,(172u+r4),r3,6290178u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290190u,6290185u);r4=p;pc=t;goto out;}
L5ffb0e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290197u,6290192u);r4=p;pc=t;goto out;}
L5ffb15:steps+=13;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6290197u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),6290201u);
ST(u32,4,(32u+r4),r0,6290204u);
r0=LD(u32,4,(184u+r4),6290208u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290216u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6290217u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290219u);r4=p;}
ST(u32,4,(128u+r4),r0,6290220u);
ST(u32,4,(132u+r4),r2,6290227u);
ST(u32,4,(36u+r4),r1,6290234u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290243u,6290238u);r4=p;pc=t;goto out;}
L5ffb43:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290250u,6290245u);r4=p;pc=t;goto out;}
L5ffb4a:steps+=13;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6290250u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6290254u);
ST(u32,4,(60u+r4),r0,6290257u);
r0=LD(u32,4,(172u+r4),6290261u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6290270u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290272u);r4=p;}
ST(u32,4,(136u+r4),r0,6290273u);
ST(u32,4,(140u+r4),r2,6290280u);
ST(u32,4,(116u+r4),r1,6290287u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290296u,6290291u);r4=p;pc=t;goto out;}
L5ffb78:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290303u,6290298u);r4=p;pc=t;goto out;}
L5ffb7f:steps+=13;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6290303u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6290307u);
ST(u32,4,(76u+r4),r0,6290310u);
r0=LD(u32,4,(180u+r4),6290314u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290322u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6290323u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290324u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290325u);r4=p;}
ST(u32,4,(208u+r4),r0,6290326u);
ST(u32,4,(212u+r4),r2,6290333u);
ST(u32,4,(28u+r4),r1,6290340u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290349u,6290344u);r4=p;pc=t;goto out;}
L5ffbad:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290356u,6290351u);r4=p;pc=t;goto out;}
L5ffbb4:steps+=13;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6290356u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),6290360u);
ST(u32,4,(72u+r4),r0,6290363u);
r0=LD(u32,4,(188u+r4),6290367u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6290376u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290377u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290378u);r4=p;}
ST(u32,4,(176u+r4),r0,6290379u);
ST(u32,4,(180u+r4),r2,6290386u);
ST(u32,4,(124u+r4),r6,6290393u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290402u,6290397u);r4=p;pc=t;goto out;}
L5ffbe2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290409u,6290404u);r4=p;pc=t;goto out;}
L5ffbe9:steps+=12;
r2=LD(u32,4,(40u+r4),6290409u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6290415u);
r0=LD(u32,4,(0u+r2),6290419u);
ST(u32,4,(148u+r4),r0,6290421u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6290428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290434u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6290435u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6290440u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6290447u,6290442u);r4=p;pc=t;goto out;}
L5ffc0f:steps+=11;
r1=LD(u32,4,(48u+r4),6290447u);
r3=r0;
r0=LD(u32,4,(52u+r4),6290453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290457u);r4=p;}
r0=LD(u32,4,(116u+r4),6290458u);
ST(u32,4,(88u+r4),r2,6290462u);
r2=LD(u32,4,(120u+r4),6290466u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290470u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290472u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290478u,6290473u);r4=p;pc=t;goto out;}
L5ffc2e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290485u,6290480u);r4=p;pc=t;goto out;}
L5ffc35:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6290487u);
r1=r0;
r0=LD(u32,4,(8u+r2),6290493u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),6290503u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6290514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290518u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290519u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6290520u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290521u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290527u,6290522u);r4=p;pc=t;goto out;}
L5ffc5f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290534u,6290529u);r4=p;pc=t;goto out;}
L5ffc66:steps+=10;
r1=LD(u32,4,(48u+r4),6290534u);
r2=LD(u32,4,(124u+r4),6290538u);
ST(u32,4,(136u+r4),r0,6290542u);
r0=LD(u32,4,(52u+r4),6290549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290553u);r4=p;}
r0=LD(u32,4,(124u+r4),6290554u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290558u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290559u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290560u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290566u,6290561u);r4=p;pc=t;goto out;}
L5ffc86:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290573u,6290568u);r4=p;pc=t;goto out;}
L5ffc8d:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6290575u);
r1=r0;
r0=LD(u32,4,(12u+r2),6290581u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(100u+r4),6290591u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6290602u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290606u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290607u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6290608u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290609u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290615u,6290610u);r4=p;pc=t;goto out;}
L5ffcb7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290622u,6290617u);r4=p;pc=t;goto out;}
L5ffcbe:steps+=10;
ST(u32,4,(140u+r4),r0,6290622u);
r0=LD(u32,4,(52u+r4),6290629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290633u);r4=p;}
r1=LD(u32,4,(52u+r4),6290634u);
r2=LD(u32,4,(200u+r4),6290638u);
r0=LD(u32,4,(196u+r4),6290645u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290652u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290653u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290654u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290660u,6290655u);r4=p;pc=t;goto out;}
L5ffce4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290667u,6290662u);r4=p;pc=t;goto out;}
L5ffceb:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6290669u);
r1=r0;
r0=LD(u32,4,(16u+r2),6290675u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),6290685u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6290696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290700u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6290702u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290703u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290709u,6290704u);r4=p;pc=t;goto out;}
L5ffd15:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290716u,6290711u);r4=p;pc=t;goto out;}
L5ffd1c:steps+=10;
r1=LD(u32,4,(48u+r4),6290716u);
r2=LD(u32,4,(164u+r4),6290720u);
ST(u32,4,(144u+r4),r0,6290727u);
r0=LD(u32,4,(52u+r4),6290734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290738u);r4=p;}
r0=LD(u32,4,(164u+r4),6290739u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290746u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290748u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290754u,6290749u);r4=p;pc=t;goto out;}
L5ffd42:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290761u,6290756u);r4=p;pc=t;goto out;}
L5ffd49:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6290763u);
r1=r0;
r0=LD(u32,4,(20u+r2),6290769u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6290779u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6290790u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290794u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290795u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6290796u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290797u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290803u,6290798u);r4=p;pc=t;goto out;}
L5ffd73:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290810u,6290805u);r4=p;pc=t;goto out;}
L5ffd7a:steps+=11;
r1=LD(u32,4,(44u+r4),6290810u);
r2=LD(u32,4,(12u+r5),6290814u);
ST(u32,4,(160u+r4),r0,6290817u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),6290826u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(68u+r4),r0,6290834u);
r0=LD(u32,4,(96u+r4),6290838u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6290844u);
if(zf)goto L6003b9;
L5ffda6:steps+=12;
r0=LD(u32,4,(148u+r4),6290854u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6290861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6290865u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290870u);r4=p;}
r3=r2;
r2=LD(u32,4,(52u+r4),6290873u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290877u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6290878u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6290883u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6290892u,6290887u);r4=p;pc=t;goto out;}
L5ffdcc:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290892u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290893u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6290895u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290901u,6290896u);r4=p;pc=t;goto out;}
L5ffdd5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290908u,6290903u);r4=p;pc=t;goto out;}
L5ffddc:steps+=8;
r1=LD(u32,4,(156u+r4),6290908u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290915u);r4=p;}
ST(u32,4,(32u+r4),r0,6290916u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6290921u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6290923u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6290929u,6290924u);r4=p;pc=t;goto out;}
L5ffdf1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6290936u,6290931u);r4=p;pc=t;goto out;}
L5ffdf8:steps+=7;
r2=LD(u32,4,(40u+r4),6290936u);
r1=r0;
r0=LD(u32,4,(0u+r2),6290942u);
r2=LD(u32,4,(92u+r4),6290944u);
{u32 x=r1,y=(LD(u32,4,(104u+r4),6290948u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6000e6;
L5ffe10:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6290960u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6003b9;
L5ffe1b:steps+=24;
r0=LD(u32,4,(136u+r4),6290971u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6290979u);
r0=LD(u32,4,(140u+r4),6290983u);
ST(u32,4,(124u+r4),r2,6290990u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6290995u);
r0=LD(u32,4,(144u+r4),6290999u);
ST(u32,4,(116u+r4),r2,6291006u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6291011u);
r0=LD(u32,4,(160u+r4),6291015u);
ST(u32,4,(84u+r4),r2,6291022u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6291027u);
r0=LD(u32,4,(36u+r4),6291031u);
ST(u32,4,(52u+r4),r2,6291035u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(32u+r4),6291042u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6291057u);
ST(u32,4,(20u+r4),r1,6291061u);
ST(u32,4,(100u+r4),r0,6291065u);
L5ffe7d:steps+=16;
r0=LD(u32,4,(100u+r4),6291069u);
r1=LD(u32,4,(124u+r4),6291073u);
{u32 x=LD(u32,4,(24u+r4),6291077u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6291077u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(192u+r4),r0,6291087u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6291094u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(120u+r4),6291101u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6291105u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6291108u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6291109u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6291110u);r4=p;}
ST(u32,4,(172u+r4),r6,6291111u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6291123u,6291118u);r4=p;pc=t;goto out;}
L5ffeb3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6291130u,6291125u);r4=p;pc=t;goto out;}
L5ffeba:steps+=10;
r1=LD(u32,4,(112u+r4),6291130u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6291134u);r4=p;}
r7=r0;
r0=LD(u32,4,(120u+r4),6291137u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),6291141u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6291145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6291146u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6291147u);r4=p;}
ST(u32,4,(164u+r4),r7,6291148u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6291160u,6291155u);r4=p;pc=t;goto out;}
L5ffed8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6291167u,6291162u);r4=p;pc=t;goto out;}
L5ffedf:steps+=11;
r2=LD(u32,4,(156u+r4),6291167u);
r1=LD(u32,4,(80u+r4),6291174u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6291178u);r4=p;}
r6=r0;
r0=LD(u32,4,(88u+r4),6291181u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6291185u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6291189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6291190u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6291191u);r4=p;}
ST(u32,4,(124u+r4),r6,6291192u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6291201u,6291196u);r4=p;pc=t;goto out;}
L5fff01:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6291208u,6291203u);r4=p;pc=t;goto out;}
L5fff08:steps+=10;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6291208u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6291212u);
r1=LD(u32,4,(48u+r4),6291219u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6291223u);r4=p;}
ST(u32,4,(16u+r4),r0,6291224u);
r0=LD(u32,4,(56u+r4),6291228u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6291232u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6291233u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6291234u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6291240u,6291235u);r4=p;pc=t;goto out;}
L5fff28:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6291247u,6291242u);r4=p;pc=t;goto out;}
L5fff2f:steps+=13;
r3=LD(u32,4,(20u+r4),6291247u);
r2=LD(u32,4,(192u+r4),6291251u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6291258u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(68u+r4),6291262u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(192u+r4),6291272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(16u+r4),r0,6291290u);
ST(u32,4,(44u+r4),r2,6291294u);
if(((sf^of)|zf))goto L60008b;
L5fff68:steps+=1;
goto L5fff70;
L5fff70:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fffab;
L5fff7b:steps+=14;
r1=LD(u32,4,(12u+r4),6291323u);
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r0;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(44u+r4),6291359u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6291363u);
goto L60004f;
L5fffab:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60004f;
L5fffb7:steps+=20;
r1=r6;
r6=LD(u32,4,(12u+r4),6291385u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),6291400u);
r2=LD(u16,2,(0u+r0),6291404u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(44u+r4),6291452u);
L600000:steps+=21;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(108u+r4),6291515u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6291521u);
r0=LD(u32,4,(16u+r4),6291524u);
r7=LD(u32,4,(148u+r4),6291528u);
L60004f:steps+=11;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6291535u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6291542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),6291549u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6291556u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6291563u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6291563u);}
{u32 x=LD(u32,4,(12u+r4),6291568u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6291568u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r7,6291574u);
ST(u32,4,(108u+r4),r6,6291581u);
ST(u32,4,(16u+r4),r0,6291585u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6291312u;goto out_flags;}goto L5fff70;}
L60008b:steps+=17;
r0=LD(u32,4,(176u+r4),6291595u);
{u32 x=LD(u32,4,(32u+r4),6291602u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6291602u);}
{u32 x=LD(u32,4,(100u+r4),6291606u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6291606u);}
r2=LD(u32,4,(28u+r4),6291610u);
r0=LD(u32,4,(104u+r4),6291614u);
r1=LD(u32,4,(184u+r4),6291618u);
{u32 x=LD(u32,4,(20u+r4),6291625u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6291625u);}
{u32 x=LD(u32,4,(68u+r4),6291629u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6291629u);}
{u32 x=LD(u32,4,(60u+r4),6291633u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6291633u);}
r2=LD(u32,4,(172u+r4),6291637u);
r0=LD(u32,4,(180u+r4),6291644u);
r1=LD(u32,4,(188u+r4),6291651u);
{u32 x=LD(u32,4,(76u+r4),6291658u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6291658u);}
{u32 x=LD(u32,4,(72u+r4),6291662u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6291662u);}
{u32 x=LD(u32,4,(64u+r4),6291666u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6291666u);}
{u32 x=LD(u32,4,(24u+r4),6291670u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6291069u;goto out_flags;}goto L5ffe7d;}
L6000e1:steps+=1;
goto L6003b9;
L6000e6:steps+=1;
if(((sf^of)|zf))goto L6003b9;
L6000ec:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6291692u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6003b9;
L6000f7:steps+=21;
r0=LD(u32,4,(136u+r4),6291703u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6291711u);
r0=LD(u32,4,(140u+r4),6291715u);
ST(u32,4,(124u+r4),r2,6291722u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6291727u);
r0=LD(u32,4,(144u+r4),6291731u);
ST(u32,4,(116u+r4),r2,6291738u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6291743u);
r0=LD(u32,4,(160u+r4),6291747u);
ST(u32,4,(84u+r4),r2,6291754u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6291759u);
r2=LD(u32,4,(32u+r4),6291763u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6291779u);
ST(u32,4,(20u+r4),r2,6291783u);
ST(u32,4,(100u+r4),r1,6291787u);
L60014f:steps+=16;
r0=LD(u32,4,(100u+r4),6291791u);
r1=LD(u32,4,(120u+r4),6291795u);
{u32 x=LD(u32,4,(24u+r4),6291799u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6291799u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6291809u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6291813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6291820u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6291823u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6291830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6291831u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6291832u);r4=p;}
ST(u32,4,(172u+r4),r6,6291833u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6291845u,6291840u);r4=p;pc=t;goto out;}
L600185:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6291852u,6291847u);r4=p;pc=t;goto out;}
L60018c:steps+=10;
r2=LD(u32,4,(116u+r4),6291852u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6291856u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),6291859u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),6291863u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6291867u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6291868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6291869u);r4=p;}
ST(u32,4,(124u+r4),r7,6291870u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6291879u,6291874u);r4=p;pc=t;goto out;}
L6001a7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6291886u,6291881u);r4=p;pc=t;goto out;}
L6001ae:steps+=11;
r1=LD(u32,4,(156u+r4),6291886u);
r2=LD(u32,4,(84u+r4),6291893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6291897u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6291900u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6291904u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6291908u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6291909u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6291910u);r4=p;}
ST(u32,4,(164u+r4),r6,6291911u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6291923u,6291918u);r4=p;pc=t;goto out;}
L6001d3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6291930u,6291925u);r4=p;pc=t;goto out;}
L6001da:steps+=10;
r1=LD(u32,4,(156u+r4),6291930u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6291937u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6291941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6291945u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6291946u);r4=p;}
ST(u32,4,(20u+r4),r0,6291947u);
r0=LD(u32,4,(56u+r4),6291951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6291955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6291956u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6291962u,6291957u);r4=p;pc=t;goto out;}
L6001fa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6291969u,6291964u);r4=p;pc=t;goto out;}
L600201:steps+=13;
r3=LD(u32,4,(20u+r4),6291969u);
r1=LD(u32,4,(16u+r4),6291973u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6291977u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6291981u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6291991u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(192u+r4),r0,6292006u);
ST(u32,4,(44u+r4),r1,6292013u);
if(((sf^of)|zf))goto L600361;
L600237:steps+=1;
goto L600240;
L600240:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60027b;
L60024b:steps+=14;
r2=LD(u32,4,(12u+r4),6292043u);
{u32 k=(14u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
{u32 k=(19u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(44u+r4),6292079u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6292083u);
goto L600322;
L60027b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L600322;
L600287:steps+=41;
r2=LD(u32,4,(44u+r4),6292103u);
r2=LD(u16,2,(0u+r2),6292107u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6292126u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r2;
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6292209u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(148u+r4),6292233u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(192u+r4),6292244u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6292251u);
r7=LD(u32,4,(108u+r4),6292254u);
L600322:steps+=11;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6292258u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6292265u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(144u+r4),6292272u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6292279u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6292286u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6292286u);}
{u32 x=LD(u32,4,(12u+r4),6292291u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6292291u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,6292297u);
ST(u32,4,(148u+r4),r6,6292301u);
ST(u32,4,(192u+r4),r0,6292308u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6292032u;goto out_flags;}goto L600240;}
L600361:steps+=18;
r0=LD(u32,4,(176u+r4),6292321u);
{u32 x=LD(u32,4,(32u+r4),6292328u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6292328u);}
{u32 x=LD(u32,4,(20u+r4),6292332u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6292332u);}
r0=LD(u32,4,(28u+r4),6292336u);
{u32 x=LD(u32,4,(100u+r4),6292340u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6292340u);}
r0=LD(u32,4,(36u+r4),6292344u);
r1=LD(u32,4,(184u+r4),6292348u);
{u32 x=LD(u32,4,(60u+r4),6292355u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6292355u);}
r2=LD(u32,4,(172u+r4),6292359u);
r1=LD(u32,4,(188u+r4),6292366u);
{u32 x=LD(u32,4,(76u+r4),6292373u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6292373u);}
{u32 x=LD(u32,4,(64u+r4),6292377u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6292377u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),6292383u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6292383u);}
r0=LD(u32,4,(180u+r4),6292387u);
{u32 x=LD(u32,4,(72u+r4),6292394u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6292394u);}
{u32 x=LD(u32,4,(24u+r4),6292398u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6291791u;goto out_flags;}goto L60014f;}
L6003b9:steps+=4;
r0=LD(u32,4,(204u+r4),6292409u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6292416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6292420u);
if(zf)goto L6009bc;
L6003ce:steps+=12;
r0=LD(u32,4,(40u+r4),6292430u);
r7=LD(u32,4,(4u+r0),6292434u);
r6=LD(u32,4,(0u+r0),6292437u);
r3=LD(u32,4,(132u+r4),6292439u);
r0=LD(u32,4,(4u+r3),6292446u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6292452u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6292453u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6292454u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6292459u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6292466u,6292461u);r4=p;pc=t;goto out;}
L6003f2:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,6292470u);
r0=LD(u32,4,(0u+r3),6292477u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6292482u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6292483u);r4=p;}
r0=LD(u32,4,(212u+r4),6292484u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6292491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6292492u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6292498u,6292493u);r4=p;pc=t;goto out;}
L600412:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6292505u,6292500u);r4=p;pc=t;goto out;}
L600419:steps+=8;
r1=r0;
r0=LD(u32,4,(96u+r4),6292507u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6292516u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292516u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(108u+r4),r1,6292518u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6292529u,6292524u);r4=p;pc=t;goto out;}
L600431:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),6292531u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L600702;
L600441:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6292545u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6009bc;
L60044c:steps+=24;
r0=LD(u32,4,(136u+r4),6292556u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6292564u);
r0=LD(u32,4,(140u+r4),6292568u);
ST(u32,4,(124u+r4),r2,6292575u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6292580u);
r0=LD(u32,4,(144u+r4),6292584u);
ST(u32,4,(116u+r4),r2,6292591u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6292596u);
r0=LD(u32,4,(160u+r4),6292600u);
ST(u32,4,(84u+r4),r2,6292607u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6292618u);
r1=LD(u32,4,(32u+r4),6292622u);
ST(u32,4,(52u+r4),r2,6292626u);
r2=LD(u32,4,(36u+r4),6292630u);
ST(u32,4,(48u+r4),r0,6292634u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6292647u);
ST(u32,4,(96u+r4),r1,6292651u);
L6004af:steps+=16;
r7=LD(u32,4,(96u+r4),6292655u);
{u32 x=LD(u32,4,(24u+r4),6292659u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6292659u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6292672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(124u+r4),6292679u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6292683u);r4=p;}
r3=r0;
r0=LD(u32,4,(124u+r4),6292686u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6292690u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6292691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6292692u);r4=p;}
ST(u32,4,(172u+r4),r6,6292693u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6292705u,6292700u);r4=p;pc=t;goto out;}
L6004e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6292712u,6292707u);r4=p;pc=t;goto out;}
L6004e8:steps+=9;
r1=LD(u32,4,(116u+r4),6292712u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6292716u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6292720u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6292724u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6292725u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6292726u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6292727u);r4=p;}
ST(u32,4,(28u+r4),r0,6292728u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6292737u,6292732u);r4=p;pc=t;goto out;}
L600501:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6292744u,6292739u);r4=p;pc=t;goto out;}
L600508:steps+=11;
r1=LD(u32,4,(84u+r4),6292744u);
r2=LD(u32,4,(80u+r4),6292748u);
r6=r0;
r0=LD(u32,4,(156u+r4),6292754u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6292761u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6292765u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6292766u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6292767u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6292768u);r4=p;}
ST(u32,4,(44u+r4),r6,6292769u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6292778u,6292773u);r4=p;pc=t;goto out;}
L60052a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6292785u,6292780u);r4=p;pc=t;goto out;}
L600531:steps+=10;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6292785u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6292789u);
r2=LD(u32,4,(48u+r4),6292793u);
ST(u32,4,(36u+r4),r0,6292797u);
r0=LD(u32,4,(156u+r4),6292801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6292808u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6292809u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6292810u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6292811u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6292817u,6292812u);r4=p;pc=t;goto out;}
L600551:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6292824u,6292819u);r4=p;pc=t;goto out;}
L600558:steps+=13;
r3=LD(u32,4,(20u+r4),6292824u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6292828u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6292832u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,6292857u);
ST(u32,4,(92u+r4),r2,6292861u);
if(((sf^of)|zf))goto L6006a5;
L600587:steps+=1;
goto L600590;
L600590:steps+=4;
r7=LD(u32,4,(12u+r4),6292880u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6005cb;
L60059f:steps+=13;
r1=LD(u32,4,(36u+r4),6292895u);
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
{u32 k=(19u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r6;
{u32 k=(9u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r2),((r1>>0)&65535u),6292931u);
goto L600666;
L6005cb:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60066a;
L6005d7:steps+=40;
r2=LD(u16,2,(0u+r2),6292951u);
r1=r6;
r6=LD(u32,4,(36u+r4),6292956u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(92u+r4),6293016u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(28u+r4),6293079u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6293085u);
r2=r0;
r0=LD(u32,4,(16u+r4),6293090u);
L600666:steps+=1;
r7=LD(u32,4,(12u+r4),6293094u);
L60066a:steps+=12;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6293098u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6293105u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),6293112u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6293119u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),6293126u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6293126u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,6293135u);
ST(u32,4,(12u+r4),r7,6293139u);
ST(u32,4,(28u+r4),r6,6293143u);
ST(u32,4,(16u+r4),r0,6293147u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6292880u;goto out_flags;}goto L600590;}
L6006a5:steps+=17;
r0=LD(u32,4,(176u+r4),6293157u);
{u32 x=LD(u32,4,(32u+r4),6293164u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6293164u);}
{u32 x=LD(u32,4,(96u+r4),6293168u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6293168u);}
r2=LD(u32,4,(108u+r4),6293172u);
r0=LD(u32,4,(104u+r4),6293176u);
r1=LD(u32,4,(184u+r4),6293180u);
{u32 x=LD(u32,4,(20u+r4),6293187u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6293187u);}
{u32 x=LD(u32,4,(68u+r4),6293191u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6293191u);}
{u32 x=LD(u32,4,(60u+r4),6293195u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6293195u);}
r2=LD(u32,4,(172u+r4),6293199u);
r0=LD(u32,4,(180u+r4),6293206u);
r1=LD(u32,4,(188u+r4),6293213u);
{u32 x=LD(u32,4,(76u+r4),6293220u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6293220u);}
{u32 x=LD(u32,4,(72u+r4),6293224u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6293224u);}
{u32 x=LD(u32,4,(64u+r4),6293228u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6293228u);}
{u32 x=LD(u32,4,(24u+r4),6293232u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6292655u;goto out_flags;}goto L6004af;}
L6006fb:steps+=6;
{u32 x=LD(u32,4,r4,6293243u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6293244u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6293245u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6293248u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6293249u);r4+=4;goto out;}
L600702:steps+=1;
if(((sf^of)|zf))goto L6009bc;
L600708:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6293256u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6009bc;
L600713:steps+=24;
r0=LD(u32,4,(136u+r4),6293267u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6293275u);
r0=LD(u32,4,(140u+r4),6293279u);
ST(u32,4,(124u+r4),r2,6293286u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6293291u);
r0=LD(u32,4,(144u+r4),6293295u);
ST(u32,4,(116u+r4),r2,6293302u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6293307u);
r0=LD(u32,4,(160u+r4),6293311u);
ST(u32,4,(84u+r4),r2,6293318u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6293323u);
r2=LD(u32,4,(36u+r4),6293327u);
ST(u32,4,(48u+r4),r0,6293331u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(32u+r4),6293338u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6293354u);
ST(u32,4,(96u+r4),r2,6293358u);
ST(u32,4,(20u+r4),r1,6293362u);
L600776:steps+=16;
r7=LD(u32,4,(20u+r4),6293366u);
r1=LD(u32,4,(120u+r4),6293370u);
{u32 x=LD(u32,4,(24u+r4),6293374u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6293374u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6293387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6293394u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6293397u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6293404u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6293405u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6293406u);r4=p;}
ST(u32,4,(172u+r4),r6,6293407u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6293419u,6293414u);r4=p;pc=t;goto out;}
L6007ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6293426u,6293421u);r4=p;pc=t;goto out;}
L6007b2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6293426u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6293430u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6293434u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6293435u);r4=p;}
ST(u32,4,(20u+r4),r0,6293436u);
r0=LD(u32,4,(120u+r4),6293440u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6293444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6293445u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6293451u,6293446u);r4=p;pc=t;goto out;}
L6007cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6293458u,6293453u);r4=p;pc=t;goto out;}
L6007d2:steps+=11;
r1=LD(u32,4,(156u+r4),6293458u);
r2=LD(u32,4,(84u+r4),6293465u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6293469u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6293472u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6293476u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6293480u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6293481u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6293482u);r4=p;}
ST(u32,4,(44u+r4),r6,6293483u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6293492u,6293487u);r4=p;pc=t;goto out;}
L6007f4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6293499u,6293494u);r4=p;pc=t;goto out;}
L6007fb:steps+=10;
r1=LD(u32,4,(156u+r4),6293499u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6293506u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6293510u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6293514u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6293515u);r4=p;}
ST(u32,4,(44u+r4),r0,6293516u);
r0=LD(u32,4,(56u+r4),6293520u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6293524u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6293525u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6293531u,6293526u);r4=p;pc=t;goto out;}
L60081b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6293538u,6293533u);r4=p;pc=t;goto out;}
L600822:steps+=13;
r3=LD(u32,4,(96u+r4),6293538u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6293542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6293546u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,6293571u);
ST(u32,4,(92u+r4),r2,6293575u);
if(((sf^of)|zf))goto L600966;
L600851:steps+=4;
r7=LD(u32,4,(12u+r4),6293585u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60088c;
L600860:steps+=13;
r1=LD(u32,4,(36u+r4),6293600u);
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
{u32 k=(19u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r6;
{u32 k=(9u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r2),((r1>>0)&65535u),6293636u);
goto L600927;
L60088c:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60092b;
L600898:steps+=40;
r2=LD(u16,2,(0u+r2),6293656u);
r1=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(36u+r4),6293672u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(92u+r4),6293721u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(28u+r4),6293784u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6293790u);
r2=r0;
r0=LD(u32,4,(16u+r4),6293795u);
L600927:steps+=1;
r7=LD(u32,4,(12u+r4),6293799u);
L60092b:steps+=12;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6293803u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6293810u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),6293817u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6293824u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),6293831u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6293831u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,6293840u);
ST(u32,4,(12u+r4),r7,6293844u);
ST(u32,4,(28u+r4),r6,6293848u);
ST(u32,4,(16u+r4),r0,6293852u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6293585u;goto out_flags;}goto L600851;}
L600966:steps+=17;
r0=LD(u32,4,(176u+r4),6293862u);
{u32 x=LD(u32,4,(32u+r4),6293869u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6293869u);}
{u32 x=LD(u32,4,(96u+r4),6293873u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6293873u);}
r2=LD(u32,4,(108u+r4),6293877u);
r0=LD(u32,4,(104u+r4),6293881u);
r1=LD(u32,4,(184u+r4),6293885u);
{u32 x=LD(u32,4,(20u+r4),6293892u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6293892u);}
{u32 x=LD(u32,4,(68u+r4),6293896u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6293896u);}
{u32 x=LD(u32,4,(60u+r4),6293900u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6293900u);}
r2=LD(u32,4,(172u+r4),6293904u);
r0=LD(u32,4,(180u+r4),6293911u);
r1=LD(u32,4,(188u+r4),6293918u);
{u32 x=LD(u32,4,(76u+r4),6293925u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6293925u);}
{u32 x=LD(u32,4,(72u+r4),6293929u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6293929u);}
{u32 x=LD(u32,4,(64u+r4),6293933u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6293933u);}
{u32 x=LD(u32,4,(24u+r4),6293937u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6293366u;goto out_flags;}goto L600776;}
L6009bc:steps+=6;
{u32 x=LD(u32,4,r4,6293948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6293949u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6293950u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6293953u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6293954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6009d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6293968u:goto L6009d0;
case 6294022u:goto L600a06;
case 6294030u:goto L600a0e;
case 6294038u:goto L600a16;
case 6294058u:goto L600a2a;
case 6294066u:goto L600a32;
case 6294076u:goto L600a3c;
case 6294119u:goto L600a67;
case 6294155u:goto L600a8b;
case 6294186u:goto L600aaa;
case 6294193u:goto L600ab1;
case 6294223u:goto L600acf;
case 6294230u:goto L600ad6;
case 6294260u:goto L600af4;
case 6294267u:goto L600afb;
case 6294297u:goto L600b19;
case 6294304u:goto L600b20;
case 6294334u:goto L600b3e;
case 6294341u:goto L600b45;
case 6294396u:goto L600b7c;
case 6294403u:goto L600b83;
case 6294423u:goto L600b97;
case 6294462u:goto L600bbe;
case 6294469u:goto L600bc5;
case 6294515u:goto L600bf3;
case 6294522u:goto L600bfa;
case 6294568u:goto L600c28;
case 6294575u:goto L600c2f;
case 6294621u:goto L600c5d;
case 6294628u:goto L600c64;
case 6294674u:goto L600c92;
case 6294681u:goto L600c99;
case 6294719u:goto L600cbf;
case 6294750u:goto L600cde;
case 6294757u:goto L600ce5;
case 6294799u:goto L600d0f;
case 6294806u:goto L600d16;
case 6294838u:goto L600d36;
case 6294845u:goto L600d3d;
case 6294887u:goto L600d67;
case 6294894u:goto L600d6e;
case 6294932u:goto L600d94;
case 6294939u:goto L600d9b;
case 6294981u:goto L600dc5;
case 6294988u:goto L600dcc;
case 6295026u:goto L600df2;
case 6295033u:goto L600df9;
case 6295075u:goto L600e23;
case 6295082u:goto L600e2a;
case 6295126u:goto L600e56;
case 6295164u:goto L600e7c;
case 6295173u:goto L600e85;
case 6295180u:goto L600e8c;
case 6295201u:goto L600ea1;
case 6295208u:goto L600ea8;
case 6295232u:goto L600ec0;
case 6295243u:goto L600ecb;
case 6295341u:goto L600f2d;
case 6295395u:goto L600f63;
case 6295402u:goto L600f6a;
case 6295432u:goto L600f88;
case 6295439u:goto L600f8f;
case 6295473u:goto L600fb1;
case 6295480u:goto L600fb8;
case 6295512u:goto L600fd8;
case 6295519u:goto L600fdf;
case 6295576u:goto L601018;
case 6295584u:goto L601020;
case 6295595u:goto L60102b;
case 6295643u:goto L60105b;
case 6295655u:goto L601067;
case 6295807u:goto L6010ff;
case 6295867u:goto L60113b;
case 6295953u:goto L601191;
case 6295958u:goto L601196;
case 6295964u:goto L60119c;
case 6295975u:goto L6011a7;
case 6296063u:goto L6011ff;
case 6296117u:goto L601235;
case 6296124u:goto L60123c;
case 6296151u:goto L601257;
case 6296158u:goto L60125e;
case 6296195u:goto L601283;
case 6296202u:goto L60128a;
case 6296234u:goto L6012aa;
case 6296241u:goto L6012b1;
case 6296295u:goto L6012e7;
case 6296304u:goto L6012f0;
case 6296315u:goto L6012fb;
case 6296363u:goto L60132b;
case 6296375u:goto L601337;
case 6296530u:goto L6013d2;
case 6296593u:goto L601411;
case 6296681u:goto L601469;
case 6296702u:goto L60147e;
case 6296738u:goto L6014a2;
case 6296770u:goto L6014c2;
case 6296777u:goto L6014c9;
case 6296801u:goto L6014e1;
case 6296817u:goto L6014f1;
case 6296828u:goto L6014fc;
case 6296927u:goto L60155f;
case 6296977u:goto L601591;
case 6296984u:goto L601598;
case 6297009u:goto L6015b1;
case 6297016u:goto L6015b8;
case 6297050u:goto L6015da;
case 6297057u:goto L6015e1;
case 6297089u:goto L601601;
case 6297096u:goto L601608;
case 6297143u:goto L601637;
case 6297152u:goto L601640;
case 6297167u:goto L60164f;
case 6297211u:goto L60167b;
case 6297223u:goto L601687;
case 6297366u:goto L601716;
case 6297370u:goto L60171a;
case 6297429u:goto L601755;
case 6297515u:goto L6017ab;
case 6297522u:goto L6017b2;
case 6297528u:goto L6017b8;
case 6297539u:goto L6017c3;
case 6297638u:goto L601826;
case 6297691u:goto L60185b;
case 6297698u:goto L601862;
case 6297723u:goto L60187b;
case 6297730u:goto L601882;
case 6297764u:goto L6018a4;
case 6297771u:goto L6018ab;
case 6297803u:goto L6018cb;
case 6297810u:goto L6018d2;
case 6297857u:goto L601901;
case 6297872u:goto L601910;
case 6297916u:goto L60193c;
case 6297928u:goto L601948;
case 6298071u:goto L6019d7;
case 6298075u:goto L6019db;
case 6298134u:goto L601a16;
case 6298220u:goto L601a6c;
default:goto out_flags;}
L6009d0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6293968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6293980u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6293985u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6293986u);r4=p;}
ST(u32,4,(32u+r4),r0,6293987u);
r0=LD(u32,4,(8u+r5),6293991u);
r2=LD(u32,4,(4u+r0),6293994u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6293997u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6294003u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(40u+r4),r1,6294009u);
ST(u32,4,(132u+r4),r7,6294013u);
if(((sf^of)|zf))goto L600a0e;
L600a06:steps+=3;
r6=r1;
ST(u32,4,(40u+r4),r0,6294024u);
r1=r0;
L600a0e:steps+=3;
r0=LD(u32,4,(4u+r1),6294030u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6294033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L600a2a;
L600a16:steps+=4;
ST(u32,4,(132u+r4),r1,6294038u);
ST(u32,4,(40u+r4),r7,6294045u);
r1=r7;
r7=LD(u32,4,(132u+r4),6294051u);
L600a2a:steps+=3;
r2=LD(u32,4,(4u+r6),6294058u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6294061u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L600a3c;
L600a32:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(40u+r4),r0,6294070u);
r1=r0;
L600a3c:steps+=10;
r0=LD(u32,4,(4u+r6),6294076u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6294085u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,6294102u);
ST(u32,4,(204u+r4),r7,6294106u);
if(zf)goto L601a6c;
L600a67:steps+=12;
r1=LD(u32,4,(4u+r1),6294119u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(96u+r4),r1,6294131u);
r1=LD(u32,4,(4u+r6),6294135u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294142u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6294143u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6294148u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6294155u,6294150u);r4=p;pc=t;goto out;}
L600a8b:steps+=13;
r1=LD(u32,4,(0u+r6),6294155u);
r7=r0;
r0=LD(u32,4,(132u+r4),6294159u);
r0=LD(u32,4,(0u+r0),6294166u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294170u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6294174u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294176u);r4=p;}
ST(u32,4,(120u+r4),r1,6294177u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294186u,6294181u);r4=p;pc=t;goto out;}
L600aaa:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294193u,6294188u);r4=p;pc=t;goto out;}
L600ab1:steps+=10;
r1=LD(u32,4,(132u+r4),6294193u);
ST(u32,4,(176u+r4),r0,6294200u);
r0=LD(u32,4,(8u+r1),6294207u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6294210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294213u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6294215u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294217u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294223u,6294218u);r4=p;pc=t;goto out;}
L600acf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294230u,6294225u);r4=p;pc=t;goto out;}
L600ad6:steps+=10;
r2=LD(u32,4,(132u+r4),6294230u);
ST(u32,4,(184u+r4),r0,6294237u);
r0=LD(u32,4,(12u+r2),6294244u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6294247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294250u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6294252u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294254u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294260u,6294255u);r4=p;pc=t;goto out;}
L600af4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294267u,6294262u);r4=p;pc=t;goto out;}
L600afb:steps+=10;
ST(u32,4,(172u+r4),r0,6294267u);
r0=LD(u32,4,(132u+r4),6294274u);
r0=LD(u32,4,(16u+r0),6294281u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6294284u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294287u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6294289u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294291u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294297u,6294292u);r4=p;pc=t;goto out;}
L600b19:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294304u,6294299u);r4=p;pc=t;goto out;}
L600b20:steps+=10;
r1=LD(u32,4,(132u+r4),6294304u);
ST(u32,4,(180u+r4),r0,6294311u);
r0=LD(u32,4,(20u+r1),6294318u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6294321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294324u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6294326u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294328u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294334u,6294329u);r4=p;pc=t;goto out;}
L600b3e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294341u,6294336u);r4=p;pc=t;goto out;}
L600b45:steps+=18;
r2=LD(u32,4,(40u+r4),6294341u);
ST(u32,4,(188u+r4),r0,6294345u);
r0=LD(u32,4,(4u+r2),6294352u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6294355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6294361u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6294371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6294372u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294373u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294374u);r4=p;}
ST(u32,4,(64u+r4),r1,6294375u);
ST(u32,4,(68u+r4),r7,6294379u);
ST(u32,4,(96u+r4),r0,6294383u);
ST(u32,4,(100u+r4),r2,6294387u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294396u,6294391u);r4=p;pc=t;goto out;}
L600b7c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294403u,6294398u);r4=p;pc=t;goto out;}
L600b83:steps+=5;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6294403u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6294407u);
{u32 x=LD(u32,4,(0u+r1),6294411u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,6294413u);
if(zf)goto L601a6c;
L600b97:steps+=14;
r0=LD(u32,4,(44u+r4),6294423u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6294430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(84u+r4),6294436u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294440u);r4=p;}
r7=r0;
r0=LD(u32,4,(84u+r4),6294443u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6294447u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294449u);r4=p;}
ST(u32,4,(172u+r4),r3,6294450u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294462u,6294457u);r4=p;pc=t;goto out;}
L600bbe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294469u,6294464u);r4=p;pc=t;goto out;}
L600bc5:steps+=13;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6294469u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),6294473u);
ST(u32,4,(32u+r4),r0,6294476u);
r0=LD(u32,4,(184u+r4),6294480u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6294489u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294491u);r4=p;}
ST(u32,4,(128u+r4),r0,6294492u);
ST(u32,4,(132u+r4),r2,6294499u);
ST(u32,4,(36u+r4),r1,6294506u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294515u,6294510u);r4=p;pc=t;goto out;}
L600bf3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294522u,6294517u);r4=p;pc=t;goto out;}
L600bfa:steps+=13;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6294522u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6294526u);
ST(u32,4,(60u+r4),r0,6294529u);
r0=LD(u32,4,(172u+r4),6294533u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6294542u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294543u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294544u);r4=p;}
ST(u32,4,(136u+r4),r0,6294545u);
ST(u32,4,(140u+r4),r2,6294552u);
ST(u32,4,(116u+r4),r1,6294559u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294568u,6294563u);r4=p;pc=t;goto out;}
L600c28:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294575u,6294570u);r4=p;pc=t;goto out;}
L600c2f:steps+=13;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6294575u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6294579u);
ST(u32,4,(76u+r4),r0,6294582u);
r0=LD(u32,4,(180u+r4),6294586u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6294595u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294596u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294597u);r4=p;}
ST(u32,4,(208u+r4),r0,6294598u);
ST(u32,4,(212u+r4),r2,6294605u);
ST(u32,4,(28u+r4),r1,6294612u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294621u,6294616u);r4=p;pc=t;goto out;}
L600c5d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294628u,6294623u);r4=p;pc=t;goto out;}
L600c64:steps+=13;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6294628u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),6294632u);
ST(u32,4,(72u+r4),r0,6294635u);
r0=LD(u32,4,(188u+r4),6294639u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294647u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6294648u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294650u);r4=p;}
ST(u32,4,(176u+r4),r0,6294651u);
ST(u32,4,(180u+r4),r2,6294658u);
ST(u32,4,(124u+r4),r6,6294665u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294674u,6294669u);r4=p;pc=t;goto out;}
L600c92:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294681u,6294676u);r4=p;pc=t;goto out;}
L600c99:steps+=12;
r2=LD(u32,4,(40u+r4),6294681u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6294687u);
r0=LD(u32,4,(0u+r2),6294691u);
ST(u32,4,(148u+r4),r0,6294693u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6294700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294706u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6294707u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6294712u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6294719u,6294714u);r4=p;pc=t;goto out;}
L600cbf:steps+=11;
r1=LD(u32,4,(48u+r4),6294719u);
r3=r0;
r0=LD(u32,4,(52u+r4),6294725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294729u);r4=p;}
r0=LD(u32,4,(116u+r4),6294730u);
ST(u32,4,(88u+r4),r2,6294734u);
r2=LD(u32,4,(120u+r4),6294738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6294742u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294744u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294750u,6294745u);r4=p;pc=t;goto out;}
L600cde:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294757u,6294752u);r4=p;pc=t;goto out;}
L600ce5:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6294759u);
r1=r0;
r0=LD(u32,4,(8u+r2),6294765u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),6294775u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6294786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6294792u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6294793u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294799u,6294794u);r4=p;pc=t;goto out;}
L600d0f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294806u,6294801u);r4=p;pc=t;goto out;}
L600d16:steps+=10;
r1=LD(u32,4,(48u+r4),6294806u);
r2=LD(u32,4,(124u+r4),6294810u);
ST(u32,4,(136u+r4),r0,6294814u);
r0=LD(u32,4,(52u+r4),6294821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294825u);r4=p;}
r0=LD(u32,4,(124u+r4),6294826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6294830u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294832u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294838u,6294833u);r4=p;pc=t;goto out;}
L600d36:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294845u,6294840u);r4=p;pc=t;goto out;}
L600d3d:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6294847u);
r1=r0;
r0=LD(u32,4,(12u+r2),6294853u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(100u+r4),6294863u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6294874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294878u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294879u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6294880u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6294881u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294887u,6294882u);r4=p;pc=t;goto out;}
L600d67:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294894u,6294889u);r4=p;pc=t;goto out;}
L600d6e:steps+=10;
ST(u32,4,(140u+r4),r0,6294894u);
r0=LD(u32,4,(52u+r4),6294901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294905u);r4=p;}
r1=LD(u32,4,(52u+r4),6294906u);
r2=LD(u32,4,(200u+r4),6294910u);
r0=LD(u32,4,(196u+r4),6294917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6294924u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6294926u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294932u,6294927u);r4=p;pc=t;goto out;}
L600d94:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294939u,6294934u);r4=p;pc=t;goto out;}
L600d9b:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6294941u);
r1=r0;
r0=LD(u32,4,(16u+r2),6294947u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),6294957u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6294968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6294972u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6294973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6294974u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6294975u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6294981u,6294976u);r4=p;pc=t;goto out;}
L600dc5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6294988u,6294983u);r4=p;pc=t;goto out;}
L600dcc:steps+=10;
r1=LD(u32,4,(48u+r4),6294988u);
r2=LD(u32,4,(164u+r4),6294992u);
ST(u32,4,(144u+r4),r0,6294999u);
r0=LD(u32,4,(52u+r4),6295006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6295010u);r4=p;}
r0=LD(u32,4,(164u+r4),6295011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6295018u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6295019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6295020u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6295026u,6295021u);r4=p;pc=t;goto out;}
L600df2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6295033u,6295028u);r4=p;pc=t;goto out;}
L600df9:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6295035u);
r1=r0;
r0=LD(u32,4,(20u+r2),6295041u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6295051u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6295062u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6295066u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6295067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6295068u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6295069u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6295075u,6295070u);r4=p;pc=t;goto out;}
L600e23:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6295082u,6295077u);r4=p;pc=t;goto out;}
L600e2a:steps+=11;
r1=LD(u32,4,(44u+r4),6295082u);
r2=LD(u32,4,(12u+r5),6295086u);
ST(u32,4,(160u+r4),r0,6295089u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),6295098u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(68u+r4),r0,6295106u);
r0=LD(u32,4,(96u+r4),6295110u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6295116u);
if(zf)goto L601469;
L600e56:steps+=12;
r0=LD(u32,4,(148u+r4),6295126u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6295133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6295137u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6295142u);r4=p;}
r3=r2;
r2=LD(u32,4,(52u+r4),6295145u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6295149u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6295150u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6295155u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6295164u,6295159u);r4=p;pc=t;goto out;}
L600e7c:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6295164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6295165u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6295166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6295167u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6295173u,6295168u);r4=p;pc=t;goto out;}
L600e85:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6295180u,6295175u);r4=p;pc=t;goto out;}
L600e8c:steps+=8;
r1=LD(u32,4,(156u+r4),6295180u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6295187u);r4=p;}
ST(u32,4,(32u+r4),r0,6295188u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6295193u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6295194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6295195u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6295201u,6295196u);r4=p;pc=t;goto out;}
L600ea1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6295208u,6295203u);r4=p;pc=t;goto out;}
L600ea8:steps+=7;
r2=LD(u32,4,(40u+r4),6295208u);
r1=r0;
r0=LD(u32,4,(0u+r2),6295214u);
r2=LD(u32,4,(92u+r4),6295216u);
{u32 x=r1,y=(LD(u32,4,(104u+r4),6295220u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L601196;
L600ec0:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6295232u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L601469;
L600ecb:steps+=24;
r0=LD(u32,4,(136u+r4),6295243u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6295251u);
r0=LD(u32,4,(140u+r4),6295255u);
ST(u32,4,(124u+r4),r2,6295262u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6295267u);
r0=LD(u32,4,(144u+r4),6295271u);
ST(u32,4,(116u+r4),r2,6295278u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6295283u);
r0=LD(u32,4,(160u+r4),6295287u);
ST(u32,4,(84u+r4),r2,6295294u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6295299u);
r0=LD(u32,4,(36u+r4),6295303u);
ST(u32,4,(52u+r4),r2,6295307u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(32u+r4),6295314u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6295329u);
ST(u32,4,(20u+r4),r1,6295333u);
ST(u32,4,(100u+r4),r0,6295337u);
L600f2d:steps+=16;
r0=LD(u32,4,(100u+r4),6295341u);
r1=LD(u32,4,(124u+r4),6295345u);
{u32 x=LD(u32,4,(24u+r4),6295349u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6295349u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(192u+r4),r0,6295359u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6295366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(120u+r4),6295373u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6295377u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6295380u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6295381u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6295382u);r4=p;}
ST(u32,4,(172u+r4),r6,6295383u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6295395u,6295390u);r4=p;pc=t;goto out;}
L600f63:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6295402u,6295397u);r4=p;pc=t;goto out;}
L600f6a:steps+=10;
r1=LD(u32,4,(112u+r4),6295402u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6295406u);r4=p;}
r7=r0;
r0=LD(u32,4,(120u+r4),6295409u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),6295413u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6295417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6295418u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6295419u);r4=p;}
ST(u32,4,(164u+r4),r7,6295420u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6295432u,6295427u);r4=p;pc=t;goto out;}
L600f88:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6295439u,6295434u);r4=p;pc=t;goto out;}
L600f8f:steps+=11;
r2=LD(u32,4,(156u+r4),6295439u);
r1=LD(u32,4,(80u+r4),6295446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6295450u);r4=p;}
r6=r0;
r0=LD(u32,4,(88u+r4),6295453u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6295457u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6295461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6295462u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6295463u);r4=p;}
ST(u32,4,(124u+r4),r6,6295464u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6295473u,6295468u);r4=p;pc=t;goto out;}
L600fb1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6295480u,6295475u);r4=p;pc=t;goto out;}
L600fb8:steps+=10;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6295480u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6295484u);
r1=LD(u32,4,(48u+r4),6295491u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6295495u);r4=p;}
ST(u32,4,(16u+r4),r0,6295496u);
r0=LD(u32,4,(56u+r4),6295500u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6295504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6295505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6295506u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6295512u,6295507u);r4=p;pc=t;goto out;}
L600fd8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6295519u,6295514u);r4=p;pc=t;goto out;}
L600fdf:steps+=13;
r3=LD(u32,4,(20u+r4),6295519u);
r2=LD(u32,4,(192u+r4),6295523u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6295530u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(68u+r4),6295534u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(192u+r4),6295544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(16u+r4),r0,6295562u);
ST(u32,4,(44u+r4),r2,6295566u);
if(((sf^of)|zf))goto L60113b;
L601018:steps+=1;
goto L601020;
L601020:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60105b;
L60102b:steps+=14;
r1=LD(u32,4,(12u+r4),6295595u);
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r0;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(44u+r4),6295631u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6295635u);
goto L6010ff;
L60105b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6010ff;
L601067:steps+=41;
r1=r6;
r6=LD(u32,4,(12u+r4),6295657u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),6295672u);
r2=LD(u16,2,(0u+r0),6295676u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(44u+r4),6295724u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(108u+r4),6295787u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6295793u);
r0=LD(u32,4,(16u+r4),6295796u);
r7=LD(u32,4,(148u+r4),6295800u);
L6010ff:steps+=11;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6295807u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6295814u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),6295821u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6295828u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6295835u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6295835u);}
{u32 x=LD(u32,4,(12u+r4),6295840u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6295840u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r7,6295846u);
ST(u32,4,(108u+r4),r6,6295853u);
ST(u32,4,(16u+r4),r0,6295857u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6295584u;goto out_flags;}goto L601020;}
L60113b:steps+=17;
r0=LD(u32,4,(176u+r4),6295867u);
{u32 x=LD(u32,4,(32u+r4),6295874u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6295874u);}
{u32 x=LD(u32,4,(100u+r4),6295878u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6295878u);}
r2=LD(u32,4,(28u+r4),6295882u);
r0=LD(u32,4,(104u+r4),6295886u);
r1=LD(u32,4,(184u+r4),6295890u);
{u32 x=LD(u32,4,(20u+r4),6295897u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6295897u);}
{u32 x=LD(u32,4,(68u+r4),6295901u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6295901u);}
{u32 x=LD(u32,4,(60u+r4),6295905u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6295905u);}
r2=LD(u32,4,(172u+r4),6295909u);
r0=LD(u32,4,(180u+r4),6295916u);
r1=LD(u32,4,(188u+r4),6295923u);
{u32 x=LD(u32,4,(76u+r4),6295930u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6295930u);}
{u32 x=LD(u32,4,(72u+r4),6295934u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6295934u);}
{u32 x=LD(u32,4,(64u+r4),6295938u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6295938u);}
{u32 x=LD(u32,4,(24u+r4),6295942u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6295341u;goto out_flags;}goto L600f2d;}
L601191:steps+=1;
goto L601469;
L601196:steps+=1;
if(((sf^of)|zf))goto L601469;
L60119c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6295964u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L601469;
L6011a7:steps+=21;
r0=LD(u32,4,(136u+r4),6295975u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6295983u);
r0=LD(u32,4,(140u+r4),6295987u);
ST(u32,4,(124u+r4),r2,6295994u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6295999u);
r0=LD(u32,4,(144u+r4),6296003u);
ST(u32,4,(116u+r4),r2,6296010u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6296015u);
r0=LD(u32,4,(160u+r4),6296019u);
ST(u32,4,(84u+r4),r2,6296026u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6296031u);
r2=LD(u32,4,(32u+r4),6296035u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6296051u);
ST(u32,4,(20u+r4),r2,6296055u);
ST(u32,4,(100u+r4),r1,6296059u);
L6011ff:steps+=16;
r0=LD(u32,4,(100u+r4),6296063u);
r1=LD(u32,4,(120u+r4),6296067u);
{u32 x=LD(u32,4,(24u+r4),6296071u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6296071u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6296081u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6296085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6296092u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6296095u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6296102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6296103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6296104u);r4=p;}
ST(u32,4,(172u+r4),r6,6296105u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6296117u,6296112u);r4=p;pc=t;goto out;}
L601235:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6296124u,6296119u);r4=p;pc=t;goto out;}
L60123c:steps+=10;
r2=LD(u32,4,(116u+r4),6296124u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6296128u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),6296131u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),6296135u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6296139u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6296140u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6296141u);r4=p;}
ST(u32,4,(124u+r4),r7,6296142u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6296151u,6296146u);r4=p;pc=t;goto out;}
L601257:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6296158u,6296153u);r4=p;pc=t;goto out;}
L60125e:steps+=11;
r1=LD(u32,4,(156u+r4),6296158u);
r2=LD(u32,4,(84u+r4),6296165u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6296169u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6296172u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6296176u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6296180u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6296181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6296182u);r4=p;}
ST(u32,4,(164u+r4),r6,6296183u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6296195u,6296190u);r4=p;pc=t;goto out;}
L601283:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6296202u,6296197u);r4=p;pc=t;goto out;}
L60128a:steps+=10;
r1=LD(u32,4,(156u+r4),6296202u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6296209u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6296213u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6296217u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6296218u);r4=p;}
ST(u32,4,(20u+r4),r0,6296219u);
r0=LD(u32,4,(56u+r4),6296223u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6296227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6296228u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6296234u,6296229u);r4=p;pc=t;goto out;}
L6012aa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6296241u,6296236u);r4=p;pc=t;goto out;}
L6012b1:steps+=13;
r3=LD(u32,4,(20u+r4),6296241u);
r1=LD(u32,4,(16u+r4),6296245u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6296249u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6296253u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6296263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(192u+r4),r0,6296278u);
ST(u32,4,(44u+r4),r1,6296285u);
if(((sf^of)|zf))goto L601411;
L6012e7:steps+=1;
goto L6012f0;
L6012f0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60132b;
L6012fb:steps+=14;
r2=LD(u32,4,(12u+r4),6296315u);
{u32 k=(14u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
{u32 k=(19u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(44u+r4),6296351u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6296355u);
goto L6013d2;
L60132b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6013d2;
L601337:steps+=41;
r2=LD(u32,4,(44u+r4),6296375u);
r2=LD(u16,2,(0u+r2),6296379u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6296398u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r2;
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6296481u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(148u+r4),6296505u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(192u+r4),6296516u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6296523u);
r7=LD(u32,4,(108u+r4),6296526u);
L6013d2:steps+=11;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6296530u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6296537u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(144u+r4),6296544u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6296551u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6296558u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6296558u);}
{u32 x=LD(u32,4,(12u+r4),6296563u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6296563u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,6296569u);
ST(u32,4,(148u+r4),r6,6296573u);
ST(u32,4,(192u+r4),r0,6296580u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6296304u;goto out_flags;}goto L6012f0;}
L601411:steps+=18;
r0=LD(u32,4,(176u+r4),6296593u);
{u32 x=LD(u32,4,(32u+r4),6296600u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6296600u);}
{u32 x=LD(u32,4,(20u+r4),6296604u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6296604u);}
r0=LD(u32,4,(28u+r4),6296608u);
{u32 x=LD(u32,4,(100u+r4),6296612u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6296612u);}
r0=LD(u32,4,(36u+r4),6296616u);
r1=LD(u32,4,(184u+r4),6296620u);
{u32 x=LD(u32,4,(60u+r4),6296627u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6296627u);}
r2=LD(u32,4,(172u+r4),6296631u);
r1=LD(u32,4,(188u+r4),6296638u);
{u32 x=LD(u32,4,(76u+r4),6296645u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6296645u);}
{u32 x=LD(u32,4,(64u+r4),6296649u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6296649u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),6296655u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6296655u);}
r0=LD(u32,4,(180u+r4),6296659u);
{u32 x=LD(u32,4,(72u+r4),6296666u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6296666u);}
{u32 x=LD(u32,4,(24u+r4),6296670u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6296063u;goto out_flags;}goto L6011ff;}
L601469:steps+=4;
r0=LD(u32,4,(204u+r4),6296681u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6296688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6296692u);
if(zf)goto L601a6c;
L60147e:steps+=12;
r0=LD(u32,4,(40u+r4),6296702u);
r7=LD(u32,4,(4u+r0),6296706u);
r6=LD(u32,4,(0u+r0),6296709u);
r3=LD(u32,4,(132u+r4),6296711u);
r0=LD(u32,4,(4u+r3),6296718u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6296724u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6296725u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6296726u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6296731u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6296738u,6296733u);r4=p;pc=t;goto out;}
L6014a2:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,6296742u);
r0=LD(u32,4,(0u+r3),6296749u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6296754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6296755u);r4=p;}
r0=LD(u32,4,(212u+r4),6296756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6296763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6296764u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6296770u,6296765u);r4=p;pc=t;goto out;}
L6014c2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6296777u,6296772u);r4=p;pc=t;goto out;}
L6014c9:steps+=8;
r1=r0;
r0=LD(u32,4,(96u+r4),6296779u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6296788u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6296788u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(108u+r4),r1,6296790u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6296801u,6296796u);r4=p;pc=t;goto out;}
L6014e1:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),6296803u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6017b2;
L6014f1:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6296817u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L601a6c;
L6014fc:steps+=24;
r0=LD(u32,4,(136u+r4),6296828u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6296836u);
r0=LD(u32,4,(140u+r4),6296840u);
ST(u32,4,(124u+r4),r2,6296847u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6296852u);
r0=LD(u32,4,(144u+r4),6296856u);
ST(u32,4,(116u+r4),r2,6296863u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6296868u);
r0=LD(u32,4,(160u+r4),6296872u);
ST(u32,4,(84u+r4),r2,6296879u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6296890u);
r1=LD(u32,4,(32u+r4),6296894u);
ST(u32,4,(52u+r4),r2,6296898u);
r2=LD(u32,4,(36u+r4),6296902u);
ST(u32,4,(48u+r4),r0,6296906u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6296919u);
ST(u32,4,(96u+r4),r1,6296923u);
L60155f:steps+=16;
r7=LD(u32,4,(96u+r4),6296927u);
{u32 x=LD(u32,4,(24u+r4),6296931u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6296931u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6296944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(124u+r4),6296951u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6296955u);r4=p;}
r3=r0;
r0=LD(u32,4,(124u+r4),6296958u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6296962u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6296963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6296964u);r4=p;}
ST(u32,4,(172u+r4),r6,6296965u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6296977u,6296972u);r4=p;pc=t;goto out;}
L601591:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6296984u,6296979u);r4=p;pc=t;goto out;}
L601598:steps+=9;
r1=LD(u32,4,(116u+r4),6296984u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6296988u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6296992u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6296996u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6296997u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6296998u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6296999u);r4=p;}
ST(u32,4,(28u+r4),r0,6297000u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6297009u,6297004u);r4=p;pc=t;goto out;}
L6015b1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6297016u,6297011u);r4=p;pc=t;goto out;}
L6015b8:steps+=11;
r1=LD(u32,4,(84u+r4),6297016u);
r2=LD(u32,4,(80u+r4),6297020u);
r6=r0;
r0=LD(u32,4,(156u+r4),6297026u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6297033u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6297037u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6297038u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6297039u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6297040u);r4=p;}
ST(u32,4,(44u+r4),r6,6297041u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6297050u,6297045u);r4=p;pc=t;goto out;}
L6015da:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6297057u,6297052u);r4=p;pc=t;goto out;}
L6015e1:steps+=10;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6297057u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6297061u);
r2=LD(u32,4,(48u+r4),6297065u);
ST(u32,4,(36u+r4),r0,6297069u);
r0=LD(u32,4,(156u+r4),6297073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6297080u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6297081u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6297082u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6297083u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6297089u,6297084u);r4=p;pc=t;goto out;}
L601601:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6297096u,6297091u);r4=p;pc=t;goto out;}
L601608:steps+=13;
r3=LD(u32,4,(20u+r4),6297096u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6297100u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6297104u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,6297129u);
ST(u32,4,(92u+r4),r2,6297133u);
if(((sf^of)|zf))goto L601755;
L601637:steps+=1;
goto L601640;
L601640:steps+=4;
r7=LD(u32,4,(12u+r4),6297152u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60167b;
L60164f:steps+=13;
r1=LD(u32,4,(36u+r4),6297167u);
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
{u32 k=(19u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r6;
{u32 k=(9u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r2),((r1>>0)&65535u),6297203u);
goto L601716;
L60167b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60171a;
L601687:steps+=40;
r2=LD(u16,2,(0u+r2),6297223u);
r1=r6;
r6=LD(u32,4,(36u+r4),6297228u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(92u+r4),6297288u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(28u+r4),6297351u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6297357u);
r2=r0;
r0=LD(u32,4,(16u+r4),6297362u);
L601716:steps+=1;
r7=LD(u32,4,(12u+r4),6297366u);
L60171a:steps+=12;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6297370u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6297377u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),6297384u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6297391u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),6297398u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6297398u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,6297407u);
ST(u32,4,(12u+r4),r7,6297411u);
ST(u32,4,(28u+r4),r6,6297415u);
ST(u32,4,(16u+r4),r0,6297419u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6297152u;goto out_flags;}goto L601640;}
L601755:steps+=17;
r0=LD(u32,4,(176u+r4),6297429u);
{u32 x=LD(u32,4,(32u+r4),6297436u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6297436u);}
{u32 x=LD(u32,4,(96u+r4),6297440u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6297440u);}
r2=LD(u32,4,(108u+r4),6297444u);
r0=LD(u32,4,(104u+r4),6297448u);
r1=LD(u32,4,(184u+r4),6297452u);
{u32 x=LD(u32,4,(20u+r4),6297459u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6297459u);}
{u32 x=LD(u32,4,(68u+r4),6297463u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6297463u);}
{u32 x=LD(u32,4,(60u+r4),6297467u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6297467u);}
r2=LD(u32,4,(172u+r4),6297471u);
r0=LD(u32,4,(180u+r4),6297478u);
r1=LD(u32,4,(188u+r4),6297485u);
{u32 x=LD(u32,4,(76u+r4),6297492u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6297492u);}
{u32 x=LD(u32,4,(72u+r4),6297496u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6297496u);}
{u32 x=LD(u32,4,(64u+r4),6297500u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6297500u);}
{u32 x=LD(u32,4,(24u+r4),6297504u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6296927u;goto out_flags;}goto L60155f;}
L6017ab:steps+=6;
{u32 x=LD(u32,4,r4,6297515u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6297516u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6297517u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6297520u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6297521u);r4+=4;goto out;}
L6017b2:steps+=1;
if(((sf^of)|zf))goto L601a6c;
L6017b8:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6297528u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L601a6c;
L6017c3:steps+=24;
r0=LD(u32,4,(136u+r4),6297539u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6297547u);
r0=LD(u32,4,(140u+r4),6297551u);
ST(u32,4,(124u+r4),r2,6297558u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6297563u);
r0=LD(u32,4,(144u+r4),6297567u);
ST(u32,4,(116u+r4),r2,6297574u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6297579u);
r0=LD(u32,4,(160u+r4),6297583u);
ST(u32,4,(84u+r4),r2,6297590u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6297595u);
r2=LD(u32,4,(36u+r4),6297599u);
ST(u32,4,(48u+r4),r0,6297603u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(32u+r4),6297610u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6297626u);
ST(u32,4,(96u+r4),r2,6297630u);
ST(u32,4,(20u+r4),r1,6297634u);
L601826:steps+=16;
r7=LD(u32,4,(20u+r4),6297638u);
r1=LD(u32,4,(120u+r4),6297642u);
{u32 x=LD(u32,4,(24u+r4),6297646u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6297646u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6297659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6297666u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6297669u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6297676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6297677u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6297678u);r4=p;}
ST(u32,4,(172u+r4),r6,6297679u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6297691u,6297686u);r4=p;pc=t;goto out;}
L60185b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6297698u,6297693u);r4=p;pc=t;goto out;}
L601862:steps+=9;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6297698u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6297702u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6297706u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6297707u);r4=p;}
ST(u32,4,(20u+r4),r0,6297708u);
r0=LD(u32,4,(120u+r4),6297712u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6297716u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6297717u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6297723u,6297718u);r4=p;pc=t;goto out;}
L60187b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6297730u,6297725u);r4=p;pc=t;goto out;}
L601882:steps+=11;
r1=LD(u32,4,(156u+r4),6297730u);
r2=LD(u32,4,(84u+r4),6297737u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6297741u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6297744u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6297748u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6297752u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6297753u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6297754u);r4=p;}
ST(u32,4,(44u+r4),r6,6297755u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6297764u,6297759u);r4=p;pc=t;goto out;}
L6018a4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6297771u,6297766u);r4=p;pc=t;goto out;}
L6018ab:steps+=10;
r1=LD(u32,4,(156u+r4),6297771u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6297778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6297782u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6297786u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6297787u);r4=p;}
ST(u32,4,(44u+r4),r0,6297788u);
r0=LD(u32,4,(56u+r4),6297792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6297796u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6297797u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6297803u,6297798u);r4=p;pc=t;goto out;}
L6018cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6297810u,6297805u);r4=p;pc=t;goto out;}
L6018d2:steps+=13;
r3=LD(u32,4,(96u+r4),6297810u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6297814u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6297818u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,6297843u);
ST(u32,4,(92u+r4),r2,6297847u);
if(((sf^of)|zf))goto L601a16;
L601901:steps+=4;
r7=LD(u32,4,(12u+r4),6297857u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60193c;
L601910:steps+=13;
r1=LD(u32,4,(36u+r4),6297872u);
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
{u32 k=(19u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r6;
{u32 k=(9u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r2),((r1>>0)&65535u),6297908u);
goto L6019d7;
L60193c:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6019db;
L601948:steps+=40;
r2=LD(u16,2,(0u+r2),6297928u);
r1=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(36u+r4),6297944u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(92u+r4),6297993u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(28u+r4),6298056u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6298062u);
r2=r0;
r0=LD(u32,4,(16u+r4),6298067u);
L6019d7:steps+=1;
r7=LD(u32,4,(12u+r4),6298071u);
L6019db:steps+=12;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6298075u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6298082u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),6298089u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6298096u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),6298103u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6298103u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,6298112u);
ST(u32,4,(12u+r4),r7,6298116u);
ST(u32,4,(28u+r4),r6,6298120u);
ST(u32,4,(16u+r4),r0,6298124u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6297857u;goto out_flags;}goto L601901;}
L601a16:steps+=17;
r0=LD(u32,4,(176u+r4),6298134u);
{u32 x=LD(u32,4,(32u+r4),6298141u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6298141u);}
{u32 x=LD(u32,4,(96u+r4),6298145u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6298145u);}
r2=LD(u32,4,(108u+r4),6298149u);
r0=LD(u32,4,(104u+r4),6298153u);
r1=LD(u32,4,(184u+r4),6298157u);
{u32 x=LD(u32,4,(20u+r4),6298164u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6298164u);}
{u32 x=LD(u32,4,(68u+r4),6298168u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6298168u);}
{u32 x=LD(u32,4,(60u+r4),6298172u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6298172u);}
r2=LD(u32,4,(172u+r4),6298176u);
r0=LD(u32,4,(180u+r4),6298183u);
r1=LD(u32,4,(188u+r4),6298190u);
{u32 x=LD(u32,4,(76u+r4),6298197u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6298197u);}
{u32 x=LD(u32,4,(72u+r4),6298201u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6298201u);}
{u32 x=LD(u32,4,(64u+r4),6298205u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6298205u);}
{u32 x=LD(u32,4,(24u+r4),6298209u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6297638u;goto out_flags;}goto L601826;}
L601a6c:steps+=6;
{u32 x=LD(u32,4,r4,6298220u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6298221u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6298222u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6298225u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6298226u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
