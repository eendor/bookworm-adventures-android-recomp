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
u32 a2_f5a2190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5906832u:goto L5a2190;
case 5906918u:goto L5a21e6;
case 5906926u:goto L5a21ee;
case 5906934u:goto L5a21f6;
case 5906951u:goto L5a2207;
case 5906959u:goto L5a220f;
case 5906969u:goto L5a2219;
case 5907012u:goto L5a2244;
case 5907048u:goto L5a2268;
case 5907079u:goto L5a2287;
case 5907086u:goto L5a228e;
case 5907116u:goto L5a22ac;
case 5907123u:goto L5a22b3;
case 5907153u:goto L5a22d1;
case 5907160u:goto L5a22d8;
case 5907190u:goto L5a22f6;
case 5907197u:goto L5a22fd;
case 5907227u:goto L5a231b;
case 5907234u:goto L5a2322;
case 5907264u:goto L5a2340;
case 5907271u:goto L5a2347;
case 5907301u:goto L5a2365;
case 5907308u:goto L5a236c;
case 5907369u:goto L5a23a9;
case 5907376u:goto L5a23b0;
case 5907396u:goto L5a23c4;
case 5907435u:goto L5a23eb;
case 5907442u:goto L5a23f2;
case 5907488u:goto L5a2420;
case 5907495u:goto L5a2427;
case 5907541u:goto L5a2455;
case 5907548u:goto L5a245c;
case 5907594u:goto L5a248a;
case 5907601u:goto L5a2491;
case 5907647u:goto L5a24bf;
case 5907654u:goto L5a24c6;
case 5907700u:goto L5a24f4;
case 5907707u:goto L5a24fb;
case 5907756u:goto L5a252c;
case 5907763u:goto L5a2533;
case 5907801u:goto L5a2559;
case 5907838u:goto L5a257e;
case 5907845u:goto L5a2585;
case 5907887u:goto L5a25af;
case 5907894u:goto L5a25b6;
case 5907932u:goto L5a25dc;
case 5907939u:goto L5a25e3;
case 5907981u:goto L5a260d;
case 5907988u:goto L5a2614;
case 5908026u:goto L5a263a;
case 5908033u:goto L5a2641;
case 5908075u:goto L5a266b;
case 5908082u:goto L5a2672;
case 5908120u:goto L5a2698;
case 5908127u:goto L5a269f;
case 5908169u:goto L5a26c9;
case 5908176u:goto L5a26d0;
case 5908214u:goto L5a26f6;
case 5908221u:goto L5a26fd;
case 5908263u:goto L5a2727;
case 5908270u:goto L5a272e;
case 5908308u:goto L5a2754;
case 5908315u:goto L5a275b;
case 5908360u:goto L5a2788;
case 5908367u:goto L5a278f;
case 5908411u:goto L5a27bb;
case 5908449u:goto L5a27e1;
case 5908458u:goto L5a27ea;
case 5908465u:goto L5a27f1;
case 5908486u:goto L5a2806;
case 5908493u:goto L5a280d;
case 5908517u:goto L5a2825;
case 5908528u:goto L5a2830;
case 5908688u:goto L5a28d0;
case 5908737u:goto L5a2901;
case 5908744u:goto L5a2908;
case 5908778u:goto L5a292a;
case 5908785u:goto L5a2931;
case 5908819u:goto L5a2953;
case 5908826u:goto L5a295a;
case 5908857u:goto L5a2979;
case 5908864u:goto L5a2980;
case 5908895u:goto L5a299f;
case 5908902u:goto L5a29a6;
case 5908927u:goto L5a29bf;
case 5908934u:goto L5a29c6;
case 5908981u:goto L5a29f5;
case 5908992u:goto L5a2a00;
case 5909024u:goto L5a2a20;
case 5909036u:goto L5a2a2c;
case 5909038u:goto L5a2a2e;
case 5909145u:goto L5a2a99;
case 5909288u:goto L5a2b28;
case 5909324u:goto L5a2b4c;
case 5909413u:goto L5a2ba5;
case 5909521u:goto L5a2c11;
case 5909526u:goto L5a2c16;
case 5909532u:goto L5a2c1c;
case 5909543u:goto L5a2c27;
case 5909710u:goto L5a2cce;
case 5909762u:goto L5a2d02;
case 5909769u:goto L5a2d09;
case 5909800u:goto L5a2d28;
case 5909807u:goto L5a2d2f;
case 5909838u:goto L5a2d4e;
case 5909845u:goto L5a2d55;
case 5909876u:goto L5a2d74;
case 5909883u:goto L5a2d7b;
case 5909914u:goto L5a2d9a;
case 5909921u:goto L5a2da1;
case 5909946u:goto L5a2dba;
case 5909953u:goto L5a2dc1;
case 5910003u:goto L5a2df3;
case 5910016u:goto L5a2e00;
case 5910048u:goto L5a2e20;
case 5910060u:goto L5a2e2c;
case 5910062u:goto L5a2e2e;
case 5910163u:goto L5a2e93;
case 5910306u:goto L5a2f22;
case 5910342u:goto L5a2f46;
case 5910425u:goto L5a2f99;
case 5910539u:goto L5a300b;
case 5910560u:goto L5a3020;
case 5910596u:goto L5a3044;
case 5910628u:goto L5a3064;
case 5910635u:goto L5a306b;
case 5910659u:goto L5a3083;
case 5910675u:goto L5a3093;
case 5910686u:goto L5a309e;
case 5910847u:goto L5a313f;
case 5910896u:goto L5a3170;
case 5910903u:goto L5a3177;
case 5910937u:goto L5a3199;
case 5910944u:goto L5a31a0;
case 5910975u:goto L5a31bf;
case 5910982u:goto L5a31c6;
case 5911013u:goto L5a31e5;
case 5911020u:goto L5a31ec;
case 5911051u:goto L5a320b;
case 5911058u:goto L5a3212;
case 5911083u:goto L5a322b;
case 5911090u:goto L5a3232;
case 5911137u:goto L5a3261;
case 5911169u:goto L5a3281;
case 5911181u:goto L5a328d;
case 5911183u:goto L5a328f;
case 5911284u:goto L5a32f4;
case 5911427u:goto L5a3383;
case 5911463u:goto L5a33a7;
case 5911546u:goto L5a33fa;
case 5911654u:goto L5a3466;
case 5911661u:goto L5a346d;
case 5911667u:goto L5a3473;
case 5911678u:goto L5a347e;
case 5911839u:goto L5a351f;
case 5911888u:goto L5a3550;
case 5911895u:goto L5a3557;
case 5911929u:goto L5a3579;
case 5911936u:goto L5a3580;
case 5911967u:goto L5a359f;
case 5911974u:goto L5a35a6;
case 5912005u:goto L5a35c5;
case 5912012u:goto L5a35cc;
case 5912043u:goto L5a35eb;
case 5912050u:goto L5a35f2;
case 5912075u:goto L5a360b;
case 5912082u:goto L5a3612;
case 5912129u:goto L5a3641;
case 5912161u:goto L5a3661;
case 5912173u:goto L5a366d;
case 5912175u:goto L5a366f;
case 5912276u:goto L5a36d4;
case 5912419u:goto L5a3763;
case 5912455u:goto L5a3787;
case 5912538u:goto L5a37da;
case 5912646u:goto L5a3846;
default:goto out_flags;}
L5a2190:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5906832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5906844u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(92u+r4),r0,5906849u);
r0=LD(u32,4,(20u+r5),5906853u);
r1=LD(u32,4,(16u+r0),5906856u);
r2=LD(u32,4,(20u+r0),5906859u);
r0=LD(u32,4,(0u+r0),5906862u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5906864u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5906865u);r4=p;}
ST(u32,4,(252u+r4),r0,5906866u);
r0=LD(u32,4,(8u+r5),5906873u);
ST(u32,4,(244u+r4),r1,5906876u);
ST(u32,4,(248u+r4),r2,5906883u);
r2=LD(u32,4,(4u+r0),5906890u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5906893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5906899u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(52u+r4),r1,5906905u);
ST(u32,4,(128u+r4),r7,5906909u);
if(((sf^of)|zf))goto L5a21ee;
L5a21e6:steps+=3;
r6=r1;
ST(u32,4,(52u+r4),r0,5906920u);
r1=r0;
L5a21ee:steps+=3;
r0=LD(u32,4,(4u+r1),5906926u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5906929u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a2207;
L5a21f6:steps+=4;
ST(u32,4,(52u+r4),r7,5906934u);
ST(u32,4,(128u+r4),r1,5906938u);
r7=r1;
r1=LD(u32,4,(52u+r4),5906947u);
L5a2207:steps+=3;
r2=LD(u32,4,(4u+r6),5906951u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5906954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a2219;
L5a220f:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(52u+r4),r0,5906963u);
r1=r0;
L5a2219:steps+=10;
r0=LD(u32,4,(4u+r6),5906969u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5906978u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5906995u);
ST(u32,4,(260u+r4),r7,5906999u);
if(zf)goto L5a3846;
L5a2244:steps+=12;
r1=LD(u32,4,(4u+r1),5907012u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(108u+r4),r1,5907024u);
r1=LD(u32,4,(4u+r6),5907028u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907034u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907035u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5907036u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5907041u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5907048u,5907043u);r4=p;pc=t;goto out;}
L5a2268:steps+=13;
r1=LD(u32,4,(0u+r6),5907048u);
r7=r0;
r0=LD(u32,4,(128u+r4),5907052u);
r0=LD(u32,4,(0u+r0),5907059u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907063u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907069u);r4=p;}
ST(u32,4,(32u+r4),r1,5907070u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907079u,5907074u);r4=p;pc=t;goto out;}
L5a2287:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907086u,5907081u);r4=p;pc=t;goto out;}
L5a228e:steps+=10;
r1=LD(u32,4,(128u+r4),5907086u);
ST(u32,4,(240u+r4),r0,5907093u);
r0=LD(u32,4,(8u+r1),5907100u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5907103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907106u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907108u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907109u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907110u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907116u,5907111u);r4=p;pc=t;goto out;}
L5a22ac:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907123u,5907118u);r4=p;pc=t;goto out;}
L5a22b3:steps+=10;
r2=LD(u32,4,(128u+r4),5907123u);
ST(u32,4,(228u+r4),r0,5907130u);
r0=LD(u32,4,(12u+r2),5907137u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5907140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907143u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907145u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907146u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907147u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907153u,5907148u);r4=p;pc=t;goto out;}
L5a22d1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907160u,5907155u);r4=p;pc=t;goto out;}
L5a22d8:steps+=10;
ST(u32,4,(244u+r4),r0,5907160u);
r0=LD(u32,4,(128u+r4),5907167u);
r0=LD(u32,4,(16u+r0),5907174u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5907177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907180u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907182u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907183u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907184u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907190u,5907185u);r4=p;pc=t;goto out;}
L5a22f6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907197u,5907192u);r4=p;pc=t;goto out;}
L5a22fd:steps+=10;
r1=LD(u32,4,(128u+r4),5907197u);
ST(u32,4,(236u+r4),r0,5907204u);
r0=LD(u32,4,(20u+r1),5907211u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5907214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907217u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907219u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907221u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907227u,5907222u);r4=p;pc=t;goto out;}
L5a231b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907234u,5907229u);r4=p;pc=t;goto out;}
L5a2322:steps+=10;
r2=LD(u32,4,(128u+r4),5907234u);
ST(u32,4,(220u+r4),r0,5907241u);
r0=LD(u32,4,(24u+r2),5907248u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5907251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907254u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907257u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907258u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907264u,5907259u);r4=p;pc=t;goto out;}
L5a2340:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907271u,5907266u);r4=p;pc=t;goto out;}
L5a2347:steps+=10;
ST(u32,4,(224u+r4),r0,5907271u);
r0=LD(u32,4,(128u+r4),5907278u);
r0=LD(u32,4,(28u+r0),5907285u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5907288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907291u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907293u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907295u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907301u,5907296u);r4=p;pc=t;goto out;}
L5a2365:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907308u,5907303u);r4=p;pc=t;goto out;}
L5a236c:steps+=18;
r1=LD(u32,4,(52u+r4),5907308u);
ST(u32,4,(232u+r4),r0,5907312u);
r0=LD(u32,4,(4u+r1),5907319u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5907322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(240u+r4),5907328u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907338u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5907339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907340u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907341u);r4=p;}
ST(u32,4,(128u+r4),r1,5907342u);
ST(u32,4,(132u+r4),r7,5907349u);
ST(u32,4,(80u+r4),r0,5907356u);
ST(u32,4,(84u+r4),r2,5907360u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907369u,5907364u);r4=p;pc=t;goto out;}
L5a23a9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907376u,5907371u);r4=p;pc=t;goto out;}
L5a23b0:steps+=5;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5907376u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5907380u);
{u32 x=LD(u32,4,(0u+r2),5907384u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r0,5907386u);
if(zf)goto L5a3846;
L5a23c4:steps+=14;
r0=LD(u32,4,(28u+r4),5907396u);
r1=LD(u32,4,(64u+r4),5907400u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5907407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907413u);r4=p;}
r7=r0;
r0=LD(u32,4,(72u+r4),5907416u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907420u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907421u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5907422u);r4=p;}
ST(u32,4,(284u+r4),r3,5907423u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907435u,5907430u);r4=p;pc=t;goto out;}
L5a23eb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907442u,5907437u);r4=p;pc=t;goto out;}
L5a23f2:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5907442u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),5907446u);
ST(u32,4,(60u+r4),r0,5907449u);
r0=LD(u32,4,(228u+r4),5907453u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907461u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907462u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907463u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907464u);r4=p;}
ST(u32,4,(184u+r4),r0,5907465u);
ST(u32,4,(188u+r4),r2,5907472u);
ST(u32,4,(60u+r4),r1,5907479u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907488u,5907483u);r4=p;pc=t;goto out;}
L5a2420:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907495u,5907490u);r4=p;pc=t;goto out;}
L5a2427:steps+=13;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5907495u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),5907499u);
ST(u32,4,(92u+r4),r0,5907502u);
r0=LD(u32,4,(244u+r4),5907506u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907515u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907516u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907517u);r4=p;}
ST(u32,4,(192u+r4),r0,5907518u);
ST(u32,4,(196u+r4),r2,5907525u);
ST(u32,4,(64u+r4),r1,5907532u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907541u,5907536u);r4=p;pc=t;goto out;}
L5a2455:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907548u,5907543u);r4=p;pc=t;goto out;}
L5a245c:steps+=13;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5907548u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),5907552u);
ST(u32,4,(100u+r4),r0,5907555u);
r0=LD(u32,4,(236u+r4),5907559u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907570u);r4=p;}
ST(u32,4,(176u+r4),r0,5907571u);
ST(u32,4,(180u+r4),r2,5907578u);
ST(u32,4,(56u+r4),r1,5907585u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907594u,5907589u);r4=p;pc=t;goto out;}
L5a248a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907601u,5907596u);r4=p;pc=t;goto out;}
L5a2491:steps+=13;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5907601u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r6),5907605u);
ST(u32,4,(80u+r4),r0,5907608u);
r0=LD(u32,4,(220u+r4),5907612u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907620u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907621u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907622u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907623u);r4=p;}
ST(u32,4,(160u+r4),r0,5907624u);
ST(u32,4,(164u+r4),r2,5907631u);
ST(u32,4,(52u+r4),r1,5907638u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907647u,5907642u);r4=p;pc=t;goto out;}
L5a24bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907654u,5907649u);r4=p;pc=t;goto out;}
L5a24c6:steps+=13;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5907654u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5907658u);
r0=LD(u32,4,(224u+r4),5907662u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5907670u);
r1=LD(u32,4,(24u+r6),5907677u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907680u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907681u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907683u);r4=p;}
ST(u32,4,(156u+r4),r2,5907684u);
ST(u32,4,(48u+r4),r1,5907691u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907700u,5907695u);r4=p;pc=t;goto out;}
L5a24f4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907707u,5907702u);r4=p;pc=t;goto out;}
L5a24fb:steps+=13;
{u32 x=r0,y=(LD(u32,4,(32u+r4),5907707u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r6),5907711u);
ST(u32,4,(88u+r4),r0,5907714u);
r0=LD(u32,4,(232u+r4),5907718u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907726u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5907727u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907729u);r4=p;}
ST(u32,4,(224u+r4),r0,5907730u);
ST(u32,4,(228u+r4),r2,5907737u);
ST(u32,4,(172u+r4),r6,5907744u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907756u,5907751u);r4=p;pc=t;goto out;}
L5a252c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907763u,5907758u);r4=p;pc=t;goto out;}
L5a2533:steps+=12;
r2=LD(u32,4,(52u+r4),5907763u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5907769u);
r0=LD(u32,4,(0u+r2),5907773u);
ST(u32,4,(132u+r4),r0,5907775u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),5907782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907788u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5907789u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5907794u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5907801u,5907796u);r4=p;pc=t;goto out;}
L5a2559:steps+=11;
r1=LD(u32,4,(112u+r4),5907801u);
r6=r0;
r0=LD(u32,4,(116u+r4),5907807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907811u);r4=p;}
r0=LD(u32,4,(172u+r4),5907812u);
ST(u32,4,(72u+r4),r2,5907819u);
r2=LD(u32,4,(176u+r4),5907823u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5907830u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907832u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907838u,5907833u);r4=p;pc=t;goto out;}
L5a257e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907845u,5907840u);r4=p;pc=t;goto out;}
L5a2585:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),5907847u);
r1=r0;
r0=LD(u32,4,(8u+r2),5907853u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5907863u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5907874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907878u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5907879u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907880u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5907881u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907887u,5907882u);r4=p;pc=t;goto out;}
L5a25af:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907894u,5907889u);r4=p;pc=t;goto out;}
L5a25b6:steps+=10;
r1=LD(u32,4,(112u+r4),5907894u);
r2=LD(u32,4,(180u+r4),5907898u);
ST(u32,4,(188u+r4),r0,5907905u);
r0=LD(u32,4,(116u+r4),5907912u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907916u);r4=p;}
r0=LD(u32,4,(180u+r4),5907917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5907924u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907926u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907932u,5907927u);r4=p;pc=t;goto out;}
L5a25dc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907939u,5907934u);r4=p;pc=t;goto out;}
L5a25e3:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),5907941u);
r1=r0;
r0=LD(u32,4,(12u+r2),5907947u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5907957u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5907968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5907973u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907974u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5907975u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5907981u,5907976u);r4=p;pc=t;goto out;}
L5a260d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5907988u,5907983u);r4=p;pc=t;goto out;}
L5a2614:steps+=10;
r1=LD(u32,4,(112u+r4),5907988u);
r2=LD(u32,4,(164u+r4),5907992u);
ST(u32,4,(200u+r4),r0,5907999u);
r0=LD(u32,4,(116u+r4),5908006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908010u);r4=p;}
r0=LD(u32,4,(164u+r4),5908011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908018u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908020u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908026u,5908021u);r4=p;pc=t;goto out;}
L5a263a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908033u,5908028u);r4=p;pc=t;goto out;}
L5a2641:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),5908035u);
r1=r0;
r0=LD(u32,4,(16u+r2),5908041u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),5908051u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5908062u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5908067u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5908068u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908069u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908075u,5908070u);r4=p;pc=t;goto out;}
L5a266b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908082u,5908077u);r4=p;pc=t;goto out;}
L5a2672:steps+=10;
r1=LD(u32,4,(112u+r4),5908082u);
r2=LD(u32,4,(148u+r4),5908086u);
ST(u32,4,(204u+r4),r0,5908093u);
r0=LD(u32,4,(116u+r4),5908100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908104u);r4=p;}
r0=LD(u32,4,(148u+r4),5908105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908112u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908113u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908114u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908120u,5908115u);r4=p;pc=t;goto out;}
L5a2698:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908127u,5908122u);r4=p;pc=t;goto out;}
L5a269f:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),5908129u);
r1=r0;
r0=LD(u32,4,(20u+r2),5908135u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5908145u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5908156u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5908161u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5908162u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908163u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908169u,5908164u);r4=p;pc=t;goto out;}
L5a26c9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908176u,5908171u);r4=p;pc=t;goto out;}
L5a26d0:steps+=10;
r1=LD(u32,4,(112u+r4),5908176u);
r2=LD(u32,4,(140u+r4),5908180u);
ST(u32,4,(196u+r4),r0,5908187u);
r0=LD(u32,4,(116u+r4),5908194u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908198u);r4=p;}
r0=LD(u32,4,(140u+r4),5908199u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908206u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908208u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908214u,5908209u);r4=p;pc=t;goto out;}
L5a26f6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908221u,5908216u);r4=p;pc=t;goto out;}
L5a26fd:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),5908223u);
r1=r0;
r0=LD(u32,4,(24u+r2),5908229u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),5908239u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5908250u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5908255u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5908256u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908257u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908263u,5908258u);r4=p;pc=t;goto out;}
L5a2727:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908270u,5908265u);r4=p;pc=t;goto out;}
L5a272e:steps+=10;
r1=LD(u32,4,(112u+r4),5908270u);
r2=LD(u32,4,(212u+r4),5908274u);
ST(u32,4,(192u+r4),r0,5908281u);
r0=LD(u32,4,(116u+r4),5908288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908292u);r4=p;}
r0=LD(u32,4,(212u+r4),5908293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908300u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908302u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908308u,5908303u);r4=p;pc=t;goto out;}
L5a2754:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908315u,5908310u);r4=p;pc=t;goto out;}
L5a275b:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),5908317u);
r1=r0;
r0=LD(u32,4,(28u+r2),5908323u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(156u+r4),5908333u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5908347u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908351u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5908352u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5908353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908354u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908360u,5908355u);r4=p;pc=t;goto out;}
L5a2788:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908367u,5908362u);r4=p;pc=t;goto out;}
L5a278f:steps+=11;
r1=LD(u32,4,(28u+r4),5908367u);
r2=LD(u32,4,(12u+r5),5908371u);
ST(u32,4,(208u+r4),r0,5908374u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(104u+r4),5908383u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(84u+r4),r0,5908391u);
r0=LD(u32,4,(108u+r4),5908395u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5908401u);
if(zf)goto L5a300b;
L5a27bb:steps+=12;
r0=LD(u32,4,(132u+r4),5908411u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5908418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),5908422u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908427u);r4=p;}
r3=r2;
r2=LD(u32,4,(116u+r4),5908430u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908434u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5908435u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5908440u);r4=p;}
r6=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5908449u,5908444u);r4=p;pc=t;goto out;}
L5a27e1:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908450u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5908451u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5908452u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908458u,5908453u);r4=p;pc=t;goto out;}
L5a27ea:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908465u,5908460u);r4=p;pc=t;goto out;}
L5a27f1:steps+=8;
r1=LD(u32,4,(268u+r4),5908465u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908472u);r4=p;}
ST(u32,4,(28u+r4),r0,5908473u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5908478u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908479u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908480u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908486u,5908481u);r4=p;pc=t;goto out;}
L5a2806:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908493u,5908488u);r4=p;pc=t;goto out;}
L5a280d:steps+=7;
r2=LD(u32,4,(52u+r4),5908493u);
r1=r0;
r0=LD(u32,4,(0u+r2),5908499u);
r2=LD(u32,4,(124u+r4),5908501u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),5908505u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a2c16;
L5a2825:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5908517u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a300b;
L5a2830:steps+=32;
r0=LD(u32,4,(188u+r4),5908528u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5908536u);
r0=LD(u32,4,(200u+r4),5908543u);
ST(u32,4,(140u+r4),r2,5908550u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5908558u);
r0=LD(u32,4,(204u+r4),5908565u);
ST(u32,4,(148u+r4),r2,5908572u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5908580u);
r0=LD(u32,4,(196u+r4),5908587u);
ST(u32,4,(164u+r4),r2,5908594u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5908602u);
r0=LD(u32,4,(192u+r4),5908609u);
ST(u32,4,(180u+r4),r2,5908616u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5908624u);
r0=LD(u32,4,(208u+r4),5908631u);
ST(u32,4,(172u+r4),r2,5908638u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(64u+r4),r0,5908646u);
r0=LD(u32,4,(104u+r4),5908650u);
ST(u32,4,(68u+r4),r2,5908654u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(60u+r4),5908661u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r2,5908676u);
ST(u32,4,(44u+r4),r1,5908680u);
ST(u32,4,(48u+r4),r0,5908684u);
L5a28d0:steps+=15;
r3=LD(u32,4,(48u+r4),5908688u);
r1=LD(u32,4,(140u+r4),5908692u);
{u32 x=LD(u32,4,(56u+r4),5908699u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5908699u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5908712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(136u+r4),5908719u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5908726u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5908729u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908730u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908731u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908737u,5908732u);r4=p;pc=t;goto out;}
L5a2901:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908744u,5908739u);r4=p;pc=t;goto out;}
L5a2908:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5908744u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5908748u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5908755u);r4=p;}
ST(u32,4,(136u+r4),r0,5908756u);
r0=LD(u32,4,(152u+r4),5908763u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5908770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908772u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908778u,5908773u);r4=p;pc=t;goto out;}
L5a292a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908785u,5908780u);r4=p;pc=t;goto out;}
L5a2931:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5908785u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5908789u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5908796u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5908797u);r4=p;}
ST(u32,4,(164u+r4),r0,5908798u);
r0=LD(u32,4,(168u+r4),5908805u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908813u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908819u,5908814u);r4=p;pc=t;goto out;}
L5a2953:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908826u,5908821u);r4=p;pc=t;goto out;}
L5a295a:steps+=9;
r1=LD(u32,4,(180u+r4),5908826u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5908833u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),5908837u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5908844u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5908845u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908846u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908847u);r4=p;}
ST(u32,4,(44u+r4),r0,5908848u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908857u,5908852u);r4=p;pc=t;goto out;}
L5a2979:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908864u,5908859u);r4=p;pc=t;goto out;}
L5a2980:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5908864u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),5908868u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5908875u);r4=p;}
ST(u32,4,(36u+r4),r0,5908876u);
r0=LD(u32,4,(176u+r4),5908880u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5908887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908888u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908889u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908895u,5908890u);r4=p;pc=t;goto out;}
L5a299f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908902u,5908897u);r4=p;pc=t;goto out;}
L5a29a6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5908902u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),5908906u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5908910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5908911u);r4=p;}
ST(u32,4,(44u+r4),r0,5908912u);
r0=LD(u32,4,(72u+r4),5908916u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908921u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5908927u,5908922u);r4=p;pc=t;goto out;}
L5a29bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5908934u,5908929u);r4=p;pc=t;goto out;}
L5a29c6:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5908934u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),5908938u);
r7=LD(u32,4,(44u+r4),5908942u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
ST(u32,4,(40u+r4),r0,5908954u);
ST(u32,4,(16u+r4),r1,5908958u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a2ba5;
L5a29f5:steps+=1;
goto L5a2a00;
L5a2a00:steps+=8;
r2=LD(u32,4,(36u+r4),5908992u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(248u+r4),5908999u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5909015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a2a2c;
L5a2a20:steps+=3;
r1=LD(u32,4,(256u+r4),5909024u);
r2=LD(u32,4,(0u+r1+(r0<<2)),5909031u);
goto L5a2a2e;
L5a2a2c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5a2a2e:steps+=26;
r6=LD(u32,4,(156u+r4),5909038u);
r3=LD(u32,4,(32u+r4),5909045u);
r0=LD(u32,4,(132u+r4),5909049u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=((r2>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(28u+r4),5909093u);
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5a2b28;
L5a2a99:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),5909165u);
r6=LD(u16,2,(0u+r1),5909169u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,5909191u);
r0=r6;
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r6;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),5909213u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5909227u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5909265u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),5909283u);
goto L5a2b4c;
L5a2b28:steps+=11;
r0=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5909317u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),5909321u);
L5a2b4c:steps+=16;
r2=LD(u32,4,(188u+r4),5909324u);
{u32 x=LD(u32,4,(132u+r4),5909331u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5909331u);}
r1=LD(u32,4,(200u+r4),5909338u);
r2=LD(u32,4,(204u+r4),5909345u);
r0=LD(u32,4,(40u+r4),5909352u);
{u32 x=LD(u32,4,(156u+r4),5909356u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,5909356u);}
{u32 x=LD(u32,4,(28u+r4),5909363u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5909363u);}
r1=LD(u32,4,(196u+r4),5909367u);
r2=LD(u32,4,(192u+r4),5909374u);
{u32 x=r0,y=(LD(u32,4,(208u+r4),5909381u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5909388u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5909388u);}
{u32 x=LD(u32,4,(32u+r4),5909393u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5909393u);}
{u32 x=LD(u32,4,(36u+r4),5909397u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5909397u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5909403u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5908992u;goto out_flags;}goto L5a2a00;}
L5a2ba5:steps+=21;
r0=LD(u32,4,(240u+r4),5909413u);
{u32 x=LD(u32,4,(60u+r4),5909420u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5909420u);}
{u32 x=LD(u32,4,(48u+r4),5909424u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5909424u);}
r0=LD(u32,4,(24u+r4),5909428u);
r1=LD(u32,4,(112u+r4),5909432u);
{u32 x=LD(u32,4,(44u+r4),5909436u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5909436u);}
{u32 x=LD(u32,4,(84u+r4),5909440u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5909440u);}
r2=LD(u32,4,(228u+r4),5909444u);
r0=LD(u32,4,(244u+r4),5909451u);
r1=LD(u32,4,(236u+r4),5909458u);
{u32 x=LD(u32,4,(92u+r4),5909465u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5909465u);}
{u32 x=LD(u32,4,(100u+r4),5909469u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5909469u);}
{u32 x=LD(u32,4,(80u+r4),5909473u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5909473u);}
r2=LD(u32,4,(220u+r4),5909477u);
r0=LD(u32,4,(224u+r4),5909484u);
r1=LD(u32,4,(232u+r4),5909491u);
{u32 x=LD(u32,4,(96u+r4),5909498u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5909498u);}
{u32 x=LD(u32,4,(88u+r4),5909502u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5909502u);}
{u32 x=LD(u32,4,(76u+r4),5909506u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5909506u);}
{u32 x=LD(u32,4,(56u+r4),5909510u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5908688u;goto out_flags;}goto L5a28d0;}
L5a2c11:steps+=1;
goto L5a300b;
L5a2c16:steps+=1;
if(((sf^of)|zf))goto L5a300b;
L5a2c1c:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5909532u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a300b;
L5a2c27:steps+=32;
r0=LD(u32,4,(188u+r4),5909543u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5909551u);
r0=LD(u32,4,(200u+r4),5909558u);
ST(u32,4,(140u+r4),r2,5909565u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5909573u);
r0=LD(u32,4,(204u+r4),5909580u);
ST(u32,4,(148u+r4),r2,5909587u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5909595u);
r0=LD(u32,4,(196u+r4),5909602u);
ST(u32,4,(164u+r4),r2,5909609u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5909617u);
r0=LD(u32,4,(192u+r4),5909624u);
ST(u32,4,(180u+r4),r2,5909631u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5909639u);
r0=LD(u32,4,(208u+r4),5909646u);
ST(u32,4,(172u+r4),r2,5909653u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(68u+r4),r2,5909661u);
r2=LD(u32,4,(104u+r4),5909665u);
ST(u32,4,(64u+r4),r0,5909669u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(60u+r4),5909676u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,5909692u);
ST(u32,4,(156u+r4),r2,5909696u);
ST(u32,4,(132u+r4),r1,5909703u);
L5a2cce:steps+=15;
r3=LD(u32,4,(132u+r4),5909710u);
r1=LD(u32,4,(136u+r4),5909717u);
{u32 x=LD(u32,4,(56u+r4),5909724u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5909724u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5909737u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5909744u);r4=p;}
r6=r0;
r0=LD(u32,4,(144u+r4),5909747u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5909754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909756u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5909762u,5909757u);r4=p;pc=t;goto out;}
L5a2d02:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5909769u,5909764u);r4=p;pc=t;goto out;}
L5a2d09:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5909769u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5909773u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5909780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5909781u);r4=p;}
ST(u32,4,(52u+r4),r0,5909782u);
r0=LD(u32,4,(152u+r4),5909786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909794u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5909800u,5909795u);r4=p;pc=t;goto out;}
L5a2d28:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5909807u,5909802u);r4=p;pc=t;goto out;}
L5a2d2f:steps+=9;
r1=LD(u32,4,(164u+r4),5909807u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5909814u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),5909818u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5909825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5909826u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909827u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909828u);r4=p;}
ST(u32,4,(64u+r4),r0,5909829u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5909838u,5909833u);r4=p;pc=t;goto out;}
L5a2d4e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5909845u,5909840u);r4=p;pc=t;goto out;}
L5a2d55:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5909845u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),5909849u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5909856u);r4=p;}
ST(u32,4,(44u+r4),r0,5909857u);
r0=LD(u32,4,(184u+r4),5909861u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5909868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909869u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909870u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5909876u,5909871u);r4=p;pc=t;goto out;}
L5a2d74:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5909883u,5909878u);r4=p;pc=t;goto out;}
L5a2d7b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5909883u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),5909887u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5909894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5909895u);r4=p;}
ST(u32,4,(44u+r4),r0,5909896u);
r0=LD(u32,4,(176u+r4),5909900u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909908u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5909914u,5909909u);r4=p;pc=t;goto out;}
L5a2d9a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5909921u,5909916u);r4=p;pc=t;goto out;}
L5a2da1:steps+=9;
r1=LD(u32,4,(68u+r4),5909921u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5909925u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5909929u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5909933u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5909934u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909935u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909936u);r4=p;}
ST(u32,4,(48u+r4),r0,5909937u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5909946u,5909941u);r4=p;pc=t;goto out;}
L5a2dba:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5909953u,5909948u);r4=p;pc=t;goto out;}
L5a2dc1:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5909953u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),5909957u);
r7=LD(u32,4,(156u+r4),5909961u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
ST(u32,4,(28u+r4),r0,5909976u);
ST(u32,4,(16u+r4),r1,5909980u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a2f99;
L5a2df3:steps+=1;
goto L5a2e00;
L5a2e00:steps+=8;
r2=LD(u32,4,(32u+r4),5910016u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(248u+r4),5910023u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5910039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a2e2c;
L5a2e20:steps+=3;
r1=LD(u32,4,(256u+r4),5910048u);
r2=LD(u32,4,(0u+r1+(r0<<2)),5910055u);
goto L5a2e2e;
L5a2e2c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5a2e2e:steps+=26;
r6=LD(u32,4,(48u+r4),5910062u);
r3=LD(u32,4,(36u+r4),5910066u);
r0=LD(u32,4,(44u+r4),5910070u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=((r2>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(40u+r4),5910111u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5a2f22;
L5a2e93:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),5910183u);
r6=LD(u16,2,(0u+r1),5910187u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,5910209u);
r0=r6;
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r6;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),5910231u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5910245u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5910283u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),5910301u);
goto L5a2f46;
L5a2f22:steps+=11;
r0=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5910335u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),5910339u);
L5a2f46:steps+=16;
r2=LD(u32,4,(188u+r4),5910342u);
{u32 x=LD(u32,4,(44u+r4),5910349u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5910349u);}
r1=LD(u32,4,(200u+r4),5910353u);
r2=LD(u32,4,(204u+r4),5910360u);
r0=LD(u32,4,(28u+r4),5910367u);
{u32 x=LD(u32,4,(48u+r4),5910371u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5910371u);}
{u32 x=LD(u32,4,(40u+r4),5910375u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5910375u);}
r1=LD(u32,4,(196u+r4),5910379u);
r2=LD(u32,4,(192u+r4),5910386u);
{u32 x=r0,y=(LD(u32,4,(208u+r4),5910393u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5910400u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5910400u);}
{u32 x=LD(u32,4,(36u+r4),5910405u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5910405u);}
{u32 x=LD(u32,4,(32u+r4),5910409u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5910409u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5910415u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5910016u;goto out_flags;}goto L5a2e00;}
L5a2f99:steps+=21;
r0=LD(u32,4,(240u+r4),5910425u);
{u32 x=LD(u32,4,(60u+r4),5910432u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5910432u);}
{u32 x=LD(u32,4,(156u+r4),5910436u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,5910436u);}
r0=LD(u32,4,(24u+r4),5910443u);
r1=LD(u32,4,(112u+r4),5910447u);
{u32 x=LD(u32,4,(132u+r4),5910451u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5910451u);}
{u32 x=LD(u32,4,(84u+r4),5910458u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5910458u);}
r2=LD(u32,4,(228u+r4),5910462u);
r0=LD(u32,4,(244u+r4),5910469u);
r1=LD(u32,4,(236u+r4),5910476u);
{u32 x=LD(u32,4,(92u+r4),5910483u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5910483u);}
{u32 x=LD(u32,4,(100u+r4),5910487u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5910487u);}
{u32 x=LD(u32,4,(80u+r4),5910491u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5910491u);}
r2=LD(u32,4,(220u+r4),5910495u);
r0=LD(u32,4,(224u+r4),5910502u);
r1=LD(u32,4,(232u+r4),5910509u);
{u32 x=LD(u32,4,(96u+r4),5910516u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5910516u);}
{u32 x=LD(u32,4,(88u+r4),5910520u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5910520u);}
{u32 x=LD(u32,4,(76u+r4),5910524u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5910524u);}
{u32 x=LD(u32,4,(56u+r4),5910528u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5909710u;goto out_flags;}goto L5a2cce;}
L5a300b:steps+=4;
r0=LD(u32,4,(260u+r4),5910539u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5910546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5910550u);
if(zf)goto L5a3846;
L5a3020:steps+=12;
r0=LD(u32,4,(52u+r4),5910560u);
r7=LD(u32,4,(4u+r0),5910564u);
r6=LD(u32,4,(0u+r0),5910567u);
r3=LD(u32,4,(128u+r4),5910569u);
r0=LD(u32,4,(4u+r3),5910576u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910583u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5910584u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5910589u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5910596u,5910591u);r4=p;pc=t;goto out;}
L5a3044:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(260u+r4),r0,5910600u);
r0=LD(u32,4,(0u+r3),5910607u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910613u);r4=p;}
r0=LD(u32,4,(268u+r4),5910614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910621u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5910622u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5910628u,5910623u);r4=p;pc=t;goto out;}
L5a3064:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5910635u,5910630u);r4=p;pc=t;goto out;}
L5a306b:steps+=8;
r1=r0;
r0=LD(u32,4,(108u+r4),5910637u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5910646u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5910646u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r1,5910648u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5910659u,5910654u);r4=p;pc=t;goto out;}
L5a3083:steps+=5;
r1=r0;
r0=LD(u32,4,(124u+r4),5910661u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a346d;
L5a3093:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5910675u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a3846;
L5a309e:steps+=32;
r0=LD(u32,4,(188u+r4),5910686u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5910694u);
r0=LD(u32,4,(200u+r4),5910701u);
ST(u32,4,(140u+r4),r2,5910708u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5910716u);
r0=LD(u32,4,(204u+r4),5910723u);
ST(u32,4,(148u+r4),r2,5910730u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5910738u);
r0=LD(u32,4,(196u+r4),5910745u);
ST(u32,4,(164u+r4),r2,5910752u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5910760u);
r0=LD(u32,4,(192u+r4),5910767u);
ST(u32,4,(180u+r4),r2,5910774u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5910782u);
r0=LD(u32,4,(208u+r4),5910789u);
ST(u32,4,(172u+r4),r2,5910796u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5910810u);
r1=LD(u32,4,(60u+r4),5910814u);
ST(u32,4,(68u+r4),r2,5910818u);
r2=LD(u32,4,(104u+r4),5910822u);
ST(u32,4,(64u+r4),r0,5910826u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,5910839u);
ST(u32,4,(32u+r4),r1,5910843u);
L5a313f:steps+=15;
r3=LD(u32,4,(32u+r4),5910847u);
{u32 x=LD(u32,4,(56u+r4),5910851u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5910851u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5910864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(140u+r4),5910871u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5910878u);r4=p;}
r6=r0;
r0=LD(u32,4,(140u+r4),5910881u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5910888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910889u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910890u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5910896u,5910891u);r4=p;pc=t;goto out;}
L5a3170:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5910903u,5910898u);r4=p;pc=t;goto out;}
L5a3177:steps+=9;
r1=LD(u32,4,(148u+r4),5910903u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5910910u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),5910914u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5910921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5910922u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5910923u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910924u);r4=p;}
ST(u32,4,(140u+r4),r0,5910925u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5910937u,5910932u);r4=p;pc=t;goto out;}
L5a3199:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5910944u,5910939u);r4=p;pc=t;goto out;}
L5a31a0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5910944u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),5910948u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5910955u);r4=p;}
ST(u32,4,(112u+r4),r0,5910956u);
r0=LD(u32,4,(168u+r4),5910960u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5910967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910968u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5910969u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5910975u,5910970u);r4=p;pc=t;goto out;}
L5a31bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5910982u,5910977u);r4=p;pc=t;goto out;}
L5a31c6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5910982u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),5910986u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5910993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5910994u);r4=p;}
ST(u32,4,(52u+r4),r0,5910995u);
r0=LD(u32,4,(184u+r4),5910999u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5911006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5911007u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5911013u,5911008u);r4=p;pc=t;goto out;}
L5a31e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5911020u,5911015u);r4=p;pc=t;goto out;}
L5a31ec:steps+=9;
r1=LD(u32,4,(172u+r4),5911020u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5911027u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),5911031u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5911038u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5911039u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5911040u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5911041u);r4=p;}
ST(u32,4,(64u+r4),r0,5911042u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5911051u,5911046u);r4=p;pc=t;goto out;}
L5a320b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5911058u,5911053u);r4=p;pc=t;goto out;}
L5a3212:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5911058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),5911062u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5911066u);r4=p;}
ST(u32,4,(44u+r4),r0,5911067u);
r0=LD(u32,4,(72u+r4),5911071u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5911075u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5911076u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5911077u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5911083u,5911078u);r4=p;pc=t;goto out;}
L5a322b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5911090u,5911085u);r4=p;pc=t;goto out;}
L5a3232:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5911090u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5911094u);
r7=LD(u32,4,(28u+r4),5911098u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<1));
ST(u32,4,(36u+r4),r0,5911110u);
ST(u32,4,(16u+r4),r2,5911114u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a33fa;
L5a3261:steps+=8;
r1=LD(u32,4,(40u+r4),5911137u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(248u+r4),5911144u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5911160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a328d;
L5a3281:steps+=3;
r2=LD(u32,4,(256u+r4),5911169u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5911176u);
goto L5a328f;
L5a328d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5a328f:steps+=26;
r6=LD(u32,4,(108u+r4),5911183u);
r3=LD(u32,4,(48u+r4),5911187u);
r0=LD(u32,4,(124u+r4),5911191u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=((r2>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(44u+r4),5911232u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5a3383;
L5a32f4:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),5911304u);
r6=LD(u16,2,(0u+r1),5911308u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r1,5911330u);
r0=r6;
{u32 x=r0,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r6;
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5911352u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),5911366u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5911404u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),5911422u);
goto L5a33a7;
L5a3383:steps+=11;
r0=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5911456u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),5911460u);
L5a33a7:steps+=16;
r2=LD(u32,4,(188u+r4),5911463u);
{u32 x=LD(u32,4,(124u+r4),5911470u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5911470u);}
r1=LD(u32,4,(200u+r4),5911474u);
r2=LD(u32,4,(204u+r4),5911481u);
r0=LD(u32,4,(36u+r4),5911488u);
{u32 x=LD(u32,4,(108u+r4),5911492u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5911492u);}
{u32 x=LD(u32,4,(44u+r4),5911496u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5911496u);}
r1=LD(u32,4,(196u+r4),5911500u);
r2=LD(u32,4,(192u+r4),5911507u);
{u32 x=r0,y=(LD(u32,4,(208u+r4),5911514u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5911521u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5911521u);}
{u32 x=LD(u32,4,(48u+r4),5911526u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5911526u);}
{u32 x=LD(u32,4,(40u+r4),5911530u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5911530u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5911536u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5911137u;goto out_flags;}goto L5a3261;}
L5a33fa:steps+=21;
r0=LD(u32,4,(240u+r4),5911546u);
{u32 x=LD(u32,4,(60u+r4),5911553u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5911553u);}
{u32 x=LD(u32,4,(32u+r4),5911557u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5911557u);}
r0=LD(u32,4,(20u+r4),5911561u);
r1=LD(u32,4,(112u+r4),5911565u);
{u32 x=LD(u32,4,(28u+r4),5911569u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5911569u);}
{u32 x=LD(u32,4,(84u+r4),5911573u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5911573u);}
r2=LD(u32,4,(228u+r4),5911577u);
r0=LD(u32,4,(244u+r4),5911584u);
r1=LD(u32,4,(236u+r4),5911591u);
{u32 x=LD(u32,4,(92u+r4),5911598u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5911598u);}
{u32 x=LD(u32,4,(100u+r4),5911602u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5911602u);}
{u32 x=LD(u32,4,(80u+r4),5911606u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5911606u);}
r2=LD(u32,4,(220u+r4),5911610u);
r0=LD(u32,4,(224u+r4),5911617u);
r1=LD(u32,4,(232u+r4),5911624u);
{u32 x=LD(u32,4,(96u+r4),5911631u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5911631u);}
{u32 x=LD(u32,4,(88u+r4),5911635u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5911635u);}
{u32 x=LD(u32,4,(76u+r4),5911639u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5911639u);}
{u32 x=LD(u32,4,(56u+r4),5911643u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5910847u;goto out_flags;}goto L5a313f;}
L5a3466:steps+=6;
{u32 x=LD(u32,4,r4,5911654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5911655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5911656u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5911659u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5911660u);r4+=4;goto out;}
L5a346d:steps+=1;
if(((sf^of)|zf))goto L5a3846;
L5a3473:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5911667u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a3846;
L5a347e:steps+=32;
r0=LD(u32,4,(188u+r4),5911678u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5911686u);
r0=LD(u32,4,(200u+r4),5911693u);
ST(u32,4,(140u+r4),r2,5911700u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5911708u);
r0=LD(u32,4,(204u+r4),5911715u);
ST(u32,4,(148u+r4),r2,5911722u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5911730u);
r0=LD(u32,4,(196u+r4),5911737u);
ST(u32,4,(164u+r4),r2,5911744u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5911752u);
r0=LD(u32,4,(192u+r4),5911759u);
ST(u32,4,(180u+r4),r2,5911766u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5911774u);
r0=LD(u32,4,(208u+r4),5911781u);
ST(u32,4,(172u+r4),r2,5911788u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(68u+r4),r2,5911796u);
r2=LD(u32,4,(104u+r4),5911800u);
ST(u32,4,(64u+r4),r0,5911804u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(60u+r4),5911811u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,5911827u);
ST(u32,4,(32u+r4),r2,5911831u);
ST(u32,4,(28u+r4),r1,5911835u);
L5a351f:steps+=15;
r3=LD(u32,4,(28u+r4),5911839u);
r1=LD(u32,4,(136u+r4),5911843u);
{u32 x=LD(u32,4,(56u+r4),5911850u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5911850u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5911863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5911870u);r4=p;}
r6=r0;
r0=LD(u32,4,(144u+r4),5911873u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5911880u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5911881u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5911882u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5911888u,5911883u);r4=p;pc=t;goto out;}
L5a3550:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5911895u,5911890u);r4=p;pc=t;goto out;}
L5a3557:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5911895u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5911899u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5911906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5911907u);r4=p;}
ST(u32,4,(132u+r4),r0,5911908u);
r0=LD(u32,4,(152u+r4),5911915u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5911922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5911923u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5911929u,5911924u);r4=p;pc=t;goto out;}
L5a3579:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5911936u,5911931u);r4=p;pc=t;goto out;}
L5a3580:steps+=9;
r1=LD(u32,4,(164u+r4),5911936u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5911943u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),5911947u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5911954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5911955u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5911956u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5911957u);r4=p;}
ST(u32,4,(124u+r4),r0,5911958u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5911967u,5911962u);r4=p;pc=t;goto out;}
L5a359f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5911974u,5911969u);r4=p;pc=t;goto out;}
L5a35a6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5911974u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),5911978u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5911985u);r4=p;}
ST(u32,4,(48u+r4),r0,5911986u);
r0=LD(u32,4,(184u+r4),5911990u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5911997u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5911998u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5911999u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5912005u,5912000u);r4=p;pc=t;goto out;}
L5a35c5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5912012u,5912007u);r4=p;pc=t;goto out;}
L5a35cc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5912012u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),5912016u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5912023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5912024u);r4=p;}
ST(u32,4,(56u+r4),r0,5912025u);
r0=LD(u32,4,(176u+r4),5912029u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912036u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5912037u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5912043u,5912038u);r4=p;pc=t;goto out;}
L5a35eb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5912050u,5912045u);r4=p;pc=t;goto out;}
L5a35f2:steps+=9;
r1=LD(u32,4,(68u+r4),5912050u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5912054u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5912058u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5912062u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5912063u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5912064u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912065u);r4=p;}
ST(u32,4,(56u+r4),r0,5912066u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5912075u,5912070u);r4=p;pc=t;goto out;}
L5a360b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5912082u,5912077u);r4=p;pc=t;goto out;}
L5a3612:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5912082u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),5912086u);
r7=LD(u32,4,(32u+r4),5912090u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
ST(u32,4,(36u+r4),r0,5912102u);
ST(u32,4,(104u+r4),r1,5912106u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a37da;
L5a3641:steps+=8;
r2=LD(u32,4,(40u+r4),5912129u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(248u+r4),5912136u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5912152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a366d;
L5a3661:steps+=3;
r1=LD(u32,4,(256u+r4),5912161u);
r2=LD(u32,4,(0u+r1+(r0<<2)),5912168u);
goto L5a366f;
L5a366d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5a366f:steps+=26;
r6=LD(u32,4,(108u+r4),5912175u);
r3=LD(u32,4,(48u+r4),5912179u);
r0=LD(u32,4,(124u+r4),5912183u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=((r2>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(44u+r4),5912224u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5a3763;
L5a36d4:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(104u+r4),5912296u);
r6=LD(u16,2,(0u+r1),5912300u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r1,5912322u);
r0=r6;
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r6;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5912344u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),5912358u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(104u+r4),5912396u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),5912414u);
goto L5a3787;
L5a3763:steps+=11;
r0=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(104u+r4),5912448u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),5912452u);
L5a3787:steps+=16;
r2=LD(u32,4,(188u+r4),5912455u);
{u32 x=LD(u32,4,(124u+r4),5912462u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5912462u);}
r1=LD(u32,4,(200u+r4),5912466u);
r2=LD(u32,4,(204u+r4),5912473u);
r0=LD(u32,4,(36u+r4),5912480u);
{u32 x=LD(u32,4,(108u+r4),5912484u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5912484u);}
{u32 x=LD(u32,4,(44u+r4),5912488u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5912488u);}
r1=LD(u32,4,(196u+r4),5912492u);
r2=LD(u32,4,(192u+r4),5912499u);
{u32 x=r0,y=(LD(u32,4,(208u+r4),5912506u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5912513u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5912513u);}
{u32 x=LD(u32,4,(48u+r4),5912518u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5912518u);}
{u32 x=LD(u32,4,(40u+r4),5912522u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5912522u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5912528u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5912129u;goto out_flags;}goto L5a3641;}
L5a37da:steps+=21;
r0=LD(u32,4,(240u+r4),5912538u);
{u32 x=LD(u32,4,(60u+r4),5912545u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5912545u);}
{u32 x=LD(u32,4,(32u+r4),5912549u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5912549u);}
r0=LD(u32,4,(20u+r4),5912553u);
r1=LD(u32,4,(112u+r4),5912557u);
{u32 x=LD(u32,4,(28u+r4),5912561u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5912561u);}
{u32 x=LD(u32,4,(84u+r4),5912565u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5912565u);}
r2=LD(u32,4,(228u+r4),5912569u);
r0=LD(u32,4,(244u+r4),5912576u);
r1=LD(u32,4,(236u+r4),5912583u);
{u32 x=LD(u32,4,(92u+r4),5912590u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5912590u);}
{u32 x=LD(u32,4,(100u+r4),5912594u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5912594u);}
{u32 x=LD(u32,4,(80u+r4),5912598u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5912598u);}
r2=LD(u32,4,(220u+r4),5912602u);
r0=LD(u32,4,(224u+r4),5912609u);
r1=LD(u32,4,(232u+r4),5912616u);
{u32 x=LD(u32,4,(96u+r4),5912623u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5912623u);}
{u32 x=LD(u32,4,(88u+r4),5912627u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5912627u);}
{u32 x=LD(u32,4,(76u+r4),5912631u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5912631u);}
{u32 x=LD(u32,4,(56u+r4),5912635u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5911839u;goto out_flags;}goto L5a351f;}
L5a3846:steps+=6;
{u32 x=LD(u32,4,r4,5912646u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5912647u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5912648u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5912651u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5912652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5a3850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5912656u:goto L5a3850;
case 5912733u:goto L5a389d;
case 5912741u:goto L5a38a5;
case 5912749u:goto L5a38ad;
case 5912763u:goto L5a38bb;
case 5912771u:goto L5a38c3;
case 5912779u:goto L5a38cb;
case 5912822u:goto L5a38f6;
case 5912865u:goto L5a3921;
case 5912893u:goto L5a393d;
case 5912900u:goto L5a3944;
case 5912927u:goto L5a395f;
case 5912934u:goto L5a3966;
case 5912961u:goto L5a3981;
case 5912968u:goto L5a3988;
case 5912995u:goto L5a39a3;
case 5913002u:goto L5a39aa;
case 5913029u:goto L5a39c5;
case 5913036u:goto L5a39cc;
case 5913063u:goto L5a39e7;
case 5913070u:goto L5a39ee;
case 5913097u:goto L5a3a09;
case 5913104u:goto L5a3a10;
case 5913160u:goto L5a3a48;
case 5913167u:goto L5a3a4f;
case 5913199u:goto L5a3a6f;
case 5913242u:goto L5a3a9a;
case 5913249u:goto L5a3aa1;
case 5913304u:goto L5a3ad8;
case 5913311u:goto L5a3adf;
case 5913361u:goto L5a3b11;
case 5913368u:goto L5a3b18;
case 5913418u:goto L5a3b4a;
case 5913425u:goto L5a3b51;
case 5913475u:goto L5a3b83;
case 5913482u:goto L5a3b8a;
case 5913535u:goto L5a3bbf;
case 5913542u:goto L5a3bc6;
case 5913592u:goto L5a3bf8;
case 5913599u:goto L5a3bff;
case 5913634u:goto L5a3c22;
case 5913674u:goto L5a3c4a;
case 5913681u:goto L5a3c51;
case 5913726u:goto L5a3c7e;
case 5913733u:goto L5a3c85;
case 5913771u:goto L5a3cab;
case 5913778u:goto L5a3cb2;
case 5913823u:goto L5a3cdf;
case 5913830u:goto L5a3ce6;
case 5913868u:goto L5a3d0c;
case 5913875u:goto L5a3d13;
case 5913920u:goto L5a3d40;
case 5913927u:goto L5a3d47;
case 5913965u:goto L5a3d6d;
case 5913972u:goto L5a3d74;
case 5914017u:goto L5a3da1;
case 5914024u:goto L5a3da8;
case 5914062u:goto L5a3dce;
case 5914069u:goto L5a3dd5;
case 5914114u:goto L5a3e02;
case 5914121u:goto L5a3e09;
case 5914159u:goto L5a3e2f;
case 5914166u:goto L5a3e36;
case 5914211u:goto L5a3e63;
case 5914218u:goto L5a3e6a;
case 5914274u:goto L5a3ea2;
case 5914312u:goto L5a3ec8;
case 5914321u:goto L5a3ed1;
case 5914328u:goto L5a3ed8;
case 5914350u:goto L5a3eee;
case 5914357u:goto L5a3ef5;
case 5914384u:goto L5a3f10;
case 5914395u:goto L5a3f1b;
case 5914544u:goto L5a3fb0;
case 5914592u:goto L5a3fe0;
case 5914599u:goto L5a3fe7;
case 5914633u:goto L5a4009;
case 5914640u:goto L5a4010;
case 5914671u:goto L5a402f;
case 5914678u:goto L5a4036;
case 5914709u:goto L5a4055;
case 5914716u:goto L5a405c;
case 5914750u:goto L5a407e;
case 5914757u:goto L5a4085;
case 5914785u:goto L5a40a1;
case 5914792u:goto L5a40a8;
case 5914845u:goto L5a40dd;
case 5914880u:goto L5a4100;
case 5914901u:goto L5a4115;
case 5914910u:goto L5a411e;
case 5914935u:goto L5a4137;
case 5914948u:goto L5a4144;
case 5914956u:goto L5a414c;
case 5914963u:goto L5a4153;
case 5914977u:goto L5a4161;
case 5914985u:goto L5a4169;
case 5914995u:goto L5a4173;
case 5915008u:goto L5a4180;
case 5915016u:goto L5a4188;
case 5915030u:goto L5a4196;
case 5915040u:goto L5a41a0;
case 5915042u:goto L5a41a2;
case 5915291u:goto L5a429b;
case 5915548u:goto L5a439c;
case 5915580u:goto L5a43bc;
case 5915689u:goto L5a4429;
case 5915721u:goto L5a4449;
case 5915829u:goto L5a44b5;
case 5915836u:goto L5a44bc;
case 5915960u:goto L5a4538;
case 5915965u:goto L5a453d;
case 5915971u:goto L5a4543;
case 5915982u:goto L5a454e;
case 5916144u:goto L5a45f0;
case 5916198u:goto L5a4626;
case 5916205u:goto L5a462d;
case 5916236u:goto L5a464c;
case 5916243u:goto L5a4653;
case 5916274u:goto L5a4672;
case 5916281u:goto L5a4679;
case 5916312u:goto L5a4698;
case 5916319u:goto L5a469f;
case 5916356u:goto L5a46c4;
case 5916363u:goto L5a46cb;
case 5916388u:goto L5a46e4;
case 5916395u:goto L5a46eb;
case 5916451u:goto L5a4723;
case 5916480u:goto L5a4740;
case 5916498u:goto L5a4752;
case 5916507u:goto L5a475b;
case 5916535u:goto L5a4777;
case 5916548u:goto L5a4784;
case 5916556u:goto L5a478c;
case 5916563u:goto L5a4793;
case 5916577u:goto L5a47a1;
case 5916585u:goto L5a47a9;
case 5916595u:goto L5a47b3;
case 5916608u:goto L5a47c0;
case 5916616u:goto L5a47c8;
case 5916630u:goto L5a47d6;
case 5916640u:goto L5a47e0;
case 5916642u:goto L5a47e2;
case 5916879u:goto L5a48cf;
case 5917002u:goto L5a494a;
case 5917006u:goto L5a494e;
case 5917030u:goto L5a4966;
case 5917127u:goto L5a49c7;
case 5917159u:goto L5a49e7;
case 5917274u:goto L5a4a5a;
case 5917306u:goto L5a4a7a;
case 5917408u:goto L5a4ae0;
case 5917415u:goto L5a4ae7;
case 5917545u:goto L5a4b69;
case 5917566u:goto L5a4b7e;
case 5917603u:goto L5a4ba3;
case 5917629u:goto L5a4bbd;
case 5917636u:goto L5a4bc4;
case 5917668u:goto L5a4be4;
case 5917687u:goto L5a4bf7;
case 5917698u:goto L5a4c02;
case 5917858u:goto L5a4ca2;
case 5917906u:goto L5a4cd2;
case 5917913u:goto L5a4cd9;
case 5917947u:goto L5a4cfb;
case 5917954u:goto L5a4d02;
case 5917985u:goto L5a4d21;
case 5917992u:goto L5a4d28;
case 5918023u:goto L5a4d47;
case 5918030u:goto L5a4d4e;
case 5918064u:goto L5a4d70;
case 5918071u:goto L5a4d77;
case 5918096u:goto L5a4d90;
case 5918103u:goto L5a4d97;
case 5918153u:goto L5a4dc9;
case 5918183u:goto L5a4de7;
case 5918204u:goto L5a4dfc;
case 5918213u:goto L5a4e05;
case 5918238u:goto L5a4e1e;
case 5918251u:goto L5a4e2b;
case 5918259u:goto L5a4e33;
case 5918266u:goto L5a4e3a;
case 5918277u:goto L5a4e45;
case 5918280u:goto L5a4e48;
case 5918288u:goto L5a4e50;
case 5918298u:goto L5a4e5a;
case 5918311u:goto L5a4e67;
case 5918319u:goto L5a4e6f;
case 5918333u:goto L5a4e7d;
case 5918343u:goto L5a4e87;
case 5918345u:goto L5a4e89;
case 5918578u:goto L5a4f72;
case 5918821u:goto L5a5065;
case 5918853u:goto L5a5085;
case 5918970u:goto L5a50fa;
case 5919006u:goto L5a511e;
case 5919115u:goto L5a518b;
case 5919122u:goto L5a5192;
case 5919244u:goto L5a520c;
case 5919251u:goto L5a5213;
case 5919257u:goto L5a5219;
case 5919268u:goto L5a5224;
case 5919440u:goto L5a52d0;
case 5919488u:goto L5a5300;
case 5919495u:goto L5a5307;
case 5919529u:goto L5a5329;
case 5919536u:goto L5a5330;
case 5919557u:goto L5a5345;
case 5919570u:goto L5a5352;
case 5919577u:goto L5a5359;
case 5919608u:goto L5a5378;
case 5919615u:goto L5a537f;
case 5919649u:goto L5a53a1;
case 5919656u:goto L5a53a8;
case 5919681u:goto L5a53c1;
case 5919688u:goto L5a53c8;
case 5919738u:goto L5a53fa;
case 5919765u:goto L5a5415;
case 5919786u:goto L5a542a;
case 5919795u:goto L5a5433;
case 5919818u:goto L5a544a;
case 5919831u:goto L5a5457;
case 5919839u:goto L5a545f;
case 5919846u:goto L5a5466;
case 5919860u:goto L5a5474;
case 5919868u:goto L5a547c;
case 5919882u:goto L5a548a;
case 5919902u:goto L5a549e;
case 5919913u:goto L5a54a9;
case 5919925u:goto L5a54b5;
case 5919943u:goto L5a54c7;
case 5919951u:goto L5a54cf;
case 5920181u:goto L5a55b5;
case 5920419u:goto L5a56a3;
case 5920443u:goto L5a56bb;
case 5920560u:goto L5a5730;
case 5920596u:goto L5a5754;
case 5920702u:goto L5a57be;
case 5920709u:goto L5a57c5;
case 5920831u:goto L5a583f;
default:goto out_flags;}
L5a3850:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5912656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5912668u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(140u+r4),r0,5912673u);
r0=LD(u32,4,(20u+r5),5912680u);
r1=LD(u32,4,(16u+r0),5912683u);
r2=LD(u32,4,(20u+r0),5912686u);
r0=LD(u32,4,(0u+r0),5912689u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5912691u);r4=p;}
ST(u32,4,(52u+r4),r0,5912692u);
r0=LD(u32,4,(8u+r5),5912696u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5912699u);r4=p;}
r6=LD(u32,4,(4u+r0),5912700u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),5912703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r1,5912706u);
r1=(32u+r0);
ST(u32,4,(92u+r4),r2,5912713u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5912720u);r4=p;}
r7=r0;
ST(u32,4,(72u+r4),r1,5912723u);
ST(u32,4,(28u+r4),r2,5912727u);
if(((sf^of)|zf))goto L5a38a5;
L5a389d:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(72u+r4),r0,5912737u);
L5a38a5:steps+=3;
r0=LD(u32,4,(4u+r1),5912741u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5912744u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a38bb;
L5a38ad:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(72u+r4),r1,5912753u);
r2=r0;
ST(u32,4,(28u+r4),r0,5912759u);
L5a38bb:steps+=3;
r0=LD(u32,4,(4u+r7),5912763u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5912766u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a38cb;
L5a38c3:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(72u+r4),r0,5912775u);
L5a38cb:steps+=10;
r0=LD(u32,4,(4u+r7),5912779u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),5912788u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r1,5912805u);
ST(u32,4,(52u+r4),r2,5912812u);
if(zf)goto L5a583f;
L5a38f6:steps+=13;
r1=LD(u32,4,(72u+r4),5912822u);
r1=LD(u32,4,(4u+r1),5912826u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(144u+r4),r1,5912838u);
r1=LD(u32,4,(4u+r7),5912845u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912851u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5912852u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5912853u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5912858u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5912865u,5912860u);r4=p;pc=t;goto out;}
L5a3921:steps+=13;
r1=LD(u32,4,(0u+r7),5912865u);
r3=r2;
r2=LD(u32,4,(28u+r4),5912869u);
r6=r0;
r0=LD(u32,4,(0u+r2),5912875u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5912877u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5912881u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912882u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5912883u);r4=p;}
ST(u32,4,(32u+r4),r1,5912884u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5912893u,5912888u);r4=p;pc=t;goto out;}
L5a393d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5912900u,5912895u);r4=p;pc=t;goto out;}
L5a3944:steps+=10;
ST(u32,4,(272u+r4),r0,5912900u);
r0=LD(u32,4,(28u+r4),5912907u);
r0=LD(u32,4,(8u+r0),5912911u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),5912914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5912917u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5912919u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5912921u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5912927u,5912922u);r4=p;pc=t;goto out;}
L5a395f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5912934u,5912929u);r4=p;pc=t;goto out;}
L5a3966:steps+=10;
r1=LD(u32,4,(28u+r4),5912934u);
ST(u32,4,(276u+r4),r0,5912938u);
r0=LD(u32,4,(12u+r1),5912945u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),5912948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5912951u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5912953u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912954u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5912955u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5912961u,5912956u);r4=p;pc=t;goto out;}
L5a3981:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5912968u,5912963u);r4=p;pc=t;goto out;}
L5a3988:steps+=10;
r2=LD(u32,4,(28u+r4),5912968u);
ST(u32,4,(284u+r4),r0,5912972u);
r0=LD(u32,4,(16u+r2),5912979u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),5912982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5912985u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5912987u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5912989u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5912995u,5912990u);r4=p;pc=t;goto out;}
L5a39a3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913002u,5912997u);r4=p;pc=t;goto out;}
L5a39aa:steps+=10;
ST(u32,4,(280u+r4),r0,5913002u);
r0=LD(u32,4,(28u+r4),5913009u);
r0=LD(u32,4,(20u+r0),5913013u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5913016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913019u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5913021u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913023u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913029u,5913024u);r4=p;pc=t;goto out;}
L5a39c5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913036u,5913031u);r4=p;pc=t;goto out;}
L5a39cc:steps+=10;
r1=LD(u32,4,(28u+r4),5913036u);
ST(u32,4,(260u+r4),r0,5913040u);
r0=LD(u32,4,(24u+r1),5913047u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),5913050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5913055u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913056u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913057u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913063u,5913058u);r4=p;pc=t;goto out;}
L5a39e7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913070u,5913065u);r4=p;pc=t;goto out;}
L5a39ee:steps+=10;
r2=LD(u32,4,(28u+r4),5913070u);
ST(u32,4,(264u+r4),r0,5913074u);
r0=LD(u32,4,(28u+r2),5913081u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),5913084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913087u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5913089u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913090u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913091u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913097u,5913092u);r4=p;pc=t;goto out;}
L5a3a09:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913104u,5913099u);r4=p;pc=t;goto out;}
L5a3a10:steps+=18;
ST(u32,4,(268u+r4),r0,5913104u);
r0=LD(u32,4,(72u+r4),5913111u);
r0=LD(u32,4,(4u+r0),5913115u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5913118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(272u+r4),5913124u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913133u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913135u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5913139u);r4=p;}
ST(u32,4,(96u+r4),r1,5913140u);
ST(u32,4,(100u+r4),r3,5913144u);
ST(u32,4,(156u+r4),r2,5913148u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913160u,5913155u);r4=p;pc=t;goto out;}
L5a3a48:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913167u,5913162u);r4=p;pc=t;goto out;}
L5a3a4f:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5913167u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),5913171u);
r1=LD(u32,4,(0u+r1),5913175u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r0,5913179u);
ST(u32,4,(160u+r4),r1,5913186u);
if(zf)goto L5a583f;
L5a3a6f:steps+=13;
r0=LD(u32,4,(156u+r4),5913199u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5913209u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913213u);r4=p;}
r3=r0;
ST(u32,4,(120u+r4),r2,5913216u);
r2=LD(u32,4,(144u+r4),5913220u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913227u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913228u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5913229u);r4=p;}
ST(u32,4,(128u+r4),r3,5913230u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913242u,5913237u);r4=p;pc=t;goto out;}
L5a3a9a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913249u,5913244u);r4=p;pc=t;goto out;}
L5a3aa1:steps+=15;
r1=LD(u32,4,(8u+r7),5913249u);
r6=r0;
r0=LD(u32,4,(276u+r4),5913254u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),5913261u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,5913265u);
r1=LD(u32,4,(116u+r4),5913269u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913274u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913275u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913277u);r4=p;}
ST(u32,4,(216u+r4),r6,5913278u);
ST(u32,4,(200u+r4),r0,5913285u);
ST(u32,4,(204u+r4),r2,5913292u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913304u,5913299u);r4=p;pc=t;goto out;}
L5a3ad8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913311u,5913306u);r4=p;pc=t;goto out;}
L5a3adf:steps+=14;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5913311u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r7),5913315u);
ST(u32,4,(88u+r4),r0,5913318u);
r0=LD(u32,4,(284u+r4),5913322u);
ST(u32,4,(48u+r4),r1,5913329u);
r1=LD(u32,4,(116u+r4),5913333u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913340u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913341u);r4=p;}
ST(u32,4,(208u+r4),r0,5913342u);
ST(u32,4,(212u+r4),r2,5913349u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913361u,5913356u);r4=p;pc=t;goto out;}
L5a3b11:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913368u,5913363u);r4=p;pc=t;goto out;}
L5a3b18:steps+=14;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5913368u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r7),5913372u);
ST(u32,4,(108u+r4),r0,5913375u);
r0=LD(u32,4,(280u+r4),5913379u);
ST(u32,4,(40u+r4),r1,5913386u);
r1=LD(u32,4,(116u+r4),5913390u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913395u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913396u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913397u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913398u);r4=p;}
ST(u32,4,(192u+r4),r0,5913399u);
ST(u32,4,(196u+r4),r2,5913406u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913418u,5913413u);r4=p;pc=t;goto out;}
L5a3b4a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913425u,5913420u);r4=p;pc=t;goto out;}
L5a3b51:steps+=14;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5913425u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r7),5913429u);
ST(u32,4,(92u+r4),r0,5913432u);
r0=LD(u32,4,(260u+r4),5913436u);
ST(u32,4,(68u+r4),r1,5913443u);
r1=LD(u32,4,(116u+r4),5913447u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913452u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913455u);r4=p;}
ST(u32,4,(184u+r4),r0,5913456u);
ST(u32,4,(188u+r4),r2,5913463u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913475u,5913470u);r4=p;pc=t;goto out;}
L5a3b83:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913482u,5913477u);r4=p;pc=t;goto out;}
L5a3b8a:steps+=14;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5913482u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r7),5913486u);
ST(u32,4,(128u+r4),r0,5913489u);
r0=LD(u32,4,(264u+r4),5913496u);
ST(u32,4,(76u+r4),r1,5913503u);
r1=LD(u32,4,(116u+r4),5913507u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913512u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913513u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913515u);r4=p;}
ST(u32,4,(264u+r4),r0,5913516u);
ST(u32,4,(268u+r4),r2,5913523u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913535u,5913530u);r4=p;pc=t;goto out;}
L5a3bbf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913542u,5913537u);r4=p;pc=t;goto out;}
L5a3bc6:steps+=14;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5913542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),5913546u);
r7=LD(u32,4,(28u+r7),5913550u);
ST(u32,4,(100u+r4),r0,5913553u);
r0=LD(u32,4,(268u+r4),5913557u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913565u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913566u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913568u);r4=p;}
ST(u32,4,(240u+r4),r0,5913569u);
ST(u32,4,(244u+r4),r2,5913576u);
ST(u32,4,(80u+r4),r7,5913583u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913592u,5913587u);r4=p;pc=t;goto out;}
L5a3bf8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913599u,5913594u);r4=p;pc=t;goto out;}
L5a3bff:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5913601u);
r0=LD(u32,4,(160u+r4),5913605u);
{u32 x=r0,y=(LD(u32,4,(148u+r4),5913612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913621u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5913622u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5913627u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5913634u,5913629u);r4=p;pc=t;goto out;}
L5a3c22:steps+=11;
r1=LD(u32,4,(188u+r4),5913634u);
ST(u32,4,(140u+r4),r2,5913641u);
r2=LD(u32,4,(84u+r4),5913648u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913652u);r4=p;}
r2=LD(u32,4,(188u+r4),5913653u);
r7=r0;
r0=LD(u32,4,(84u+r4),5913662u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913666u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913667u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913668u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913674u,5913669u);r4=p;pc=t;goto out;}
L5a3c4a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913681u,5913676u);r4=p;pc=t;goto out;}
L5a3c51:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5913683u);
r1=r0;
r0=LD(u32,4,(8u+r2),5913689u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5913699u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5913710u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913717u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5913718u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913719u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913720u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913726u,5913721u);r4=p;pc=t;goto out;}
L5a3c7e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913733u,5913728u);r4=p;pc=t;goto out;}
L5a3c85:steps+=10;
r1=LD(u32,4,(80u+r4),5913733u);
ST(u32,4,(220u+r4),r0,5913737u);
r0=LD(u32,4,(84u+r4),5913744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913748u);r4=p;}
r2=LD(u32,4,(200u+r4),5913749u);
r0=LD(u32,4,(196u+r4),5913756u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913763u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913764u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913765u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913771u,5913766u);r4=p;pc=t;goto out;}
L5a3cab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913778u,5913773u);r4=p;pc=t;goto out;}
L5a3cb2:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5913780u);
r1=r0;
r0=LD(u32,4,(12u+r2),5913786u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5913796u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5913807u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913814u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5913815u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913816u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913817u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913823u,5913818u);r4=p;pc=t;goto out;}
L5a3cdf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913830u,5913825u);r4=p;pc=t;goto out;}
L5a3ce6:steps+=10;
r1=LD(u32,4,(80u+r4),5913830u);
r2=LD(u32,4,(180u+r4),5913834u);
ST(u32,4,(204u+r4),r0,5913841u);
r0=LD(u32,4,(84u+r4),5913848u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913852u);r4=p;}
r0=LD(u32,4,(180u+r4),5913853u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913860u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913861u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913862u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913868u,5913863u);r4=p;pc=t;goto out;}
L5a3d0c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913875u,5913870u);r4=p;pc=t;goto out;}
L5a3d13:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5913877u);
r1=r0;
r0=LD(u32,4,(16u+r2),5913883u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),5913893u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5913904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913911u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5913912u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913914u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913920u,5913915u);r4=p;pc=t;goto out;}
L5a3d40:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913927u,5913922u);r4=p;pc=t;goto out;}
L5a3d47:steps+=10;
r1=LD(u32,4,(80u+r4),5913927u);
r2=LD(u32,4,(172u+r4),5913931u);
ST(u32,4,(240u+r4),r0,5913938u);
r0=LD(u32,4,(84u+r4),5913945u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913949u);r4=p;}
r0=LD(u32,4,(172u+r4),5913950u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913957u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913959u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5913965u,5913960u);r4=p;pc=t;goto out;}
L5a3d6d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5913972u,5913967u);r4=p;pc=t;goto out;}
L5a3d74:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5913974u);
r1=r0;
r0=LD(u32,4,(20u+r2),5913980u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(68u+r4),5913990u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5914001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5914009u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914010u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914011u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914017u,5914012u);r4=p;pc=t;goto out;}
L5a3da1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914024u,5914019u);r4=p;pc=t;goto out;}
L5a3da8:steps+=10;
r1=LD(u32,4,(80u+r4),5914024u);
r2=LD(u32,4,(252u+r4),5914028u);
ST(u32,4,(212u+r4),r0,5914035u);
r0=LD(u32,4,(84u+r4),5914042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914046u);r4=p;}
r0=LD(u32,4,(252u+r4),5914047u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914054u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914056u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914062u,5914057u);r4=p;pc=t;goto out;}
L5a3dce:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914069u,5914064u);r4=p;pc=t;goto out;}
L5a3dd5:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5914071u);
r1=r0;
r0=LD(u32,4,(24u+r2),5914077u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(76u+r4),5914087u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5914098u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914105u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5914106u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914108u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914114u,5914109u);r4=p;pc=t;goto out;}
L5a3e02:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914121u,5914116u);r4=p;pc=t;goto out;}
L5a3e09:steps+=10;
r1=LD(u32,4,(80u+r4),5914121u);
r2=LD(u32,4,(228u+r4),5914125u);
ST(u32,4,(244u+r4),r0,5914132u);
r0=LD(u32,4,(84u+r4),5914139u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914143u);r4=p;}
r0=LD(u32,4,(228u+r4),5914144u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914151u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914153u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914159u,5914154u);r4=p;pc=t;goto out;}
L5a3e2f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914166u,5914161u);r4=p;pc=t;goto out;}
L5a3e36:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5914168u);
r1=r0;
r0=LD(u32,4,(28u+r2),5914174u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),5914184u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5914195u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914202u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5914203u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914204u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914205u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914211u,5914206u);r4=p;pc=t;goto out;}
L5a3e63:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914218u,5914213u);r4=p;pc=t;goto out;}
L5a3e6a:steps+=11;
r1=LD(u32,4,(156u+r4),5914218u);
r2=LD(u32,4,(12u+r5),5914225u);
ST(u32,4,(236u+r4),r0,5914228u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(152u+r4),5914237u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(132u+r4),r0,5914248u);
r0=LD(u32,4,(144u+r4),5914255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5914264u);
if(zf)goto L5a4b69;
L5a3ea2:steps+=12;
r0=LD(u32,4,(160u+r4),5914274u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5914281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5914285u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914290u);r4=p;}
r3=r2;
r2=LD(u32,4,(84u+r4),5914293u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914297u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5914298u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5914303u);r4=p;}
r7=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5914312u,5914307u);r4=p;pc=t;goto out;}
L5a3ec8:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914313u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914314u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5914315u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914321u,5914316u);r4=p;pc=t;goto out;}
L5a3ed1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914328u,5914323u);r4=p;pc=t;goto out;}
L5a3ed8:steps+=9;
r1=LD(u32,4,(116u+r4),5914328u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914332u);r4=p;}
r1=LD(u32,4,(116u+r4),5914333u);
ST(u32,4,(36u+r4),r0,5914337u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914342u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914344u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914350u,5914345u);r4=p;pc=t;goto out;}
L5a3eee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914357u,5914352u);r4=p;pc=t;goto out;}
L5a3ef5:steps+=7;
r2=LD(u32,4,(72u+r4),5914357u);
r1=r0;
r0=LD(u32,4,(0u+r2),5914363u);
r2=LD(u32,4,(148u+r4),5914365u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),5914372u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a453d;
L5a3f10:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5914384u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a4b69;
L5a3f1b:steps+=29;
r0=LD(u32,4,(220u+r4),5914395u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5914403u);
r0=LD(u32,4,(204u+r4),5914410u);
ST(u32,4,(172u+r4),r2,5914417u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5914425u);
r0=LD(u32,4,(240u+r4),5914432u);
ST(u32,4,(180u+r4),r2,5914439u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5914447u);
r0=LD(u32,4,(212u+r4),5914454u);
ST(u32,4,(196u+r4),r2,5914461u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5914469u);
r0=LD(u32,4,(244u+r4),5914476u);
ST(u32,4,(188u+r4),r2,5914483u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5914491u);
r0=LD(u32,4,(236u+r4),5914498u);
ST(u32,4,(140u+r4),r2,5914505u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5914513u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(116u+r4),r2,5914529u);
ST(u32,4,(44u+r4),r1,5914533u);
ST(u32,4,(48u+r4),r0,5914537u);
r1=(0u+r1);
L5a3fb0:steps+=15;
r0=LD(u32,4,(48u+r4),5914544u);
r1=LD(u32,4,(172u+r4),5914548u);
{u32 x=LD(u32,4,(56u+r4),5914555u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5914555u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5914565u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(168u+r4),5914574u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914581u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5914584u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914585u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914586u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914592u,5914587u);r4=p;pc=t;goto out;}
L5a3fe0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914599u,5914594u);r4=p;pc=t;goto out;}
L5a3fe7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5914599u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),5914603u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914610u);r4=p;}
ST(u32,4,(160u+r4),r0,5914611u);
r0=LD(u32,4,(184u+r4),5914618u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5914625u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914626u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914627u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914633u,5914628u);r4=p;pc=t;goto out;}
L5a4009:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914640u,5914635u);r4=p;pc=t;goto out;}
L5a4010:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5914640u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),5914644u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5914652u);r4=p;}
ST(u32,4,(84u+r4),r0,5914653u);
r0=LD(u32,4,(200u+r4),5914657u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914664u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914665u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914671u,5914666u);r4=p;pc=t;goto out;}
L5a402f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914678u,5914673u);r4=p;pc=t;goto out;}
L5a4036:steps+=9;
r1=LD(u32,4,(188u+r4),5914678u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5914685u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),5914689u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914696u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5914697u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914698u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914699u);r4=p;}
ST(u32,4,(84u+r4),r0,5914700u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914709u,5914704u);r4=p;pc=t;goto out;}
L5a4055:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914716u,5914711u);r4=p;pc=t;goto out;}
L5a405c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5914716u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5914723u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914730u);r4=p;}
ST(u32,4,(44u+r4),r0,5914731u);
r0=LD(u32,4,(144u+r4),5914735u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5914742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914743u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914744u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914750u,5914745u);r4=p;pc=t;goto out;}
L5a407e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914757u,5914752u);r4=p;pc=t;goto out;}
L5a4085:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5914757u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5914761u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914765u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5914766u);r4=p;}
ST(u32,4,(232u+r4),r0,5914767u);
r0=LD(u32,4,(120u+r4),5914774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914778u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914779u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5914785u,5914780u);r4=p;pc=t;goto out;}
L5a40a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5914792u,5914787u);r4=p;pc=t;goto out;}
L5a40a8:steps+=13;
r1=LD(u32,4,(20u+r4),5914792u);
r7=LD(u32,4,(132u+r4),5914796u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5914803u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(44u+r4),5914815u);
ST(u32,4,(160u+r4),r2,5914819u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a44bc;
L5a40dd:steps+=6;
r6=LD(u32,4,(224u+r4),5914845u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4),r1,5914864u);
ST(u32,4,(224u+r4),r6,5914868u);
goto L5a4100;
L5a4100:steps+=5;
r2=LD(u32,4,(96u+r4),5914880u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(248u+r4),r7,5914889u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5914901u,5914896u);r4=p;pc=t;goto out;}
L5a4115:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5914910u,5914905u);r4=p;pc=t;goto out;}
L5a411e:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(124u+r4),5914915u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(20u+r4),r0,5914920u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a4144;
L5a4137:steps+=4;
r0=LD(u32,4,(60u+r4),5914935u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5914939u);
ST(u32,4,(36u+r4),r0,5914942u);
goto L5a414c;
L5a4144:steps+=1;
ST(u32,4,(36u+r4),0u,5914948u);
L5a414c:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a4161;
L5a4153:steps+=4;
r0=LD(u32,4,(60u+r4),5914963u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5914967u);
ST(u32,4,(16u+r4),r0,5914971u);
goto L5a4169;
L5a4161:steps+=1;
ST(u32,4,(16u+r4),0u,5914977u);
L5a4169:steps+=4;
r0=LD(u32,4,(124u+r4),5914985u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a4180;
L5a4173:steps+=4;
r2=LD(u32,4,(60u+r4),5914995u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5914999u);
ST(u32,4,(24u+r4),r2,5915002u);
goto L5a4188;
L5a4180:steps+=1;
ST(u32,4,(24u+r4),0u,5915008u);
L5a4188:steps+=4;
r2=LD(u32,4,(124u+r4),5915016u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(96u+r4),5915024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a41a0;
L5a4196:steps+=3;
r2=LD(u32,4,(60u+r4),5915030u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5915034u);
goto L5a41a2;
L5a41a0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5a41a2:steps+=64;
{u32 x=r1,y=(LD(u32,4,(20u+r4),5915042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(36u+r4),5915057u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(164u+r4),r6,5915070u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(164u+r4),5915096u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(164u+r4),5915107u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),5915127u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(24u+r4),5915142u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(164u+r4),r1,5915169u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(24u+r4),5915189u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5915204u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5915219u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(208u+r4),r3,5915235u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(24u+r4),5915244u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(164u+r4),5915255u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),5915265u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(208u+r4),5915270u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(216u+r4),r7,5915278u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),5915287u);
L5a429b:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(24u+r4),5915299u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(216u+r4),5915309u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(164u+r4),5915323u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),5915333u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(208u+r4),5915350u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(216u+r4),5915379u);
r7=LD(u32,4,(76u+r4),5915386u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5915398u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(40u+r4),5915409u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(156u+r4),5915452u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(68u+r4),5915473u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(160u+r4),5915495u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5a439c:steps+=9;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5a4429;
L5a43bc:steps+=32;
r1=LD(u16,2,(0u+r3),5915580u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5915591u);
r0=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),5915678u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),5915684u);
goto L5a4449;
L5a4429:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),5915718u);
L5a4449:steps+=19;
r1=LD(u32,4,(240u+r4),5915721u);
r2=LD(u32,4,(220u+r4),5915728u);
{u32 x=LD(u32,4,(68u+r4),5915735u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5915735u);}
{u32 x=LD(u32,4,(156u+r4),5915739u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,5915739u);}
r6=LD(u32,4,(224u+r4),5915746u);
r1=LD(u32,4,(64u+r4),5915753u);
r0=LD(u32,4,(204u+r4),5915757u);
r2=LD(u32,4,(212u+r4),5915764u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),5915771u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(236u+r4),5915778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),5915785u);
{u32 x=LD(u32,4,(76u+r4),5915792u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5915792u);}
{u32 x=LD(u32,4,(40u+r4),5915796u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5915796u);}
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r3,5915805u);
ST(u32,4,(224u+r4),r6,5915812u);
ST(u32,4,(64u+r4),r1,5915819u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5914880u;goto out_flags;}goto L5a4100;}
L5a44b5:steps+=1;
r6=LD(u32,4,(200u+r4),5915829u);
L5a44bc:steps+=23;
r0=LD(u32,4,(272u+r4),5915836u);
{u32 x=LD(u32,4,(48u+r4),5915843u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5915843u);}
r1=LD(u32,4,(276u+r4),5915847u);
r2=LD(u32,4,(284u+r4),5915854u);
{u32 x=LD(u32,4,(88u+r4),5915861u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5915861u);}
{u32 x=LD(u32,4,(108u+r4),5915865u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5915865u);}
r1=LD(u32,4,(260u+r4),5915869u);
r2=LD(u32,4,(264u+r4),5915876u);
{u32 x=LD(u32,4,(128u+r4),5915883u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5915883u);}
{u32 x=LD(u32,4,(100u+r4),5915890u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5915890u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),5915896u);
{u32 x=LD(u32,4,(44u+r4),5915900u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5915900u);}
r0=LD(u32,4,(152u+r4),5915904u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(132u+r4),5915913u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5915913u);}
r0=LD(u32,4,(280u+r4),5915920u);
{u32 x=LD(u32,4,(92u+r4),5915927u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5915927u);}
r0=LD(u32,4,(268u+r4),5915931u);
{u32 x=LD(u32,4,(104u+r4),5915938u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5915938u);}
{u32 x=LD(u32,4,(56u+r4),5915942u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,5915947u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5914544u;goto out_flags;}goto L5a3fb0;}
L5a4538:steps+=1;
goto L5a4b69;
L5a453d:steps+=1;
if(((sf^of)|zf))goto L5a4b69;
L5a4543:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5915971u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a4b69;
L5a454e:steps+=29;
r0=LD(u32,4,(220u+r4),5915982u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5915990u);
r0=LD(u32,4,(204u+r4),5915997u);
ST(u32,4,(172u+r4),r2,5916004u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5916012u);
r0=LD(u32,4,(240u+r4),5916019u);
ST(u32,4,(180u+r4),r2,5916026u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5916034u);
r0=LD(u32,4,(212u+r4),5916041u);
ST(u32,4,(196u+r4),r2,5916048u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5916056u);
r0=LD(u32,4,(244u+r4),5916063u);
ST(u32,4,(188u+r4),r2,5916070u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5916078u);
r0=LD(u32,4,(236u+r4),5916085u);
ST(u32,4,(140u+r4),r2,5916092u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(116u+r4),r2,5916100u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,5916116u);
ST(u32,4,(160u+r4),r2,5916120u);
ST(u32,4,(164u+r4),r1,5916127u);
goto L5a45f0;
L5a45f0:steps+=15;
r0=LD(u32,4,(164u+r4),5916144u);
r1=LD(u32,4,(168u+r4),5916151u);
{u32 x=LD(u32,4,(56u+r4),5916158u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5916158u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,5916168u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5916180u);r4=p;}
r7=r0;
r0=LD(u32,4,(176u+r4),5916183u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5916190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5916191u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5916192u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5916198u,5916193u);r4=p;pc=t;goto out;}
L5a4626:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5916205u,5916200u);r4=p;pc=t;goto out;}
L5a462d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5916205u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),5916209u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5916216u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5916217u);r4=p;}
ST(u32,4,(48u+r4),r0,5916218u);
r0=LD(u32,4,(184u+r4),5916222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5916229u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5916230u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5916236u,5916231u);r4=p;pc=t;goto out;}
L5a464c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5916243u,5916238u);r4=p;pc=t;goto out;}
L5a4653:steps+=9;
r1=LD(u32,4,(196u+r4),5916243u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5916250u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),5916254u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5916261u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5916262u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5916263u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5916264u);r4=p;}
ST(u32,4,(84u+r4),r0,5916265u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5916274u,5916269u);r4=p;pc=t;goto out;}
L5a4672:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5916281u,5916276u);r4=p;pc=t;goto out;}
L5a4679:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5916281u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),5916285u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5916292u);r4=p;}
ST(u32,4,(80u+r4),r0,5916293u);
r0=LD(u32,4,(192u+r4),5916297u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5916304u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5916305u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5916306u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5916312u,5916307u);r4=p;pc=t;goto out;}
L5a4698:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5916319u,5916314u);r4=p;pc=t;goto out;}
L5a469f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5916319u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5916326u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5916333u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5916334u);r4=p;}
ST(u32,4,(164u+r4),r0,5916335u);
r0=LD(u32,4,(144u+r4),5916342u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5916349u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5916350u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5916356u,5916351u);r4=p;pc=t;goto out;}
L5a46c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5916363u,5916358u);r4=p;pc=t;goto out;}
L5a46cb:steps+=9;
r1=LD(u32,4,(116u+r4),5916363u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5916367u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),5916371u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5916375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5916376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5916377u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5916378u);r4=p;}
ST(u32,4,(80u+r4),r0,5916379u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5916388u,5916383u);r4=p;pc=t;goto out;}
L5a46e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5916395u,5916390u);r4=p;pc=t;goto out;}
L5a46eb:steps+=13;
r1=LD(u32,4,(248u+r4),5916395u);
r7=LD(u32,4,(132u+r4),5916402u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5916409u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(160u+r4),5916421u);
ST(u32,4,(48u+r4),r2,5916428u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a4ae7;
L5a4723:steps+=6;
r6=LD(u32,4,(64u+r4),5916451u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r1,5916467u);
ST(u32,4,(208u+r4),r6,5916471u);
r7=r7;
L5a4740:steps+=5;
r2=LD(u32,4,(96u+r4),5916480u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(80u+r4),r7,5916489u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5916498u,5916493u);r4=p;pc=t;goto out;}
L5a4752:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5916507u,5916502u);r4=p;pc=t;goto out;}
L5a475b:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(124u+r4),5916512u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(248u+r4),r0,5916517u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a4784;
L5a4777:steps+=4;
r0=LD(u32,4,(60u+r4),5916535u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5916539u);
ST(u32,4,(36u+r4),r0,5916542u);
goto L5a478c;
L5a4784:steps+=1;
ST(u32,4,(36u+r4),0u,5916548u);
L5a478c:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a47a1;
L5a4793:steps+=4;
r0=LD(u32,4,(60u+r4),5916563u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5916567u);
ST(u32,4,(24u+r4),r0,5916571u);
goto L5a47a9;
L5a47a1:steps+=1;
ST(u32,4,(24u+r4),0u,5916577u);
L5a47a9:steps+=4;
r0=LD(u32,4,(124u+r4),5916585u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a47c0;
L5a47b3:steps+=4;
r2=LD(u32,4,(60u+r4),5916595u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5916599u);
ST(u32,4,(16u+r4),r2,5916602u);
goto L5a47c8;
L5a47c0:steps+=1;
ST(u32,4,(16u+r4),0u,5916608u);
L5a47c8:steps+=4;
r2=LD(u32,4,(124u+r4),5916616u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(96u+r4),5916624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a47e0;
L5a47d6:steps+=3;
r2=LD(u32,4,(60u+r4),5916630u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5916634u);
goto L5a47e2;
L5a47e0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5a47e2:steps+=64;
{u32 x=r1,y=(LD(u32,4,(248u+r4),5916642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(36u+r4),5916660u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4),r6,5916673u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),5916696u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(64u+r4),5916704u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),5916721u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(16u+r4),5916736u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(44u+r4),r1,5916763u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),5916780u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5916795u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5916810u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,5916826u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),5916835u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(44u+r4),5916846u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),5916853u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),5916858u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(216u+r4),r7,5916866u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),5916875u);
L5a48cf:steps+=31;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),5916887u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(216u+r4),5916897u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),5916911u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5916918u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),5916935u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(216u+r4),5916964u);
r7=LD(u32,4,(68u+r4),5916971u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5916983u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(156u+r4),5916991u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
goto L5a494e;
L5a494a:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=5917004u;X->fault=2;goto fault;
L5a494e:steps+=33;
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(40u+r4),5917037u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(76u+r4),5917055u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(48u+r4),5917077u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5a49c7;
L5a4966:steps+=27;
SAVE_REGS;SAVE_FLAGS;*X->eip=5917030u;if(X->exec(X->cpu,39,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5917030u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(40u+r4),5917037u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(76u+r4),5917055u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(48u+r4),5917077u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5a49c7:steps+=9;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5a4a5a;
L5a49e7:steps+=32;
r1=LD(u16,2,(0u+r3),5917159u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,5917170u);
r0=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r0,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(248u+r4),5917260u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),5917269u);
goto L5a4a7a;
L5a4a5a:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),5917303u);
L5a4a7a:steps+=19;
r1=LD(u32,4,(240u+r4),5917306u);
r2=LD(u32,4,(220u+r4),5917313u);
{u32 x=LD(u32,4,(76u+r4),5917320u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5917320u);}
{u32 x=LD(u32,4,(40u+r4),5917324u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5917324u);}
r6=LD(u32,4,(208u+r4),5917328u);
r1=LD(u32,4,(20u+r4),5917335u);
r0=LD(u32,4,(204u+r4),5917339u);
r2=LD(u32,4,(212u+r4),5917346u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),5917353u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(236u+r4),5917360u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(80u+r4),5917367u);
{u32 x=LD(u32,4,(68u+r4),5917371u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5917371u);}
{u32 x=LD(u32,4,(156u+r4),5917375u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,5917375u);}
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,5917387u);
ST(u32,4,(208u+r4),r6,5917391u);
ST(u32,4,(20u+r4),r1,5917398u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5916480u;goto out_flags;}goto L5a4740;}
L5a4ae0:steps+=1;
r6=LD(u32,4,(200u+r4),5917408u);
L5a4ae7:steps+=23;
r0=LD(u32,4,(272u+r4),5917415u);
{u32 x=LD(u32,4,(160u+r4),5917422u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,5917422u);}
r1=LD(u32,4,(276u+r4),5917429u);
r2=LD(u32,4,(284u+r4),5917436u);
{u32 x=LD(u32,4,(88u+r4),5917443u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5917443u);}
{u32 x=LD(u32,4,(108u+r4),5917447u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5917447u);}
r1=LD(u32,4,(260u+r4),5917451u);
r2=LD(u32,4,(264u+r4),5917458u);
{u32 x=LD(u32,4,(128u+r4),5917465u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5917465u);}
{u32 x=LD(u32,4,(100u+r4),5917472u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5917472u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),5917478u);
{u32 x=LD(u32,4,(164u+r4),5917482u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(164u+r4),z,5917482u);}
r0=LD(u32,4,(152u+r4),5917489u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(132u+r4),5917498u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5917498u);}
r0=LD(u32,4,(280u+r4),5917505u);
{u32 x=LD(u32,4,(92u+r4),5917512u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5917512u);}
r0=LD(u32,4,(268u+r4),5917516u);
{u32 x=LD(u32,4,(104u+r4),5917523u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5917523u);}
{u32 x=LD(u32,4,(56u+r4),5917527u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,5917532u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5916144u;goto out_flags;}goto L5a45f0;}
L5a4b69:steps+=4;
r0=LD(u32,4,(52u+r4),5917545u);
{u32 x=r0,y=(LD(u32,4,(144u+r4),5917549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5917556u);
if(zf)goto L5a583f;
L5a4b7e:steps+=13;
r0=LD(u32,4,(72u+r4),5917566u);
r1=LD(u32,4,(4u+r0),5917570u);
r7=LD(u32,4,(0u+r0),5917573u);
r3=LD(u32,4,(28u+r4),5917575u);
r0=LD(u32,4,(4u+r3),5917579u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917586u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5917587u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5917592u);r4=p;}
ST(u32,4,(96u+r4),r1,5917594u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5917603u,5917598u);r4=p;pc=t;goto out;}
L5a4ba3:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(52u+r4),r0,5917607u);
r0=LD(u32,4,(0u+r3),5917611u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917616u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917617u);r4=p;}
r0=LD(u32,4,(60u+r4),5917618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917622u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5917623u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5917629u,5917624u);r4=p;pc=t;goto out;}
L5a4bbd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5917636u,5917631u);r4=p;pc=t;goto out;}
L5a4bc4:steps+=8;
r1=r0;
r0=LD(u32,4,(144u+r4),5917638u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5917648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r1,5917652u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5917659u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5917659u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5917668u,5917663u);r4=p;pc=t;goto out;}
L5a4be4:steps+=5;
r1=r0;
r0=LD(u32,4,(148u+r4),5917670u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a5213;
L5a4bf7:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5917687u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a583f;
L5a4c02:steps+=31;
r0=LD(u32,4,(220u+r4),5917698u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5917706u);
r0=LD(u32,4,(204u+r4),5917713u);
ST(u32,4,(172u+r4),r2,5917720u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5917728u);
r0=LD(u32,4,(240u+r4),5917735u);
ST(u32,4,(180u+r4),r2,5917742u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5917750u);
r0=LD(u32,4,(212u+r4),5917757u);
ST(u32,4,(196u+r4),r2,5917764u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5917772u);
r0=LD(u32,4,(244u+r4),5917779u);
ST(u32,4,(188u+r4),r2,5917786u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5917794u);
r0=LD(u32,4,(236u+r4),5917801u);
ST(u32,4,(140u+r4),r2,5917808u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r2,5917822u);
r2=LD(u32,4,(152u+r4),5917826u);
ST(u32,4,(112u+r4),r0,5917833u);
ST(u32,4,(68u+r4),r1,5917837u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(76u+r4),r0,5917850u);
ST(u32,4,(40u+r4),r1,5917854u);
L5a4ca2:steps+=15;
r0=LD(u32,4,(40u+r4),5917858u);
{u32 x=LD(u32,4,(56u+r4),5917862u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5917862u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5917872u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(172u+r4),5917881u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5917888u);r4=p;}
r7=r0;
r0=LD(u32,4,(172u+r4),5917891u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5917898u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917900u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5917906u,5917901u);r4=p;pc=t;goto out;}
L5a4cd2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5917913u,5917908u);r4=p;pc=t;goto out;}
L5a4cd9:steps+=9;
r1=LD(u32,4,(180u+r4),5917913u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5917920u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),5917924u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5917931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5917932u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5917933u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917934u);r4=p;}
ST(u32,4,(160u+r4),r0,5917935u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5917947u,5917942u);r4=p;pc=t;goto out;}
L5a4cfb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5917954u,5917949u);r4=p;pc=t;goto out;}
L5a4d02:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5917954u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),5917958u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5917965u);r4=p;}
ST(u32,4,(48u+r4),r0,5917966u);
r0=LD(u32,4,(200u+r4),5917970u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5917977u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917978u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5917979u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5917985u,5917980u);r4=p;pc=t;goto out;}
L5a4d21:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5917992u,5917987u);r4=p;pc=t;goto out;}
L5a4d28:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5917992u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),5917996u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5918003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5918004u);r4=p;}
ST(u32,4,(72u+r4),r0,5918005u);
r0=LD(u32,4,(192u+r4),5918009u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5918016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5918017u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5918023u,5918018u);r4=p;pc=t;goto out;}
L5a4d47:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5918030u,5918025u);r4=p;pc=t;goto out;}
L5a4d4e:steps+=9;
r1=LD(u32,4,(140u+r4),5918030u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),5918037u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),5918044u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5918051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5918052u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5918053u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5918054u);r4=p;}
ST(u32,4,(64u+r4),r0,5918055u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5918064u,5918059u);r4=p;pc=t;goto out;}
L5a4d70:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5918071u,5918066u);r4=p;pc=t;goto out;}
L5a4d77:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5918071u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),5918075u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5918079u);r4=p;}
ST(u32,4,(84u+r4),r0,5918080u);
r0=LD(u32,4,(120u+r4),5918084u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5918088u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5918089u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5918090u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5918096u,5918091u);r4=p;pc=t;goto out;}
L5a4d90:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5918103u,5918098u);r4=p;pc=t;goto out;}
L5a4d97:steps+=13;
r1=LD(u32,4,(52u+r4),5918103u);
r7=LD(u32,4,(132u+r4),5918107u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5918114u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(68u+r4),5918126u);
ST(u32,4,(28u+r4),r2,5918130u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a5192;
L5a4dc9:steps+=5;
r3=LD(u32,4,(80u+r4),5918153u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(216u+r4),r1,5918169u);
ST(u32,4,(224u+r4),r3,5918176u);
L5a4de7:steps+=5;
r2=LD(u32,4,(96u+r4),5918183u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(248u+r4),r7,5918192u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5918204u,5918199u);r4=p;pc=t;goto out;}
L5a4dfc:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5918213u,5918208u);r4=p;pc=t;goto out;}
L5a4e05:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(124u+r4),5918218u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(52u+r4),r0,5918223u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a4e2b;
L5a4e1e:steps+=4;
r0=LD(u32,4,(60u+r4),5918238u);
r0=LD(u32,4,(0u+r0+(r6<<2)),5918242u);
ST(u32,4,(36u+r4),r0,5918245u);
goto L5a4e33;
L5a4e2b:steps+=1;
ST(u32,4,(36u+r4),0u,5918251u);
L5a4e33:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a4e48;
L5a4e3a:steps+=4;
r0=LD(u32,4,(60u+r4),5918266u);
r0=LD(u32,4,(4u+r0+(r6<<2)),5918270u);
ST(u32,4,(24u+r4),r0,5918274u);
goto L5a4e50;
L5a4e45:steps+=6;
{u32 x=((r3>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(24u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),5918284u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5918284u);}
{u32 x=LD(u8,1,(0u+r0),5918286u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5918286u);}
goto L5a4e50;
L5a4e48:steps+=1;
ST(u32,4,(24u+r4),0u,5918280u);
L5a4e50:steps+=4;
r0=LD(u32,4,(124u+r4),5918288u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a4e67;
L5a4e5a:steps+=4;
r2=LD(u32,4,(60u+r4),5918298u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5918302u);
ST(u32,4,(16u+r4),r2,5918305u);
goto L5a4e6f;
L5a4e67:steps+=1;
ST(u32,4,(16u+r4),0u,5918311u);
L5a4e6f:steps+=4;
r2=LD(u32,4,(124u+r4),5918319u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(96u+r4),5918327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a4e87;
L5a4e7d:steps+=3;
r2=LD(u32,4,(60u+r4),5918333u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5918337u);
goto L5a4e89;
L5a4e87:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5a4e89:steps+=64;
{u32 x=r1,y=(LD(u32,4,(52u+r4),5918345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(36u+r4),5918360u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r3,5918373u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(52u+r4),r6,5918384u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),5918403u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),5918408u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),5918425u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),5918435u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(148u+r4),r1,5918462u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),5918482u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5918497u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5918515u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r3,5918531u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),5918537u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(148u+r4),5918548u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),5918558u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),5918563u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r7,5918568u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),5918574u);
L5a4f72:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),5918586u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),5918596u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(148u+r4),5918607u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5918617u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),5918634u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),5918660u);
r7=LD(u32,4,(44u+r4),5918664u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5918676u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(48u+r4),5918687u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(64u+r4),5918730u);
r2=LD(u32,4,(144u+r4),5918734u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5a5065:steps+=9;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5a50fa;
L5a5085:steps+=34;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5918861u);
r0=LD(u32,4,(28u+r4),5918865u);
r1=LD(u16,2,(0u+r0),5918869u);
r0=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(52u+r4),5918955u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),5918959u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),5918965u);
goto L5a511e;
L5a50fa:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5918999u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),5919003u);
L5a511e:steps+=18;
{u32 x=r3,y=(LD(u32,4,(240u+r4),5919006u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(220u+r4),5919013u);
{u32 x=LD(u32,4,(144u+r4),5919020u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5919020u);}
r1=LD(u32,4,(216u+r4),5919027u);
r2=LD(u32,4,(204u+r4),5919034u);
r0=LD(u32,4,(212u+r4),5919041u);
{u32 x=r1,y=(LD(u32,4,(236u+r4),5919048u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),5919055u);
{u32 x=LD(u32,4,(28u+r4),5919062u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5919062u);}
{u32 x=LD(u32,4,(44u+r4),5919067u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5919067u);}
{u32 x=LD(u32,4,(48u+r4),5919071u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5919071u);}
ST(u32,4,(64u+r4),r3,5919075u);
r3=LD(u32,4,(224u+r4),5919079u);
{u32 x=r3,y=(LD(u32,4,(244u+r4),5919086u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r3,5919095u);
ST(u32,4,(216u+r4),r1,5919102u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5918183u;goto out_flags;}goto L5a4de7;}
L5a518b:steps+=1;
r6=LD(u32,4,(200u+r4),5919115u);
L5a5192:steps+=22;
r0=LD(u32,4,(272u+r4),5919122u);
r1=LD(u32,4,(208u+r4),5919129u);
r2=LD(u32,4,(76u+r4),5919136u);
{u32 x=LD(u32,4,(40u+r4),5919140u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5919140u);}
{u32 x=LD(u32,4,(68u+r4),5919144u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5919144u);}
{u32 x=LD(u32,4,(132u+r4),5919148u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5919148u);}
r1=LD(u32,4,(284u+r4),5919155u);
r2=LD(u32,4,(280u+r4),5919162u);
{u32 x=LD(u32,4,(108u+r4),5919169u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5919169u);}
{u32 x=LD(u32,4,(92u+r4),5919173u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5919173u);}
r1=LD(u32,4,(264u+r4),5919177u);
r2=LD(u32,4,(268u+r4),5919184u);
{u32 x=LD(u32,4,(100u+r4),5919191u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5919191u);}
{u32 x=LD(u32,4,(104u+r4),5919195u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5919195u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(276u+r4),5919201u);
{u32 x=LD(u32,4,(88u+r4),5919208u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5919208u);}
r0=LD(u32,4,(260u+r4),5919212u);
{u32 x=LD(u32,4,(128u+r4),5919219u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5919219u);}
{u32 x=LD(u32,4,(56u+r4),5919226u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,5919231u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5917858u;goto out_flags;}goto L5a4ca2;}
L5a520c:steps+=6;
{u32 x=LD(u32,4,r4,5919244u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5919245u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5919246u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5919249u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5919250u);r4+=4;goto out;}
L5a5213:steps+=1;
if(((sf^of)|zf))goto L5a583f;
L5a5219:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5919257u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a583f;
L5a5224:steps+=32;
r0=LD(u32,4,(220u+r4),5919268u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5919276u);
r0=LD(u32,4,(204u+r4),5919283u);
ST(u32,4,(172u+r4),r2,5919290u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5919298u);
r0=LD(u32,4,(240u+r4),5919305u);
ST(u32,4,(180u+r4),r2,5919312u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5919320u);
r0=LD(u32,4,(212u+r4),5919327u);
ST(u32,4,(196u+r4),r2,5919334u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5919342u);
r0=LD(u32,4,(244u+r4),5919349u);
ST(u32,4,(188u+r4),r2,5919356u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5919364u);
r0=LD(u32,4,(236u+r4),5919371u);
ST(u32,4,(140u+r4),r2,5919378u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5919386u);
r0=LD(u32,4,(152u+r4),5919390u);
ST(u32,4,(116u+r4),r2,5919397u);
r2=(0u+r0+(r0<<0));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r2,5919416u);
ST(u32,4,(48u+r4),r0,5919420u);
ST(u32,4,(40u+r4),r1,5919424u);
goto L5a52d0;
L5a52d0:steps+=15;
r0=LD(u32,4,(40u+r4),5919440u);
r1=LD(u32,4,(172u+r4),5919444u);
{u32 x=LD(u32,4,(56u+r4),5919451u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5919451u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5919461u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(168u+r4),5919470u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919477u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919480u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5919481u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919482u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5919488u,5919483u);r4=p;pc=t;goto out;}
L5a5300:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5919495u,5919490u);r4=p;pc=t;goto out;}
L5a5307:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5919495u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),5919499u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919506u);r4=p;}
ST(u32,4,(152u+r4),r0,5919507u);
r0=LD(u32,4,(184u+r4),5919514u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919521u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919522u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5919523u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5919529u,5919524u);r4=p;pc=t;goto out;}
L5a5329:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5919536u,5919531u);r4=p;pc=t;goto out;}
L5a5330:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5919536u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),5919540u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919548u);r4=p;}
ST(u32,4,(152u+r4),r0,5919549u);
r0=LD(u32,4,(200u+r4),5919556u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919563u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919564u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5919570u,5919565u);r4=p;pc=t;goto out;}
L5a5345:steps+=4;
{u32 x=LD(u8,1,(0u+r0+(r1<<3)),5919557u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(0u+r0),5919560u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5919560u);}
{u32 x=LD(u8,1,(80u+r2),5919562u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(80u+r2),z,5919562u);}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5919570u,5919565u);r4=p;pc=t;goto out;}
L5a5352:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5919577u,5919572u);r4=p;pc=t;goto out;}
L5a5359:steps+=9;
r1=LD(u32,4,(188u+r4),5919577u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5919584u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),5919588u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919596u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5919597u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919598u);r4=p;}
ST(u32,4,(36u+r4),r0,5919599u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5919608u,5919603u);r4=p;pc=t;goto out;}
L5a5378:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5919615u,5919610u);r4=p;pc=t;goto out;}
L5a537f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5919615u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5919622u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919629u);r4=p;}
ST(u32,4,(48u+r4),r0,5919630u);
r0=LD(u32,4,(144u+r4),5919634u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919641u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919642u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5919643u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5919649u,5919644u);r4=p;pc=t;goto out;}
L5a53a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5919656u,5919651u);r4=p;pc=t;goto out;}
L5a53a8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5919656u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5919660u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919665u);r4=p;}
ST(u32,4,(88u+r4),r0,5919666u);
r0=LD(u32,4,(120u+r4),5919670u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919675u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5919681u,5919676u);r4=p;pc=t;goto out;}
L5a53c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5919688u,5919683u);r4=p;pc=t;goto out;}
L5a53c8:steps+=13;
r1=LD(u32,4,(52u+r4),5919688u);
r7=LD(u32,4,(132u+r4),5919692u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5919699u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(28u+r4),r2,5919711u);
r2=LD(u32,4,(48u+r4),5919715u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a57c5;
L5a53fa:steps+=5;
r7=LD(u32,4,(80u+r4),5919738u);
r1=(4294934528u+r0);
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(224u+r4),r1,5919754u);
ST(u32,4,(64u+r4),r7,5919761u);
L5a5415:steps+=5;
r6=LD(u32,4,(96u+r4),5919765u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(248u+r4),r2,5919774u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5919786u,5919781u);r4=p;pc=t;goto out;}
L5a542a:steps+=3;
r2=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5919795u,5919790u);r4=p;pc=t;goto out;}
L5a5433:steps+=8;
ST(u32,4,(80u+r4),r0,5919795u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(124u+r4),5919802u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a5457;
L5a544a:steps+=4;
r3=LD(u32,4,(60u+r4),5919818u);
r3=LD(u32,4,(0u+r3+(r0<<2)),5919822u);
ST(u32,4,(24u+r4),r3,5919825u);
goto L5a545f;
L5a5457:steps+=1;
ST(u32,4,(24u+r4),0u,5919831u);
L5a545f:steps+=3;
r3=(1u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a5474;
L5a5466:steps+=4;
r3=LD(u32,4,(60u+r4),5919846u);
r3=LD(u32,4,(4u+r3+(r0<<2)),5919850u);
ST(u32,4,(16u+r4),r3,5919854u);
goto L5a547c;
L5a5474:steps+=1;
ST(u32,4,(16u+r4),0u,5919860u);
L5a547c:steps+=5;
r3=LD(u32,4,(124u+r4),5919868u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r3,5919876u);
if(!cf)goto L5a549e;
L5a548a:steps+=5;
r6=LD(u32,4,(60u+r4),5919882u);
r6=LD(u32,4,(0u+r6+(r3<<2)),5919886u);
ST(u32,4,(152u+r4),r6,5919889u);
r6=LD(u32,4,(96u+r4),5919896u);
goto L5a54a9;
L5a549e:steps+=1;
ST(u32,4,(152u+r4),0u,5919902u);
L5a54a9:steps+=4;
r3=LD(u32,4,(124u+r4),5919913u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a54c7;
L5a54b5:steps+=5;
r0=LD(u32,4,(60u+r4),5919925u);
r6=LD(u32,4,(52u+r4),5919929u);
r0=LD(u32,4,(4u+r0+(r6<<2)),5919933u);
ST(u32,4,(36u+r4),r0,5919937u);
goto L5a54cf;
L5a54c7:steps+=1;
ST(u32,4,(36u+r4),0u,5919943u);
L5a54cf:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),5919951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),5919955u);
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
r7=LD(u32,4,(16u+r4),5920013u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(152u+r4),5920034u);
r0=LD(u32,4,(36u+r4),5920041u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(152u+r4),5920065u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(16u+r4),5920097u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(24u+r4),5920115u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(36u+r4),5920133u);
ST(u32,4,(32u+r4),r1,5920137u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(152u+r4),5920150u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),5920168u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L5a55b5:steps+=64;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),5920183u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(36u+r4),5920198u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),5920203u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(152u+r4),5920221u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(16u+r4),5920234u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(24u+r4),5920244u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5920262u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(144u+r4),5920268u);
r3=LD(u32,4,(44u+r4),5920275u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(20u+r4),5920320u);
r2=LD(u32,4,(148u+r4),5920324u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5a56a3:steps+=7;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5a5730;
L5a56bb:steps+=34;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5920451u);
r0=LD(u32,4,(28u+r4),5920455u);
r1=LD(u16,2,(0u+r0),5920459u);
r0=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r0,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(52u+r4),5920545u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),5920549u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),5920555u);
goto L5a5754;
L5a5730:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5920589u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),5920593u);
L5a5754:steps+=18;
r1=LD(u32,4,(220u+r4),5920596u);
{u32 x=LD(u32,4,(148u+r4),5920603u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,5920603u);}
r2=LD(u32,4,(204u+r4),5920610u);
r7=LD(u32,4,(64u+r4),5920617u);
r1=LD(u32,4,(224u+r4),5920621u);
{u32 x=LD(u32,4,(144u+r4),5920628u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5920628u);}
{u32 x=r3,y=(LD(u32,4,(240u+r4),5920635u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(212u+r4),5920642u);
{u32 x=r7,y=(LD(u32,4,(244u+r4),5920649u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(236u+r4),5920656u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(248u+r4),5920663u);
{u32 x=LD(u32,4,(28u+r4),5920670u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5920670u);}
{u32 x=LD(u32,4,(44u+r4),5920675u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5920675u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5920681u);
ST(u32,4,(64u+r4),r7,5920685u);
ST(u32,4,(224u+r4),r1,5920689u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5919765u;goto out_flags;}goto L5a5415;}
L5a57be:steps+=1;
r6=LD(u32,4,(200u+r4),5920702u);
L5a57c5:steps+=22;
r0=LD(u32,4,(272u+r4),5920709u);
r1=LD(u32,4,(208u+r4),5920716u);
r2=LD(u32,4,(76u+r4),5920723u);
{u32 x=LD(u32,4,(48u+r4),5920727u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5920727u);}
{u32 x=LD(u32,4,(40u+r4),5920731u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5920731u);}
{u32 x=LD(u32,4,(132u+r4),5920735u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5920735u);}
r1=LD(u32,4,(284u+r4),5920742u);
r2=LD(u32,4,(280u+r4),5920749u);
{u32 x=LD(u32,4,(108u+r4),5920756u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5920756u);}
{u32 x=LD(u32,4,(92u+r4),5920760u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5920760u);}
r1=LD(u32,4,(264u+r4),5920764u);
r2=LD(u32,4,(268u+r4),5920771u);
{u32 x=LD(u32,4,(100u+r4),5920778u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5920778u);}
{u32 x=LD(u32,4,(104u+r4),5920782u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5920782u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(276u+r4),5920788u);
{u32 x=LD(u32,4,(88u+r4),5920795u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5920795u);}
r0=LD(u32,4,(260u+r4),5920799u);
{u32 x=LD(u32,4,(128u+r4),5920806u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5920806u);}
{u32 x=LD(u32,4,(56u+r4),5920813u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,5920818u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5919440u;goto out_flags;}goto L5a52d0;}
L5a583f:steps+=6;
{u32 x=LD(u32,4,r4,5920831u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5920832u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5920833u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5920836u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5920837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5a5850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5920848u:goto L5a5850;
case 5920934u:goto L5a58a6;
case 5920942u:goto L5a58ae;
case 5920950u:goto L5a58b6;
case 5920967u:goto L5a58c7;
case 5920975u:goto L5a58cf;
case 5920985u:goto L5a58d9;
case 5921112u:goto L5a5958;
case 5921192u:goto L5a59a8;
case 5921225u:goto L5a59c9;
case 5921256u:goto L5a59e8;
case 5921263u:goto L5a59ef;
case 5921299u:goto L5a5a13;
case 5921306u:goto L5a5a1a;
case 5921342u:goto L5a5a3e;
case 5921349u:goto L5a5a45;
case 5921385u:goto L5a5a69;
case 5921392u:goto L5a5a70;
case 5921422u:goto L5a5a8e;
case 5921429u:goto L5a5a95;
case 5921465u:goto L5a5ab9;
case 5921472u:goto L5a5ac0;
case 5921508u:goto L5a5ae4;
case 5921515u:goto L5a5aeb;
case 5921572u:goto L5a5b24;
case 5921579u:goto L5a5b2b;
case 5921605u:goto L5a5b45;
case 5921643u:goto L5a5b6b;
case 5921650u:goto L5a5b72;
case 5921689u:goto L5a5b99;
case 5921696u:goto L5a5ba0;
case 5921735u:goto L5a5bc7;
case 5921742u:goto L5a5bce;
case 5921781u:goto L5a5bf5;
case 5921788u:goto L5a5bfc;
case 5921827u:goto L5a5c23;
case 5921834u:goto L5a5c2a;
case 5921873u:goto L5a5c51;
case 5921880u:goto L5a5c58;
case 5921919u:goto L5a5c7f;
case 5921926u:goto L5a5c86;
case 5921957u:goto L5a5ca5;
case 5921992u:goto L5a5cc8;
case 5921999u:goto L5a5ccf;
case 5922045u:goto L5a5cfd;
case 5922052u:goto L5a5d04;
case 5922086u:goto L5a5d26;
case 5922093u:goto L5a5d2d;
case 5922139u:goto L5a5d5b;
case 5922146u:goto L5a5d62;
case 5922180u:goto L5a5d84;
case 5922187u:goto L5a5d8b;
case 5922233u:goto L5a5db9;
case 5922240u:goto L5a5dc0;
case 5922274u:goto L5a5de2;
case 5922281u:goto L5a5de9;
case 5922327u:goto L5a5e17;
case 5922334u:goto L5a5e1e;
case 5922368u:goto L5a5e40;
case 5922375u:goto L5a5e47;
case 5922421u:goto L5a5e75;
case 5922428u:goto L5a5e7c;
case 5922462u:goto L5a5e9e;
case 5922469u:goto L5a5ea5;
case 5922515u:goto L5a5ed3;
case 5922522u:goto L5a5eda;
case 5922566u:goto L5a5f06;
case 5922601u:goto L5a5f29;
case 5922614u:goto L5a5f36;
case 5922621u:goto L5a5f3d;
case 5922642u:goto L5a5f52;
case 5922649u:goto L5a5f59;
case 5922673u:goto L5a5f71;
case 5922684u:goto L5a5f7c;
case 5922841u:goto L5a6019;
case 5922890u:goto L5a604a;
case 5922897u:goto L5a6051;
case 5922928u:goto L5a6070;
case 5922935u:goto L5a6077;
case 5922969u:goto L5a6099;
case 5922976u:goto L5a60a0;
case 5923007u:goto L5a60bf;
case 5923014u:goto L5a60c6;
case 5923039u:goto L5a60df;
case 5923046u:goto L5a60e6;
case 5923071u:goto L5a60ff;
case 5923078u:goto L5a6106;
case 5923126u:goto L5a6136;
case 5923136u:goto L5a6140;
case 5923168u:goto L5a6160;
case 5923180u:goto L5a616c;
case 5923182u:goto L5a616e;
case 5923305u:goto L5a61e9;
case 5923450u:goto L5a627a;
case 5923487u:goto L5a629f;
case 5923570u:goto L5a62f2;
case 5923681u:goto L5a6361;
case 5923686u:goto L5a6366;
case 5923692u:goto L5a636c;
case 5923703u:goto L5a6377;
case 5923861u:goto L5a6415;
case 5923910u:goto L5a6446;
case 5923917u:goto L5a644d;
case 5923948u:goto L5a646c;
case 5923955u:goto L5a6473;
case 5923986u:goto L5a6492;
case 5923993u:goto L5a6499;
case 5924024u:goto L5a64b8;
case 5924031u:goto L5a64bf;
case 5924056u:goto L5a64d8;
case 5924063u:goto L5a64df;
case 5924088u:goto L5a64f8;
case 5924095u:goto L5a64ff;
case 5924143u:goto L5a652f;
case 5924144u:goto L5a6530;
case 5924176u:goto L5a6550;
case 5924188u:goto L5a655c;
case 5924190u:goto L5a655e;
case 5924313u:goto L5a65d9;
case 5924458u:goto L5a666a;
case 5924495u:goto L5a668f;
case 5924578u:goto L5a66e2;
case 5924689u:goto L5a6751;
case 5924710u:goto L5a6766;
case 5924746u:goto L5a678a;
case 5924778u:goto L5a67aa;
case 5924785u:goto L5a67b1;
case 5924809u:goto L5a67c9;
case 5924825u:goto L5a67d9;
case 5924836u:goto L5a67e4;
case 5924994u:goto L5a6882;
case 5925043u:goto L5a68b3;
case 5925050u:goto L5a68ba;
case 5925081u:goto L5a68d9;
case 5925088u:goto L5a68e0;
case 5925119u:goto L5a68ff;
case 5925126u:goto L5a6906;
case 5925157u:goto L5a6925;
case 5925164u:goto L5a692c;
case 5925189u:goto L5a6945;
case 5925196u:goto L5a694c;
case 5925221u:goto L5a6965;
case 5925228u:goto L5a696c;
case 5925276u:goto L5a699c;
case 5925280u:goto L5a69a0;
case 5925312u:goto L5a69c0;
case 5925324u:goto L5a69cc;
case 5925326u:goto L5a69ce;
case 5925449u:goto L5a6a49;
case 5925594u:goto L5a6ada;
case 5925631u:goto L5a6aff;
case 5925714u:goto L5a6b52;
case 5925825u:goto L5a6bc1;
case 5925832u:goto L5a6bc8;
case 5925838u:goto L5a6bce;
case 5925849u:goto L5a6bd9;
case 5926007u:goto L5a6c77;
case 5926056u:goto L5a6ca8;
case 5926063u:goto L5a6caf;
case 5926094u:goto L5a6cce;
case 5926101u:goto L5a6cd5;
case 5926132u:goto L5a6cf4;
case 5926139u:goto L5a6cfb;
case 5926170u:goto L5a6d1a;
case 5926177u:goto L5a6d21;
case 5926202u:goto L5a6d3a;
case 5926209u:goto L5a6d41;
case 5926234u:goto L5a6d5a;
case 5926241u:goto L5a6d61;
case 5926289u:goto L5a6d91;
case 5926321u:goto L5a6db1;
case 5926333u:goto L5a6dbd;
case 5926335u:goto L5a6dbf;
case 5926458u:goto L5a6e3a;
case 5926603u:goto L5a6ecb;
case 5926640u:goto L5a6ef0;
case 5926723u:goto L5a6f43;
case 5926834u:goto L5a6fb2;
default:goto out_flags;}
L5a5850:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5920848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5920860u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(88u+r4),r0,5920865u);
r0=LD(u32,4,(20u+r5),5920869u);
r1=LD(u32,4,(16u+r0),5920872u);
r2=LD(u32,4,(20u+r0),5920875u);
r0=LD(u32,4,(0u+r0),5920878u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5920880u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5920881u);r4=p;}
ST(u32,4,(236u+r4),r0,5920882u);
r0=LD(u32,4,(8u+r5),5920889u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5920892u);r4=p;}
r7=LD(u32,4,(4u+r0),5920893u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),5920896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r1,5920899u);
r1=(32u+r0);
ST(u32,4,(244u+r4),r2,5920909u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(68u+r4),r1,5920921u);
ST(u32,4,(156u+r4),r2,5920925u);
if(((sf^of)|zf))goto L5a58ae;
L5a58a6:steps+=3;
r6=r1;
ST(u32,4,(68u+r4),r0,5920936u);
r1=r0;
L5a58ae:steps+=3;
r0=LD(u32,4,(4u+r1),5920942u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5920945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a58c7;
L5a58b6:steps+=4;
ST(u32,4,(68u+r4),r2,5920950u);
ST(u32,4,(156u+r4),r1,5920954u);
r2=r1;
r1=LD(u32,4,(68u+r4),5920963u);
L5a58c7:steps+=3;
r0=LD(u32,4,(4u+r6),5920967u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5920970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a58d9;
L5a58cf:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(68u+r4),r0,5920979u);
r1=r0;
L5a58d9:steps+=40;
r0=LD(u32,4,(24u+r5),5920985u);
r7=LD(u32,4,(8u+r6),5920988u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5920991u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,5920997u);
r7=LD(u32,4,(4u+r0),5921000u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),5921003u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,5921010u);
r7=LD(u32,4,(8u+r0),5921013u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),5921016u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,5921023u);
r7=LD(u32,4,(12u+r0),5921026u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),5921029u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,5921036u);
r7=LD(u32,4,(8u+r1),5921039u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5921042u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,5921048u);
r7=LD(u32,4,(12u+r1),5921051u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5921054u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,5921061u);
r7=LD(u32,4,(16u+r1),5921064u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5921067u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,5921074u);
r7=LD(u32,4,(12u+r0),5921077u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),5921080u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,5921087u);
r7=LD(u32,4,(8u+r2),5921090u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5921093u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,5921099u);
r7=LD(u32,4,(12u+r2),5921102u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5921105u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L5a5958:steps+=21;
ST(u32,4,(12u+r2),r7,5921112u);
r7=LD(u32,4,(16u+r2),5921115u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5921118u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,5921125u);
r0=LD(u32,4,(12u+r0),5921128u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),5921131u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,5921138u);
r7=LD(u32,4,(4u+r6),5921141u);
ST(u32,4,(16u+r4),r0,5921144u);
r0=LD(u32,4,(4u+r2),5921148u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,5921171u);
ST(u32,4,(124u+r4),r3,5921175u);
ST(u32,4,(252u+r4),r2,5921179u);
if(zf)goto L5a6fb2;
L5a59a8:steps+=11;
r1=LD(u32,4,(4u+r1),5921192u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921198u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921199u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5921206u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5921214u);r4=p;}
ST(u32,4,(120u+r4),r1,5921216u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5921225u,5921220u);r4=p;pc=t;goto out;}
L5a59c9:steps+=13;
r1=LD(u32,4,(0u+r6),5921225u);
r7=r2;
r2=LD(u32,4,(156u+r4),5921229u);
r3=r0;
r0=LD(u32,4,(0u+r2),5921238u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921240u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921244u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921246u);r4=p;}
ST(u32,4,(40u+r4),r1,5921247u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921256u,5921251u);r4=p;pc=t;goto out;}
L5a59e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921263u,5921258u);r4=p;pc=t;goto out;}
L5a59ef:steps+=12;
r1=LD(u32,4,(8u+r6),5921263u);
ST(u32,4,(216u+r4),r0,5921266u);
r0=LD(u32,4,(156u+r4),5921273u);
r0=LD(u32,4,(8u+r0),5921280u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921283u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921287u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921289u);r4=p;}
ST(u32,4,(52u+r4),r1,5921290u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921299u,5921294u);r4=p;pc=t;goto out;}
L5a5a13:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921306u,5921301u);r4=p;pc=t;goto out;}
L5a5a1a:steps+=12;
r2=LD(u32,4,(156u+r4),5921306u);
r1=LD(u32,4,(12u+r6),5921313u);
ST(u32,4,(232u+r4),r0,5921316u);
r0=LD(u32,4,(12u+r2),5921323u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921326u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921330u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921332u);r4=p;}
ST(u32,4,(64u+r4),r1,5921333u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921342u,5921337u);r4=p;pc=t;goto out;}
L5a5a3e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921349u,5921344u);r4=p;pc=t;goto out;}
L5a5a45:steps+=12;
r1=LD(u32,4,(16u+r6),5921349u);
ST(u32,4,(208u+r4),r0,5921352u);
r0=LD(u32,4,(156u+r4),5921359u);
r0=LD(u32,4,(16u+r0),5921366u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921369u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921373u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921375u);r4=p;}
ST(u32,4,(56u+r4),r1,5921376u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921385u,5921380u);r4=p;pc=t;goto out;}
L5a5a69:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921392u,5921387u);r4=p;pc=t;goto out;}
L5a5a70:steps+=11;
r1=LD(u32,4,(20u+r6),5921392u);
ST(u32,4,(212u+r4),r0,5921395u);
r0=LD(u32,4,(16u+r4),5921402u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921406u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921410u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921412u);r4=p;}
ST(u32,4,(48u+r4),r1,5921413u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921422u,5921417u);r4=p;pc=t;goto out;}
L5a5a8e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921429u,5921424u);r4=p;pc=t;goto out;}
L5a5a95:steps+=12;
r2=LD(u32,4,(156u+r4),5921429u);
r1=LD(u32,4,(24u+r6),5921436u);
ST(u32,4,(204u+r4),r0,5921439u);
r0=LD(u32,4,(24u+r2),5921446u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921449u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921455u);r4=p;}
ST(u32,4,(60u+r4),r1,5921456u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921465u,5921460u);r4=p;pc=t;goto out;}
L5a5ab9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921472u,5921467u);r4=p;pc=t;goto out;}
L5a5ac0:steps+=12;
r6=LD(u32,4,(28u+r6),5921472u);
ST(u32,4,(236u+r4),r0,5921475u);
r0=LD(u32,4,(156u+r4),5921482u);
r0=LD(u32,4,(28u+r0),5921489u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921492u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921496u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921497u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921498u);r4=p;}
ST(u32,4,(44u+r4),r6,5921499u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921508u,5921503u);r4=p;pc=t;goto out;}
L5a5ae4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921515u,5921510u);r4=p;pc=t;goto out;}
L5a5aeb:steps+=18;
r1=LD(u32,4,(68u+r4),5921515u);
r6=LD(u32,4,(20u+r4),5921519u);
ST(u32,4,(220u+r4),r0,5921523u);
r0=LD(u32,4,(4u+r1),5921530u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(216u+r4),5921538u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5921548u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921549u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921551u);r4=p;}
ST(u32,4,(132u+r4),r1,5921552u);
ST(u32,4,(72u+r4),r0,5921559u);
ST(u32,4,(76u+r4),r2,5921563u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921572u,5921567u);r4=p;pc=t;goto out;}
L5a5b24:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921579u,5921574u);r4=p;pc=t;goto out;}
L5a5b2b:steps+=7;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5921579u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),5921583u);
r1=LD(u32,4,(0u+r2),5921587u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5921591u);
ST(u32,4,(120u+r4),r1,5921595u);
if(zf)goto L5a6fb2;
L5a5b45:steps+=14;
r0=LD(u32,4,(124u+r4),5921605u);
r1=LD(u32,4,(56u+r4),5921609u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921621u);r4=p;}
r6=r0;
r0=LD(u32,4,(64u+r4),5921624u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5921628u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921629u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5921630u);r4=p;}
ST(u32,4,(276u+r4),r7,5921631u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921643u,5921638u);r4=p;pc=t;goto out;}
L5a5b6b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921650u,5921645u);r4=p;pc=t;goto out;}
L5a5b72:steps+=11;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5921650u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921654u);r4=p;}
ST(u32,4,(68u+r4),r0,5921655u);
r0=LD(u32,4,(236u+r4),5921659u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5921667u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921669u);r4=p;}
ST(u32,4,(176u+r4),r0,5921670u);
ST(u32,4,(180u+r4),r2,5921677u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921689u,5921684u);r4=p;pc=t;goto out;}
L5a5b99:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921696u,5921691u);r4=p;pc=t;goto out;}
L5a5ba0:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5921696u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921700u);r4=p;}
ST(u32,4,(80u+r4),r0,5921701u);
r0=LD(u32,4,(212u+r4),5921705u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5921713u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921715u);r4=p;}
ST(u32,4,(160u+r4),r0,5921716u);
ST(u32,4,(164u+r4),r2,5921723u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921735u,5921730u);r4=p;pc=t;goto out;}
L5a5bc7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921742u,5921737u);r4=p;pc=t;goto out;}
L5a5bce:steps+=11;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5921742u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921746u);r4=p;}
ST(u32,4,(84u+r4),r0,5921747u);
r0=LD(u32,4,(216u+r4),5921751u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5921759u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921761u);r4=p;}
ST(u32,4,(152u+r4),r0,5921762u);
ST(u32,4,(156u+r4),r2,5921769u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921781u,5921776u);r4=p;pc=t;goto out;}
L5a5bf5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921788u,5921783u);r4=p;pc=t;goto out;}
L5a5bfc:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5921788u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921792u);r4=p;}
ST(u32,4,(92u+r4),r0,5921793u);
r0=LD(u32,4,(208u+r4),5921797u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5921805u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921807u);r4=p;}
ST(u32,4,(144u+r4),r0,5921808u);
ST(u32,4,(148u+r4),r2,5921815u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921827u,5921822u);r4=p;pc=t;goto out;}
L5a5c23:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921834u,5921829u);r4=p;pc=t;goto out;}
L5a5c2a:steps+=11;
{u32 x=r0,y=(LD(u32,4,(32u+r4),5921834u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921838u);r4=p;}
ST(u32,4,(100u+r4),r0,5921839u);
r0=LD(u32,4,(240u+r4),5921843u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5921851u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921852u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921853u);r4=p;}
ST(u32,4,(240u+r4),r0,5921854u);
ST(u32,4,(244u+r4),r2,5921861u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921873u,5921868u);r4=p;pc=t;goto out;}
L5a5c51:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921880u,5921875u);r4=p;pc=t;goto out;}
L5a5c58:steps+=11;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5921880u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5921884u);r4=p;}
ST(u32,4,(96u+r4),r0,5921885u);
r0=LD(u32,4,(224u+r4),5921889u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5921897u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921898u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921899u);r4=p;}
ST(u32,4,(208u+r4),r0,5921900u);
ST(u32,4,(212u+r4),r2,5921907u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921919u,5921914u);r4=p;pc=t;goto out;}
L5a5c7f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921926u,5921921u);r4=p;pc=t;goto out;}
L5a5c86:steps+=10;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5921926u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5921930u);
r0=LD(u32,4,(120u+r4),5921934u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5921938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921943u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921944u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5921945u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5921950u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5921957u,5921952u);r4=p;pc=t;goto out;}
L5a5ca5:steps+=10;
r1=LD(u32,4,(160u+r4),5921957u);
ST(u32,4,(60u+r4),r2,5921964u);
r2=LD(u32,4,(116u+r4),5921968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921972u);r4=p;}
ST(u32,4,(60u+r4),r0,5921973u);
r0=LD(u32,4,(168u+r4),5921977u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921985u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5921986u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5921992u,5921987u);r4=p;pc=t;goto out;}
L5a5cc8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5921999u,5921994u);r4=p;pc=t;goto out;}
L5a5ccf:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),5922001u);
r1=r0;
r0=LD(u32,4,(8u+r2),5922007u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5922017u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5922026u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5922032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922036u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922037u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5922038u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922039u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922045u,5922040u);r4=p;pc=t;goto out;}
L5a5cfd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922052u,5922047u);r4=p;pc=t;goto out;}
L5a5d04:steps+=9;
r1=LD(u32,4,(116u+r4),5922052u);
r2=LD(u32,4,(148u+r4),5922056u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922063u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5922064u);r4=p;}
ST(u32,4,(188u+r4),r0,5922065u);
r0=LD(u32,4,(152u+r4),5922072u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922079u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922080u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922086u,5922081u);r4=p;pc=t;goto out;}
L5a5d26:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922093u,5922088u);r4=p;pc=t;goto out;}
L5a5d2d:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),5922095u);
r1=r0;
r0=LD(u32,4,(12u+r2),5922101u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5922111u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5922120u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5922126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5922132u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922133u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922139u,5922134u);r4=p;pc=t;goto out;}
L5a5d5b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922146u,5922141u);r4=p;pc=t;goto out;}
L5a5d62:steps+=9;
r1=LD(u32,4,(116u+r4),5922146u);
r2=LD(u32,4,(140u+r4),5922150u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922157u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5922158u);r4=p;}
ST(u32,4,(192u+r4),r0,5922159u);
r0=LD(u32,4,(144u+r4),5922166u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922174u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922180u,5922175u);r4=p;pc=t;goto out;}
L5a5d84:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922187u,5922182u);r4=p;pc=t;goto out;}
L5a5d8b:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),5922189u);
r1=r0;
r0=LD(u32,4,(16u+r2),5922195u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),5922205u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5922214u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5922220u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922224u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922225u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5922226u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922227u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922233u,5922228u);r4=p;pc=t;goto out;}
L5a5db9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922240u,5922235u);r4=p;pc=t;goto out;}
L5a5dc0:steps+=9;
r1=LD(u32,4,(116u+r4),5922240u);
r2=LD(u32,4,(132u+r4),5922244u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922251u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5922252u);r4=p;}
ST(u32,4,(180u+r4),r0,5922253u);
r0=LD(u32,4,(136u+r4),5922260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922268u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922274u,5922269u);r4=p;pc=t;goto out;}
L5a5de2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922281u,5922276u);r4=p;pc=t;goto out;}
L5a5de9:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),5922283u);
r1=r0;
r0=LD(u32,4,(20u+r2),5922289u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),5922299u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5922308u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5922314u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922319u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5922320u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922321u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922327u,5922322u);r4=p;pc=t;goto out;}
L5a5e17:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922334u,5922329u);r4=p;pc=t;goto out;}
L5a5e1e:steps+=9;
r1=LD(u32,4,(116u+r4),5922334u);
r2=LD(u32,4,(228u+r4),5922338u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922345u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5922346u);r4=p;}
ST(u32,4,(184u+r4),r0,5922347u);
r0=LD(u32,4,(232u+r4),5922354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922362u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922368u,5922363u);r4=p;pc=t;goto out;}
L5a5e40:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922375u,5922370u);r4=p;pc=t;goto out;}
L5a5e47:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),5922377u);
r1=r0;
r0=LD(u32,4,(24u+r2),5922383u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5922393u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5922402u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5922408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922413u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5922414u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922415u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922421u,5922416u);r4=p;pc=t;goto out;}
L5a5e75:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922428u,5922423u);r4=p;pc=t;goto out;}
L5a5e7c:steps+=9;
r1=LD(u32,4,(116u+r4),5922428u);
r2=LD(u32,4,(196u+r4),5922432u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922439u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5922440u);r4=p;}
ST(u32,4,(196u+r4),r0,5922441u);
r0=LD(u32,4,(200u+r4),5922448u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922455u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922456u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922462u,5922457u);r4=p;pc=t;goto out;}
L5a5e9e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922469u,5922464u);r4=p;pc=t;goto out;}
L5a5ea5:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),5922471u);
r1=r0;
r0=LD(u32,4,(28u+r2),5922477u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),5922487u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5922496u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5922502u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922506u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922507u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5922508u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922509u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922515u,5922510u);r4=p;pc=t;goto out;}
L5a5ed3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922522u,5922517u);r4=p;pc=t;goto out;}
L5a5eda:steps+=11;
r1=LD(u32,4,(124u+r4),5922522u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(100u+r4),5922528u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(192u+r4),r0,5922533u);
r0=LD(u32,4,(12u+r5),5922540u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(104u+r4),5922546u);
ST(u32,4,(84u+r4),r2,5922550u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5922556u);
if(zf)goto L5a6751;
L5a5f06:steps+=12;
r0=LD(u32,4,(120u+r4),5922566u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),5922570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),5922574u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922578u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5922580u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5922583u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5922590u);r4=p;}
ST(u32,4,(32u+r4),r0,5922592u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5922601u,5922596u);r4=p;pc=t;goto out;}
L5a5f29:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922602u);r4=p;}
r0=LD(u32,4,(24u+r4),5922603u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922607u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5922608u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922614u,5922609u);r4=p;pc=t;goto out;}
L5a5f36:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922621u,5922616u);r4=p;pc=t;goto out;}
L5a5f3d:steps+=8;
r1=LD(u32,4,(260u+r4),5922621u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922628u);r4=p;}
ST(u32,4,(20u+r4),r0,5922629u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5922634u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922635u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922636u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922642u,5922637u);r4=p;pc=t;goto out;}
L5a5f52:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922649u,5922644u);r4=p;pc=t;goto out;}
L5a5f59:steps+=7;
r2=LD(u32,4,(68u+r4),5922649u);
r1=r0;
r0=LD(u32,4,(0u+r2),5922655u);
r2=LD(u32,4,(108u+r4),5922657u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),5922661u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a6366;
L5a5f71:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5922673u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a6751;
L5a5f7c:steps+=32;
r0=LD(u32,4,(180u+r4),5922684u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5922692u);
r0=LD(u32,4,(184u+r4),5922699u);
ST(u32,4,(132u+r4),r2,5922706u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5922714u);
r0=LD(u32,4,(172u+r4),5922721u);
ST(u32,4,(140u+r4),r2,5922728u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5922736u);
r0=LD(u32,4,(176u+r4),5922743u);
ST(u32,4,(148u+r4),r2,5922750u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5922758u);
r0=LD(u32,4,(188u+r4),5922765u);
ST(u32,4,(164u+r4),r2,5922772u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5922780u);
r0=LD(u32,4,(192u+r4),5922784u);
ST(u32,4,(116u+r4),r2,5922791u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5922796u);
r0=LD(u32,4,(100u+r4),5922800u);
ST(u32,4,(60u+r4),r2,5922804u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(64u+r4),5922811u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(224u+r4),r2,5922826u);
ST(u32,4,(36u+r4),r1,5922833u);
ST(u32,4,(48u+r4),r0,5922837u);
L5a6019:steps+=15;
r3=LD(u32,4,(48u+r4),5922841u);
r1=LD(u32,4,(132u+r4),5922845u);
{u32 x=LD(u32,4,(52u+r4),5922852u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5922852u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5922865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(128u+r4),5922872u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5922879u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5922882u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922883u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922884u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922890u,5922885u);r4=p;pc=t;goto out;}
L5a604a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922897u,5922892u);r4=p;pc=t;goto out;}
L5a6051:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5922897u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5922901u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5922908u);r4=p;}
ST(u32,4,(124u+r4),r0,5922909u);
r0=LD(u32,4,(144u+r4),5922913u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5922920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922921u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922922u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922928u,5922923u);r4=p;pc=t;goto out;}
L5a6070:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922935u,5922930u);r4=p;pc=t;goto out;}
L5a6077:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5922935u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5922939u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5922946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5922947u);r4=p;}
ST(u32,4,(132u+r4),r0,5922948u);
r0=LD(u32,4,(152u+r4),5922955u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922963u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5922969u,5922964u);r4=p;pc=t;goto out;}
L5a6099:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5922976u,5922971u);r4=p;pc=t;goto out;}
L5a60a0:steps+=9;
r1=LD(u32,4,(164u+r4),5922976u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5922983u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),5922987u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5922994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5922995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922996u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922997u);r4=p;}
ST(u32,4,(44u+r4),r0,5922998u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5923007u,5923002u);r4=p;pc=t;goto out;}
L5a60bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5923014u,5923009u);r4=p;pc=t;goto out;}
L5a60c6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5923014u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),5923018u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5923022u);r4=p;}
ST(u32,4,(48u+r4),r0,5923023u);
r0=LD(u32,4,(120u+r4),5923027u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5923031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5923032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5923033u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5923039u,5923034u);r4=p;pc=t;goto out;}
L5a60df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5923046u,5923041u);r4=p;pc=t;goto out;}
L5a60e6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5923046u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),5923050u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5923054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5923055u);r4=p;}
ST(u32,4,(40u+r4),r0,5923056u);
r0=LD(u32,4,(64u+r4),5923060u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5923064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5923065u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5923071u,5923066u);r4=p;pc=t;goto out;}
L5a60ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5923078u,5923073u);r4=p;pc=t;goto out;}
L5a6106:steps+=14;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(72u+r4),5923080u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(84u+r4),5923084u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(36u+r4),5923096u);
ST(u32,4,(40u+r4),r1,5923100u);
ST(u32,4,(24u+r4),r2,5923104u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a62f2;
L5a6136:steps+=1;
goto L5a6140;
L5a6140:steps+=8;
r2=LD(u32,4,(32u+r4),5923136u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),5923143u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5923159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a616c;
L5a6160:steps+=3;
r2=LD(u32,4,(240u+r4),5923168u);
r2=LD(u32,4,(0u+r2+(r1<<2)),5923175u);
goto L5a616e;
L5a616c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5a616e:steps+=32;
r7=LD(u32,4,(24u+r5),5923182u);
r1=LD(u32,4,(4u+r7),5923185u);
r6=LD(u32,4,(0u+r7),5923188u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(124u+r4),5923190u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),5923195u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(120u+r4),5923198u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(44u+r4),5923203u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),5923245u);
r7=LD(u32,4,(8u+r7),5923248u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),5923251u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5a627a;
L5a61e9:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(24u+r4),5923325u);
r7=LD(u16,2,(0u+r1),5923329u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,5923351u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),5923374u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),5923388u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5923426u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),5923445u);
goto L5a629f;
L5a627a:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),5923480u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5923484u);
L5a629f:steps+=16;
r2=LD(u32,4,(180u+r4),5923487u);
{u32 x=LD(u32,4,(120u+r4),5923494u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5923494u);}
r2=LD(u32,4,(184u+r4),5923498u);
{u32 x=LD(u32,4,(124u+r4),5923505u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5923505u);}
r2=LD(u32,4,(172u+r4),5923509u);
{u32 x=LD(u32,4,(28u+r4),5923516u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5923516u);}
r2=LD(u32,4,(176u+r4),5923520u);
r1=LD(u32,4,(40u+r4),5923527u);
{u32 x=LD(u32,4,(44u+r4),5923531u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5923531u);}
r2=LD(u32,4,(188u+r4),5923535u);
{u32 x=r1,y=(LD(u32,4,(192u+r4),5923542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),5923549u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5923549u);}
{u32 x=LD(u32,4,(32u+r4),5923554u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5923554u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5923560u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5923136u;goto out_flags;}goto L5a6140;}
L5a62f2:steps+=21;
r0=LD(u32,4,(216u+r4),5923570u);
{u32 x=LD(u32,4,(64u+r4),5923577u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5923577u);}
{u32 x=LD(u32,4,(48u+r4),5923581u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5923581u);}
r0=LD(u32,4,(16u+r4),5923585u);
r1=LD(u32,4,(224u+r4),5923589u);
{u32 x=LD(u32,4,(36u+r4),5923596u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5923596u);}
{u32 x=LD(u32,4,(84u+r4),5923600u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5923600u);}
r2=LD(u32,4,(232u+r4),5923604u);
r0=LD(u32,4,(208u+r4),5923611u);
r1=LD(u32,4,(212u+r4),5923618u);
{u32 x=LD(u32,4,(76u+r4),5923625u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5923625u);}
{u32 x=LD(u32,4,(80u+r4),5923629u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5923629u);}
{u32 x=LD(u32,4,(88u+r4),5923633u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5923633u);}
r2=LD(u32,4,(204u+r4),5923637u);
r0=LD(u32,4,(236u+r4),5923644u);
r1=LD(u32,4,(220u+r4),5923651u);
{u32 x=LD(u32,4,(96u+r4),5923658u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5923658u);}
{u32 x=LD(u32,4,(92u+r4),5923662u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5923662u);}
{u32 x=LD(u32,4,(72u+r4),5923666u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5923666u);}
{u32 x=LD(u32,4,(52u+r4),5923670u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5922841u;goto out_flags;}goto L5a6019;}
L5a6361:steps+=1;
goto L5a6751;
L5a6366:steps+=1;
if(((sf^of)|zf))goto L5a6751;
L5a636c:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5923692u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a6751;
L5a6377:steps+=32;
r0=LD(u32,4,(180u+r4),5923703u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5923711u);
r0=LD(u32,4,(184u+r4),5923718u);
ST(u32,4,(132u+r4),r2,5923725u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5923733u);
r0=LD(u32,4,(172u+r4),5923740u);
ST(u32,4,(140u+r4),r2,5923747u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5923755u);
r0=LD(u32,4,(176u+r4),5923762u);
ST(u32,4,(148u+r4),r2,5923769u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5923777u);
r0=LD(u32,4,(188u+r4),5923784u);
ST(u32,4,(164u+r4),r2,5923791u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5923799u);
r0=LD(u32,4,(192u+r4),5923803u);
ST(u32,4,(116u+r4),r2,5923810u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,5923815u);
r2=LD(u32,4,(100u+r4),5923819u);
ST(u32,4,(56u+r4),r0,5923823u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(64u+r4),5923830u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r4),r0,5923846u);
ST(u32,4,(124u+r4),r2,5923853u);
ST(u32,4,(120u+r4),r1,5923857u);
L5a6415:steps+=15;
r3=LD(u32,4,(120u+r4),5923861u);
r1=LD(u32,4,(128u+r4),5923865u);
{u32 x=LD(u32,4,(52u+r4),5923872u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5923872u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5923885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5923892u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),5923895u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5923902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5923903u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5923904u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5923910u,5923905u);r4=p;pc=t;goto out;}
L5a6446:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5923917u,5923912u);r4=p;pc=t;goto out;}
L5a644d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5923917u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5923921u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5923928u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5923929u);r4=p;}
ST(u32,4,(44u+r4),r0,5923930u);
r0=LD(u32,4,(144u+r4),5923934u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5923941u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5923942u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5923948u,5923943u);r4=p;pc=t;goto out;}
L5a646c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5923955u,5923950u);r4=p;pc=t;goto out;}
L5a6473:steps+=9;
r1=LD(u32,4,(148u+r4),5923955u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5923962u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),5923966u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5923973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5923974u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5923975u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5923976u);r4=p;}
ST(u32,4,(64u+r4),r0,5923977u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5923986u,5923981u);r4=p;pc=t;goto out;}
L5a6492:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5923993u,5923988u);r4=p;pc=t;goto out;}
L5a6499:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5923993u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),5923997u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924004u);r4=p;}
ST(u32,4,(44u+r4),r0,5924005u);
r0=LD(u32,4,(168u+r4),5924009u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5924016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924017u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5924018u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5924024u,5924019u);r4=p;pc=t;goto out;}
L5a64b8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5924031u,5924026u);r4=p;pc=t;goto out;}
L5a64bf:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5924031u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5924035u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924039u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5924040u);r4=p;}
ST(u32,4,(40u+r4),r0,5924041u);
r0=LD(u32,4,(120u+r4),5924045u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924050u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5924056u,5924051u);r4=p;pc=t;goto out;}
L5a64d8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5924063u,5924058u);r4=p;pc=t;goto out;}
L5a64df:steps+=9;
r1=LD(u32,4,(60u+r4),5924063u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5924067u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),5924071u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5924075u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5924076u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5924077u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924078u);r4=p;}
ST(u32,4,(60u+r4),r0,5924079u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5924088u,5924083u);r4=p;pc=t;goto out;}
L5a64f8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5924095u,5924090u);r4=p;pc=t;goto out;}
L5a64ff:steps+=14;
r2=LD(u32,4,(84u+r4),5924095u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(72u+r4),5924101u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
ST(u32,4,(24u+r4),r0,5924113u);
r0=LD(u32,4,(124u+r4),5924117u);
ST(u32,4,(28u+r4),r1,5924121u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a66e2;
L5a652f:steps+=1;

L5a6530:steps+=8;
r2=LD(u32,4,(44u+r4),5924144u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),5924151u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5924167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a655c;
L5a6550:steps+=3;
r2=LD(u32,4,(240u+r4),5924176u);
r2=LD(u32,4,(0u+r2+(r1<<2)),5924183u);
goto L5a655e;
L5a655c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5a655e:steps+=32;
r7=LD(u32,4,(24u+r5),5924190u);
r1=LD(u32,4,(4u+r7),5924193u);
r6=LD(u32,4,(0u+r7),5924196u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),5924198u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),5924203u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r4),5924206u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),5924211u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),5924253u);
r7=LD(u32,4,(8u+r7),5924256u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),5924259u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5a666a;
L5a65d9:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(24u+r4),5924333u);
r7=LD(u16,2,(0u+r1),5924337u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,5924359u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),5924382u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),5924396u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5924434u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),5924453u);
goto L5a668f;
L5a666a:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),5924488u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5924492u);
L5a668f:steps+=16;
r2=LD(u32,4,(180u+r4),5924495u);
{u32 x=LD(u32,4,(36u+r4),5924502u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5924502u);}
r2=LD(u32,4,(184u+r4),5924506u);
{u32 x=LD(u32,4,(48u+r4),5924513u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5924513u);}
r2=LD(u32,4,(172u+r4),5924517u);
{u32 x=LD(u32,4,(40u+r4),5924524u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5924524u);}
r2=LD(u32,4,(176u+r4),5924528u);
r1=LD(u32,4,(28u+r4),5924535u);
{u32 x=LD(u32,4,(32u+r4),5924539u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5924539u);}
r2=LD(u32,4,(188u+r4),5924543u);
{u32 x=r1,y=(LD(u32,4,(192u+r4),5924550u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),5924557u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5924557u);}
{u32 x=LD(u32,4,(44u+r4),5924562u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5924562u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5924568u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5924144u;goto out_flags;}goto L5a6530;}
L5a66e2:steps+=21;
r0=LD(u32,4,(216u+r4),5924578u);
{u32 x=LD(u32,4,(64u+r4),5924585u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5924585u);}
{u32 x=LD(u32,4,(124u+r4),5924589u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5924589u);}
r0=LD(u32,4,(16u+r4),5924593u);
r1=LD(u32,4,(224u+r4),5924597u);
{u32 x=LD(u32,4,(120u+r4),5924604u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5924604u);}
{u32 x=LD(u32,4,(84u+r4),5924608u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5924608u);}
r2=LD(u32,4,(232u+r4),5924612u);
r0=LD(u32,4,(208u+r4),5924619u);
r1=LD(u32,4,(212u+r4),5924626u);
{u32 x=LD(u32,4,(76u+r4),5924633u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5924633u);}
{u32 x=LD(u32,4,(80u+r4),5924637u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5924637u);}
{u32 x=LD(u32,4,(88u+r4),5924641u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5924641u);}
r2=LD(u32,4,(204u+r4),5924645u);
r0=LD(u32,4,(236u+r4),5924652u);
r1=LD(u32,4,(220u+r4),5924659u);
{u32 x=LD(u32,4,(96u+r4),5924666u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5924666u);}
{u32 x=LD(u32,4,(92u+r4),5924670u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5924670u);}
{u32 x=LD(u32,4,(72u+r4),5924674u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5924674u);}
{u32 x=LD(u32,4,(52u+r4),5924678u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5923861u;goto out_flags;}goto L5a6415;}
L5a6751:steps+=4;
r0=LD(u32,4,(252u+r4),5924689u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5924696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5924700u);
if(zf)goto L5a6fb2;
L5a6766:steps+=12;
r0=LD(u32,4,(68u+r4),5924710u);
r7=LD(u32,4,(4u+r0),5924714u);
r6=LD(u32,4,(0u+r0),5924717u);
r3=LD(u32,4,(156u+r4),5924719u);
r0=LD(u32,4,(4u+r3),5924726u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924733u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5924734u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5924739u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5924746u,5924741u);r4=p;pc=t;goto out;}
L5a678a:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(252u+r4),r0,5924750u);
r0=LD(u32,4,(0u+r3),5924757u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5924762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924763u);r4=p;}
r0=LD(u32,4,(260u+r4),5924764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5924771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5924772u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5924778u,5924773u);r4=p;pc=t;goto out;}
L5a67aa:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5924785u,5924780u);r4=p;pc=t;goto out;}
L5a67b1:steps+=8;
r1=r0;
r0=LD(u32,4,(104u+r4),5924787u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5924796u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5924796u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r1,5924798u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5924809u,5924804u);r4=p;pc=t;goto out;}
L5a67c9:steps+=5;
r1=r0;
r0=LD(u32,4,(108u+r4),5924811u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a6bc8;
L5a67d9:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5924825u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a6fb2;
L5a67e4:steps+=32;
r0=LD(u32,4,(180u+r4),5924836u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5924844u);
r0=LD(u32,4,(184u+r4),5924851u);
ST(u32,4,(132u+r4),r2,5924858u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5924866u);
r0=LD(u32,4,(172u+r4),5924873u);
ST(u32,4,(140u+r4),r2,5924880u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5924888u);
r0=LD(u32,4,(176u+r4),5924895u);
ST(u32,4,(148u+r4),r2,5924902u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5924910u);
r0=LD(u32,4,(188u+r4),5924917u);
ST(u32,4,(164u+r4),r2,5924924u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5924932u);
r0=LD(u32,4,(192u+r4),5924936u);
ST(u32,4,(116u+r4),r2,5924943u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5924954u);
r1=LD(u32,4,(64u+r4),5924958u);
ST(u32,4,(60u+r4),r2,5924962u);
r2=LD(u32,4,(100u+r4),5924966u);
ST(u32,4,(56u+r4),r0,5924970u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r4),r0,5924983u);
ST(u32,4,(44u+r4),r1,5924990u);
L5a6882:steps+=15;
r3=LD(u32,4,(44u+r4),5924994u);
{u32 x=LD(u32,4,(52u+r4),5924998u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5924998u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5925011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(132u+r4),5925018u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5925025u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),5925028u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5925035u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925036u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5925037u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5925043u,5925038u);r4=p;pc=t;goto out;}
L5a68b3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5925050u,5925045u);r4=p;pc=t;goto out;}
L5a68ba:steps+=9;
r1=LD(u32,4,(140u+r4),5925050u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5925057u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),5925061u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5925068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5925069u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5925070u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925071u);r4=p;}
ST(u32,4,(124u+r4),r0,5925072u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5925081u,5925076u);r4=p;pc=t;goto out;}
L5a68d9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5925088u,5925083u);r4=p;pc=t;goto out;}
L5a68e0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5925088u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5925092u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5925099u);r4=p;}
ST(u32,4,(108u+r4),r0,5925100u);
r0=LD(u32,4,(152u+r4),5925104u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5925111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5925112u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5925113u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5925119u,5925114u);r4=p;pc=t;goto out;}
L5a68ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5925126u,5925121u);r4=p;pc=t;goto out;}
L5a6906:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5925126u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5925130u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5925137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5925138u);r4=p;}
ST(u32,4,(44u+r4),r0,5925139u);
r0=LD(u32,4,(168u+r4),5925143u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5925151u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5925157u,5925152u);r4=p;pc=t;goto out;}
L5a6925:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5925164u,5925159u);r4=p;pc=t;goto out;}
L5a692c:steps+=9;
r1=LD(u32,4,(116u+r4),5925164u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5925168u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),5925172u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5925176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5925177u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5925178u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5925179u);r4=p;}
ST(u32,4,(64u+r4),r0,5925180u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5925189u,5925184u);r4=p;pc=t;goto out;}
L5a6945:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5925196u,5925191u);r4=p;pc=t;goto out;}
L5a694c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5925196u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5925200u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5925204u);r4=p;}
ST(u32,4,(44u+r4),r0,5925205u);
r0=LD(u32,4,(64u+r4),5925209u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5925213u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5925214u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5925215u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5925221u,5925216u);r4=p;pc=t;goto out;}
L5a6965:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5925228u,5925223u);r4=p;pc=t;goto out;}
L5a696c:steps+=14;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(72u+r4),5925230u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(84u+r4),5925234u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(28u+r4),5925246u);
ST(u32,4,(32u+r4),r1,5925250u);
ST(u32,4,(24u+r4),r2,5925254u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a6b52;
L5a699c:steps+=1;
r4=(0u+r4);
L5a69a0:steps+=8;
r2=LD(u32,4,(40u+r4),5925280u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),5925287u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5925303u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a69cc;
L5a69c0:steps+=3;
r2=LD(u32,4,(240u+r4),5925312u);
r2=LD(u32,4,(0u+r2+(r1<<2)),5925319u);
goto L5a69ce;
L5a69cc:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5a69ce:steps+=32;
r7=LD(u32,4,(24u+r5),5925326u);
r1=LD(u32,4,(4u+r7),5925329u);
r6=LD(u32,4,(0u+r7),5925332u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),5925334u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),5925339u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(108u+r4),5925342u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),5925347u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),5925389u);
r7=LD(u32,4,(8u+r7),5925392u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),5925395u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5a6ada;
L5a6a49:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(24u+r4),5925469u);
r7=LD(u16,2,(0u+r1),5925473u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r1,5925495u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5925518u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),5925532u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5925570u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),5925589u);
goto L5a6aff;
L5a6ada:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),5925624u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5925628u);
L5a6aff:steps+=16;
r2=LD(u32,4,(180u+r4),5925631u);
{u32 x=LD(u32,4,(108u+r4),5925638u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5925638u);}
r2=LD(u32,4,(184u+r4),5925642u);
{u32 x=LD(u32,4,(104u+r4),5925649u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5925649u);}
r2=LD(u32,4,(172u+r4),5925653u);
{u32 x=LD(u32,4,(36u+r4),5925660u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5925660u);}
r2=LD(u32,4,(176u+r4),5925664u);
r1=LD(u32,4,(32u+r4),5925671u);
{u32 x=LD(u32,4,(48u+r4),5925675u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5925675u);}
r2=LD(u32,4,(188u+r4),5925679u);
{u32 x=r1,y=(LD(u32,4,(192u+r4),5925686u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),5925693u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5925693u);}
{u32 x=LD(u32,4,(40u+r4),5925698u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5925698u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5925704u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5925280u;goto out_flags;}goto L5a69a0;}
L5a6b52:steps+=21;
r0=LD(u32,4,(216u+r4),5925714u);
{u32 x=LD(u32,4,(64u+r4),5925721u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5925721u);}
{u32 x=LD(u32,4,(44u+r4),5925725u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5925725u);}
r0=LD(u32,4,(20u+r4),5925729u);
r1=LD(u32,4,(224u+r4),5925733u);
{u32 x=LD(u32,4,(28u+r4),5925740u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5925740u);}
{u32 x=LD(u32,4,(84u+r4),5925744u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5925744u);}
r2=LD(u32,4,(232u+r4),5925748u);
r0=LD(u32,4,(208u+r4),5925755u);
r1=LD(u32,4,(212u+r4),5925762u);
{u32 x=LD(u32,4,(76u+r4),5925769u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5925769u);}
{u32 x=LD(u32,4,(80u+r4),5925773u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5925773u);}
{u32 x=LD(u32,4,(88u+r4),5925777u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5925777u);}
r2=LD(u32,4,(204u+r4),5925781u);
r0=LD(u32,4,(236u+r4),5925788u);
r1=LD(u32,4,(220u+r4),5925795u);
{u32 x=LD(u32,4,(96u+r4),5925802u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5925802u);}
{u32 x=LD(u32,4,(92u+r4),5925806u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5925806u);}
{u32 x=LD(u32,4,(72u+r4),5925810u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5925810u);}
{u32 x=LD(u32,4,(52u+r4),5925814u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5924994u;goto out_flags;}goto L5a6882;}
L5a6bc1:steps+=6;
{u32 x=LD(u32,4,r4,5925825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5925826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5925827u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5925830u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5925831u);r4+=4;goto out;}
L5a6bc8:steps+=1;
if(((sf^of)|zf))goto L5a6fb2;
L5a6bce:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5925838u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a6fb2;
L5a6bd9:steps+=32;
r0=LD(u32,4,(180u+r4),5925849u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5925857u);
r0=LD(u32,4,(184u+r4),5925864u);
ST(u32,4,(132u+r4),r2,5925871u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5925879u);
r0=LD(u32,4,(172u+r4),5925886u);
ST(u32,4,(140u+r4),r2,5925893u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5925901u);
r0=LD(u32,4,(176u+r4),5925908u);
ST(u32,4,(148u+r4),r2,5925915u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5925923u);
r0=LD(u32,4,(188u+r4),5925930u);
ST(u32,4,(164u+r4),r2,5925937u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5925945u);
r0=LD(u32,4,(192u+r4),5925949u);
ST(u32,4,(116u+r4),r2,5925956u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,5925961u);
r2=LD(u32,4,(100u+r4),5925965u);
ST(u32,4,(56u+r4),r0,5925969u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(64u+r4),5925976u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r4),r0,5925992u);
ST(u32,4,(44u+r4),r2,5925999u);
ST(u32,4,(28u+r4),r1,5926003u);
L5a6c77:steps+=15;
r3=LD(u32,4,(28u+r4),5926007u);
r1=LD(u32,4,(128u+r4),5926011u);
{u32 x=LD(u32,4,(52u+r4),5926018u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5926018u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5926031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5926038u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),5926041u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5926048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5926049u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5926050u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5926056u,5926051u);r4=p;pc=t;goto out;}
L5a6ca8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5926063u,5926058u);r4=p;pc=t;goto out;}
L5a6caf:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5926063u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5926067u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5926074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5926075u);r4=p;}
ST(u32,4,(116u+r4),r0,5926076u);
r0=LD(u32,4,(144u+r4),5926080u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5926087u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5926088u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5926094u,5926089u);r4=p;pc=t;goto out;}
L5a6cce:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5926101u,5926096u);r4=p;pc=t;goto out;}
L5a6cd5:steps+=9;
r1=LD(u32,4,(148u+r4),5926101u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5926108u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),5926112u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5926119u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5926120u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5926121u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5926122u);r4=p;}
ST(u32,4,(120u+r4),r0,5926123u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5926132u,5926127u);r4=p;pc=t;goto out;}
L5a6cf4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5926139u,5926134u);r4=p;pc=t;goto out;}
L5a6cfb:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5926139u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),5926143u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5926150u);r4=p;}
ST(u32,4,(40u+r4),r0,5926151u);
r0=LD(u32,4,(168u+r4),5926155u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5926162u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5926163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5926164u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5926170u,5926165u);r4=p;pc=t;goto out;}
L5a6d1a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5926177u,5926172u);r4=p;pc=t;goto out;}
L5a6d21:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5926177u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5926181u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5926185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5926186u);r4=p;}
ST(u32,4,(56u+r4),r0,5926187u);
r0=LD(u32,4,(120u+r4),5926191u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5926195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5926196u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5926202u,5926197u);r4=p;pc=t;goto out;}
L5a6d3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5926209u,5926204u);r4=p;pc=t;goto out;}
L5a6d41:steps+=9;
r1=LD(u32,4,(60u+r4),5926209u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5926213u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),5926217u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5926221u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5926222u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5926223u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5926224u);r4=p;}
ST(u32,4,(56u+r4),r0,5926225u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5926234u,5926229u);r4=p;pc=t;goto out;}
L5a6d5a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5926241u,5926236u);r4=p;pc=t;goto out;}
L5a6d61:steps+=14;
r2=LD(u32,4,(84u+r4),5926241u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(72u+r4),5926247u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
ST(u32,4,(100u+r4),r0,5926259u);
r0=LD(u32,4,(44u+r4),5926263u);
ST(u32,4,(32u+r4),r1,5926267u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a6f43;
L5a6d91:steps+=8;
r2=LD(u32,4,(40u+r4),5926289u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),5926296u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5926312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5a6dbd;
L5a6db1:steps+=3;
r2=LD(u32,4,(240u+r4),5926321u);
r2=LD(u32,4,(0u+r2+(r1<<2)),5926328u);
goto L5a6dbf;
L5a6dbd:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5a6dbf:steps+=32;
r7=LD(u32,4,(24u+r5),5926335u);
r1=LD(u32,4,(4u+r7),5926338u);
r6=LD(u32,4,(0u+r7),5926341u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),5926343u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),5926348u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(108u+r4),5926351u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),5926356u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),5926398u);
r7=LD(u32,4,(8u+r7),5926401u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),5926404u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5a6ecb;
L5a6e3a:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(100u+r4),5926478u);
r7=LD(u16,2,(0u+r1),5926482u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r1,5926504u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5926527u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),5926541u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(100u+r4),5926579u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),5926598u);
goto L5a6ef0;
L5a6ecb:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(100u+r4),5926633u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5926637u);
L5a6ef0:steps+=16;
r2=LD(u32,4,(180u+r4),5926640u);
{u32 x=LD(u32,4,(108u+r4),5926647u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5926647u);}
r2=LD(u32,4,(184u+r4),5926651u);
{u32 x=LD(u32,4,(104u+r4),5926658u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5926658u);}
r2=LD(u32,4,(172u+r4),5926662u);
{u32 x=LD(u32,4,(36u+r4),5926669u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5926669u);}
r2=LD(u32,4,(176u+r4),5926673u);
r1=LD(u32,4,(32u+r4),5926680u);
{u32 x=LD(u32,4,(48u+r4),5926684u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5926684u);}
r2=LD(u32,4,(188u+r4),5926688u);
{u32 x=r1,y=(LD(u32,4,(192u+r4),5926695u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(100u+r4),5926702u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5926702u);}
{u32 x=LD(u32,4,(40u+r4),5926707u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5926707u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5926713u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5926289u;goto out_flags;}goto L5a6d91;}
L5a6f43:steps+=21;
r0=LD(u32,4,(216u+r4),5926723u);
{u32 x=LD(u32,4,(64u+r4),5926730u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5926730u);}
{u32 x=LD(u32,4,(44u+r4),5926734u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5926734u);}
r0=LD(u32,4,(20u+r4),5926738u);
r1=LD(u32,4,(224u+r4),5926742u);
{u32 x=LD(u32,4,(28u+r4),5926749u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5926749u);}
{u32 x=LD(u32,4,(84u+r4),5926753u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5926753u);}
r2=LD(u32,4,(232u+r4),5926757u);
r0=LD(u32,4,(208u+r4),5926764u);
r1=LD(u32,4,(212u+r4),5926771u);
{u32 x=LD(u32,4,(76u+r4),5926778u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5926778u);}
{u32 x=LD(u32,4,(80u+r4),5926782u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5926782u);}
{u32 x=LD(u32,4,(88u+r4),5926786u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5926786u);}
r2=LD(u32,4,(204u+r4),5926790u);
r0=LD(u32,4,(236u+r4),5926797u);
r1=LD(u32,4,(220u+r4),5926804u);
{u32 x=LD(u32,4,(96u+r4),5926811u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5926811u);}
{u32 x=LD(u32,4,(92u+r4),5926815u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5926815u);}
{u32 x=LD(u32,4,(72u+r4),5926819u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5926819u);}
{u32 x=LD(u32,4,(52u+r4),5926823u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5926007u;goto out_flags;}goto L5a6c77;}
L5a6fb2:steps+=6;
{u32 x=LD(u32,4,r4,5926834u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5926835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5926836u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5926839u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5926840u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
