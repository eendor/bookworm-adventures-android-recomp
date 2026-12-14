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
u32 a1_f430d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4394384u:goto L430d90;
case 4394411u:goto L430dab;
case 4394451u:goto L430dd3;
case 4394461u:goto L430ddd;
case 4394473u:goto L430de9;
case 4394511u:goto L430e0f;
case 4394513u:goto L430e11;
default:goto out_flags;}
L430d90:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4394384u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394385u;if(X->exec(X->cpu,17,66322884984920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394385u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r1),4394388u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394391u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394391u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394394u;if(X->exec(X->cpu,4,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394394u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394397u;if(X->exec(X->cpu,4,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394397u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394400u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394400u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394402u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394404u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394404u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430ddd;
L430dab:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394411u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394411u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394413u;if(X->exec(X->cpu,4,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394413u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394416u;if(X->exec(X->cpu,18,70239903327928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394416u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394422u;if(X->exec(X->cpu,5,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394422u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r1),4394425u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394428u;if(X->exec(X->cpu,17,66322884984920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394428u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394431u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394431u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394434u;if(X->exec(X->cpu,4,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394437u;if(X->exec(X->cpu,4,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394440u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394440u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394442u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394444u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394444u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L430e0f;
L430dd3:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394453u;if(X->exec(X->cpu,5,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394453u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(97u+r1),((r0>>0)&255u),4394456u);
{u32 x=LD(u32,4,r4,4394459u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4394460u);r4+=4;goto out;}
L430ddd:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394461u;if(X->exec(X->cpu,4,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394461u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394464u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394464u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394466u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394466u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430e11;
L430de9:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394473u;if(X->exec(X->cpu,4,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394473u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394476u;if(X->exec(X->cpu,32,70239903327928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394476u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394482u;if(X->exec(X->cpu,5,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394482u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r1),4394485u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394488u;if(X->exec(X->cpu,17,66322884984920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394488u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394491u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394491u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394494u;if(X->exec(X->cpu,4,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394494u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394497u;if(X->exec(X->cpu,4,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394500u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394502u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394504u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394504u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4394451u;goto out_flags;}goto L430dd3;}
L430e0f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394511u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394511u;}LOAD_REGS;LOAD_FLAGS;
L430e11:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4394515u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4394516u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f430e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4394528u:goto L430e20;
case 4394608u:goto L430e70;
case 4394623u:goto L430e7f;
case 4394628u:goto L430e84;
case 4394650u:goto L430e9a;
case 4394659u:goto L430ea3;
case 4394668u:goto L430eac;
case 4394682u:goto L430eba;
case 4394712u:goto L430ed8;
case 4394729u:goto L430ee9;
case 4394753u:goto L430f01;
case 4394759u:goto L430f07;
case 4394774u:goto L430f16;
case 4394783u:goto L430f1f;
case 4394792u:goto L430f28;
case 4394801u:goto L430f31;
case 4394810u:goto L430f3a;
case 4394839u:goto L430f57;
case 4394869u:goto L430f75;
case 4394882u:goto L430f82;
case 4394917u:goto L430fa5;
case 4394930u:goto L430fb2;
case 4394962u:goto L430fd2;
case 4394976u:goto L430fe0;
case 4395012u:goto L431004;
case 4395027u:goto L431013;
case 4395036u:goto L43101c;
case 4395046u:goto L431026;
case 4395059u:goto L431033;
case 4395069u:goto L43103d;
case 4395086u:goto L43104e;
case 4395090u:goto L431052;
case 4395101u:goto L43105d;
case 4395109u:goto L431065;
case 4395116u:goto L43106c;
case 4395130u:goto L43107a;
case 4395138u:goto L431082;
case 4395177u:goto L4310a9;
case 4395199u:goto L4310bf;
case 4395205u:goto L4310c5;
case 4395253u:goto L4310f5;
case 4395275u:goto L43110b;
case 4395287u:goto L431117;
case 4395304u:goto L431128;
case 4395326u:goto L43113e;
case 4395331u:goto L431143;
case 4395346u:goto L431152;
case 4395366u:goto L431166;
case 4395376u:goto L431170;
case 4395389u:goto L43117d;
case 4395403u:goto L43118b;
case 4395439u:goto L4311af;
case 4395473u:goto L4311d1;
case 4395490u:goto L4311e2;
case 4395494u:goto L4311e6;
case 4395508u:goto L4311f4;
case 4395570u:goto L431232;
case 4395577u:goto L431239;
case 4395603u:goto L431253;
case 4395630u:goto L43126e;
case 4395639u:goto L431277;
case 4395668u:goto L431294;
case 4395698u:goto L4312b2;
case 4395711u:goto L4312bf;
case 4395746u:goto L4312e2;
case 4395759u:goto L4312ef;
case 4395791u:goto L43130f;
case 4395804u:goto L43131c;
case 4395840u:goto L431340;
case 4395860u:goto L431354;
case 4395881u:goto L431369;
case 4395900u:goto L43137c;
case 4395907u:goto L431383;
case 4395920u:goto L431390;
case 4395950u:goto L4313ae;
case 4395963u:goto L4313bb;
case 4396008u:goto L4313e8;
case 4396021u:goto L4313f5;
case 4396072u:goto L431428;
case 4396088u:goto L431438;
case 4396101u:goto L431445;
case 4396118u:goto L431456;
case 4396125u:goto L43145d;
case 4396177u:goto L431491;
case 4396181u:goto L431495;
case 4396194u:goto L4314a2;
case 4396201u:goto L4314a9;
case 4396257u:goto L4314e1;
case 4396267u:goto L4314eb;
case 4396280u:goto L4314f8;
case 4396331u:goto L43152b;
case 4396338u:goto L431532;
case 4396368u:goto L431550;
case 4396392u:goto L431568;
case 4396427u:goto L43158b;
case 4396434u:goto L431592;
case 4396464u:goto L4315b0;
case 4396496u:goto L4315d0;
case 4396521u:goto L4315e9;
case 4396548u:goto L431604;
case 4396549u:goto L431605;
case 4396556u:goto L43160c;
case 4396565u:goto L431615;
case 4396574u:goto L43161e;
case 4396583u:goto L431627;
case 4396597u:goto L431635;
case 4396628u:goto L431654;
case 4396645u:goto L431665;
case 4396669u:goto L43167d;
case 4396675u:goto L431683;
case 4396701u:goto L43169d;
default:goto out_flags;}
L430e20:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4394528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4394534u);r4=p;}
{u32 x=7893160u,p=r4-4;ST(u32,4,p,x,4394536u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4394541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394547u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4394551u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,4394558u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4394562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4394563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4394564u);r4=p;}
r0=LD(u32,4,(8474856u),4394565u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394572u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,4394577u);
r7=LD(u32,4,(8u+r5),4394583u);
r3=r1;
r1=LD(u32,4,(140u+r3),4394588u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(468u+r3),4394596u);
ST(u32,4,(24u+r4),r7,4394602u);
if(zf)goto L430e7f;
L430e70:steps+=5;
r0=LD(u32,4,(144u+r3),4394608u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430e84;
L430e7f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4394628u,4394623u);r4=p;pc=t;goto out;}
L430e84:steps+=5;
{u32 x=LD(u32,4,(472u+r3),4394628u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(140u+r3),4394635u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4394641u);
ST(u32,4,(44u+r4),r1,4394644u);
if(zf)goto L430f07;
L430e9a:steps+=2;
{u32 x=LD(u32,4,(284u+r3),4394650u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L430f07;
L430ea3:steps+=2;
{u32 x=LD(u8,1,(532u+r3),4394659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430f07;
L430eac:steps+=3;
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4394668u);r4=p;}
r1=(80u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4394682u,4394677u);r4=p;pc=t;goto out;}
L430eba:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4394682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4394684u);r4=p;}
r2=(84u+r4);
ST(u32,4,(128u+r4),0u,4394689u);
r0=LD(u32,4,(8546584u),4394700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4394705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394706u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4394712u,4394707u);r4=p;pc=t;goto out;}
L430ed8:steps+=3;
r1=(76u+r4);
ST(u32,4,(120u+r4),4294967295u,4394716u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4394729u,4394724u);r4=p;pc=t;goto out;}
L430ee9:steps+=8;
r1=LD(u32,4,(8546584u),4394729u);
r2=LD(u32,4,(0u+r1),4394735u);
r2=LD(u32,4,(32u+r2),4394737u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4394740u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4394742u);r4=p;}
r0=(264u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394750u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4394753u,4394751u);r4=p;pc=t;goto out;}
L430f01:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4394753u);r4=p;}
{u32 t=7156960u,p=r4-4;ST(u32,4,p,4394759u,4394754u);r4=p;pc=t;goto out;}
L430f07:steps+=3;
r0=LD(u32,4,(472u+r3),4394759u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431568;
L430f16:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431568;
L430f1f:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431383;
L430f28:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431383;
L430f31:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43126e;
L430f3a:steps+=7;
r6=LD(u32,4,(504u+r3),4394810u);
{u32 x=r6,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967256u+r6);
ST(u32,4,(20u+r4),r0,4394822u);
r0=(152u+r3);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4394839u,4394834u);r4=p;pc=t;goto out;}
L430f57:steps+=9;
r0=LD(u32,4,(8546708u),4394839u);
r1=LD(u32,4,(196u+r0),4394844u);
r2=LD(u32,4,(192u+r0),4394850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4394856u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4394857u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4394858u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4394860u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4394869u,4394864u);r4=p;pc=t;goto out;}
L430f75:steps+=3;
r0=(184u+r3);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4394882u,4394877u);r4=p;pc=t;goto out;}
L430f82:steps+=10;
r0=LD(u32,4,(504u+r3),4394882u);
r1=LD(u32,4,(500u+r3),4394888u);
r2=LD(u32,4,(496u+r3),4394894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394900u);r4=p;}
r0=LD(u32,4,(492u+r3),4394901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4394907u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4394908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394909u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4394917u,4394912u);r4=p;pc=t;goto out;}
L430fa5:steps+=3;
r0=(200u+r3);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4394930u,4394925u);r4=p;pc=t;goto out;}
L430fb2:steps+=10;
r1=LD(u32,4,(500u+r3),4394930u);
r2=LD(u32,4,(496u+r3),4394936u);
r0=LD(u32,4,(492u+r3),4394942u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4394948u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4394949u);r4=p;}
{u32 x=r2,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4394953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394954u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4394962u,4394957u);r4=p;pc=t;goto out;}
L430fd2:steps+=4;
r6=LD(u32,4,(44u+r4),4394962u);
r0=(40u+r6);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4394976u,4394971u);r4=p;pc=t;goto out;}
L430fe0:steps+=11;
r1=LD(u32,4,(20u+r4),4394976u);
r2=LD(u32,4,(500u+r3),4394980u);
r0=LD(u32,4,(496u+r3),4394986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4394992u);r4=p;}
r1=LD(u32,4,(492u+r3),4394993u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4394999u);r4=p;}
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395004u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4395012u,4395007u);r4=p;pc=t;goto out;}
L431004:steps+=7;
r1=LD(u32,4,(4u+r6),4395012u);
r2=LD(u32,4,(0u+r1),4395015u);
r0=LD(u32,4,(60u+r2),4395017u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395020u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395022u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4395024u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4395027u,4395025u);r4=p;pc=t;goto out;}
L431013:steps+=3;
r1=LD(u32,4,(0u+r6),4395027u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4395036u,4395031u);r4=p;pc=t;goto out;}
L43101c:steps+=3;
r0=(24u+r6);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4395046u,4395041u);r4=p;pc=t;goto out;}
L431026:steps+=2;
{u32 x=LD(u32,4,(476u+r3),4395046u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4311e6;
L431033:steps+=2;
{u32 x=LD(u8,1,(97u+r6),4395059u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4311e6;
L43103d:steps+=5;
r7=(8u+r6);
r6=LD(u32,4,(92u+r6),4395072u);
r0=r7;
ST(u32,4,(20u+r4),r7,4395077u);
{u32 t=4405184u,p=r4-4;ST(u32,4,p,4395086u,4395081u);r4=p;pc=t;goto out;}
L43104e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L431065;
L431052:steps+=3;
r7=r6;
r6=LD(u32,4,(20u+r4),4395092u);
{u32 t=4405216u,p=r4-4;ST(u32,4,p,4395101u,4395096u);r4=p;pc=t;goto out;}
L43105d:steps+=3;
r6=LD(u32,4,(0u+r0),4395101u);
ST(u32,4,(20u+r4),r6,4395103u);
goto L431082;
L431065:steps+=2;
r0=r7;
{u32 t=4405184u,p=r4-4;ST(u32,4,p,4395116u,4395111u);r4=p;pc=t;goto out;}
L43106c:steps+=4;
r6=LD(u32,4,(20u+r4),4395116u);
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4405216u,p=r4-4;ST(u32,4,p,4395130u,4395125u);r4=p;pc=t;goto out;}
L43107a:steps+=3;
r1=LD(u32,4,(0u+r0),4395130u);
ST(u32,4,(20u+r4),r1,4395132u);
r6=r1;
L431082:steps+=12;
r7=LD(u32,4,(44u+r4),4395138u);
r2=LD(u32,4,(72u+r7),4395142u);
r1=LD(u32,4,(80u+r7),4395145u);
r0=LD(u32,4,(84u+r7),4395148u);
ST(u32,4,(28u+r4),r2,4395151u);
r2=LD(u32,4,(32u+r6),4395155u);
ST(u32,4,(32u+r4),r2,4395158u);
r2=LD(u32,4,(36u+r6),4395162u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,4395167u);
ST(u32,4,(40u+r4),r0,4395171u);
if(!(sf^of))goto L4310bf;
L4310a9:steps+=9;
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(28u+r4),4395186u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4395186u);}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<1));
ST(u32,4,(36u+r4),r0,4395195u);
L4310bf:steps+=2;
{u32 x=LD(u8,1,(96u+r7),4395199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431143;
L4310c5:steps+=10;
ST(u32,4,(100u+r4),15u,4395205u);
ST(u32,4,(96u+r4),0u,4395213u);
ST(u8,1,(80u+r4),0u,4395221u);
r2=LD(u32,4,(20u+r4),4395226u);
ST(u32,4,(120u+r4),1u,4395230u);
r1=LD(u32,4,(28u+r6),4395238u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395241u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(52u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4395253u,4395248u);r4=p;pc=t;goto out;}
L4310f5:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4395253u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395255u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395257u);r4=p;}
r1=(88u+r4);
ST(u8,1,(132u+r4),2u,4395262u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4395275u,4395270u);r4=p;pc=t;goto out;}
L43110b:steps+=3;
r1=r6;
ST(u8,1,(120u+r4),1u,4395277u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4395287u,4395282u);r4=p;pc=t;goto out;}
L431117:steps+=8;
r7=LD(u32,4,(0u+r7),4395287u);
r2=LD(u32,4,(0u+r7),4395289u);
r0=LD(u32,4,(4u+r2),4395291u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4395294u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395296u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4395298u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4395304u,4395302u);r4=p;pc=t;goto out;}
L431128:steps+=8;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395304u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395309u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395314u);r4=p;}
r2=LD(u32,4,(48u+r4),4395315u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4395326u,4395321u);r4=p;pc=t;goto out;}
L43113e:steps+=1;
goto L4311d1;
L431143:steps+=7;
r1=LD(u32,4,(0u+r7),4395331u);
r0=LD(u32,4,(0u+r1),4395333u);
r2=LD(u32,4,(4u+r0),4395335u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4395338u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395340u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4395342u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4395346u,4395344u);r4=p;pc=t;goto out;}
L431152:steps+=8;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4395347u);r4=p;}
r6=LD(u32,4,(44u+r4),4395348u);
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395356u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4395366u,4395361u);r4=p;pc=t;goto out;}
L431166:steps+=3;
r0=(56u+r7);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4395376u,4395371u);r4=p;pc=t;goto out;}
L431170:steps+=3;
r1=LD(u32,4,(8538940u),4395376u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4395389u,4395384u);r4=p;pc=t;goto out;}
L43117d:steps+=3;
{u32 x=8047684u,p=r4-4;ST(u32,4,p,x,4395389u);r4=p;}
r1=(80u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4395403u,4395398u);r4=p;pc=t;goto out;}
L43118b:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4395403u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4395405u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395407u);r4=p;}
ST(u32,4,(132u+r4),3u,4395409u);
r1=LD(u32,4,(64u+r6),4395420u);
r2=LD(u32,4,(48u+r4),4395423u);
r0=LD(u32,4,(0u+r1),4395427u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4395429u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395431u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395433u);r4=p;}
r2=LD(u32,4,(4u+r0),4395434u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4395439u,4395437u);r4=p;pc=t;goto out;}
L4311af:steps+=10;
r1=LD(u32,4,(504u+r3),4395439u);
{u32 x=r1,y=(LD(u32,4,(496u+r3),4395445u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(4294967234u+r0+(r1<<0));
r0=LD(u32,4,(52u+r4),4395455u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395460u);r4=p;}
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395465u);r4=p;}
r1=r6;
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4395473u,4395468u);r4=p;pc=t;goto out;}
L4311d1:steps+=3;
r1=(76u+r4);
ST(u32,4,(120u+r4),4294967295u,4395477u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4395490u,4395485u);r4=p;pc=t;goto out;}
L4311e2:steps+=1;
r7=LD(u32,4,(24u+r4),4395490u);
L4311e6:steps+=3;
r1=LD(u32,4,(476u+r3),4395494u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L43160c;
L4311f4:steps+=17;
r0=LD(u32,4,(504u+r3),4395508u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(508u+r3),4395517u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(496u+r3),4395525u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395531u);r4=p;}
r1=LD(u32,4,(168u+r3),4395532u);
r6=r0;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,4395544u);
r2=LD(u32,4,(176u+r3),4395548u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395554u);r4=p;}
r2=LD(u32,4,(172u+r3),4395555u);
r0=(84u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4395570u,4395565u);r4=p;pc=t;goto out;}
L431232:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4395577u,4395572u);r4=p;pc=t;goto out;}
L431239:steps+=9;
r0=LD(u32,4,(480u+r3),4395577u);
r1=LD(u32,4,(512u+r3),4395583u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4395589u);r4=p;}
r2=(0u+r0+(r1<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4395594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395595u);r4=p;}
r1=r7;
{u32 t=5196336u,p=r4-4;ST(u32,4,p,4395603u,4395598u);r4=p;pc=t;goto out;}
L431253:steps+=8;
r0=LD(u32,4,(20u+r4),4395603u);
r1=LD(u32,4,(480u+r3),4395607u);
r2=LD(u32,4,(512u+r3),4395613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395619u);r4=p;}
r2=(0u+r1+(r2<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395624u);r4=p;}
goto L431604;
L43126e:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43160c;
L431277:steps+=7;
r6=LD(u32,4,(504u+r3),4395639u);
{u32 x=r6,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967256u+r6);
ST(u32,4,(20u+r4),r0,4395651u);
r0=(152u+r3);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4395668u,4395663u);r4=p;pc=t;goto out;}
L431294:steps+=9;
r0=LD(u32,4,(8546708u),4395668u);
r1=LD(u32,4,(196u+r0),4395673u);
r2=LD(u32,4,(192u+r0),4395679u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395685u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395686u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395687u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395689u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4395698u,4395693u);r4=p;pc=t;goto out;}
L4312b2:steps+=3;
r0=(184u+r3);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4395711u,4395706u);r4=p;pc=t;goto out;}
L4312bf:steps+=10;
r0=LD(u32,4,(504u+r3),4395711u);
r1=LD(u32,4,(500u+r3),4395717u);
r2=LD(u32,4,(496u+r3),4395723u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395729u);r4=p;}
r0=LD(u32,4,(492u+r3),4395730u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395736u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395737u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395738u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4395746u,4395741u);r4=p;pc=t;goto out;}
L4312e2:steps+=3;
r0=(200u+r3);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4395759u,4395754u);r4=p;pc=t;goto out;}
L4312ef:steps+=10;
r1=LD(u32,4,(500u+r3),4395759u);
r2=LD(u32,4,(496u+r3),4395765u);
r0=LD(u32,4,(492u+r3),4395771u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4395777u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395778u);r4=p;}
{u32 x=r2,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395783u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4395791u,4395786u);r4=p;pc=t;goto out;}
L43130f:steps+=3;
r0=(216u+r3);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4395804u,4395799u);r4=p;pc=t;goto out;}
L43131c:steps+=11;
r1=LD(u32,4,(20u+r4),4395804u);
r2=LD(u32,4,(500u+r3),4395808u);
r0=LD(u32,4,(496u+r3),4395814u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395820u);r4=p;}
r1=LD(u32,4,(492u+r3),4395821u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395827u);r4=p;}
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395831u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395832u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4395840u,4395835u);r4=p;pc=t;goto out;}
L431340:steps+=4;
r7=LD(u32,4,(468u+r3),4395840u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(136u+r3);
{u32 t=4404896u,p=r4-4;ST(u32,4,p,4395860u,4395855u);r4=p;pc=t;goto out;}
L431354:steps+=9;
r2=LD(u32,4,(0u+r0),4395860u);
r1=LD(u32,4,(4u+r2),4395862u);
r0=LD(u32,4,(0u+r1),4395865u);
r6=LD(u32,4,(24u+r4),4395867u);
r2=LD(u32,4,(60u+r0),4395871u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395874u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4395878u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4395881u,4395879u);r4=p;pc=t;goto out;}
L431369:steps+=8;
r0=LD(u32,4,(44u+r4),4395881u);
r1=LD(u32,4,(4u+r0),4395885u);
r2=LD(u32,4,(0u+r1),4395888u);
r0=LD(u32,4,(60u+r2),4395890u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395893u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4395897u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4395900u,4395898u);r4=p;pc=t;goto out;}
L43137c:steps+=2;
r7=r6;
goto L43160c;
L431383:steps+=3;
r0=(152u+r3);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4395920u,4395915u);r4=p;pc=t;goto out;}
L431390:steps+=9;
r0=LD(u32,4,(8546708u),4395920u);
r1=LD(u32,4,(196u+r0),4395925u);
r2=LD(u32,4,(192u+r0),4395931u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395937u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395938u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395939u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4395941u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4395950u,4395945u);r4=p;pc=t;goto out;}
L4313ae:steps+=2;
{u32 x=LD(u32,4,(508u+r3),4395950u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L43160c;
L4313bb:steps+=14;
r0=LD(u32,4,(504u+r3),4395963u);
r1=(4294967216u+r0);
r2=(4294967256u+r1);
ST(u32,4,(20u+r4),r2,4395975u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(508u+r3),4395984u);
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(496u+r3),4395992u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4396002u);
if(((sf^of)|zf))goto L431428;
L4313e8:steps+=3;
r0=(184u+r3);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4396021u,4396016u);r4=p;pc=t;goto out;}
L4313f5:steps+=13;
r1=LD(u32,4,(508u+r3),4396021u);
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4396031u);
r0=LD(u32,4,(500u+r3),4396035u);
r2=(0u+r1+(r1<<0));
r1=LD(u32,4,(492u+r3),4396044u);
ST(u32,4,(36u+r4),r0,4396050u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4396054u);r4=p;}
r0=(32u+r4);
ST(u32,4,(32u+r4),r1,4396059u);
ST(u32,4,(44u+r4),r2,4396063u);
{u32 t=5192336u,p=r4-4;ST(u32,4,p,4396072u,4396067u);r4=p;pc=t;goto out;}
L431428:steps+=5;
r2=LD(u32,4,(508u+r3),4396072u);
r1=LD(u32,4,(20u+r4),4396078u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L431495;
L431438:steps+=3;
r0=(200u+r3);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4396101u,4396096u);r4=p;pc=t;goto out;}
L431445:steps+=5;
r0=LD(u32,4,(508u+r3),4396101u);
r1=LD(u32,4,(24u+r4),4396107u);
r2=(0u+r0+(r0<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L43145d;
L431456:steps+=4;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L43145d:steps+=14;
r2=LD(u32,4,(500u+r3),4396125u);
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,4396137u);
r0=LD(u32,4,(492u+r3),4396141u);
ST(u32,4,(32u+r4),r1,4396147u);
r1=LD(u32,4,(88u+r4),4396151u);
ST(u32,4,(28u+r4),r0,4396155u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4396159u);r4=p;}
r0=(32u+r4);
ST(u32,4,(40u+r4),r2,4396164u);
ST(u32,4,(44u+r4),r1,4396168u);
{u32 t=5192336u,p=r4-4;ST(u32,4,p,4396177u,4396172u);r4=p;pc=t;goto out;}
L431491:steps+=1;
r1=LD(u32,4,(20u+r4),4396177u);
L431495:steps+=4;
r0=LD(u32,4,(508u+r3),4396181u);
r2=(0u+r0+(r0<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4314a9;
L4314a2:steps+=4;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4314a9:steps+=15;
r2=LD(u32,4,(500u+r3),4396201u);
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,4396213u);
r0=LD(u32,4,(492u+r3),4396217u);
ST(u32,4,(28u+r4),r0,4396223u);
r0=LD(u32,4,(44u+r4),4396227u);
ST(u32,4,(32u+r4),r1,4396231u);
r1=LD(u32,4,(88u+r4),4396235u);
ST(u32,4,(40u+r4),r1,4396239u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
ST(u32,4,(36u+r4),r2,4396248u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4396257u,4396252u);r4=p;pc=t;goto out;}
L4314e1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4396257u);r4=p;}
r0=(32u+r4);
{u32 t=5192336u,p=r4-4;ST(u32,4,p,4396267u,4396262u);r4=p;pc=t;goto out;}
L4314eb:steps+=2;
{u32 x=LD(u32,4,(472u+r3),4396267u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43160c;
L4314f8:steps+=13;
r1=LD(u32,4,(508u+r3),4396280u);
r2=LD(u32,4,(476u+r3),4396286u);
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4396296u);
r0=LD(u32,4,(176u+r3),4396300u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4396306u);r4=p;}
r2=LD(u32,4,(172u+r3),4396307u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(168u+r3),4396315u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396321u);r4=p;}
r0=(84u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4396331u,4396326u);r4=p;pc=t;goto out;}
L43152b:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4396338u,4396333u);r4=p;pc=t;goto out;}
L431532:steps+=10;
r1=LD(u32,4,(480u+r3),4396338u);
r0=LD(u32,4,(20u+r4),4396344u);
r2=LD(u32,4,(512u+r3),4396348u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396354u);r4=p;}
r2=(0u+r1+(r2<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4396358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396359u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4396360u);r4=p;}
r1=r7;
{u32 t=5196336u,p=r4-4;ST(u32,4,p,4396368u,4396363u);r4=p;pc=t;goto out;}
L431550:steps+=8;
r0=LD(u32,4,(480u+r3),4396368u);
r1=LD(u32,4,(512u+r3),4396374u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4396380u);r4=p;}
r2=(0u+r0+(r1<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4396384u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4396385u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396386u);r4=p;}
goto L431605;
L431568:steps+=8;
r0=LD(u32,4,(476u+r3),4396392u);
r1=LD(u32,4,(160u+r3),4396398u);
r2=LD(u32,4,(156u+r3),4396404u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396410u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4396411u);r4=p;}
r1=LD(u32,4,(152u+r3),4396412u);
r0=(84u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4396427u,4396422u);r4=p;pc=t;goto out;}
L43158b:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4396434u,4396429u);r4=p;pc=t;goto out;}
L431592:steps+=9;
r0=LD(u32,4,(8546708u),4396434u);
r2=LD(u32,4,(196u+r0),4396439u);
r0=LD(u32,4,(192u+r0),4396445u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4396451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396452u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4396453u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4396455u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4396464u,4396459u);r4=p;pc=t;goto out;}
L4315b0:steps+=9;
r0=LD(u32,4,(504u+r3),4396464u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(496u+r3),4396477u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(168u+r3);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4396496u,4396491u);r4=p;pc=t;goto out;}
L4315d0:steps+=9;
r0=LD(u32,4,(480u+r3),4396496u);
r1=LD(u32,4,(512u+r3),4396502u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4396508u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4396511u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4396512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396513u);r4=p;}
r1=r7;
{u32 t=5196336u,p=r4-4;ST(u32,4,p,4396521u,4396516u);r4=p;pc=t;goto out;}
L4315e9:steps+=9;
r1=LD(u32,4,(480u+r3),4396521u);
r0=LD(u32,4,(500u+r3),4396527u);
r2=r1;
{u32 x=r2,y=(LD(u32,4,(512u+r3),4396535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4396541u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4396544u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4396545u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L431604:steps+=1;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4396548u);r4=p;}
L431605:steps+=2;
r1=r7;
{u32 t=5196336u,p=r4-4;ST(u32,4,p,4396556u,4396551u);r4=p;pc=t;goto out;}
L43160c:steps+=2;
{u32 x=LD(u32,4,(472u+r3),4396556u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431683;
L431615:steps+=2;
{u32 x=LD(u32,4,(284u+r3),4396565u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L431683;
L43161e:steps+=2;
{u32 x=LD(u8,1,(532u+r3),4396574u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431683;
L431627:steps+=3;
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4396583u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4396597u,4396592u);r4=p;pc=t;goto out;}
L431635:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4396597u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4396599u);r4=p;}
r0=(56u+r4);
ST(u32,4,(128u+r4),4u,4396604u);
r1=LD(u32,4,(8546584u),4396615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396621u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4396622u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4396628u,4396623u);r4=p;pc=t;goto out;}
L431654:steps+=3;
r1=(48u+r4);
ST(u32,4,(120u+r4),4294967295u,4396632u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4396645u,4396640u);r4=p;pc=t;goto out;}
L431665:steps+=8;
r1=LD(u32,4,(8546584u),4396645u);
r2=LD(u32,4,(0u+r1),4396651u);
r0=LD(u32,4,(32u+r2),4396653u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4396656u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4396658u);r4=p;}
{u32 x=r3,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4396666u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4396669u,4396667u);r4=p;pc=t;goto out;}
L43167d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4396669u);r4=p;}
{u32 t=7156960u,p=r4-4;ST(u32,4,p,4396675u,4396670u);r4=p;pc=t;goto out;}
L431683:steps+=9;
r1=LD(u32,4,(112u+r4),4396675u);
ST(u32,4,(0u+X->fs),r1,4396679u);
{u32 x=LD(u32,4,r4,4396686u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4396687u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4396688u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4396689u);r4+=4;r3=x;}
r1=LD(u32,4,(88u+r4),4396690u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4396701u,4396696u);r4=p;pc=t;goto out;}
L43169d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4396703u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4396704u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4316b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4396720u:goto L4316b0;
case 4396760u:goto L4316d8;
case 4396771u:goto L4316e3;
case 4396785u:goto L4316f1;
case 4396804u:goto L431704;
case 4396808u:goto L431708;
case 4396817u:goto L431711;
case 4396822u:goto L431716;
case 4396860u:goto L43173c;
case 4396869u:goto L431745;
default:goto out_flags;}
L4316b0:steps+=11;
r0=LD(u32,4,(8546708u),4396720u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4396725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4396726u);r4=p;}
r6=r1;
ST(u32,4,(472u+r6),1u,4396729u);
ST(u8,1,(534u+r6),0u,4396739u);
r1=LD(u32,4,(800u+r0),4396746u);
r2=LD(u32,4,(0u+r1),4396752u);
r0=LD(u32,4,(44u+r2),4396754u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4396757u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4396760u,4396758u);r4=p;pc=t;goto out;}
L4316d8:steps+=5;
r2=LD(u32,4,(0u+r6),4396760u);
r0=LD(u32,4,(124u+r2),4396762u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4396765u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4396771u,4396769u);r4=p;pc=t;goto out;}
L4316e3:steps+=5;
r2=LD(u32,4,(0u+r6),4396771u);
r0=LD(u32,4,(148u+r2),4396773u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4396779u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4396785u,4396783u);r4=p;pc=t;goto out;}
L4316f1:steps+=5;
r0=LD(u32,4,(8546708u),4396785u);
r1=LD(u32,4,(2376u+r0),4396790u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(12u+r4),4396798u)))<<0)&255u);
if(zf)goto L431716;
L431704:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431716;
L431708:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4396808u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4396810u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4396817u,4396812u);r4=p;pc=t;goto out;}
L431711:steps+=1;
r0=LD(u32,4,(8546708u),4396817u);
L431716:steps+=9;
r1=LD(u32,4,(800u+r0),4396822u);
r2=LD(u32,4,(136u+r1),4396828u);
ST(u32,4,(232u+r6),r2,4396834u);
ST(u8,1,(533u+r6),((r3>>0)&255u),4396840u);
r2=LD(u32,4,(0u+r0),4396846u);
r1=r0;
r0=LD(u32,4,(252u+r2),4396850u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4396856u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4396860u,4396858u);r4=p;pc=t;goto out;}
L43173c:steps+=4;
r2=LD(u32,4,(0u+r6),4396860u);
r0=LD(u32,4,(68u+r2),4396862u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4396869u,4396867u);r4=p;pc=t;goto out;}
L431745:steps+=3;
{u32 x=LD(u32,4,r4,4396869u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4396870u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4396871u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f431750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4396880u:goto L431750;
case 4396958u:goto L43179e;
case 4396978u:goto L4317b2;
case 4397017u:goto L4317d9;
case 4397069u:goto L43180d;
case 4397089u:goto L431821;
case 4397128u:goto L431848;
case 4397180u:goto L43187c;
case 4397224u:goto L4318a8;
case 4397246u:goto L4318be;
case 4397265u:goto L4318d1;
case 4397279u:goto L4318df;
case 4397336u:goto L431918;
case 4397349u:goto L431925;
case 4397362u:goto L431932;
default:goto out_flags;}
L431750:steps+=32;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4396883u);r4=p;}
r3=LD(u32,4,(8546708u),4396884u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4396890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4396891u);r4=p;}
r6=r1;
r1=LD(u32,4,(196u+r3),4396894u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396905u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396905u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(0u+r6),4396907u);
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4396914u);r4=p;}
r7=(60u+r2+(r0<<0));
r2=LD(u32,4,(192u+r3),4396919u);
r0=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4396927u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4396928u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(332u+r5),4396939u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4396951u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4396952u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4396958u,4396956u);r4=p;pc=t;goto out;}
L43179e:steps+=6;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4396958u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4396963u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4396978u,4396973u);r4=p;pc=t;goto out;}
L4317b2:steps+=14;
r7=LD(u32,4,(0u+r0),4396978u);
r2=LD(u32,4,(0u+r6),4396980u);
r2=LD(u32,4,(304u+r2),4396982u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r7,4396993u);
r7=LD(u32,4,(4u+r0),4396995u);
ST(u32,4,(4u+r1),r7,4396998u);
r7=LD(u32,4,(8u+r0),4397001u);
r0=LD(u32,4,(12u+r0),4397004u);
ST(u32,4,(8u+r1),r7,4397007u);
ST(u32,4,(12u+r1),r0,4397010u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4397017u,4397015u);r4=p;pc=t;goto out;}
L4317d9:steps+=14;
r1=LD(u32,4,(8548016u),4397017u);
r2=LD(u32,4,(0u+r6),4397023u);
r2=LD(u32,4,(308u+r2),4397025u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4397036u);
r1=LD(u32,4,(8548020u),4397038u);
ST(u32,4,(4u+r0),r1,4397044u);
r1=LD(u32,4,(8548024u),4397047u);
ST(u32,4,(8u+r0),r1,4397053u);
r1=LD(u32,4,(8548028u),4397056u);
ST(u32,4,(12u+r0),r1,4397062u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4397069u,4397067u);r4=p;pc=t;goto out;}
L43180d:steps+=6;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4397069u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4397074u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4397089u,4397084u);r4=p;pc=t;goto out;}
L431821:steps+=14;
r7=LD(u32,4,(0u+r0),4397089u);
r2=LD(u32,4,(0u+r6),4397091u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r7,4397098u);
r7=LD(u32,4,(4u+r0),4397100u);
ST(u32,4,(4u+r1),r7,4397103u);
r7=LD(u32,4,(8u+r0),4397106u);
ST(u32,4,(8u+r1),r7,4397109u);
r0=LD(u32,4,(12u+r0),4397112u);
r2=LD(u32,4,(312u+r2),4397115u);
ST(u32,4,(12u+r1),r0,4397121u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4397128u,4397126u);r4=p;pc=t;goto out;}
L431848:steps+=14;
r1=LD(u32,4,(8548032u),4397128u);
r2=LD(u32,4,(0u+r6),4397134u);
r2=LD(u32,4,(316u+r2),4397136u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4397147u);
r1=LD(u32,4,(8548036u),4397149u);
ST(u32,4,(4u+r0),r1,4397155u);
r1=LD(u32,4,(8548040u),4397158u);
ST(u32,4,(8u+r0),r1,4397164u);
r1=LD(u32,4,(8548044u),4397167u);
ST(u32,4,(12u+r0),r1,4397173u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4397180u,4397178u);r4=p;pc=t;goto out;}
L43187c:steps+=14;
r1=LD(u32,4,(40u+r4),4397180u);
r2=LD(u32,4,(0u+r6),4397184u);
r2=LD(u32,4,(320u+r2),4397186u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4397197u);
r1=LD(u32,4,(60u+r4),4397199u);
ST(u32,4,(4u+r0),r1,4397203u);
r1=LD(u32,4,(64u+r4),4397206u);
ST(u32,4,(8u+r0),r1,4397210u);
r1=LD(u32,4,(68u+r4),4397213u);
ST(u32,4,(12u+r0),r1,4397217u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4397224u,4397222u);r4=p;pc=t;goto out;}
L4318a8:steps+=8;
r1=LD(u32,4,(64u+r4),4397224u);
r0=LD(u32,4,(0u+r6),4397228u);
r2=LD(u32,4,(56u+r4),4397230u);
r0=LD(u32,4,(336u+r0),4397234u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4397240u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4397241u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4397246u,4397244u);r4=p;pc=t;goto out;}
L4318be:steps+=7;
r2=LD(u32,4,(0u+r6),4397246u);
r7=LD(u32,4,(36u+r4),4397248u);
r0=LD(u32,4,(344u+r2),4397252u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4397258u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397260u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4397265u,4397263u);r4=p;pc=t;goto out;}
L4318d1:steps+=5;
r2=LD(u32,4,(0u+r6),4397265u);
r0=LD(u32,4,(352u+r2),4397267u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4397273u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4397279u,4397277u);r4=p;pc=t;goto out;}
L4318df:steps+=16;
r1=LD(u32,4,(8548016u),4397279u);
r2=LD(u32,4,(0u+r6),4397285u);
r2=LD(u32,4,(356u+r2),4397287u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4397298u);
r1=LD(u32,4,(8548020u),4397300u);
ST(u32,4,(4u+r0),r1,4397306u);
r1=LD(u32,4,(8548024u),4397309u);
ST(u32,4,(8u+r0),r1,4397315u);
r1=LD(u32,4,(8548028u),4397318u);
ST(u32,4,(12u+r0),r1,4397324u);
r0=LD(u32,4,(76u+r4),4397327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4397331u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4397336u,4397334u);r4=p;pc=t;goto out;}
L431918:steps+=5;
r0=LD(u32,4,(0u+r6),4397336u);
r2=LD(u32,4,(284u+r0),4397338u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397344u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4397349u,4397347u);r4=p;pc=t;goto out;}
L431925:steps+=5;
r0=LD(u32,4,(0u+r6),4397349u);
r2=LD(u32,4,(300u+r0),4397351u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397357u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4397362u,4397360u);r4=p;pc=t;goto out;}
L431932:steps+=6;
{u32 x=LD(u32,4,r4,4397362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4397363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4397364u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4397365u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4397369u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f431940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4397376u:goto L431940;
case 4397390u:goto L43194e;
case 4397400u:goto L431958;
case 4397410u:goto L431962;
case 4397414u:goto L431966;
case 4397425u:goto L431971;
case 4397432u:goto L431978;
case 4397447u:goto L431987;
case 4397452u:goto L43198c;
case 4397470u:goto L43199e;
case 4397474u:goto L4319a2;
case 4397480u:goto L4319a8;
case 4397491u:goto L4319b3;
case 4397498u:goto L4319ba;
case 4397513u:goto L4319c9;
case 4397518u:goto L4319ce;
case 4397536u:goto L4319e0;
case 4397553u:goto L4319f1;
case 4397563u:goto L4319fb;
case 4397567u:goto L4319ff;
case 4397578u:goto L431a0a;
case 4397585u:goto L431a11;
case 4397600u:goto L431a20;
case 4397605u:goto L431a25;
case 4397631u:goto L431a3f;
case 4397635u:goto L431a43;
case 4397639u:goto L431a47;
case 4397650u:goto L431a52;
case 4397657u:goto L431a59;
case 4397672u:goto L431a68;
case 4397677u:goto L431a6d;
case 4397695u:goto L431a7f;
case 4397699u:goto L431a83;
case 4397705u:goto L431a89;
case 4397716u:goto L431a94;
case 4397723u:goto L431a9b;
case 4397738u:goto L431aaa;
case 4397743u:goto L431aaf;
case 4397761u:goto L431ac1;
case 4397771u:goto L431acb;
case 4397775u:goto L431acf;
case 4397786u:goto L431ada;
case 4397793u:goto L431ae1;
case 4397808u:goto L431af0;
case 4397813u:goto L431af5;
case 4397846u:goto L431b16;
case 4397850u:goto L431b1a;
case 4397854u:goto L431b1e;
case 4397865u:goto L431b29;
case 4397872u:goto L431b30;
case 4397887u:goto L431b3f;
case 4397892u:goto L431b44;
case 4397927u:goto L431b67;
case 4397937u:goto L431b71;
case 4397941u:goto L431b75;
case 4397952u:goto L431b80;
case 4397959u:goto L431b87;
case 4397974u:goto L431b96;
case 4397979u:goto L431b9b;
default:goto out_flags;}
L431940:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4397376u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4397377u);r4=p;}
r5=LD(u32,4,(12u+r4),4397378u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4397384u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397385u);r4=p;}
r6=r1;
if(!(sf^of))goto L431958;
L43194e:steps+=2;
r7=20u;
goto L4319f1;
L431958:steps+=3;
r1=LD(u32,4,(140u+r6),4397400u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431966;
L431962:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431971;
L431966:steps+=3;
r0=LD(u32,4,(144u+r6),4397414u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431971:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431987;
L431978:steps+=5;
r0=LD(u32,4,(144u+r6),4397432u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43198c;
L431987:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4397452u,4397447u);r4=p;pc=t;goto out;}
L43198c:steps+=5;
r0=LD(u32,4,(140u+r6),4397452u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4397458u);
r2=LD(u32,4,(4u+r1),4397461u);
{u32 x=LD(u32,4,(112u+r2),4397464u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4319a2;
L43199e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4319e0;
L4319a2:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4319b3;
L4319a8:steps+=3;
r0=LD(u32,4,(144u+r6),4397480u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4319b3:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L4319c9;
L4319ba:steps+=5;
r0=LD(u32,4,(144u+r6),4397498u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4319ce;
L4319c9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4397518u,4397513u);r4=p;pc=t;goto out;}
L4319ce:steps+=5;
r0=LD(u32,4,(140u+r6),4397518u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4397524u);
r2=LD(u32,4,(4u+r1),4397527u);
r0=LD(u32,4,(112u+r2),4397530u);
r0=LD(u32,4,(36u+r0),4397533u);
L4319e0:steps+=4;
r7=LD(u32,4,(500u+r6),4397536u);
{u32 x=r7,y=(LD(u32,4,(492u+r6),4397542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4319f1:steps+=3;
r1=LD(u32,4,(140u+r6),4397553u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4319ff;
L4319fb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431a0a;
L4319ff:steps+=3;
r0=LD(u32,4,(144u+r6),4397567u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431a0a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967295u+r0);
if(zf)goto L431a20;
L431a11:steps+=5;
r0=LD(u32,4,(144u+r6),4397585u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431a25;
L431a20:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4397605u,4397600u);r4=p;pc=t;goto out;}
L431a25:steps+=6;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(140u+r6),4397607u);
r2=LD(u32,4,(0u+r1+(r3<<2)),4397613u);
ST(u32,4,(88u+r2),r7,4397616u);
r1=LD(u32,4,(140u+r6),4397619u);
if(!(sf^of))goto L431b16;
L431a3f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431a47;
L431a43:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431a52;
L431a47:steps+=3;
r0=LD(u32,4,(144u+r6),4397639u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431a52:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431a68;
L431a59:steps+=5;
r0=LD(u32,4,(144u+r6),4397657u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431a6d;
L431a68:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4397677u,4397672u);r4=p;pc=t;goto out;}
L431a6d:steps+=5;
r0=LD(u32,4,(140u+r6),4397677u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4397683u);
r2=LD(u32,4,(4u+r1),4397686u);
{u32 x=LD(u32,4,(112u+r2),4397689u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431a83;
L431a7f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L431ac1;
L431a83:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431a94;
L431a89:steps+=3;
r0=LD(u32,4,(144u+r6),4397705u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431a94:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431aaa;
L431a9b:steps+=5;
r0=LD(u32,4,(144u+r6),4397723u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431aaf;
L431aaa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4397743u,4397738u);r4=p;pc=t;goto out;}
L431aaf:steps+=5;
r0=LD(u32,4,(140u+r6),4397743u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4397749u);
r2=LD(u32,4,(4u+r1),4397752u);
r0=LD(u32,4,(112u+r2),4397755u);
r3=LD(u32,4,(36u+r0),4397758u);
L431ac1:steps+=3;
r1=LD(u32,4,(140u+r6),4397761u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431acf;
L431acb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431ada;
L431acf:steps+=3;
r0=LD(u32,4,(144u+r6),4397775u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431ada:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431af0;
L431ae1:steps+=5;
r0=LD(u32,4,(144u+r6),4397793u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431af5;
L431af0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4397813u,4397808u);r4=p;pc=t;goto out;}
L431af5:steps+=9;
r1=LD(u32,4,(492u+r6),4397813u);
r2=LD(u32,4,(140u+r6),4397819u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4397825u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,4397830u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4397834u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397834u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r0),4397838u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4397841u;if(X->exec(X->cpu,5,66322884984892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397841u;}LOAD_REGS;LOAD_FLAGS;
goto L431b67;
L431b16:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431b1e;
L431b1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431b29;
L431b1e:steps+=3;
r0=LD(u32,4,(144u+r6),4397854u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431b29:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431b3f;
L431b30:steps+=5;
r0=LD(u32,4,(144u+r6),4397872u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431b44;
L431b3f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4397892u,4397887u);r4=p;pc=t;goto out;}
L431b44:steps+=8;
r2=LD(u32,4,(500u+r6),4397892u);
{u32 x=r2,y=(LD(u32,4,(492u+r6),4397898u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(140u+r6),4397904u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4397910u);
ST(u32,4,(20u+r4),r2,4397913u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4397917u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397917u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r1),4397921u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4397924u;if(X->exec(X->cpu,5,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397924u;}LOAD_REGS;LOAD_FLAGS;
L431b67:steps+=3;
r1=LD(u32,4,(140u+r6),4397927u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431b75;
L431b71:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431b80;
L431b75:steps+=3;
r0=LD(u32,4,(144u+r6),4397941u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431b80:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431b96;
L431b87:steps+=5;
r0=LD(u32,4,(144u+r6),4397959u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431b9b;
L431b96:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4397979u,4397974u);r4=p;pc=t;goto out;}
L431b9b:steps+=8;
r0=LD(u32,4,(140u+r6),4397979u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4397985u);
{u32 x=LD(u32,4,r4,4397988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4397989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4397990u);r4+=4;r5=x;}
ST(u8,1,(97u+r1),0u,4397991u);
{u32 x=LD(u32,4,r4,4397995u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4397996u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f431bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398000u:goto L431bb0;
case 4398012u:goto L431bbc;
case 4398022u:goto L431bc6;
case 4398032u:goto L431bd0;
case 4398036u:goto L431bd4;
case 4398047u:goto L431bdf;
case 4398054u:goto L431be6;
case 4398069u:goto L431bf5;
case 4398074u:goto L431bfa;
case 4398092u:goto L431c0c;
case 4398096u:goto L431c10;
case 4398102u:goto L431c16;
case 4398113u:goto L431c21;
case 4398120u:goto L431c28;
case 4398135u:goto L431c37;
case 4398140u:goto L431c3c;
case 4398158u:goto L431c4e;
case 4398175u:goto L431c5f;
case 4398189u:goto L431c6d;
case 4398193u:goto L431c71;
case 4398204u:goto L431c7c;
case 4398211u:goto L431c83;
case 4398226u:goto L431c92;
case 4398231u:goto L431c97;
case 4398260u:goto L431cb4;
case 4398264u:goto L431cb8;
case 4398275u:goto L431cc3;
case 4398282u:goto L431cca;
case 4398297u:goto L431cd9;
case 4398302u:goto L431cde;
case 4398325u:goto L431cf5;
case 4398329u:goto L431cf9;
case 4398340u:goto L431d04;
case 4398347u:goto L431d0b;
case 4398362u:goto L431d1a;
case 4398367u:goto L431d1f;
default:goto out_flags;}
L431bb0:steps+=6;
{u32 x=LD(u32,4,(4u+r4),4398000u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4398005u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398006u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398007u);r4=p;}
r6=r1;
if(!(sf^of))goto L431bc6;
L431bbc:steps+=2;
r3=20u;
goto L431c5f;
L431bc6:steps+=3;
r1=LD(u32,4,(140u+r6),4398022u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431bd4;
L431bd0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431bdf;
L431bd4:steps+=3;
r0=LD(u32,4,(144u+r6),4398036u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431bdf:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431bf5;
L431be6:steps+=5;
r0=LD(u32,4,(144u+r6),4398054u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431bfa;
L431bf5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4398074u,4398069u);r4=p;pc=t;goto out;}
L431bfa:steps+=5;
r0=LD(u32,4,(140u+r6),4398074u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4398080u);
r2=LD(u32,4,(4u+r1),4398083u);
{u32 x=LD(u32,4,(112u+r2),4398086u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431c10;
L431c0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431c4e;
L431c10:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431c21;
L431c16:steps+=3;
r0=LD(u32,4,(144u+r6),4398102u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431c21:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431c37;
L431c28:steps+=5;
r0=LD(u32,4,(144u+r6),4398120u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431c3c;
L431c37:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4398140u,4398135u);r4=p;pc=t;goto out;}
L431c3c:steps+=5;
r0=LD(u32,4,(140u+r6),4398140u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4398146u);
r2=LD(u32,4,(4u+r1),4398149u);
r0=LD(u32,4,(112u+r2),4398152u);
r0=LD(u32,4,(36u+r0),4398155u);
L431c4e:steps+=4;
r3=LD(u32,4,(500u+r6),4398158u);
{u32 x=r3,y=(LD(u32,4,(492u+r6),4398164u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L431c5f:steps+=4;
r1=LD(u32,4,(140u+r6),4398175u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4398183u);
if(!zf)goto L431c71;
L431c6d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431c7c;
L431c71:steps+=3;
r0=LD(u32,4,(144u+r6),4398193u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431c7c:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431c92;
L431c83:steps+=5;
r0=LD(u32,4,(144u+r6),4398211u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431c97;
L431c92:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4398231u,4398226u);r4=p;pc=t;goto out;}
L431c97:steps+=8;
r1=LD(u32,4,(140u+r6),4398231u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4398237u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4398237u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r7<<2)),4398241u);
r0=LD(u32,4,(4u+r2),4398244u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4398247u;if(X->exec(X->cpu,5,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4398247u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(140u+r6),4398250u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431cb8;
L431cb4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431cc3;
L431cb8:steps+=3;
r0=LD(u32,4,(144u+r6),4398264u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431cc3:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431cd9;
L431cca:steps+=5;
r0=LD(u32,4,(144u+r6),4398282u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431cde;
L431cd9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4398302u,4398297u);r4=p;pc=t;goto out;}
L431cde:steps+=6;
r1=LD(u32,4,(140u+r6),4398302u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4398308u);
ST(u8,1,(97u+r2),1u,4398311u);
r1=LD(u32,4,(140u+r6),4398315u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431cf9;
L431cf5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431d04;
L431cf9:steps+=3;
r0=LD(u32,4,(144u+r6),4398329u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431d04:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431d1a;
L431d0b:steps+=5;
r0=LD(u32,4,(144u+r6),4398347u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431d1f;
L431d1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4398367u,4398362u);r4=p;pc=t;goto out;}
L431d1f:steps+=7;
r0=LD(u32,4,(140u+r6),4398367u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4398373u);
{u32 x=LD(u32,4,r4,4398376u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4398377u);r4+=4;r6=x;}
ST(u32,4,(88u+r1),r3,4398378u);
{u32 x=LD(u32,4,r4,4398381u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4398382u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f431d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398400u:goto L431d40;
case 4398414u:goto L431d4e;
case 4398418u:goto L431d52;
case 4398429u:goto L431d5d;
case 4398436u:goto L431d64;
case 4398451u:goto L431d73;
case 4398456u:goto L431d78;
case 4398481u:goto L431d91;
case 4398485u:goto L431d95;
case 4398496u:goto L431da0;
case 4398503u:goto L431da7;
case 4398518u:goto L431db6;
case 4398523u:goto L431dbb;
default:goto out_flags;}
L431d40:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398400u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4398403u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398411u);r4=p;}
if(!zf)goto L431d52;
L431d4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431d5d;
L431d52:steps+=3;
r0=LD(u32,4,(144u+r6),4398418u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431d5d:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431d73;
L431d64:steps+=5;
r0=LD(u32,4,(144u+r6),4398436u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431d78;
L431d73:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4398456u,4398451u);r4=p;pc=t;goto out;}
L431d78:steps+=7;
r0=LD(u32,4,(140u+r6),4398456u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4398462u);
r2=LD(u32,4,(12u+r4),4398465u);
ST(u32,4,(0u+r1),r2,4398469u);
r1=LD(u32,4,(140u+r6),4398471u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431d95;
L431d91:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431da0;
L431d95:steps+=3;
r0=LD(u32,4,(144u+r6),4398485u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431da0:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431db6;
L431da7:steps+=5;
r0=LD(u32,4,(144u+r6),4398503u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431dbb;
L431db6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4398523u,4398518u);r4=p;pc=t;goto out;}
L431dbb:steps+=14;
r0=LD(u32,4,(140u+r6),4398523u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4398529u);
r1=LD(u32,4,(16u+r4),4398532u);
r2=LD(u32,4,(20u+r4),4398536u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,4398543u);
r1=LD(u32,4,(24u+r4),4398545u);
ST(u32,4,(4u+r0),r2,4398549u);
r2=LD(u32,4,(28u+r4),4398552u);
{u32 x=LD(u32,4,r4,4398556u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r1,4398557u);
ST(u32,4,(12u+r0),r2,4398560u);
{u32 x=LD(u32,4,r4,4398563u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4398564u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f431df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398576u:goto L431df0;
case 4398590u:goto L431dfe;
case 4398594u:goto L431e02;
case 4398605u:goto L431e0d;
case 4398612u:goto L431e14;
case 4398627u:goto L431e23;
case 4398632u:goto L431e28;
default:goto out_flags;}
L431df0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398576u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4398579u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398587u);r4=p;}
if(!zf)goto L431e02;
L431dfe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431e0d;
L431e02:steps+=3;
r0=LD(u32,4,(144u+r6),4398594u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431e0d:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L431e23;
L431e14:steps+=5;
r0=LD(u32,4,(144u+r6),4398612u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431e28;
L431e23:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4398632u,4398627u);r4=p;pc=t;goto out;}
L431e28:steps+=14;
r0=LD(u32,4,(140u+r6),4398632u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4398638u);
r1=LD(u32,4,(12u+r4),4398641u);
r2=LD(u32,4,(16u+r4),4398645u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,4398652u);
r1=LD(u32,4,(20u+r4),4398654u);
ST(u32,4,(4u+r0),r2,4398658u);
r2=LD(u32,4,(24u+r4),4398661u);
{u32 x=LD(u32,4,r4,4398665u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r1,4398666u);
ST(u32,4,(12u+r0),r2,4398669u);
{u32 x=LD(u32,4,r4,4398672u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4398673u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f431e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398688u:goto L431e60;
case 4398735u:goto L431e8f;
case 4398754u:goto L431ea2;
case 4398761u:goto L431ea9;
case 4398765u:goto L431ead;
case 4398767u:goto L431eaf;
case 4398796u:goto L431ecc;
case 4398806u:goto L431ed6;
case 4398812u:goto L431edc;
case 4398820u:goto L431ee4;
case 4398827u:goto L431eeb;
case 4398839u:goto L431ef7;
case 4398844u:goto L431efc;
case 4398932u:goto L431f54;
case 4398941u:goto L431f5d;
default:goto out_flags;}
L431e60:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4398688u);r4=p;}
{u32 x=7852683u,p=r4-4;ST(u32,4,p,x,4398690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4398695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4398701u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4398705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398706u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398707u);r4=p;}
r0=LD(u32,4,(8474856u),4398708u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4398715u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4398720u);
r6=r1;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4398728u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4398735u,4398730u);r4=p;pc=t;goto out;}
L431e8f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4398738u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4398744u);
if(zf)goto L431ead;
L431ea2:steps+=2;
r2=r0;
{u32 t=4388208u,p=r4-4;ST(u32,4,p,4398761u,4398756u);r4=p;pc=t;goto out;}
L431ea9:steps+=2;
r7=r0;
goto L431eaf;
L431ead:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L431eaf:steps+=6;
{u32 x=r6,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),4294967295u,4398773u);
r0=LD(u32,4,(4u+r6),4398781u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,4398786u);
if(zf)goto L431f54;
L431ecc:steps+=4;
r1=LD(u32,4,(8u+r6),4398796u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L431f54;
L431ed6:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431ee4;
L431edc:steps+=3;
r0=LD(u32,4,(8u+r6),4398812u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431ee4:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967295u+r0);
if(zf)goto L431ef7;
L431eeb:steps+=5;
r0=LD(u32,4,(8u+r6),4398827u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431efc;
L431ef7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4398844u,4398839u);r4=p;pc=t;goto out;}
L431efc:steps+=30;
r2=LD(u32,4,(4u+r6),4398844u);
r0=LD(u32,4,(0u+r2+(r3<<2)),4398847u);
r1=LD(u32,4,(0u+r0),4398850u);
ST(u32,4,(0u+r7),r1,4398852u);
r2=LD(u32,4,(24u+r0),4398854u);
ST(u32,4,(24u+r7),r2,4398857u);
r1=LD(u32,4,(28u+r0),4398860u);
ST(u32,4,(28u+r7),r1,4398863u);
r2=LD(u32,4,(32u+r0),4398866u);
ST(u32,4,(32u+r7),r2,4398869u);
r1=LD(u32,4,(36u+r0),4398872u);
ST(u32,4,(36u+r7),r1,4398875u);
r2=LD(u32,4,(40u+r0),4398878u);
ST(u32,4,(40u+r7),r2,4398881u);
r1=LD(u32,4,(44u+r0),4398884u);
ST(u32,4,(44u+r7),r1,4398887u);
r2=LD(u32,4,(48u+r0),4398890u);
ST(u32,4,(48u+r7),r2,4398893u);
r1=LD(u32,4,(52u+r0),4398896u);
ST(u32,4,(52u+r7),r1,4398899u);
r2=LD(u32,4,(72u+r0),4398902u);
ST(u32,4,(72u+r7),r2,4398905u);
r1=LD(u32,4,(76u+r0),4398908u);
ST(u32,4,(76u+r7),r1,4398911u);
r2=LD(u32,4,(80u+r0),4398914u);
ST(u32,4,(80u+r7),r2,4398917u);
r1=LD(u32,4,(84u+r0),4398920u);
ST(u32,4,(84u+r7),r1,4398923u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(96u+r0),4398926u)))<<0)&255u);
ST(u8,1,(96u+r7),((r2>>0)&255u),4398929u);
L431f54:steps+=2;
r3=(16u+r4);
{u32 t=4404928u,p=r4-4;ST(u32,4,p,4398941u,4398936u);r4=p;pc=t;goto out;}
L431f5d:steps+=8;
r1=LD(u32,4,(24u+r4),4398941u);
ST(u32,4,(0u+X->fs),r1,4398945u);
{u32 x=LD(u32,4,r4,4398952u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4398953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4398954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4398955u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4398959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f431f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398960u:goto L431f70;
case 4398977u:goto L431f81;
case 4398987u:goto L431f8b;
case 4399002u:goto L431f9a;
case 4399006u:goto L431f9e;
case 4399021u:goto L431fad;
case 4399026u:goto L431fb2;
case 4399048u:goto L431fc8;
default:goto out_flags;}
L431f70:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4398960u);r4=p;}
r3=LD(u32,4,(8u+r4),4398961u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398965u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398968u);r4=p;}
ST(u32,4,(516u+r6),r3,4398969u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L431f81:steps+=3;
r1=LD(u32,4,(140u+r6),4398977u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431fc8;
L431f8b:steps+=5;
r0=LD(u32,4,(144u+r6),4398987u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L431fc8;
L431f9a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431fad;
L431f9e:steps+=5;
r0=LD(u32,4,(144u+r6),4399006u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431fb2;
L431fad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4399026u,4399021u);r4=p;pc=t;goto out;}
L431fb2:steps+=7;
r1=LD(u32,4,(140u+r6),4399026u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4399032u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(96u+r2),((r0>>0)&255u),4399040u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4398977u;goto out_flags;}goto L431f81;}
L431fc8:steps+=4;
{u32 x=LD(u32,4,r4,4399048u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4399049u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4399050u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4399051u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f431fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399056u:goto L431fd0;
case 4399071u:goto L431fdf;
case 4399075u:goto L431fe3;
case 4399086u:goto L431fee;
case 4399093u:goto L431ff5;
case 4399108u:goto L432004;
case 4399113u:goto L432009;
case 4399138u:goto L432022;
case 4399148u:goto L43202c;
case 4399152u:goto L432030;
case 4399157u:goto L432035;
case 4399177u:goto L432049;
case 4399194u:goto L43205a;
case 4399226u:goto L43207a;
default:goto out_flags;}
L431fd0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399056u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4399057u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4399060u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4399068u);r4=p;}
if(!zf)goto L431fe3;
L431fdf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L431fee;
L431fe3:steps+=3;
r0=LD(u32,4,(144u+r6),4399075u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L431fee:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L432004;
L431ff5:steps+=5;
r0=LD(u32,4,(144u+r6),4399093u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432009;
L432004:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4399113u,4399108u);r4=p;pc=t;goto out;}
L432009:steps+=6;
r0=LD(u32,4,(140u+r6),4399113u);
r3=LD(u32,4,(0u+r0+(r7<<2)),4399119u);
r7=LD(u32,4,(496u+r6),4399122u);
{u32 x=r7,y=(70u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),4399131u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L432049;
L432022:steps+=4;
r1=LD(u32,4,(4u+r3),4399138u);
r1=LD(u32,4,(112u+r1),4399141u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432030;
L43202c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L432035;
L432030:steps+=1;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4399157u,4399152u);r4=p;pc=t;goto out;}
L432035:steps+=6;
r2=LD(u32,4,(88u+r3),4399157u);
r2=(20u+r2+(r0<<0));
r0=LD(u32,4,(500u+r6),4399164u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43205a;
L432049:steps+=5;
r2=LD(u32,4,(492u+r6),4399177u);
r0=LD(u32,4,(88u+r3),4399183u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L43205a:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4399199u);
ST(u32,4,(4u+r1),r7,4399201u);
ST(u32,4,(8u+r1),r0,4399204u);
ST(u32,4,(12u+r1),400u,4399207u);
r0=LD(u32,4,(0u+r6),4399214u);
r2=LD(u32,4,(292u+r0),4399216u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4399226u,4399224u);r4=p;pc=t;goto out;}
L43207a:steps+=4;
{u32 x=LD(u32,4,r4,4399226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4399227u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4399228u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4399229u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f432080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399232u:goto L432080;
default:goto out_flags;}
L432080:steps+=5;
r1=LD(u32,4,(8546708u),4399232u);
r0=LD(u32,4,(0u+r1),4399238u);
r2=LD(u32,4,(292u+r0),4399240u);
ST(u32,4,(4u+r4),7u,4399246u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4320a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399264u:goto L4320a0;
case 4399284u:goto L4320b4;
case 4399298u:goto L4320c2;
case 4399318u:goto L4320d6;
case 4399328u:goto L4320e0;
case 4399336u:goto L4320e8;
case 4399343u:goto L4320ef;
case 4399353u:goto L4320f9;
case 4399367u:goto L432107;
case 4399373u:goto L43210d;
case 4399402u:goto L43212a;
case 4399419u:goto L43213b;
case 4399436u:goto L43214c;
case 4399453u:goto L43215d;
case 4399470u:goto L43216e;
case 4399487u:goto L43217f;
case 4399504u:goto L432190;
default:goto out_flags;}
L4320a0:steps+=9;
r0=LD(u32,4,(0u+r6),4399264u);
r2=LD(u32,4,(124u+r0),4399266u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4399270u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399273u);r4=p;}
r1=r6;
ST(u32,4,(472u+r6),r3,4399276u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4399284u,4399282u);r4=p;pc=t;goto out;}
L4320b4:steps+=5;
r0=LD(u32,4,(0u+r6),4399284u);
r2=LD(u32,4,(148u+r0),4399286u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4399292u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4399298u,4399296u);r4=p;pc=t;goto out;}
L4320c2:steps+=6;
r7=LD(u32,4,(8546708u),4399298u);
r1=LD(u32,4,(800u+r7),4399304u);
r0=LD(u32,4,(0u+r1),4399310u);
r2=LD(u32,4,(48u+r0),4399312u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4399315u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4399318u,4399316u);r4=p;pc=t;goto out;}
L4320d6:steps+=3;
r1=LD(u32,4,(2376u+r7),4399318u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4320ef;
L4320e0:steps+=2;
{u32 x=LD(u8,1,(533u+r6),4399328u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4320ef;
L4320e8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399336u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399337u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4399343u,4399338u);r4=p;pc=t;goto out;}
L4320ef:steps+=3;
r0=LD(u32,4,(232u+r6),4399343u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43210d;
L4320f9:steps+=5;
r1=LD(u32,4,(800u+r7),4399353u);
r2=LD(u32,4,(0u+r1),4399359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4399361u);r4=p;}
r0=LD(u32,4,(32u+r2),4399362u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4399367u,4399365u);r4=p;pc=t;goto out;}
L432107:steps+=1;
ST(u32,4,(232u+r6),r3,4399367u);
L43210d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399373u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4399374u);r4=p;}
r1=(264u+r6);
ST(u32,4,(436u+r6),r3,4399385u);
ST(u32,4,(432u+r6),r3,4399391u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4399402u,4399397u);r4=p;pc=t;goto out;}
L43212a:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399402u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4399403u);r4=p;}
r1=(236u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4399419u,4399414u);r4=p;pc=t;goto out;}
L43213b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399419u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4399420u);r4=p;}
r1=(292u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4399436u,4399431u);r4=p;pc=t;goto out;}
L43214c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399436u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4399437u);r4=p;}
r1=(320u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4399453u,4399448u);r4=p;pc=t;goto out;}
L43215d:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399453u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4399454u);r4=p;}
r1=(376u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4399470u,4399465u);r4=p;pc=t;goto out;}
L43216e:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399470u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4399471u);r4=p;}
r1=(404u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4399487u,4399482u);r4=p;pc=t;goto out;}
L43217f:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399487u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4399488u);r4=p;}
r1=(440u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4399504u,4399499u);r4=p;pc=t;goto out;}
L432190:steps+=3;
{u32 x=LD(u32,4,r4,4399504u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4399505u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4399506u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4321a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399520u:goto L4321a0;
case 4399534u:goto L4321ae;
case 4399544u:goto L4321b8;
case 4399548u:goto L4321bc;
case 4399559u:goto L4321c7;
case 4399567u:goto L4321cf;
case 4399582u:goto L4321de;
case 4399587u:goto L4321e3;
case 4399601u:goto L4321f1;
default:goto out_flags;}
L4321a0:steps+=3;
r0=LD(u32,4,(8546708u),4399520u);
{u32 x=LD(u32,4,(2384u+r0),4399525u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4321f1;
L4321ae:steps+=3;
r1=LD(u32,4,(140u+r6),4399534u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4321bc;
L4321b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4321c7;
L4321bc:steps+=3;
r0=LD(u32,4,(144u+r6),4399548u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4321c7:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4399561u);r4=p;}
r7=(4294967295u+r0);
if(zf)goto L4321de;
L4321cf:steps+=5;
r0=LD(u32,4,(144u+r6),4399567u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4321e3;
L4321de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4399587u,4399582u);r4=p;pc=t;goto out;}
L4321e3:steps+=4;
r1=LD(u32,4,(140u+r6),4399587u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4399593u);
ST(u8,1,(98u+r2),1u,4399596u);
{u32 x=LD(u32,4,r4,4399600u);r4+=4;r7=x;}
L4321f1:steps+=1;
{pc=LD(u32,4,r4,4399601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f432200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399616u:goto L432200;
case 4399655u:goto L432227;
case 4399667u:goto L432233;
case 4399672u:goto L432238;
case 4399679u:goto L43223f;
case 4399683u:goto L432243;
case 4399691u:goto L43224b;
case 4399704u:goto L432258;
case 4399736u:goto L432278;
case 4399760u:goto L432290;
case 4399773u:goto L43229d;
case 4399786u:goto L4322aa;
case 4399798u:goto L4322b6;
case 4399803u:goto L4322bb;
case 4399815u:goto L4322c7;
case 4399841u:goto L4322e1;
case 4399853u:goto L4322ed;
case 4399858u:goto L4322f2;
case 4399889u:goto L432311;
case 4399911u:goto L432327;
case 4399915u:goto L43232b;
case 4399927u:goto L432337;
case 4399932u:goto L43233c;
case 4399947u:goto L43234b;
case 4399951u:goto L43234f;
case 4399965u:goto L43235d;
case 4399978u:goto L43236a;
case 4399980u:goto L43236c;
case 4399996u:goto L43237c;
case 4400008u:goto L432388;
case 4400013u:goto L43238d;
case 4400032u:goto L4323a0;
case 4400036u:goto L4323a4;
case 4400048u:goto L4323b0;
case 4400053u:goto L4323b5;
case 4400068u:goto L4323c4;
case 4400072u:goto L4323c8;
case 4400086u:goto L4323d6;
case 4400099u:goto L4323e3;
case 4400101u:goto L4323e5;
case 4400117u:goto L4323f5;
case 4400129u:goto L432401;
case 4400134u:goto L432406;
case 4400157u:goto L43241d;
case 4400173u:goto L43242d;
case 4400185u:goto L432439;
case 4400190u:goto L43243e;
case 4400202u:goto L43244a;
case 4400208u:goto L432450;
case 4400220u:goto L43245c;
case 4400225u:goto L432461;
case 4400248u:goto L432478;
case 4400264u:goto L432488;
case 4400276u:goto L432494;
case 4400281u:goto L432499;
case 4400335u:goto L4324cf;
case 4400359u:goto L4324e7;
case 4400371u:goto L4324f3;
default:goto out_flags;}
L432200:steps+=11;
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399622u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4399623u);r4=p;}
r5=LD(u32,4,(156u+r4),4399624u);
r1=LD(u32,4,(140u+r5),4399631u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(468u+r5),4399639u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4399645u);r4=p;}
r6=(136u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4399652u);r4=p;}
if(zf)goto L432233;
L432227:steps+=5;
r0=LD(u32,4,(8u+r6),4399655u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432238;
L432233:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4399672u,4399667u);r4=p;pc=t;goto out;}
L432238:steps+=3;
r1=LD(u32,4,(4u+r6),4399672u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432243;
L43223f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43224b;
L432243:steps+=3;
r0=LD(u32,4,(8u+r6),4399683u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L43224b:steps+=4;
r7=LD(u32,4,(468u+r5),4399691u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43229d;
L432258:steps+=5;
r0=LD(u32,4,(164u+r5),4399704u);
{u32 x=LD(u32,4,(472u+r5),4399710u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r5),z,4399710u);}
{u32 x=LD(u32,4,(396u+r5),4399717u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(476u+r5),r0,4399724u);
if((cf|zf))goto L4324f3;
L432278:steps+=8;
r1=LD(u32,4,(8546584u),4399736u);
r2=LD(u32,4,(0u+r1),4399742u);
r0=LD(u32,4,(32u+r2),4399744u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4399747u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4399749u);r4=p;}
{u32 x=r5,y=(376u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4399757u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4399760u,4399758u);r4=p;pc=t;goto out;}
L432290:steps+=6;
{u32 x=LD(u32,4,r4,4399760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4399761u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4399762u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4399763u);r4+=4;r3=x;}
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4399770u);r4+=8;goto out;}
L43229d:steps+=4;
ST(u32,4,(468u+r5),r7,4399773u);
r1=LD(u32,4,(4u+r6),4399779u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4322b6;
L4322aa:steps+=5;
r0=LD(u32,4,(8u+r6),4399786u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4322bb;
L4322b6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4399803u,4399798u);r4=p;pc=t;goto out;}
L4322bb:steps+=4;
r1=LD(u32,4,(4u+r6),4399803u);
r3=LD(u32,4,(0u+r1+(r7<<2)),4399806u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4399809u);r4=p;}
{u32 t=4400416u,p=r4-4;ST(u32,4,p,4399815u,4399810u);r4=p;pc=t;goto out;}
L4322c7:steps+=6;
r7=LD(u32,4,(468u+r5),4399815u);
ST(u32,4,(472u+r5),6u,4399821u);
r1=LD(u32,4,(4u+r6),4399831u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4322ed;
L4322e1:steps+=5;
r0=LD(u32,4,(8u+r6),4399841u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4322f2;
L4322ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4399858u,4399853u);r4=p;pc=t;goto out;}
L4322f2:steps+=8;
r2=LD(u32,4,(4u+r6),4399858u);
r1=LD(u32,4,(0u+r2+(r7<<2)),4399861u);
r0=LD(u32,4,(88u+r3),4399864u);
r7=LD(u32,4,(468u+r5),4399867u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(88u+r1),4399876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4399879u);
if(zf)goto L43244a;
L432311:steps+=8;
r2=LD(u32,4,(4u+r3),4399889u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4399892u;if(X->exec(X->cpu,4,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4399892u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r6),4399895u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4399898u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4399898u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4399902u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4399902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4399904u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4399904u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4323a0;
L432327:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432337;
L43232b:steps+=5;
r0=LD(u32,4,(8u+r6),4399915u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43233c;
L432337:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4399932u,4399927u);r4=p;pc=t;goto out;}
L43233c:steps+=5;
r0=LD(u32,4,(4u+r6),4399932u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4399935u);
r2=LD(u32,4,(4u+r1),4399938u);
{u32 x=LD(u32,4,(112u+r2),4399941u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43234f;
L43234b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L43236c;
L43234f:steps+=3;
r7=LD(u32,4,(468u+r5),4399951u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4404896u,p=r4-4;ST(u32,4,p,4399965u,4399960u);r4=p;pc=t;goto out;}
L43235d:steps+=4;
r0=LD(u32,4,(0u+r0),4399965u);
r0=LD(u32,4,(4u+r0),4399967u);
r1=LD(u32,4,(112u+r0),4399970u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4399978u,4399973u);r4=p;pc=t;goto out;}
L43236a:steps+=1;
r3=r0;
L43236c:steps+=5;
r7=LD(u32,4,(468u+r5),4399980u);
r1=LD(u32,4,(4u+r6),4399986u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432388;
L43237c:steps+=5;
r0=LD(u32,4,(8u+r6),4399996u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43238d;
L432388:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4400013u,4400008u);r4=p;pc=t;goto out;}
L43238d:steps+=6;
r1=LD(u32,4,(492u+r5),4400013u);
r2=LD(u32,4,(4u+r6),4400019u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4400022u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r0),r1,4400027u);
goto L43241d;
L4323a0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4323b0;
L4323a4:steps+=5;
r0=LD(u32,4,(8u+r6),4400036u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4323b5;
L4323b0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4400053u,4400048u);r4=p;pc=t;goto out;}
L4323b5:steps+=5;
r1=LD(u32,4,(4u+r6),4400053u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4400056u);
r0=LD(u32,4,(4u+r2),4400059u);
{u32 x=LD(u32,4,(112u+r0),4400062u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4323c8;
L4323c4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4323e5;
L4323c8:steps+=3;
r7=LD(u32,4,(468u+r5),4400072u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4404896u,p=r4-4;ST(u32,4,p,4400086u,4400081u);r4=p;pc=t;goto out;}
L4323d6:steps+=4;
r1=LD(u32,4,(0u+r0),4400086u);
r0=LD(u32,4,(4u+r1),4400088u);
r1=LD(u32,4,(112u+r0),4400091u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4400099u,4400094u);r4=p;pc=t;goto out;}
L4323e3:steps+=1;
r3=r0;
L4323e5:steps+=5;
r7=LD(u32,4,(468u+r5),4400101u);
r1=LD(u32,4,(4u+r6),4400107u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432401;
L4323f5:steps+=5;
r0=LD(u32,4,(8u+r6),4400117u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432406;
L432401:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4400134u,4400129u);r4=p;pc=t;goto out;}
L432406:steps+=6;
r2=LD(u32,4,(500u+r5),4400134u);
{u32 x=r2,y=(LD(u32,4,(492u+r5),4400140u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r6),4400146u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4400149u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(88u+r1),r2,4400154u);
L43241d:steps+=5;
r7=LD(u32,4,(468u+r5),4400157u);
r1=LD(u32,4,(4u+r6),4400163u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432439;
L43242d:steps+=5;
r0=LD(u32,4,(8u+r6),4400173u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43243e;
L432439:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4400190u,4400185u);r4=p;pc=t;goto out;}
L43243e:steps+=4;
r2=LD(u32,4,(4u+r6),4400190u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4400193u);
ST(u8,1,(97u+r0),0u,4400196u);
goto L432478;
L43244a:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43245c;
L432450:steps+=5;
r0=LD(u32,4,(8u+r6),4400208u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432461;
L43245c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4400225u,4400220u);r4=p;pc=t;goto out;}
L432461:steps+=7;
r1=LD(u32,4,(4u+r6),4400225u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4400228u);
ST(u8,1,(97u+r2),1u,4400231u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4400235u;if(X->exec(X->cpu,17,66872640798808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4400235u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r3),4400238u);
ST(u8,1,(97u+r3),1u,4400241u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4400245u;if(X->exec(X->cpu,5,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4400245u;}LOAD_REGS;LOAD_FLAGS;
L432478:steps+=5;
r7=LD(u32,4,(468u+r5),4400248u);
r1=LD(u32,4,(4u+r6),4400254u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432494;
L432488:steps+=5;
r0=LD(u32,4,(8u+r6),4400264u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432499;
L432494:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4400281u,4400276u);r4=p;pc=t;goto out;}
L432499:steps+=13;
r1=LD(u32,4,(4u+r6),4400281u);
r0=LD(u32,4,(0u+r1+(r7<<2)),4400284u);
r2=LD(u32,4,(40u+r0),4400287u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(368u+r5),4400293u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r5),r2,4400300u);
r1=LD(u32,4,(4u+r0),4400306u);
ST(u32,4,(220u+r5),r1,4400309u);
r2=LD(u32,4,(8u+r0),4400315u);
ST(u32,4,(224u+r5),r2,4400318u);
r0=LD(u32,4,(12u+r0),4400324u);
ST(u32,4,(228u+r5),r0,4400327u);
if((cf|zf))goto L4324f3;
L4324cf:steps+=8;
r1=LD(u32,4,(8547524u),4400335u);
r2=LD(u32,4,(0u+r1),4400341u);
r0=LD(u32,4,(32u+r2),4400343u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4400346u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4400348u);r4=p;}
{u32 x=r5,y=(348u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4400356u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4400359u,4400357u);r4=p;pc=t;goto out;}
L4324e7:steps+=4;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4400363u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4400371u,4400366u);r4=p;pc=t;goto out;}
L4324f3:steps+=6;
{u32 x=LD(u32,4,r4,4400371u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4400372u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4400373u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4400374u);r4+=4;r3=x;}
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4400381u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f432520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4400416u:goto L432520;
case 4400489u:goto L432569;
case 4400499u:goto L432573;
case 4400515u:goto L432583;
case 4400548u:goto L4325a4;
case 4400564u:goto L4325b4;
case 4400577u:goto L4325c1;
case 4400591u:goto L4325cf;
case 4400601u:goto L4325d9;
case 4400604u:goto L4325dc;
case 4400617u:goto L4325e9;
case 4400633u:goto L4325f9;
case 4400647u:goto L432607;
case 4400657u:goto L432611;
case 4400660u:goto L432614;
case 4400673u:goto L432621;
case 4400684u:goto L43262c;
case 4400700u:goto L43263c;
case 4400715u:goto L43264b;
case 4400720u:goto L432650;
case 4400736u:goto L432660;
case 4400740u:goto L432664;
case 4400748u:goto L43266c;
case 4400755u:goto L432673;
case 4400759u:goto L432677;
case 4400771u:goto L432683;
case 4400776u:goto L432688;
case 4400784u:goto L432690;
case 4400788u:goto L432694;
case 4400792u:goto L432698;
case 4400800u:goto L4326a0;
case 4400807u:goto L4326a7;
case 4400819u:goto L4326b3;
case 4400824u:goto L4326b8;
case 4400830u:goto L4326be;
case 4400845u:goto L4326cd;
case 4400858u:goto L4326da;
case 4400878u:goto L4326ee;
case 4400892u:goto L4326fc;
case 4400910u:goto L43270e;
case 4400943u:goto L43272f;
case 4400971u:goto L43274b;
case 4400994u:goto L432762;
case 4401005u:goto L43276d;
case 4401015u:goto L432777;
case 4401018u:goto L43277a;
case 4401046u:goto L432796;
case 4401056u:goto L4327a0;
case 4401059u:goto L4327a3;
case 4401083u:goto L4327bb;
case 4401097u:goto L4327c9;
case 4401107u:goto L4327d3;
case 4401110u:goto L4327d6;
case 4401133u:goto L4327ed;
case 4401151u:goto L4327ff;
case 4401160u:goto L432808;
case 4401173u:goto L432815;
case 4401176u:goto L432818;
case 4401218u:goto L432842;
case 4401230u:goto L43284e;
case 4401253u:goto L432865;
case 4401271u:goto L432877;
case 4401281u:goto L432881;
case 4401284u:goto L432884;
case 4401316u:goto L4328a4;
case 4401342u:goto L4328be;
case 4401356u:goto L4328cc;
case 4401375u:goto L4328df;
case 4401387u:goto L4328eb;
default:goto out_flags;}
L432520:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4400416u);r4=p;}
{u32 x=7873039u,p=r4-4;ST(u32,4,p,x,4400418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4400423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400429u);r4=p;}
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4400436u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4400437u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4400438u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4400439u);r4=p;}
r0=LD(u32,4,(8474856u),4400440u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400447u);r4=p;}
r0=(284u+r4);
ST(u32,4,(0u+X->fs),r0,4400455u);
r5=LD(u32,4,(300u+r4),4400461u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r7,4400470u);
r0=LD(u32,4,(8546708u),4400474u);
r0=LD(u32,4,(2384u+r0),4400479u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432583;
L432569:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400489u);r4=p;}
r6=(64u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4400499u,4400494u);r4=p;pc=t;goto out;}
L432573:steps+=4;
r3=1u;
ST(u32,4,(24u+r4),r3,4400504u);
r6=15u;
goto L4325b4;
L432583:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4400515u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4400521u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r6,4400530u);
ST(u32,4,(60u+r4),r7,4400534u);
ST(u8,1,(44u+r4),0u,4400538u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4400548u,4400543u);r4=p;pc=t;goto out;}
L4325a4:steps+=3;
ST(u32,4,(24u+r4),2u,4400548u);
r3=LD(u32,4,(24u+r4),4400556u);
r0=(32u+r4);
L4325b4:steps+=4;
{u32 x=LD(u32,4,(20u+r0),4400564u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(31u+r4),zf,4400567u);
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4325e9;
L4325c1:steps+=4;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(56u+r4),4400580u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4400585u);
if(cf)goto L4325dc;
L4325cf:steps+=3;
r1=LD(u32,4,(36u+r4),4400591u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4400595u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4400601u,4400596u);r4=p;pc=t;goto out;}
L4325d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4325dc:steps+=3;
ST(u32,4,(56u+r4),r6,4400604u);
ST(u32,4,(52u+r4),r7,4400608u);
ST(u8,1,(36u+r4),0u,4400612u);
L4325e9:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r4),4294967295u,4400620u);
if(zf)goto L432621;
L4325f9:steps+=4;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(84u+r4),4400636u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4400641u);
if(cf)goto L432614;
L432607:steps+=3;
r2=LD(u32,4,(64u+r4),4400647u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4400651u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4400657u,4400652u);r4=p;pc=t;goto out;}
L432611:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432614:steps+=3;
ST(u32,4,(84u+r4),r6,4400660u);
ST(u32,4,(80u+r4),r7,4400664u);
ST(u8,1,(64u+r4),0u,4400668u);
L432621:steps+=2;
{u32 x=LD(u8,1,(31u+r4),4400673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4328eb;
L43262c:steps+=4;
r1=LD(u32,4,(140u+r5),4400684u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(468u+r5),4400692u);
if(zf)goto L43264b;
L43263c:steps+=5;
r0=LD(u32,4,(144u+r5),4400700u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432650;
L43264b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4400720u,4400715u);r4=p;pc=t;goto out;}
L432650:steps+=5;
r0=LD(u32,4,(140u+r5),4400720u);
r5=LD(u32,4,(0u+r0+(r6<<2)),4400726u);
r1=LD(u32,4,(12u+r5),4400729u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432664;
L432660:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43266c;
L432664:steps+=3;
r0=LD(u32,4,(16u+r5),4400740u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L43266c:steps+=3;
r6=LD(u32,4,(92u+r5),4400748u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L432690;
L432673:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432683;
L432677:steps+=5;
r0=LD(u32,4,(16u+r5),4400759u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432688;
L432683:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4400776u,4400771u);r4=p;pc=t;goto out;}
L432688:steps+=3;
r1=LD(u32,4,(12u+r5),4400776u);
r3=LD(u32,4,(0u+r1+(r6<<2)),4400779u);
goto L4326be;
L432690:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432698;
L432694:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4326a0;
L432698:steps+=3;
r0=LD(u32,4,(16u+r5),4400792u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4326a0:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L4326b3;
L4326a7:steps+=5;
r0=LD(u32,4,(16u+r5),4400807u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4326b8;
L4326b3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4400824u,4400819u);r4=p;pc=t;goto out;}
L4326b8:steps+=2;
r2=LD(u32,4,(12u+r5),4400824u);
r3=LD(u32,4,(0u+r2+(r6<<2)),4400827u);
L4326be:steps+=4;
r0=LD(u32,4,(8546708u),4400830u);
r0=LD(u32,4,(2384u+r0),4400835u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4326ee;
L4326cd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400845u);r4=p;}
r6=(148u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4400858u,4400853u);r4=p;pc=t;goto out;}
L4326da:steps+=4;
r6=r0;
ST(u32,4,(292u+r4),1u,4400860u);
{u32 x=LD(u32,4,(24u+r4),4400871u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4400871u);}
goto L43270e;
L4326ee:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4400878u);r4=p;}
r1=(120u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4400892u,4400887u);r4=p;pc=t;goto out;}
L4326fc:steps+=3;
r6=r0;
ST(u32,4,(292u+r4),2u,4400894u);
{u32 x=LD(u32,4,(24u+r4),4400905u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4400905u);}
L43270e:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4400910u);r4=p;}
{u32 x=8047644u,p=r4-4;ST(u32,4,p,x,4400912u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,4400921u);
ST(u32,4,(60u+r4),r7,4400929u);
ST(u8,1,(44u+r4),0u,4400933u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4400943u,4400938u);r4=p;pc=t;goto out;}
L43272f:steps+=7;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4400947u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4400948u);r4=p;}
r1=r6;
r7=(68u+r4);
ST(u32,4,(300u+r4),3u,4400955u);
{u32 t=6979632u,p=r4-4;ST(u32,4,p,4400971u,4400966u);r4=p;pc=t;goto out;}
L43274b:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4400974u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4400976u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400978u);r4=p;}
r1=r3;
ST(u8,1,(304u+r4),4u,4400981u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4400994u,4400989u);r4=p;pc=t;goto out;}
L432762:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(84u+r4),4400999u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43277a;
L43276d:steps+=3;
r2=LD(u32,4,(64u+r4),4401005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401009u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4401015u,4401010u);r4=p;pc=t;goto out;}
L432777:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43277a:steps+=6;
{u32 x=LD(u32,4,(56u+r4),4401018u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(84u+r4),r7,4401027u);
ST(u32,4,(80u+r4),0u,4401031u);
ST(u8,1,(64u+r4),0u,4401039u);
if(cf)goto L4327a3;
L432796:steps+=3;
r0=LD(u32,4,(36u+r4),4401046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401050u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4401056u,4401051u);r4=p;pc=t;goto out;}
L4327a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4327a3:steps+=5;
{u32 x=LD(u8,1,(24u+r4),4401059u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,4401064u);
ST(u32,4,(52u+r4),0u,4401068u);
ST(u8,1,(36u+r4),0u,4401076u);
if(zf)goto L4327ed;
L4327bb:steps+=3;
{u32 x=LD(u32,4,(24u+r4),4401083u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4401083u);}
{u32 x=LD(u32,4,(140u+r4),4401088u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4327d6;
L4327c9:steps+=3;
r1=LD(u32,4,(120u+r4),4401097u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4401101u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4401107u,4401102u);r4=p;pc=t;goto out;}
L4327d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4327d6:steps+=3;
ST(u32,4,(140u+r4),r7,4401110u);
ST(u32,4,(136u+r4),0u,4401117u);
ST(u8,1,(120u+r4),0u,4401128u);
L4327ed:steps+=3;
ST(u32,4,(292u+r4),4294967295u,4401133u);
{u32 x=LD(u8,1,(24u+r4),4401144u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432818;
L4327ff:steps+=2;
{u32 x=LD(u32,4,(168u+r4),4401151u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432818;
L432808:steps+=3;
r2=LD(u32,4,(148u+r4),4401160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401167u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4401173u,4401168u);r4=p;pc=t;goto out;}
L432815:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432818:steps+=14;
r0=LD(u32,4,(80u+r5),4401176u);
r6=LD(u32,4,(0u+r5),4401179u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4401182u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401184u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4401190u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4401194u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4401196u);r4=p;}
ST(u32,4,(24u+r1),r7,4401198u);
ST(u32,4,(20u+r1),0u,4401201u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4401208u);r4=p;}
ST(u8,1,(4u+r1),0u,4401209u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4401218u,4401213u);r4=p;pc=t;goto out;}
L432842:steps+=4;
r1=(124u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4401222u);r4=p;}
r1=r6;
{u32 t=4401424u,p=r4-4;ST(u32,4,p,4401230u,4401225u);r4=p;pc=t;goto out;}
L43284e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4401230u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4401232u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401234u);r4=p;}
r1=r3;
ST(u32,4,(304u+r4),5u,4401237u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4401253u,4401248u);r4=p;pc=t;goto out;}
L432865:steps+=3;
ST(u32,4,(292u+r4),4294967295u,4401253u);
{u32 x=LD(u32,4,(112u+r4),4401264u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432884;
L432877:steps+=3;
r2=LD(u32,4,(92u+r4),4401271u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401275u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4401281u,4401276u);r4=p;pc=t;goto out;}
L432881:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432884:steps+=7;
r0=(172u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401291u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r7,4401294u);
ST(u32,4,(112u+r4),0u,4401298u);
ST(u8,1,(96u+r4),0u,4401306u);
{u32 t=5191296u,p=r4-4;ST(u32,4,p,4401316u,4401311u);r4=p;pc=t;goto out;}
L4328a4:steps+=4;
ST(u32,4,(292u+r4),6u,4401316u);
r1=LD(u32,4,(0u+r5),4401327u);
r0=(172u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4401342u,4401337u);r4=p;pc=t;goto out;}
L4328be:steps+=6;
r1=LD(u32,4,(0u+r5),4401342u);
r0=LD(u32,4,(0u+r1),4401345u);
r2=(36u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401350u);r4=p;}
r2=LD(u32,4,(4u+r0),4401351u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4401356u,4401354u);r4=p;pc=t;goto out;}
L4328cc:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401356u);r4=p;}
r0=LD(u32,4,(80u+r5),4401357u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4401360u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401361u);r4=p;}
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4401369u);r4=p;}
{u32 t=5205104u,p=r4-4;ST(u32,4,p,4401375u,4401370u);r4=p;pc=t;goto out;}
L4328df:steps+=2;
r1=(172u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,4401387u,4401382u);r4=p;pc=t;goto out;}
L4328eb:steps+=9;
r1=LD(u32,4,(284u+r4),4401387u);
ST(u32,4,(0u+X->fs),r1,4401394u);
{u32 x=LD(u32,4,r4,4401401u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4401402u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4401403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4401404u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4401405u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4401412u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f432910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4401424u:goto L432910;
case 4401512u:goto L432968;
case 4401525u:goto L432975;
case 4401529u:goto L432979;
case 4401534u:goto L43297e;
case 4401541u:goto L432985;
case 4401555u:goto L432993;
case 4401559u:goto L432997;
case 4401565u:goto L43299d;
case 4401569u:goto L4329a1;
case 4401574u:goto L4329a6;
case 4401588u:goto L4329b4;
case 4401592u:goto L4329b8;
case 4401603u:goto L4329c3;
case 4401610u:goto L4329ca;
case 4401664u:goto L432a00;
case 4401683u:goto L432a13;
case 4401699u:goto L432a23;
case 4401709u:goto L432a2d;
case 4401712u:goto L432a30;
case 4401726u:goto L432a3e;
case 4401748u:goto L432a54;
case 4401783u:goto L432a77;
case 4401801u:goto L432a89;
case 4401820u:goto L432a9c;
case 4401832u:goto L432aa8;
case 4401839u:goto L432aaf;
case 4401864u:goto L432ac8;
case 4401883u:goto L432adb;
case 4401895u:goto L432ae7;
case 4401900u:goto L432aec;
case 4401905u:goto L432af1;
case 4401908u:goto L432af4;
case 4401924u:goto L432b04;
case 4401946u:goto L432b1a;
case 4401965u:goto L432b2d;
case 4401985u:goto L432b41;
case 4402001u:goto L432b51;
case 4402011u:goto L432b5b;
case 4402014u:goto L432b5e;
case 4402029u:goto L432b6d;
case 4402049u:goto L432b81;
case 4402055u:goto L432b87;
case 4402065u:goto L432b91;
case 4402068u:goto L432b94;
case 4402072u:goto L432b98;
case 4402087u:goto L432ba7;
case 4402097u:goto L432bb1;
case 4402100u:goto L432bb4;
case 4402113u:goto L432bc1;
case 4402123u:goto L432bcb;
case 4402133u:goto L432bd5;
case 4402136u:goto L432bd8;
case 4402165u:goto L432bf5;
case 4402171u:goto L432bfb;
case 4402179u:goto L432c03;
case 4402193u:goto L432c11;
case 4402195u:goto L432c13;
case 4402211u:goto L432c23;
default:goto out_flags;}
L432910:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4401424u);r4=p;}
{u32 x=7838305u,p=r4-4;ST(u32,4,p,x,4401426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4401431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401437u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4401441u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,4401448u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4401452u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4401453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4401454u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4401455u);r4=p;}
r0=LD(u32,4,(8474856u),4401456u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401463u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,4401468u);
r5=LD(u32,4,(116u+r4),4401474u);
r3=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(64u+r4),r5,4401482u);
ST(u32,4,(32u+r4),r3,4401486u);
ST(u32,4,(28u+r4),r7,4401490u);
{u32 x=LD(u8,1,(152u+r4),4401494u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),1u,4401502u);
if(zf)goto L4329ca;
L432968:steps+=4;
r1=LD(u32,4,(140u+r4),4401512u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4329ca;
L432975:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L432985;
L432979:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4401534u,4401529u);r4=p;pc=t;goto out;}
L43297e:steps+=1;
r1=LD(u32,4,(140u+r4),4401534u);
L432985:steps+=3;
{u32 x=LD(u32,4,(144u+r4),4401541u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(124u+r4),4401549u);
if(!cf)goto L432997;
L432993:steps+=1;
r0=(124u+r4);
L432997:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),4401559u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4329c3;
L43299d:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4329a6;
L4329a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4401574u,4401569u);r4=p;pc=t;goto out;}
L4329a6:steps+=3;
{u32 x=LD(u32,4,(144u+r4),4401574u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(124u+r4),4401582u);
if(!cf)goto L4329b8;
L4329b4:steps+=1;
r0=(124u+r4);
L4329b8:steps+=2;
ST(u8,1,(0u+r0+(r6<<0)),32u,4401592u);
r1=LD(u32,4,(140u+r4),4401596u);
L4329c3:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4401541u;goto out_flags;}goto L432985;}
L4329ca:steps+=13;
r0=15u;
ST(u32,4,(24u+r5),r0,4401615u);
ST(u32,4,(20u+r5),r7,4401618u);
ST(u8,1,(4u+r5),0u,4401621u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4401625u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,4401627u);r4=p;}
r1=(76u+r4);
ST(u32,4,(36u+r4),1u,4401636u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(100u+r4),r0,4401646u);
ST(u32,4,(96u+r4),r7,4401650u);
ST(u8,1,(80u+r4),0u,4401654u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4401664u,4401659u);r4=p;pc=t;goto out;}
L432a00:steps+=7;
ST(u8,1,(108u+r4),2u,4401664u);
r0=LD(u32,4,(0u+r3),4401669u);
r2=LD(u32,4,(28u+r0),4401671u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4401678u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4401683u,4401681u);r4=p;pc=t;goto out;}
L432a13:steps+=4;
ST(u8,1,(108u+r4),1u,4401683u);
{u32 x=LD(u32,4,(92u+r4),4401688u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4401693u);
if(cf)goto L432a30;
L432a23:steps+=3;
r0=LD(u32,4,(72u+r4),4401699u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401703u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4401709u,4401704u);r4=p;pc=t;goto out;}
L432a2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432a30:steps+=2;
{u32 x=LD(u32,4,(140u+r4),4401712u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L432bc1;
L432a3e:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4401726u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,4401728u);r4=p;}
r1=(128u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4401740u);r4=p;}
r0=r6;
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4401748u,4401743u);r4=p;pc=t;goto out;}
L432a54:steps+=8;
r3=r0;
ST(u32,4,(92u+r4),15u,4401750u);
ST(u32,4,(88u+r4),0u,4401758u);
ST(u8,1,(72u+r4),0u,4401766u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(108u+r4),3u,4401774u);
r1=r6;
if(zf)goto L432aaf;
L432a77:steps+=6;
r2=r3;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401787u);r4=p;}
r6=(40u+r4);
r2=(124u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4401801u,4401796u);r4=p;pc=t;goto out;}
L432a89:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4401801u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4401803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401805u);r4=p;}
r1=(80u+r4);
ST(u8,1,(120u+r4),4u,4401810u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4401820u,4401815u);r4=p;pc=t;goto out;}
L432a9c:steps+=3;
ST(u8,1,(108u+r4),3u,4401820u);
{u32 x=LD(u32,4,(60u+r4),4401825u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432af4;
L432aa8:steps+=3;
r0=LD(u32,4,(40u+r4),4401832u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401836u);r4=p;}
goto L432aec;
L432aaf:steps+=7;
r0=LD(u32,4,(140u+r4),4401839u);
r3=r0;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401850u);r4=p;}
r6=(40u+r4);
r2=(124u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4401864u,4401859u);r4=p;pc=t;goto out;}
L432ac8:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4401864u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4401866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401868u);r4=p;}
r1=(80u+r4);
ST(u8,1,(120u+r4),5u,4401873u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4401883u,4401878u);r4=p;pc=t;goto out;}
L432adb:steps+=3;
ST(u8,1,(108u+r4),3u,4401883u);
{u32 x=LD(u32,4,(60u+r4),4401888u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432af4;
L432ae7:steps+=2;
r1=LD(u32,4,(40u+r4),4401895u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4401899u);r4=p;}
L432aec:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4401905u,4401900u);r4=p;pc=t;goto out;}
L432af1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432af4:steps+=6;
r1=LD(u32,4,(32u+r4),4401908u);
r2=LD(u32,4,(0u+r1),4401912u);
r2=LD(u32,4,(28u+r2),4401914u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401921u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4401924u,4401922u);r4=p;pc=t;goto out;}
L432b04:steps+=5;
r6=LD(u32,4,(24u+r4),4401924u);
r1=(0u+r0+(r6<<0));
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(148u+r4),4401933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L432bfb;
L432b1a:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4401946u);r4=p;}
r7=8047720u;
r6=(40u+r4);
ST(u32,4,(24u+r4),r0,4401956u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,4401965u,4401960u);r4=p;pc=t;goto out;}
L432b2d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4401968u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4401970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401972u);r4=p;}
r1=r5;
ST(u8,1,(120u+r4),6u,4401975u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4401985u,4401980u);r4=p;pc=t;goto out;}
L432b41:steps+=4;
r7=16u;
ST(u8,1,(108u+r4),3u,4401990u);
{u32 x=LD(u32,4,(60u+r4),4401995u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432b5e;
L432b51:steps+=3;
r2=LD(u32,4,(40u+r4),4402001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4402005u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4402011u,4402006u);r4=p;pc=t;goto out;}
L432b5b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432b5e:steps+=5;
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402018u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4402019u);r4=p;}
r6=(44u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4402029u,4402024u);r4=p;pc=t;goto out;}
L432b6d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4402032u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4402034u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402036u);r4=p;}
r1=r5;
ST(u8,1,(120u+r4),7u,4402039u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4402049u,4402044u);r4=p;pc=t;goto out;}
L432b81:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4402049u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432b94;
L432b87:steps+=3;
r1=LD(u32,4,(40u+r4),4402055u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4402059u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4402065u,4402060u);r4=p;pc=t;goto out;}
L432b91:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432b94:steps+=1;
r7=LD(u32,4,(20u+r4),4402068u);
L432b98:steps+=4;
ST(u8,1,(108u+r4),1u,4402072u);
{u32 x=LD(u32,4,(92u+r4),4402077u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(1u+r3);
if(cf)goto L432bb4;
L432ba7:steps+=3;
r0=LD(u32,4,(72u+r4),4402087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402091u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4402097u,4402092u);r4=p;pc=t;goto out;}
L432bb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432bb4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(140u+r4),4402100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4401726u;goto out_flags;}goto L432a3e;}
L432bc1:steps+=2;
{u32 x=LD(u32,4,(144u+r4),4402113u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432bd8;
L432bcb:steps+=3;
r1=LD(u32,4,(124u+r4),4402123u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4402127u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4402133u,4402128u);r4=p;pc=t;goto out;}
L432bd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432bd8:steps+=11;
r0=r5;
r1=LD(u32,4,(100u+r4),4402138u);
ST(u32,4,(0u+X->fs),r1,4402142u);
{u32 x=LD(u32,4,r4,4402149u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4402150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4402151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4402152u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4402153u);r4+=4;r3=x;}
r1=LD(u32,4,(76u+r4),4402154u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4402165u,4402160u);r4=p;pc=t;goto out;}
L432bf5:steps+=2;
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4402168u);r4+=44;goto out;}
L432bfb:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r5),4402173u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L432c13;
L432c03:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4402179u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,4402181u);r4=p;}
r1=r5;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,4402193u,4402188u);r4=p;pc=t;goto out;}
L432c11:steps+=1;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L432c13:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4402195u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4402197u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4402203u);r4=p;}
r1=r5;
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4402211u,4402206u);r4=p;pc=t;goto out;}
L432c23:steps+=1;
{if(steps>=X->end){pc=4402072u;goto out_flags;}goto L432b98;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f432c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4402224u:goto L432c30;
case 4402238u:goto L432c3e;
case 4402242u:goto L432c42;
case 4402253u:goto L432c4d;
case 4402260u:goto L432c54;
case 4402275u:goto L432c63;
case 4402280u:goto L432c68;
default:goto out_flags;}
L432c30:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4402224u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4402227u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4402235u);r4=p;}
if(!zf)goto L432c42;
L432c3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L432c4d;
L432c42:steps+=3;
r0=LD(u32,4,(144u+r6),4402242u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L432c4d:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L432c63;
L432c54:steps+=5;
r0=LD(u32,4,(144u+r6),4402260u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432c68;
L432c63:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4402280u,4402275u);r4=p;pc=t;goto out;}
L432c68:steps+=14;
r0=LD(u32,4,(140u+r6),4402280u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4402286u);
r1=LD(u32,4,(12u+r4),4402289u);
r2=LD(u32,4,(16u+r4),4402293u);
{u32 x=r0,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,4402300u);
r1=LD(u32,4,(20u+r4),4402302u);
ST(u32,4,(4u+r0),r2,4402306u);
r2=LD(u32,4,(24u+r4),4402309u);
{u32 x=LD(u32,4,r4,4402313u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r1,4402314u);
ST(u32,4,(12u+r0),r2,4402317u);
{u32 x=LD(u32,4,r4,4402320u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4402321u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f432ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4402336u:goto L432ca0;
case 4402352u:goto L432cb0;
case 4402362u:goto L432cba;
case 4402377u:goto L432cc9;
case 4402381u:goto L432ccd;
case 4402396u:goto L432cdc;
case 4402401u:goto L432ce1;
case 4402437u:goto L432d05;
default:goto out_flags;}
L432ca0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4402336u);r4=p;}
r3=LD(u32,4,(20u+r4),4402337u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4402341u);r4=p;}
r5=LD(u32,4,(20u+r4),4402342u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4402346u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4402347u);r4=p;}
r7=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L432cb0:steps+=3;
r1=LD(u32,4,(140u+r7),4402352u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432d05;
L432cba:steps+=5;
r0=LD(u32,4,(144u+r7),4402362u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L432d05;
L432cc9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432cdc;
L432ccd:steps+=5;
r0=LD(u32,4,(144u+r7),4402381u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432ce1;
L432cdc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4402401u,4402396u);r4=p;pc=t;goto out;}
L432ce1:steps+=11;
r0=LD(u32,4,(140u+r7),4402401u);
r0=LD(u32,4,(0u+r0+(r6<<2)),4402407u);
r1=LD(u32,4,(20u+r4),4402410u);
r2=LD(u32,4,(24u+r4),4402414u);
{u32 x=r0,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,4402421u);
ST(u32,4,(4u+r0),r2,4402423u);
ST(u32,4,(8u+r0),r5,4402426u);
ST(u32,4,(12u+r0),r3,4402429u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4402352u;goto out_flags;}goto L432cb0;}
L432d05:steps+=5;
{u32 x=LD(u32,4,r4,4402437u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4402438u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4402439u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4402440u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4402441u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f432d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4402448u:goto L432d10;
case 4402528u:goto L432d60;
case 4402543u:goto L432d6f;
case 4402548u:goto L432d74;
case 4402564u:goto L432d84;
case 4402568u:goto L432d88;
case 4402576u:goto L432d90;
case 4402583u:goto L432d97;
case 4402587u:goto L432d9b;
case 4402599u:goto L432da7;
case 4402604u:goto L432dac;
case 4402616u:goto L432db8;
case 4402620u:goto L432dbc;
case 4402624u:goto L432dc0;
case 4402632u:goto L432dc8;
case 4402639u:goto L432dcf;
case 4402651u:goto L432ddb;
case 4402656u:goto L432de0;
case 4402668u:goto L432dec;
case 4402691u:goto L432e03;
case 4402701u:goto L432e0d;
case 4402712u:goto L432e18;
case 4402744u:goto L432e38;
case 4402753u:goto L432e41;
case 4402771u:goto L432e53;
case 4402785u:goto L432e61;
case 4402795u:goto L432e6b;
case 4402798u:goto L432e6e;
case 4402819u:goto L432e83;
case 4402835u:goto L432e93;
case 4402849u:goto L432ea1;
case 4402859u:goto L432eab;
case 4402862u:goto L432eae;
case 4402883u:goto L432ec3;
case 4402894u:goto L432ece;
case 4402910u:goto L432ede;
case 4402920u:goto L432ee8;
case 4402935u:goto L432ef7;
case 4402949u:goto L432f05;
case 4402965u:goto L432f15;
case 4403006u:goto L432f3e;
case 4403041u:goto L432f61;
case 4403070u:goto L432f7e;
case 4403081u:goto L432f89;
case 4403091u:goto L432f93;
case 4403094u:goto L432f96;
case 4403117u:goto L432fad;
case 4403127u:goto L432fb7;
case 4403130u:goto L432fba;
case 4403152u:goto L432fd0;
case 4403161u:goto L432fd9;
case 4403171u:goto L432fe3;
case 4403174u:goto L432fe6;
case 4403191u:goto L432ff7;
case 4403203u:goto L433003;
case 4403212u:goto L43300c;
case 4403222u:goto L433016;
case 4403225u:goto L433019;
case 4403233u:goto L433021;
case 4403251u:goto L433033;
case 4403266u:goto L433042;
case 4403289u:goto L433059;
case 4403304u:goto L433068;
case 4403330u:goto L433082;
case 4403389u:goto L4330bd;
case 4403391u:goto L4330bf;
case 4403403u:goto L4330cb;
case 4403463u:goto L433107;
case 4403478u:goto L433116;
case 4403498u:goto L43312a;
case 4403512u:goto L433138;
case 4403522u:goto L433142;
case 4403525u:goto L433145;
case 4403551u:goto L43315f;
case 4403564u:goto L43316c;
case 4403567u:goto L43316f;
default:goto out_flags;}
L432d10:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4402448u);r4=p;}
{u32 x=7872855u,p=r4-4;ST(u32,4,p,x,4402450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4402455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402461u);r4=p;}
{u32 x=r4,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4402468u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4402469u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4402470u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4402471u);r4=p;}
r0=LD(u32,4,(8474856u),4402472u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402479u);r4=p;}
r0=(260u+r4);
ST(u32,4,(0u+X->fs),r0,4402487u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r6,4402497u);
ST(u32,4,(28u+r4),r3,4402501u);
ST(u32,4,(268u+r4),r3,4402505u);
r1=LD(u32,4,(140u+r6),4402512u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(468u+r6),4402520u);
if(zf)goto L432d6f;
L432d60:steps+=5;
r0=LD(u32,4,(144u+r6),4402528u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432d74;
L432d6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4402548u,4402543u);r4=p;pc=t;goto out;}
L432d74:steps+=5;
r0=LD(u32,4,(140u+r6),4402548u);
r5=LD(u32,4,(0u+r0+(r7<<2)),4402554u);
r1=LD(u32,4,(12u+r5),4402557u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432d88;
L432d84:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L432d90;
L432d88:steps+=3;
r0=LD(u32,4,(16u+r5),4402568u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L432d90:steps+=3;
r7=LD(u32,4,(92u+r5),4402576u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L432db8;
L432d97:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432da7;
L432d9b:steps+=5;
r0=LD(u32,4,(16u+r5),4402587u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432dac;
L432da7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4402604u,4402599u);r4=p;pc=t;goto out;}
L432dac:steps+=4;
r1=LD(u32,4,(12u+r5),4402604u);
r7=LD(u32,4,(0u+r1+(r7<<2)),4402607u);
ST(u32,4,(32u+r4),r7,4402610u);
goto L432dec;
L432db8:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432dc0;
L432dbc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L432dc8;
L432dc0:steps+=3;
r0=LD(u32,4,(16u+r5),4402624u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L432dc8:steps+=3;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L432ddb;
L432dcf:steps+=5;
r0=LD(u32,4,(16u+r5),4402639u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432de0;
L432ddb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4402656u,4402651u);r4=p;pc=t;goto out;}
L432de0:steps+=4;
r2=LD(u32,4,(12u+r5),4402656u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4402659u);
ST(u32,4,(32u+r4),r0,4402662u);
r7=r0;
L432dec:steps+=6;
r1=LD(u32,4,(8546708u),4402668u);
ST(u8,1,(96u+r5),1u,4402674u);
ST(u32,4,(28u+r7),r3,4402678u);
r0=LD(u32,4,(2384u+r1),4402681u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432e18;
L432e03:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402691u);r4=p;}
r6=(68u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4402701u,4402696u);r4=p;pc=t;goto out;}
L432e0d:steps+=3;
r6=LD(u32,4,(20u+r4),4402701u);
r3=1u;
goto L432e41;
L432e18:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4402712u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4402713u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4402722u);
ST(u32,4,(64u+r4),r3,4402730u);
ST(u8,1,(48u+r4),0u,4402734u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4402744u,4402739u);r4=p;pc=t;goto out;}
L432e38:steps+=2;
r0=(36u+r4);
r3=2u;
L432e41:steps+=5;
{u32 x=LD(u32,4,(20u+r0),4402753u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4402757u);
ST(u8,1,(27u+r4),!(cf|zf),4402761u);
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432e83;
L432e53:steps+=4;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(60u+r4),4402774u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4402779u);
if(cf)goto L432e6e;
L432e61:steps+=3;
r2=LD(u32,4,(40u+r4),4402785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4402789u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4402795u,4402790u);r4=p;pc=t;goto out;}
L432e6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432e6e:steps+=3;
ST(u32,4,(60u+r4),15u,4402798u);
ST(u32,4,(56u+r4),0u,4402806u);
ST(u8,1,(40u+r4),0u,4402814u);
L432e83:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(268u+r4),0u,4402822u);
if(zf)goto L432ec3;
L432e93:steps+=4;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(88u+r4),4402838u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4402843u);
if(cf)goto L432eae;
L432ea1:steps+=3;
r0=LD(u32,4,(68u+r4),4402849u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402853u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4402859u,4402854u);r4=p;pc=t;goto out;}
L432eab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432eae:steps+=3;
ST(u32,4,(88u+r4),15u,4402862u);
ST(u32,4,(84u+r4),0u,4402870u);
ST(u8,1,(68u+r4),0u,4402878u);
L432ec3:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4402883u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433021;
L432ece:steps+=4;
r1=LD(u32,4,(8546708u),4402894u);
r0=LD(u32,4,(2384u+r1),4402900u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432ef7;
L432ede:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402910u);r4=p;}
r6=(124u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4402920u,4402915u);r4=p;pc=t;goto out;}
L432ee8:steps+=4;
r7=r0;
ST(u8,1,(268u+r4),2u,4402922u);
{u32 x=r3,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L432f15;
L432ef7:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4402935u);r4=p;}
r1=(96u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4402949u,4402944u);r4=p;pc=t;goto out;}
L432f05:steps+=3;
r7=r0;
ST(u32,4,(268u+r4),3u,4402951u);
{u32 x=r3,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L432f15:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4402965u);r4=p;}
{u32 x=8047644u,p=r4-4;ST(u32,4,p,x,4402967u);r4=p;}
r1=(44u+r4);
ST(u32,4,(36u+r4),r3,4402976u);
ST(u32,4,(68u+r4),15u,4402980u);
ST(u32,4,(64u+r4),0u,4402988u);
ST(u8,1,(48u+r4),0u,4402996u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4403006u,4403001u);r4=p;pc=t;goto out;}
L432f3e:steps+=8;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4403010u);r4=p;}
r0=(280u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403020u);r4=p;}
r7=(72u+r4);
ST(u32,4,(276u+r4),4u,4403025u);
{u32 t=6979632u,p=r4-4;ST(u32,4,p,4403041u,4403036u);r4=p;pc=t;goto out;}
L432f61:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4403044u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4403048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403049u);r4=p;}
r1=(288u+r4);
ST(u8,1,(280u+r4),5u,4403057u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4403070u,4403065u);r4=p;pc=t;goto out;}
L432f7e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),4403075u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432f96;
L432f89:steps+=3;
r1=LD(u32,4,(68u+r4),4403081u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4403085u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4403091u,4403086u);r4=p;pc=t;goto out;}
L432f93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432f96:steps+=5;
{u32 x=LD(u32,4,(60u+r4),4403094u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4403098u);
ST(u32,4,(84u+r4),r7,4403106u);
ST(u8,1,(68u+r4),0u,4403110u);
if(cf)goto L432fba;
L432fad:steps+=3;
r2=LD(u32,4,(40u+r4),4403117u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4403121u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4403127u,4403122u);r4=p;pc=t;goto out;}
L432fb7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432fba:steps+=5;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,4403133u);
ST(u32,4,(56u+r4),r7,4403141u);
ST(u8,1,(40u+r4),0u,4403145u);
if(zf)goto L432ff7;
L432fd0:steps+=3;
{u32 x=r3,y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(116u+r4),4403155u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L432fe6;
L432fd9:steps+=3;
r0=LD(u32,4,(96u+r4),4403161u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403165u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4403171u,4403166u);r4=p;pc=t;goto out;}
L432fe3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432fe6:steps+=3;
ST(u32,4,(116u+r4),15u,4403174u);
ST(u32,4,(112u+r4),r7,4403182u);
ST(u8,1,(96u+r4),0u,4403186u);
L432ff7:steps+=3;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(268u+r4),r7,4403194u);
if(zf)goto L433019;
L433003:steps+=2;
{u32 x=LD(u32,4,(144u+r4),4403203u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L433019;
L43300c:steps+=3;
r1=LD(u32,4,(124u+r4),4403212u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4403216u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4403222u,4403217u);r4=p;pc=t;goto out;}
L433016:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L433019:steps+=2;
r6=LD(u32,4,(20u+r4),4403225u);
r7=LD(u32,4,(32u+r4),4403229u);
L433021:steps+=3;
{u32 x=LD(u32,4,(0u+r5),4403233u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,4403237u);
if(zf)goto L4330bf;
L433033:steps+=4;
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4403258u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5191296u,p=r4-4;ST(u32,4,p,4403266u,4403261u);r4=p;pc=t;goto out;}
L433042:steps+=4;
ST(u8,1,(268u+r4),6u,4403266u);
r1=LD(u32,4,(0u+r5),4403274u);
r0=(148u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4403289u,4403284u);r4=p;pc=t;goto out;}
L433059:steps+=6;
r1=LD(u32,4,(0u+r5),4403289u);
r2=LD(u32,4,(0u+r1),4403292u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403298u);r4=p;}
r0=LD(u32,4,(4u+r2),4403299u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4403304u,4403302u);r4=p;pc=t;goto out;}
L433068:steps+=8;
r2=LD(u32,4,(80u+r5),4403304u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403307u);r4=p;}
r1=(284u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4403315u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4403316u);r4=p;}
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403324u);r4=p;}
{u32 t=5205104u,p=r4-4;ST(u32,4,p,4403330u,4403325u);r4=p;pc=t;goto out;}
L433082:steps+=18;
r1=r0;
r0=LD(u32,4,(504u+r6),4403332u);
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(496u+r6),4403351u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(148u+r4);
ST(u32,4,(32u+r7),r3,4403373u);
ST(u8,1,(268u+r4),0u,4403376u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,4403389u,4403384u);r4=p;pc=t;goto out;}
L4330bd:steps+=1;
goto L4330cb;
L4330bf:steps+=3;
r1=LD(u32,4,(496u+r6),4403391u);
{u32 x=r1,y=(70u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r7),r1,4403400u);
L4330cb:steps+=17;
r2=LD(u32,4,(20u+r4),4403403u);
ST(u32,4,(36u+r7),r2,4403407u);
r0=LD(u32,4,(80u+r5),4403410u);
r5=LD(u32,4,(0u+r5),4403413u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4403416u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403418u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4403424u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4403428u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4403430u);r4=p;}
r2=(320u+r4);
ST(u32,4,(24u+r1),15u,4403439u);
ST(u32,4,(20u+r1),0u,4403446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4403453u);r4=p;}
ST(u8,1,(4u+r1),0u,4403454u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4403463u,4403458u);r4=p;pc=t;goto out;}
L433107:steps+=4;
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403470u);r4=p;}
r1=r5;
{u32 t=4401424u,p=r4-4;ST(u32,4,p,4403478u,4403473u);r4=p;pc=t;goto out;}
L433116:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4403478u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4403480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403482u);r4=p;}
r1=r7;
ST(u8,1,(280u+r4),7u,4403485u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4403498u,4403493u);r4=p;pc=t;goto out;}
L43312a:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(144u+r4),4403503u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L433145;
L433138:steps+=3;
r1=LD(u32,4,(124u+r4),4403512u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4403516u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4403522u,4403517u);r4=p;pc=t;goto out;}
L433142:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L433145:steps+=4;
{u32 x=LD(u32,4,(300u+r4),4403525u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(472u+r6),3u,4403532u);
ST(u8,1,(534u+r6),1u,4403542u);
if(cf)goto L43316f;
L43315f:steps+=3;
r2=LD(u32,4,(280u+r4),4403551u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4403558u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4403564u,4403559u);r4=p;pc=t;goto out;}
L43316c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43316f:steps+=9;
r1=LD(u32,4,(260u+r4),4403567u);
ST(u32,4,(0u+X->fs),r1,4403574u);
{u32 x=LD(u32,4,r4,4403581u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4403582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4403583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4403584u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4403585u);r4+=4;r3=x;}
{u32 x=r4,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4403592u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4403600u:goto L433190;
case 4403691u:goto L4331eb;
case 4403706u:goto L4331fa;
case 4403711u:goto L4331ff;
case 4403731u:goto L433213;
case 4403735u:goto L433217;
case 4403743u:goto L43321f;
case 4403750u:goto L433226;
case 4403754u:goto L43322a;
case 4403766u:goto L433236;
case 4403771u:goto L43323b;
case 4403779u:goto L433243;
case 4403783u:goto L433247;
case 4403787u:goto L43324b;
case 4403795u:goto L433253;
case 4403802u:goto L43325a;
case 4403814u:goto L433266;
case 4403819u:goto L43326b;
case 4403825u:goto L433271;
case 4403854u:goto L43328e;
case 4403856u:goto L433290;
case 4403861u:goto L433295;
case 4403865u:goto L433299;
case 4403871u:goto L43329f;
case 4403876u:goto L4332a4;
case 4403879u:goto L4332a7;
case 4403889u:goto L4332b1;
case 4403909u:goto L4332c5;
case 4403926u:goto L4332d6;
case 4403930u:goto L4332da;
case 4403935u:goto L4332df;
case 4403944u:goto L4332e8;
case 4403952u:goto L4332f0;
case 4403977u:goto L433309;
case 4403999u:goto L43331f;
case 4404003u:goto L433323;
case 4404009u:goto L433329;
case 4404033u:goto L433341;
case 4404057u:goto L433359;
case 4404085u:goto L433375;
case 4404108u:goto L43338c;
case 4404115u:goto L433393;
case 4404124u:goto L43339c;
case 4404136u:goto L4333a8;
case 4404156u:goto L4333bc;
case 4404160u:goto L4333c0;
case 4404164u:goto L4333c4;
case 4404182u:goto L4333d6;
case 4404204u:goto L4333ec;
case 4404213u:goto L4333f5;
case 4404225u:goto L433401;
case 4404234u:goto L43340a;
case 4404243u:goto L433413;
case 4404251u:goto L43341b;
case 4404269u:goto L43342d;
case 4404296u:goto L433448;
case 4404316u:goto L43345c;
case 4404326u:goto L433466;
case 4404340u:goto L433474;
case 4404347u:goto L43347b;
case 4404357u:goto L433485;
case 4404394u:goto L4334aa;
default:goto out_flags;}
L433190:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4403600u);r4=p;}
{u32 x=7883208u,p=r4-4;ST(u32,4,p,x,4403602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4403607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403613u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4403620u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r0,4403627u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4403634u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4403635u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4403636u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4403637u);r4=p;}
r0=LD(u32,4,(8474856u),4403638u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403645u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,4403653u);
r5=LD(u32,4,(176u+r4),4403659u);
r1=LD(u32,4,(140u+r5),4403666u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(468u+r5),4403674u);
ST(u32,4,(28u+r4),r5,4403680u);
ST(u8,1,(23u+r4),0u,4403684u);
if(zf)goto L4331fa;
L4331eb:steps+=5;
r0=LD(u32,4,(144u+r5),4403691u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4331ff;
L4331fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4403711u,4403706u);r4=p;pc=t;goto out;}
L4331ff:steps+=6;
r0=LD(u32,4,(140u+r5),4403711u);
r6=LD(u32,4,(0u+r0+(r6<<2)),4403717u);
r1=LD(u32,4,(12u+r6),4403720u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,4403725u);
if(!zf)goto L433217;
L433213:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43321f;
L433217:steps+=3;
r0=LD(u32,4,(16u+r6),4403735u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L43321f:steps+=3;
r7=LD(u32,4,(92u+r6),4403743u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433243;
L433226:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433236;
L43322a:steps+=5;
r0=LD(u32,4,(16u+r6),4403754u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43323b;
L433236:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4403771u,4403766u);r4=p;pc=t;goto out;}
L43323b:steps+=3;
r1=LD(u32,4,(12u+r6),4403771u);
r7=LD(u32,4,(0u+r1+(r7<<2)),4403774u);
goto L433271;
L433243:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43324b;
L433247:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L433253;
L43324b:steps+=3;
r0=LD(u32,4,(16u+r6),4403787u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L433253:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L433266;
L43325a:steps+=5;
r0=LD(u32,4,(16u+r6),4403802u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43326b;
L433266:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4403819u,4403814u);r4=p;pc=t;goto out;}
L43326b:steps+=2;
r2=LD(u32,4,(12u+r6),4403819u);
r7=LD(u32,4,(0u+r2+(r7<<2)),4403822u);
L433271:steps+=7;
r1=LD(u32,4,(28u+r7),4403825u);
r0=LD(u32,4,(20u+r7),4403828u);
r3=(1u+r1);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4403836u);
ST(u32,4,(32u+r4),0u,4403840u);
if(!cf)goto L4333c4;
L43328e:steps+=1;
if((cf|zf))goto L433299;
L433290:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4403861u,4403856u);r4=p;pc=t;goto out;}
L433295:steps+=1;
r1=LD(u32,4,(24u+r4),4403861u);
L433299:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4403865u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4332a4;
L43329f:steps+=2;
r0=LD(u32,4,(4u+r7),4403871u);
goto L4332a7;
L4332a4:steps+=1;
r0=(4u+r7);
L4332a7:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r3<<0)),4403879u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4333c4;
L4332b1:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4403889u);r4=p;}
{u32 x=8047724u,p=r4-4;ST(u32,4,p,x,4403891u);r4=p;}
r0=(2u+r1);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4403899u);r4=p;}
ST(u32,4,(48u+r4),r0,4403900u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4403909u,4403904u);r4=p;pc=t;goto out;}
L4332c5:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4403909u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,4403911u);r4=p;}
r5=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4403918u);r4=p;}
r0=r3;
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4403926u,4403921u);r4=p;pc=t;goto out;}
L4332d6:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4332df;
L4332da:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4332f0;
L4332df:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4333c0;
L4332e8:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4333c0;
L4332f0:steps+=8;
r1=LD(u32,4,(36u+r4),4403952u);
r0=r5;
{u32 x=r0,y=(LD(u32,4,(24u+r4),4403958u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(72u+r4);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403969u);r4=p;}
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4403977u,4403972u);r4=p;pc=t;goto out;}
L433309:steps+=4;
ST(u32,4,(168u+r4),0u,4403977u);
{u32 x=LD(u32,4,(96u+r4),4403988u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),4403993u);
if(!cf)goto L433323;
L43331f:steps+=1;
r0=(76u+r4);
L433323:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404003u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4404009u,4404004u);r4=p;pc=t;goto out;}
L433329:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4404012u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(132u+r4);
r2=r7;
ST(u32,4,(36u+r4),r0,4404024u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4404033u,4404028u);r4=p;pc=t;goto out;}
L433341:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4404033u);r4=p;}
r1=(1u+r5);
r6=(104u+r4);
r2=r7;
ST(u8,1,(172u+r4),1u,4404044u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4404057u,4404052u);r4=p;pc=t;goto out;}
L433359:steps+=7;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4404059u);r4=p;}
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4404067u);r4=p;}
r6=(52u+r4);
ST(u8,1,(176u+r4),2u,4404072u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4404085u,4404080u);r4=p;pc=t;goto out;}
L433375:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4404088u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4404090u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404092u);r4=p;}
r1=r7;
ST(u8,1,(180u+r4),3u,4404095u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4404108u,4404103u);r4=p;pc=t;goto out;}
L43338c:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4404115u,4404110u);r4=p;pc=t;goto out;}
L433393:steps+=2;
r1=(100u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4404124u,4404119u);r4=p;pc=t;goto out;}
L43339c:steps+=2;
r1=(128u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4404136u,4404131u);r4=p;pc=t;goto out;}
L4333a8:steps+=3;
r1=(72u+r4);
ST(u32,4,(168u+r4),4294967295u,4404140u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4404156u,4404151u);r4=p;pc=t;goto out;}
L4333bc:steps+=1;
r6=LD(u32,4,(40u+r4),4404156u);
L4333c0:steps+=1;
r5=LD(u32,4,(28u+r4),4404160u);
L4333c4:steps+=6;
r0=LD(u32,4,(32u+r4),4404164u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r7),4404171u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r7),z,4404171u);}
r0=LD(u32,4,(28u+r7),4404174u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),4404177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L433401;
L4333d6:steps+=4;
ST(u8,1,(96u+r6),0u,4404182u);
{u32 x=LD(u32,4,(340u+r5),4404186u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,4404193u);
if((cf|zf))goto L433474;
L4333ec:steps+=2;
{u32 x=LD(u8,1,(534u+r5),4404204u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433474;
L4333f5:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4404213u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4404215u);r4=p;}
r0=(320u+r5);
goto L433466;
L433401:steps+=2;
{u32 x=LD(u32,4,(312u+r5),4404225u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43347b;
L43340a:steps+=2;
{u32 x=LD(u8,1,(534u+r5),4404234u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433474;
L433413:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404243u);r4=p;}
r1=r7;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,4404251u,4404246u);r4=p;pc=t;goto out;}
L43341b:steps+=5;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),4404251u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404254u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,4404255u);r4=p;}
r6=(52u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4404269u,4404264u);r4=p;pc=t;goto out;}
L43342d:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(168u+r4),4u,4404272u);
r7=LD(u32,4,(8546584u),4404283u);
r6=r0;
{u32 t=7157184u,p=r4-4;ST(u32,4,p,4404296u,4404291u);r4=p;pc=t;goto out;}
L433448:steps+=3;
r1=(44u+r4);
ST(u32,4,(168u+r4),4294967295u,4404300u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4404316u,4404311u);r4=p;pc=t;goto out;}
L43345c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4404316u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4404318u);r4=p;}
r0=(292u+r5);
L433466:steps+=5;
r1=LD(u32,4,(8546584u),4404326u);
r2=LD(u32,4,(0u+r1),4404332u);
r2=LD(u32,4,(32u+r2),4404334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404337u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4404340u,4404338u);r4=p;pc=t;goto out;}
L433474:steps+=1;
ST(u8,1,(534u+r5),0u,4404340u);
L43347b:steps+=4;
r0=LD(u32,4,(0u+r5),4404347u);
r2=LD(u32,4,(68u+r0),4404350u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4404357u,4404355u);r4=p;pc=t;goto out;}
L433485:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),4404357u)))<<0)&255u);
r1=LD(u32,4,(160u+r4),4404361u);
ST(u32,4,(0u+X->fs),r1,4404368u);
{u32 x=LD(u32,4,r4,4404375u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4404376u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4404377u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4404378u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4404379u);r4+=4;r3=x;}
r1=LD(u32,4,(136u+r4),4404380u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4404394u,4404389u);r4=p;pc=t;goto out;}
L4334aa:steps+=2;
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4404400u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4334c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4404416u:goto L4334c0;
case 4404448u:goto L4334e0;
case 4404462u:goto L4334ee;
case 4404481u:goto L433501;
case 4404485u:goto L433505;
case 4404500u:goto L433514;
case 4404505u:goto L433519;
case 4404528u:goto L433530;
case 4404538u:goto L43353a;
case 4404553u:goto L433549;
case 4404558u:goto L43354e;
case 4404577u:goto L433561;
case 4404589u:goto L43356d;
case 4404599u:goto L433577;
case 4404614u:goto L433586;
case 4404619u:goto L43358b;
case 4404638u:goto L43359e;
case 4404650u:goto L4335aa;
case 4404655u:goto L4335af;
case 4404676u:goto L4335c4;
case 4404688u:goto L4335d0;
default:goto out_flags;}
L4334c0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4404416u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4404417u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4404418u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4404419u);r4=p;}
r7=LD(u32,4,(20u+r4),4404420u);
r6=r1;
{u32 x=LD(u32,4,(496u+r6),4404426u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(496u+r6),z,4404426u);}
{u32 x=LD(u32,4,(484u+r6),4404432u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(484u+r6),z,4404432u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4334e0;
L4334e0:steps+=3;
r1=LD(u32,4,(140u+r6),4404448u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4335d0;
L4334ee:steps+=5;
r0=LD(u32,4,(144u+r6),4404462u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4335d0;
L433501:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433514;
L433505:steps+=5;
r0=LD(u32,4,(144u+r6),4404485u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L433519;
L433514:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4404505u,4404500u);r4=p;pc=t;goto out;}
L433519:steps+=5;
r0=LD(u32,4,(140u+r6),4404505u);
r0=LD(u32,4,(0u+r0+(r3<<2)),4404511u);
{u32 x=LD(u32,4,(76u+r0),4404514u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r0),z,4404514u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L433530;
L433530:steps+=3;
r1=LD(u32,4,(140u+r6),4404528u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433549;
L43353a:steps+=5;
r0=LD(u32,4,(144u+r6),4404538u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43354e;
L433549:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4404558u,4404553u);r4=p;pc=t;goto out;}
L43354e:steps+=6;
r1=LD(u32,4,(140u+r6),4404558u);
r0=LD(u32,4,(0u+r1+(r3<<2)),4404564u);
r1=LD(u32,4,(12u+r0),4404567u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4335c4;
L433561:steps+=5;
r0=LD(u32,4,(8u+r0),4404577u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4335c4;
L43356d:steps+=3;
r1=LD(u32,4,(140u+r6),4404589u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433586;
L433577:steps+=5;
r0=LD(u32,4,(144u+r6),4404599u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43358b;
L433586:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4404619u,4404614u);r4=p;pc=t;goto out;}
L43358b:steps+=6;
r2=LD(u32,4,(140u+r6),4404619u);
r7=LD(u32,4,(0u+r2+(r3<<2)),4404625u);
r1=LD(u32,4,(12u+r7),4404628u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4335aa;
L43359e:steps+=5;
r0=LD(u32,4,(8u+r7),4404638u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4335af;
L4335aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4404655u,4404650u);r4=p;pc=t;goto out;}
L4335af:steps+=6;
r0=LD(u32,4,(4u+r7),4404655u);
r0=LD(u32,4,(0u+r0+(r5<<2)),4404658u);
r1=LD(u32,4,(20u+r4),4404661u);
{u32 x=LD(u32,4,(32u+r0),4404665u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r0),z,4404665u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4404528u;goto out_flags;}goto L433530;}
L4335c4:steps+=3;
r7=LD(u32,4,(20u+r4),4404676u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4404448u;goto out_flags;}goto L4334e0;}
L4335d0:steps+=5;
{u32 x=LD(u32,4,r4,4404688u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4404689u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4404690u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4404691u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4404692u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4335e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4404704u:goto L4335e0;
case 4404710u:goto L4335e6;
case 4404719u:goto L4335ef;
case 4404737u:goto L433601;
default:goto out_flags;}
L4335e0:steps+=3;
r0=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4404706u);r4=p;}
r6=(1u+r0);
L4335e6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4404710u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4404710u;goto out_flags;}goto L4335e6;}
L4335ef:steps+=7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404721u);r4=p;}
r0=LD(u32,4,(12u+r4),4404722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4404726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404727u);r4=p;}
r0=LD(u32,4,(24u+r4),4404728u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4404737u,4404732u);r4=p;pc=t;goto out;}
L433601:steps+=2;
{u32 x=LD(u32,4,r4,4404737u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4404738u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4404752u:goto L433610;
case 4404785u:goto L433631;
default:goto out_flags;}
L433610:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4404752u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4404755u);
ST(u32,4,(24u+r6),15u,4404758u);
ST(u32,4,(0u+r4),r0,4404765u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4404768u);
r0=LD(u32,4,(8u+r4),4404771u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404775u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4404776u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4404777u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4404785u,4404780u);r4=p;pc=t;goto out;}
L433631:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4404787u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4404788u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4404800u:goto L433640;
case 4404816u:goto L433650;
case 4404823u:goto L433657;
case 4404829u:goto L43365d;
case 4404832u:goto L433660;
case 4404874u:goto L43368a;
default:goto out_flags;}
L433640:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4404802u);
ST(u32,4,(8u+r0),r1,4404805u);
ST(u32,4,(12u+r0),r1,4404808u);
{pc=LD(u32,4,r4,4404811u);r4+=4;goto out;}
L433650:steps+=3;
r0=LD(u32,4,(4u+r6),4404816u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433660;
L433657:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404823u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4404829u,4404824u);r4=p;pc=t;goto out;}
L43365d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L433660:steps+=4;
ST(u32,4,(4u+r6),0u,4404832u);
ST(u32,4,(8u+r6),0u,4404839u);
ST(u32,4,(12u+r6),0u,4404846u);
{pc=LD(u32,4,r4,4404853u);r4+=4;goto out;}
L43368a:steps+=4;
r0=LD(u32,4,(8u+r0),4404874u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4404882u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4336a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4404896u:goto L4336a0;
case 4404903u:goto L4336a7;
case 4404915u:goto L4336b3;
case 4404920u:goto L4336b8;
default:goto out_flags;}
L4336a0:steps+=3;
r1=LD(u32,4,(4u+r6),4404896u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4336b3;
L4336a7:steps+=5;
r0=LD(u32,4,(8u+r6),4404903u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4336b8;
L4336b3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4404920u,4404915u);r4=p;pc=t;goto out;}
L4336b8:steps+=3;
r0=LD(u32,4,(4u+r6),4404920u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4404926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4336c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4404928u:goto L4336c0;
case 4404945u:goto L4336d1;
case 4404949u:goto L4336d5;
case 4404957u:goto L4336dd;
case 4404961u:goto L4336e1;
case 4404973u:goto L4336ed;
case 4404991u:goto L4336ff;
case 4404998u:goto L433706;
case 4405003u:goto L43370b;
case 4405018u:goto L43371a;
default:goto out_flags;}
L4336c0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4404928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),4404934u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4404942u);r4=p;}
if(!zf)goto L4336d5;
L4336d1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4336dd;
L4336d5:steps+=3;
r2=LD(u32,4,(8u+r6),4404949u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4336dd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4336ff;
L4336e1:steps+=5;
r0=LD(u32,4,(12u+r6),4404961u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4336ff;
L4336ed:steps+=9;
r0=LD(u32,4,(8u+r6),4404973u);
r1=LD(u32,4,(0u+r3),4404976u);
ST(u32,4,(0u+r0),r1,4404978u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4404983u);
{u32 x=LD(u32,4,r4,4404986u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4404989u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4404990u);r4+=4;goto out;}
L4336ff:steps+=3;
r7=LD(u32,4,(8u+r6),4404991u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43370b;
L433706:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4405003u,4404998u);r4=p;pc=t;goto out;}
L43370b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4405003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4405004u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405005u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4405010u);r4=p;}
r0=r6;
{u32 t=4405456u,p=r4-4;ST(u32,4,p,4405018u,4405013u);r4=p;pc=t;goto out;}
L43371a:steps+=4;
{u32 x=LD(u32,4,r4,4405018u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4405021u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4405022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405024u:goto L433720;
default:goto out_flags;}
L433720:steps+=3;
ST(u32,4,(0u+r0),0u,4405024u);
ST(u32,4,(4u+r0),0u,4405030u);
{pc=LD(u32,4,r4,4405037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405040u:goto L433730;
default:goto out_flags;}
L433730:steps+=3;
ST(u32,4,(4u+r0),0u,4405040u);
ST(u32,4,(0u+r0),0u,4405047u);
{pc=LD(u32,4,r4,4405053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405072u:goto L433750;
case 4405077u:goto L433755;
case 4405083u:goto L43375b;
case 4405095u:goto L433767;
default:goto out_flags;}
L433750:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4405072u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433767;
L433755:steps+=2;
{u32 x=LD(u32,4,(4u+r0),4405077u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433767;
L43375b:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4405094u);r4+=4;goto out;}
L433767:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4405106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405120u:goto L433780;
case 4405136u:goto L433790;
case 4405143u:goto L433797;
case 4405149u:goto L43379d;
case 4405152u:goto L4337a0;
default:goto out_flags;}
L433780:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4405122u);
ST(u32,4,(8u+r0),r1,4405125u);
ST(u32,4,(12u+r0),r1,4405128u);
{pc=LD(u32,4,r4,4405131u);r4+=4;goto out;}
L433790:steps+=3;
r0=LD(u32,4,(4u+r6),4405136u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4337a0;
L433797:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405143u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4405149u,4405144u);r4=p;pc=t;goto out;}
L43379d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4337a0:steps+=4;
ST(u32,4,(4u+r6),0u,4405152u);
ST(u32,4,(8u+r6),0u,4405159u);
ST(u32,4,(12u+r6),0u,4405166u);
{pc=LD(u32,4,r4,4405173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4337c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405184u:goto L4337c0;
case 4405191u:goto L4337c7;
case 4405194u:goto L4337ca;
default:goto out_flags;}
L4337c0:steps+=3;
r1=LD(u32,4,(4u+r0),4405184u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4337ca;
L4337c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4405193u);r4+=4;goto out;}
L4337ca:steps+=4;
r0=LD(u32,4,(8u+r0),4405194u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4405202u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4337e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405216u:goto L4337e0;
case 4405223u:goto L4337e7;
case 4405235u:goto L4337f3;
case 4405240u:goto L4337f8;
default:goto out_flags;}
L4337e0:steps+=3;
r1=LD(u32,4,(4u+r6),4405216u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4337f3;
L4337e7:steps+=5;
r0=LD(u32,4,(8u+r6),4405223u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4337f8;
L4337f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4405240u,4405235u);r4=p;pc=t;goto out;}
L4337f8:steps+=3;
r0=LD(u32,4,(4u+r6),4405240u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4405246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405248u:goto L433800;
case 4405265u:goto L433811;
case 4405269u:goto L433815;
case 4405277u:goto L43381d;
case 4405281u:goto L433821;
case 4405293u:goto L43382d;
case 4405311u:goto L43383f;
case 4405318u:goto L433846;
case 4405323u:goto L43384b;
case 4405338u:goto L43385a;
case 4405402u:goto L43389a;
default:goto out_flags;}
L433800:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4405248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),4405254u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4405262u);r4=p;}
if(!zf)goto L433815;
L433811:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L43381d;
L433815:steps+=3;
r2=LD(u32,4,(8u+r6),4405269u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L43381d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43383f;
L433821:steps+=5;
r0=LD(u32,4,(12u+r6),4405281u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43383f;
L43382d:steps+=9;
r0=LD(u32,4,(8u+r6),4405293u);
r1=LD(u32,4,(0u+r3),4405296u);
ST(u32,4,(0u+r0),r1,4405298u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4405303u);
{u32 x=LD(u32,4,r4,4405306u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4405309u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4405310u);r4+=4;goto out;}
L43383f:steps+=3;
r7=LD(u32,4,(8u+r6),4405311u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43384b;
L433846:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4405323u,4405318u);r4=p;pc=t;goto out;}
L43384b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4405323u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4405324u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405325u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4405330u);r4=p;}
r0=r6;
{u32 t=4405936u,p=r4-4;ST(u32,4,p,4405338u,4405333u);r4=p;pc=t;goto out;}
L43385a:steps+=4;
{u32 x=LD(u32,4,r4,4405338u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4405341u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4405342u);r4+=4;goto out;}
L43389a:steps+=4;
r0=LD(u32,4,(12u+r0),4405402u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4405410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4338b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405424u:goto L4338b0;
case 4405439u:goto L4338bf;
case 4405444u:goto L4338c4;
default:goto out_flags;}
L4338b0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405424u);r4=p;}
r3=LD(u32,4,(8u+r7),4405425u);
{u32 x=LD(u32,4,(4u+r7),4405428u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4405431u);
if((cf|zf))goto L4338c4;
L4338bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4405444u,4405439u);r4=p;pc=t;goto out;}
L4338c4:steps+=5;
ST(u32,4,(4u+r6),r3,4405444u);
ST(u32,4,(0u+r6),r7,4405447u);
r0=r6;
{u32 x=LD(u32,4,r4,4405451u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4405452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4338d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405456u:goto L4338d0;
case 4405474u:goto L4338e2;
case 4405486u:goto L4338ee;
case 4405490u:goto L4338f2;
case 4405494u:goto L4338f6;
case 4405499u:goto L4338fb;
case 4405503u:goto L4338ff;
case 4405507u:goto L433903;
case 4405512u:goto L433908;
case 4405521u:goto L433911;
case 4405537u:goto L433921;
case 4405545u:goto L433929;
case 4405550u:goto L43392e;
case 4405562u:goto L43393a;
case 4405567u:goto L43393f;
case 4405572u:goto L433944;
case 4405613u:goto L43396d;
case 4405617u:goto L433971;
case 4405624u:goto L433978;
case 4405642u:goto L43398a;
case 4405649u:goto L433991;
case 4405680u:goto L4339b0;
default:goto out_flags;}
L4338d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4405456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405457u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4405458u);r4=p;}
r5=LD(u32,4,(24u+r4),4405459u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4405463u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4405466u);r4=p;}
r7=LD(u32,4,(4u+r6),4405467u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4338ee;
L4338e2:steps+=5;
r0=LD(u32,4,(8u+r6),4405474u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4338f2;
L4338ee:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L433911;
L4338f2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4338fb;
L4338f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4405499u,4405494u);r4=p;pc=t;goto out;}
L4338fb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433903;
L4338ff:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433908;
L433903:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4405512u,4405507u);r4=p;pc=t;goto out;}
L433908:steps+=3;
r3=LD(u32,4,(36u+r4),4405512u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L433911:steps+=6;
r2=LD(u32,4,(36u+r4),4405521u);
r0=LD(u32,4,(28u+r4),4405525u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4405529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4405530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4405531u);r4=p;}
{u32 t=4406336u,p=r4-4;ST(u32,4,p,4405537u,4405532u);r4=p;pc=t;goto out;}
L433921:steps+=3;
r7=LD(u32,4,(4u+r6),4405537u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4405540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43392e;
L433929:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4405550u,4405545u);r4=p;pc=t;goto out;}
L43392e:steps+=4;
ST(u32,4,(36u+r4),r7,4405550u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4405557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43393f;
L43393a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4405562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433944;
L43393f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4405572u,4405567u);r4=p;pc=t;goto out;}
L433944:steps+=9;
r0=LD(u32,4,(24u+r4),4405572u);
ST(u32,4,(4u+r0),r7,4405576u);
{u32 x=LD(u32,4,r4,4405579u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4405580u);
{u32 x=LD(u32,4,r4,4405582u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4405583u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4405584u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4405585u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4405586u);r4+=20;goto out;}
L43396d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43398a;
L433971:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4405617u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4405624u,4405619u);r4=p;pc=t;goto out;}
L433978:steps+=7;
ST(u32,4,(4u+r7),r0,4405624u);
ST(u32,4,(8u+r7),r0,4405627u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4405633u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4405641u);r4+=4;goto out;}
L43398a:steps+=2;
r1=r6;
{u32 t=4408976u,p=r4-4;ST(u32,4,p,4405649u,4405644u);r4=p;pc=t;goto out;}
L433991:steps+=6;
ST(u32,4,(4u+r7),r0,4405649u);
ST(u32,4,(8u+r7),r0,4405652u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4405658u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4405663u);r4+=4;goto out;}
L4339b0:steps+=4;
ST(u32,4,(4u+r6),0u,4405680u);
ST(u32,4,(8u+r6),0u,4405687u);
ST(u32,4,(12u+r6),0u,4405694u);
{pc=LD(u32,4,r4,4405701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4339d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405712u:goto L4339d0;
case 4405720u:goto L4339d8;
case 4405728u:goto L4339e0;
case 4405742u:goto L4339ee;
case 4405743u:goto L4339ef;
default:goto out_flags;}
L4339d0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L4339ef;
L4339d8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405720u);r4=p;}
r4=(0u+r4);
L4339e0:steps+=6;
r3=LD(u32,4,(0u+r2),4405728u);
ST(u32,4,(0u+r1),r3,4405730u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4405728u;goto out_flags;}goto L4339e0;}
L4339ee:steps+=1;
{u32 x=LD(u32,4,r4,4405742u);r4+=4;r3=x;}
L4339ef:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4405746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405792u:goto L433a20;
default:goto out_flags;}
L433a20:steps+=3;
ST(u32,4,(0u+r0),0u,4405792u);
ST(u32,4,(4u+r0),0u,4405798u);
{pc=LD(u32,4,r4,4405805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405808u:goto L433a30;
default:goto out_flags;}
L433a30:steps+=2;
r0=LD(u32,4,(0u+r0),4405808u);
{pc=LD(u32,4,r4,4405810u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405824u:goto L433a40;
case 4405857u:goto L433a61;
case 4405882u:goto L433a7a;
default:goto out_flags;}
L433a40:steps+=2;
r0=LD(u32,4,(4u+r0),4405824u);
{pc=LD(u32,4,r4,4405827u);r4+=4;goto out;}
L433a61:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4405859u);r4+=4;goto out;}
L433a7a:steps+=4;
r0=LD(u32,4,(12u+r0),4405882u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4405890u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405904u:goto L433a90;
case 4405919u:goto L433a9f;
case 4405924u:goto L433aa4;
default:goto out_flags;}
L433a90:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405904u);r4=p;}
r3=LD(u32,4,(8u+r7),4405905u);
{u32 x=LD(u32,4,(4u+r7),4405908u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4405911u);
if((cf|zf))goto L433aa4;
L433a9f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4405924u,4405919u);r4=p;pc=t;goto out;}
L433aa4:steps+=5;
ST(u32,4,(4u+r6),r3,4405924u);
ST(u32,4,(0u+r6),r7,4405927u);
r0=r6;
{u32 x=LD(u32,4,r4,4405931u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4405932u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405936u:goto L433ab0;
case 4405954u:goto L433ac2;
case 4405966u:goto L433ace;
case 4405970u:goto L433ad2;
case 4405974u:goto L433ad6;
case 4405979u:goto L433adb;
case 4405983u:goto L433adf;
case 4405987u:goto L433ae3;
case 4405992u:goto L433ae8;
case 4406001u:goto L433af1;
case 4406017u:goto L433b01;
case 4406025u:goto L433b09;
case 4406030u:goto L433b0e;
case 4406042u:goto L433b1a;
case 4406047u:goto L433b1f;
case 4406052u:goto L433b24;
case 4406093u:goto L433b4d;
case 4406097u:goto L433b51;
case 4406104u:goto L433b58;
case 4406122u:goto L433b6a;
case 4406129u:goto L433b71;
case 4406160u:goto L433b90;
default:goto out_flags;}
L433ab0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4405936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4405938u);r4=p;}
r5=LD(u32,4,(24u+r4),4405939u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4405943u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4405946u);r4=p;}
r7=LD(u32,4,(4u+r6),4405947u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433ace;
L433ac2:steps+=5;
r0=LD(u32,4,(8u+r6),4405954u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L433ad2;
L433ace:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L433af1;
L433ad2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L433adb;
L433ad6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4405979u,4405974u);r4=p;pc=t;goto out;}
L433adb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433ae3;
L433adf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433ae8;
L433ae3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4405992u,4405987u);r4=p;pc=t;goto out;}
L433ae8:steps+=3;
r3=LD(u32,4,(36u+r4),4405992u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L433af1:steps+=6;
r2=LD(u32,4,(36u+r4),4406001u);
r0=LD(u32,4,(28u+r4),4406005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4406009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4406010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4406011u);r4=p;}
{u32 t=4407120u,p=r4-4;ST(u32,4,p,4406017u,4406012u);r4=p;pc=t;goto out;}
L433b01:steps+=3;
r7=LD(u32,4,(4u+r6),4406017u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4406020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L433b0e;
L433b09:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4406030u,4406025u);r4=p;pc=t;goto out;}
L433b0e:steps+=4;
ST(u32,4,(36u+r4),r7,4406030u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4406037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L433b1f;
L433b1a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4406042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433b24;
L433b1f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4406052u,4406047u);r4=p;pc=t;goto out;}
L433b24:steps+=9;
r0=LD(u32,4,(24u+r4),4406052u);
ST(u32,4,(4u+r0),r7,4406056u);
{u32 x=LD(u32,4,r4,4406059u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4406060u);
{u32 x=LD(u32,4,r4,4406062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4406063u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4406064u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4406065u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4406066u);r4+=20;goto out;}
L433b4d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L433b6a;
L433b51:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4406097u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4406104u,4406099u);r4=p;pc=t;goto out;}
L433b58:steps+=7;
ST(u32,4,(4u+r7),r0,4406104u);
ST(u32,4,(8u+r7),r0,4406107u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4406113u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4406121u);r4+=4;goto out;}
L433b6a:steps+=2;
r1=r6;
{u32 t=4409184u,p=r4-4;ST(u32,4,p,4406129u,4406124u);r4=p;pc=t;goto out;}
L433b71:steps+=6;
ST(u32,4,(4u+r7),r0,4406129u);
ST(u32,4,(8u+r7),r0,4406132u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4406138u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4406143u);r4+=4;goto out;}
L433b90:steps+=4;
ST(u32,4,(4u+r6),0u,4406160u);
ST(u32,4,(8u+r6),0u,4406167u);
ST(u32,4,(12u+r6),0u,4406174u);
{pc=LD(u32,4,r4,4406181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4406192u:goto L433bb0;
case 4406200u:goto L433bb8;
case 4406208u:goto L433bc0;
case 4406222u:goto L433bce;
case 4406223u:goto L433bcf;
default:goto out_flags;}
L433bb0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L433bcf;
L433bb8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4406200u);r4=p;}
r4=(0u+r4);
L433bc0:steps+=6;
r3=LD(u32,4,(0u+r2),4406208u);
ST(u32,4,(0u+r1),r3,4406210u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4406208u;goto out_flags;}goto L433bc0;}
L433bce:steps+=1;
{u32 x=LD(u32,4,r4,4406222u);r4+=4;r3=x;}
L433bcf:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4406226u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4406272u:goto L433c00;
case 4406287u:goto L433c0f;
case 4406292u:goto L433c14;
default:goto out_flags;}
L433c00:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4406272u);r4=p;}
r3=LD(u32,4,(4u+r7),4406273u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4406276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4406279u);
if((cf|zf))goto L433c14;
L433c0f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4406292u,4406287u);r4=p;pc=t;goto out;}
L433c14:steps+=5;
ST(u32,4,(4u+r6),r3,4406292u);
ST(u32,4,(0u+r6),r7,4406295u);
r0=r6;
{u32 x=LD(u32,4,r4,4406299u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4406300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4406304u:goto L433c20;
default:goto out_flags;}
L433c20:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4406309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4406336u:goto L433c40;
case 4406360u:goto L433c58;
case 4406364u:goto L433c5c;
case 4406374u:goto L433c66;
case 4406378u:goto L433c6a;
case 4406382u:goto L433c6e;
case 4406390u:goto L433c76;
case 4406402u:goto L433c82;
case 4406407u:goto L433c87;
case 4406411u:goto L433c8b;
case 4406415u:goto L433c8f;
case 4406423u:goto L433c97;
case 4406434u:goto L433ca2;
case 4406449u:goto L433cb1;
case 4406463u:goto L433cbf;
case 4406469u:goto L433cc5;
case 4406473u:goto L433cc9;
case 4406477u:goto L433ccd;
case 4406485u:goto L433cd5;
case 4406492u:goto L433cdc;
case 4406496u:goto L433ce0;
case 4406500u:goto L433ce4;
case 4406508u:goto L433cec;
case 4406517u:goto L433cf5;
case 4406521u:goto L433cf9;
case 4406528u:goto L433d00;
case 4406539u:goto L433d0b;
case 4406546u:goto L433d12;
case 4406552u:goto L433d18;
case 4406578u:goto L433d32;
case 4406587u:goto L433d3b;
case 4406590u:goto L433d3e;
case 4406604u:goto L433d4c;
case 4406614u:goto L433d56;
case 4406627u:goto L433d63;
case 4406630u:goto L433d66;
case 4406637u:goto L433d6d;
case 4406641u:goto L433d71;
case 4406649u:goto L433d79;
case 4406653u:goto L433d7d;
case 4406659u:goto L433d83;
case 4406662u:goto L433d86;
case 4406696u:goto L433da8;
case 4406717u:goto L433dbd;
case 4406727u:goto L433dc7;
case 4406753u:goto L433de1;
case 4406769u:goto L433df1;
case 4406782u:goto L433dfe;
case 4406792u:goto L433e08;
case 4406804u:goto L433e14;
case 4406818u:goto L433e22;
case 4406825u:goto L433e29;
case 4406832u:goto L433e30;
case 4406845u:goto L433e3d;
default:goto out_flags;}
L433c40:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4406339u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4406341u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4406342u);r4=p;}
r5=LD(u32,4,(20u+r4),4406343u);
r0=LD(u32,4,(4u+r5),4406347u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4406352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4406353u);r4=p;}
ST(u32,4,(16u+r4),r1,4406354u);
if(!zf)goto L433c5c;
L433c58:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L433c66;
L433c5c:steps+=4;
r1=LD(u32,4,(12u+r5),4406364u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L433c66:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433c6e;
L433c6a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L433c76;
L433c6e:steps+=3;
r1=LD(u32,4,(8u+r5),4406382u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L433c76:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433c87;
L433c82:steps+=1;
{u32 t=4406864u,p=r4-4;ST(u32,4,p,4406407u,4406402u);r4=p;pc=t;goto out;}
L433c87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433c8f;
L433c8b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L433c97;
L433c8f:steps+=3;
r1=LD(u32,4,(8u+r5),4406415u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L433c97:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433da8;
L433ca2:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433cbf;
L433cb1:steps+=3;
ST(u32,4,(28u+r4),0u,4406449u);
r2=LD(u32,4,(28u+r4),4406457u);
goto L433cc5;
L433cbf:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4406465u);
L433cc5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433ccd;
L433cc9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L433cd5;
L433ccd:steps+=3;
r1=LD(u32,4,(8u+r5),4406477u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L433cd5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433cf5;
L433cdc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433ce4;
L433ce0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L433cec;
L433ce4:steps+=3;
r1=LD(u32,4,(8u+r5),4406500u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L433cec:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4406511u);
r2=r1;
L433cf5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L433d0b;
L433cf9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4406521u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4406528u,4406523u);r4=p;pc=t;goto out;}
L433d00:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4406533u);
goto L433d18;
L433d0b:steps+=2;
r1=r2;
{u32 t=4408976u,p=r4-4;ST(u32,4,p,4406546u,4406541u);r4=p;pc=t;goto out;}
L433d12:steps+=2;
ST(u32,4,(20u+r4),r0,4406546u);
r2=r0;
L433d18:steps+=8;
r3=LD(u32,4,(36u+r4),4406552u);
r1=LD(u32,4,(4u+r5),4406556u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L433d3e;
L433d32:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406578u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4406579u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406580u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4406581u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4406587u,4406582u);r4=p;pc=t;goto out;}
L433d3b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L433d3e:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4405712u,p=r4-4;ST(u32,4,p,4406604u,4406599u);r4=p;pc=t;goto out;}
L433d4c:steps+=4;
r1=LD(u32,4,(8u+r5),4406604u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L433d66;
L433d56:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4406618u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4406619u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4406620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406621u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4406627u,4406622u);r4=p;pc=t;goto out;}
L433d63:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L433d66:steps+=3;
r0=LD(u32,4,(4u+r5),4406630u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433d71;
L433d6d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L433d79;
L433d71:steps+=3;
r6=LD(u32,4,(8u+r5),4406641u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L433d79:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433d86;
L433d7d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406653u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4406659u,4406654u);r4=p;pc=t;goto out;}
L433d83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L433d86:steps+=13;
r0=LD(u32,4,(20u+r4),4406662u);
r2=LD(u32,4,(28u+r4),4406666u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4406677u);
ST(u32,4,(8u+r5),r2,4406680u);
ST(u32,4,(4u+r5),r0,4406683u);
{u32 x=LD(u32,4,r4,4406686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4406687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4406688u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4406689u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4406693u);r4+=16;goto out;}
L433da8:steps+=8;
r7=LD(u32,4,(8u+r5),4406696u);
r3=LD(u32,4,(36u+r4),4406699u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L433e08;
L433dbd:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4408864u,p=r4-4;ST(u32,4,p,4406727u,4406722u);r4=p;pc=t;goto out;}
L433dc7:steps+=8;
r7=LD(u32,4,(8u+r5),4406727u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4405712u,p=r4-4;ST(u32,4,p,4406753u,4406748u);r4=p;pc=t;goto out;}
L433de1:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4406753u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4406753u);}
r5=LD(u32,4,(8u+r5),4406757u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L433e3d;
L433df1:steps+=5;
r2=LD(u32,4,(16u+r4),4406769u);
ST(u32,4,(0u+r0),r2,4406773u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4406769u;goto out_flags;}goto L433df1;}
L433dfe:steps+=6;
{u32 x=LD(u32,4,r4,4406782u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4406783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4406784u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4406785u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4406789u);r4+=16;goto out;}
L433e08:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4408864u,p=r4-4;ST(u32,4,p,4406804u,4406799u);r4=p;pc=t;goto out;}
L433e14:steps+=5;
ST(u32,4,(8u+r5),r0,4406804u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4408928u,p=r4-4;ST(u32,4,p,4406818u,4406813u);r4=p;pc=t;goto out;}
L433e22:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L433e3d;
L433e29:steps+=1;
r4=(0u+r4);
L433e30:steps+=5;
r1=LD(u32,4,(16u+r4),4406832u);
ST(u32,4,(0u+r3),r1,4406836u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4406832u;goto out_flags;}goto L433e30;}
L433e3d:steps+=6;
{u32 x=LD(u32,4,r4,4406845u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4406846u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4406847u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4406848u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4406852u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4406864u:goto L433e50;
case 4406942u:goto L433e9e;
case 4406964u:goto L433eb4;
case 4406987u:goto L433ecb;
case 4407039u:goto L433eff;
default:goto out_flags;}
L433e50:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4406864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4406870u);r4=p;}
{u32 x=7838184u,p=r4-4;ST(u32,4,p,x,4406872u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4406877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406883u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4406887u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406894u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4406899u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4406905u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4406907u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4406916u);
ST(u32,4,(36u+r4),0u,4406924u);
ST(u8,1,(20u+r4),0u,4406932u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4406942u,4406937u);r4=p;pc=t;goto out;}
L433e9e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406946u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4406951u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4406964u,4406959u);r4=p;pc=t;goto out;}
L433eb4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4406964u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4406973u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4406974u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4406987u,4406982u);r4=p;pc=t;goto out;}
L433ecb:steps+=1;
X->fpc=4406987u;X->fault=2;goto fault;
L433eff:steps+=1;
{pc=4408976u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407056u:goto L433f10;
case 4407071u:goto L433f1f;
case 4407076u:goto L433f24;
default:goto out_flags;}
L433f10:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4407056u);r4=p;}
r3=LD(u32,4,(4u+r7),4407057u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4407060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4407063u);
if((cf|zf))goto L433f24;
L433f1f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4407076u,4407071u);r4=p;pc=t;goto out;}
L433f24:steps+=5;
ST(u32,4,(4u+r6),r3,4407076u);
ST(u32,4,(0u+r6),r7,4407079u);
r0=r6;
{u32 x=LD(u32,4,r4,4407083u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4407084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407088u:goto L433f30;
default:goto out_flags;}
L433f30:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4407093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f433f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407120u:goto L433f50;
case 4407144u:goto L433f68;
case 4407148u:goto L433f6c;
case 4407158u:goto L433f76;
case 4407162u:goto L433f7a;
case 4407166u:goto L433f7e;
case 4407174u:goto L433f86;
case 4407186u:goto L433f92;
case 4407191u:goto L433f97;
case 4407195u:goto L433f9b;
case 4407199u:goto L433f9f;
case 4407207u:goto L433fa7;
case 4407218u:goto L433fb2;
case 4407233u:goto L433fc1;
case 4407247u:goto L433fcf;
case 4407253u:goto L433fd5;
case 4407257u:goto L433fd9;
case 4407261u:goto L433fdd;
case 4407269u:goto L433fe5;
case 4407276u:goto L433fec;
case 4407280u:goto L433ff0;
case 4407284u:goto L433ff4;
case 4407292u:goto L433ffc;
case 4407301u:goto L434005;
case 4407305u:goto L434009;
case 4407312u:goto L434010;
case 4407323u:goto L43401b;
case 4407330u:goto L434022;
case 4407336u:goto L434028;
case 4407362u:goto L434042;
case 4407371u:goto L43404b;
case 4407374u:goto L43404e;
case 4407388u:goto L43405c;
case 4407398u:goto L434066;
case 4407411u:goto L434073;
case 4407414u:goto L434076;
case 4407421u:goto L43407d;
case 4407425u:goto L434081;
case 4407433u:goto L434089;
case 4407437u:goto L43408d;
case 4407443u:goto L434093;
case 4407446u:goto L434096;
case 4407480u:goto L4340b8;
case 4407501u:goto L4340cd;
case 4407511u:goto L4340d7;
case 4407537u:goto L4340f1;
case 4407553u:goto L434101;
case 4407566u:goto L43410e;
case 4407576u:goto L434118;
case 4407588u:goto L434124;
case 4407602u:goto L434132;
case 4407609u:goto L434139;
case 4407616u:goto L434140;
case 4407629u:goto L43414d;
default:goto out_flags;}
L433f50:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4407123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4407125u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4407126u);r4=p;}
r5=LD(u32,4,(20u+r4),4407127u);
r0=LD(u32,4,(4u+r5),4407131u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4407136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4407137u);r4=p;}
ST(u32,4,(16u+r4),r1,4407138u);
if(!zf)goto L433f6c;
L433f68:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L433f76;
L433f6c:steps+=4;
r1=LD(u32,4,(12u+r5),4407148u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L433f76:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433f7e;
L433f7a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L433f86;
L433f7e:steps+=3;
r1=LD(u32,4,(8u+r5),4407166u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L433f86:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433f97;
L433f92:steps+=1;
{u32 t=4407648u,p=r4-4;ST(u32,4,p,4407191u,4407186u);r4=p;pc=t;goto out;}
L433f97:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433f9f;
L433f9b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L433fa7;
L433f9f:steps+=3;
r1=LD(u32,4,(8u+r5),4407199u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L433fa7:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4340b8;
L433fb2:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433fcf;
L433fc1:steps+=3;
ST(u32,4,(28u+r4),0u,4407233u);
r2=LD(u32,4,(28u+r4),4407241u);
goto L433fd5;
L433fcf:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4407249u);
L433fd5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433fdd;
L433fd9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L433fe5;
L433fdd:steps+=3;
r1=LD(u32,4,(8u+r5),4407261u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L433fe5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L434005;
L433fec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433ff4;
L433ff0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L433ffc;
L433ff4:steps+=3;
r1=LD(u32,4,(8u+r5),4407284u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L433ffc:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4407295u);
r2=r1;
L434005:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43401b;
L434009:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4407305u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4407312u,4407307u);r4=p;pc=t;goto out;}
L434010:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4407317u);
goto L434028;
L43401b:steps+=2;
r1=r2;
{u32 t=4409184u,p=r4-4;ST(u32,4,p,4407330u,4407325u);r4=p;pc=t;goto out;}
L434022:steps+=2;
ST(u32,4,(20u+r4),r0,4407330u);
r2=r0;
L434028:steps+=8;
r3=LD(u32,4,(36u+r4),4407336u);
r1=LD(u32,4,(4u+r5),4407340u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L43404e;
L434042:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407362u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407364u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4407365u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4407371u,4407366u);r4=p;pc=t;goto out;}
L43404b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43404e:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4406192u,p=r4-4;ST(u32,4,p,4407388u,4407383u);r4=p;pc=t;goto out;}
L43405c:steps+=4;
r1=LD(u32,4,(8u+r5),4407388u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L434076;
L434066:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407402u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4407403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407404u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407405u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4407411u,4407406u);r4=p;pc=t;goto out;}
L434073:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L434076:steps+=3;
r0=LD(u32,4,(4u+r5),4407414u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434081;
L43407d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L434089;
L434081:steps+=3;
r6=LD(u32,4,(8u+r5),4407425u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L434089:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434096;
L43408d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407437u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4407443u,4407438u);r4=p;pc=t;goto out;}
L434093:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L434096:steps+=13;
r0=LD(u32,4,(20u+r4),4407446u);
r2=LD(u32,4,(28u+r4),4407450u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4407461u);
ST(u32,4,(8u+r5),r2,4407464u);
ST(u32,4,(4u+r5),r0,4407467u);
{u32 x=LD(u32,4,r4,4407470u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4407471u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4407472u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4407473u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4407477u);r4+=16;goto out;}
L4340b8:steps+=8;
r7=LD(u32,4,(8u+r5),4407480u);
r3=LD(u32,4,(36u+r4),4407483u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L434118;
L4340cd:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4409072u,p=r4-4;ST(u32,4,p,4407511u,4407506u);r4=p;pc=t;goto out;}
L4340d7:steps+=8;
r7=LD(u32,4,(8u+r5),4407511u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4406192u,p=r4-4;ST(u32,4,p,4407537u,4407532u);r4=p;pc=t;goto out;}
L4340f1:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4407537u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4407537u);}
r5=LD(u32,4,(8u+r5),4407541u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L43414d;
L434101:steps+=5;
r2=LD(u32,4,(16u+r4),4407553u);
ST(u32,4,(0u+r0),r2,4407557u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4407553u;goto out_flags;}goto L434101;}
L43410e:steps+=6;
{u32 x=LD(u32,4,r4,4407566u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4407567u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4407568u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4407569u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4407573u);r4+=16;goto out;}
L434118:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4409072u,p=r4-4;ST(u32,4,p,4407588u,4407583u);r4=p;pc=t;goto out;}
L434124:steps+=5;
ST(u32,4,(8u+r5),r0,4407588u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4409136u,p=r4-4;ST(u32,4,p,4407602u,4407597u);r4=p;pc=t;goto out;}
L434132:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43414d;
L434139:steps+=1;
r4=(0u+r4);
L434140:steps+=5;
r1=LD(u32,4,(16u+r4),4407616u);
ST(u32,4,(0u+r3),r1,4407620u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4407616u;goto out_flags;}goto L434140;}
L43414d:steps+=6;
{u32 x=LD(u32,4,r4,4407629u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4407630u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4407631u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4407632u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4407636u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407648u:goto L434160;
case 4407726u:goto L4341ae;
case 4407748u:goto L4341c4;
case 4407771u:goto L4341db;
case 4407823u:goto L43420f;
case 4407860u:goto L434234;
case 4407865u:goto L434239;
case 4407904u:goto L434260;
case 4407916u:goto L43426c;
case 4407921u:goto L434271;
case 4407926u:goto L434276;
case 4407962u:goto L43429a;
case 4407967u:goto L43429f;
case 4408004u:goto L4342c4;
case 4408009u:goto L4342c9;
case 4408048u:goto L4342f0;
case 4408060u:goto L4342fc;
case 4408065u:goto L434301;
case 4408070u:goto L434306;
case 4408106u:goto L43432a;
case 4408111u:goto L43432f;
default:goto out_flags;}
L434160:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4407648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4407654u);r4=p;}
{u32 x=7838136u,p=r4-4;ST(u32,4,p,x,4407656u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4407661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407667u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4407671u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407678u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4407683u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4407689u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4407691u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4407700u);
ST(u32,4,(36u+r4),0u,4407708u);
ST(u8,1,(20u+r4),0u,4407716u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4407726u,4407721u);r4=p;pc=t;goto out;}
L4341ae:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407730u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4407735u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4407748u,4407743u);r4=p;pc=t;goto out;}
L4341c4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4407748u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407757u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4407758u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4407771u,4407766u);r4=p;pc=t;goto out;}
L4341db:steps+=1;
X->fpc=4407771u;X->fault=2;goto fault;
L43420f:steps+=1;
{pc=4409184u;goto out_flags;}
L434234:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4407865u,4407860u);r4=p;pc=t;goto out;}
L434239:steps+=4;
ST(u32,4,(0u+r7),r6,4407865u);
ST(u32,4,(4u+r7),r3,4407867u);
r0=r7;
{pc=LD(u32,4,r4,4407872u);r4+=4;goto out;}
L434260:steps+=4;
r0=LD(u32,4,(12u+r4),4407904u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4407911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L434271;
L43426c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4407916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L434276;
L434271:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4407926u,4407921u);r4=p;pc=t;goto out;}
L434276:steps+=6;
ST(u32,4,(4u+r3),r7,4407926u);
{u32 x=LD(u32,4,r4,4407929u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4407930u);
r0=r3;
{u32 x=LD(u32,4,r4,4407934u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4407935u);r4+=8;goto out;}
L43429a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4407967u,4407962u);r4=p;pc=t;goto out;}
L43429f:steps+=4;
r0=LD(u32,4,(4u+r7),4407967u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4407970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4407976u);r4+=4;goto out;}
L4342c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4408009u,4408004u);r4=p;pc=t;goto out;}
L4342c9:steps+=4;
ST(u32,4,(0u+r7),r6,4408009u);
ST(u32,4,(4u+r7),r3,4408011u);
r0=r7;
{pc=LD(u32,4,r4,4408016u);r4+=4;goto out;}
L4342f0:steps+=4;
r0=LD(u32,4,(12u+r4),4408048u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4408055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L434301;
L4342fc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4408060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L434306;
L434301:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4408070u,4408065u);r4=p;pc=t;goto out;}
L434306:steps+=6;
ST(u32,4,(4u+r3),r7,4408070u);
{u32 x=LD(u32,4,r4,4408073u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4408074u);
r0=r3;
{u32 x=LD(u32,4,r4,4408078u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4408079u);r4+=8;goto out;}
L43432a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4408111u,4408106u);r4=p;pc=t;goto out;}
L43432f:steps+=4;
r0=LD(u32,4,(4u+r7),4408111u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4408114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4408120u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408128u:goto L434340;
default:goto out_flags;}
L434340:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4408133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408144u:goto L434350;
case 4408170u:goto L43436a;
case 4408191u:goto L43437f;
case 4408196u:goto L434384;
case 4408201u:goto L434389;
case 4408244u:goto L4343b4;
case 4408249u:goto L4343b9;
case 4408282u:goto L4343da;
case 4408287u:goto L4343df;
case 4408314u:goto L4343fa;
case 4408335u:goto L43440f;
case 4408340u:goto L434414;
case 4408345u:goto L434419;
case 4408388u:goto L434444;
case 4408393u:goto L434449;
case 4408426u:goto L43446a;
case 4408431u:goto L43446f;
case 4408436u:goto L434474;
default:goto out_flags;}
L434350:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4408149u);r4+=4;goto out;}
L43436a:steps+=9;
r0=LD(u32,4,(4u+r6),4408170u);
r1=LD(u32,4,(0u+r6),4408173u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408175u);r4=p;}
r7=LD(u32,4,(8u+r4),4408176u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4408186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L434384;
L43437f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4408191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L434389;
L434384:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4408201u,4408196u);r4=p;pc=t;goto out;}
L434389:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4408201u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4408201u);}
r0=r6;
{u32 x=LD(u32,4,r4,4408206u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4408207u);r4+=8;goto out;}
L4343b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4408249u,4408244u);r4=p;pc=t;goto out;}
L4343b9:steps+=4;
ST(u32,4,(0u+r7),r6,4408249u);
ST(u32,4,(4u+r7),r3,4408251u);
r0=r7;
{pc=LD(u32,4,r4,4408256u);r4+=4;goto out;}
L4343da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4408287u,4408282u);r4=p;pc=t;goto out;}
L4343df:steps+=4;
r0=LD(u32,4,(4u+r7),4408287u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4408290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4408296u);r4+=4;goto out;}
L4343fa:steps+=9;
r0=LD(u32,4,(4u+r6),4408314u);
r1=LD(u32,4,(0u+r6),4408317u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408319u);r4=p;}
r7=LD(u32,4,(8u+r4),4408320u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4408330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L434414;
L43440f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4408335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L434419;
L434414:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4408345u,4408340u);r4=p;pc=t;goto out;}
L434419:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4408345u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4408345u);}
r0=r6;
{u32 x=LD(u32,4,r4,4408350u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4408351u);r4+=8;goto out;}
L434444:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4408393u,4408388u);r4=p;pc=t;goto out;}
L434449:steps+=4;
ST(u32,4,(0u+r7),r6,4408393u);
ST(u32,4,(4u+r7),r3,4408395u);
r0=r7;
{pc=LD(u32,4,r4,4408400u);r4+=4;goto out;}
L43446a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4408431u,4408426u);r4=p;pc=t;goto out;}
L43446f:steps+=4;
r0=LD(u32,4,(4u+r7),4408431u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4408434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4408440u);r4+=4;goto out;}
L434474:steps+=4;
{u32 x=((r0>>0)&255u),y=(193u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4408438u;if(X->exec(X->cpu,9,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4408438u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4408441u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408448u:goto L434480;
default:goto out_flags;}
L434480:steps+=2;
ST(u32,4,(0u+r0),0u,4408448u);
{pc=LD(u32,4,r4,4408454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408464u:goto L434490;
case 4408490u:goto L4344aa;
case 4408511u:goto L4344bf;
case 4408516u:goto L4344c4;
case 4408521u:goto L4344c9;
case 4408554u:goto L4344ea;
case 4408575u:goto L4344ff;
case 4408580u:goto L434504;
case 4408585u:goto L434509;
default:goto out_flags;}
L434490:steps+=2;
ST(u32,4,(0u+r0),0u,4408464u);
{pc=LD(u32,4,r4,4408470u);r4+=4;goto out;}
L4344aa:steps+=9;
r0=LD(u32,4,(4u+r6),4408490u);
r1=LD(u32,4,(0u+r6),4408493u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408495u);r4=p;}
r7=LD(u32,4,(8u+r4),4408496u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4408506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4344c4;
L4344bf:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4408511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4344c9;
L4344c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4408521u,4408516u);r4=p;pc=t;goto out;}
L4344c9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4408521u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4408521u);}
r0=r6;
{u32 x=LD(u32,4,r4,4408526u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4408527u);r4+=8;goto out;}
L4344ea:steps+=9;
r0=LD(u32,4,(4u+r6),4408554u);
r1=LD(u32,4,(0u+r6),4408557u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408559u);r4=p;}
r7=LD(u32,4,(8u+r4),4408560u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4408570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L434504;
L4344ff:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4408575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L434509;
L434504:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4408585u,4408580u);r4=p;pc=t;goto out;}
L434509:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4408585u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4408585u);}
r0=r6;
{u32 x=LD(u32,4,r4,4408590u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4408591u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408608u:goto L434520;
case 4408656u:goto L434550;
case 4408684u:goto L43456c;
case 4408693u:goto L434575;
case 4408702u:goto L43457e;
case 4408715u:goto L43458b;
case 4408739u:goto L4345a3;
case 4408746u:goto L4345aa;
case 4408756u:goto L4345b4;
case 4408759u:goto L4345b7;
case 4408789u:goto L4345d5;
case 4408803u:goto L4345e3;
case 4408804u:goto L4345e4;
case 4408821u:goto L4345f5;
case 4408835u:goto L434603;
case 4408836u:goto L434604;
default:goto out_flags;}
L434520:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4408608u);r4=p;}
{u32 x=7838088u,p=r4-4;ST(u32,4,p,x,4408610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4408615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408621u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408625u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4408626u);r4=p;}
r0=LD(u32,4,(8474856u),4408627u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408634u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4408639u);
r0=LD(u32,4,(60u+r4),4408645u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4408651u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408653u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408654u);r4=p;}
r1=(28u+r4);
ST(u32,4,(24u+r4),r3,4408659u);
ST(u32,4,(52u+r4),15u,4408663u);
ST(u32,4,(48u+r4),r3,4408671u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4408675u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4408684u,4408679u);r4=p;pc=t;goto out;}
L434550:steps+=7;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(28u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(24u+r4),r3,4408659u);
ST(u32,4,(52u+r4),15u,4408663u);
ST(u32,4,(48u+r4),r3,4408671u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4408675u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4408684u,4408679u);r4=p;pc=t;goto out;}
L43456c:steps+=3;
r0=r7;
ST(u32,4,(52u+r4),r3,4408686u);
r5=(1u+r0);
L434575:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4408693u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4408693u;goto out_flags;}goto L434575;}
L43457e:steps+=5;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408704u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408705u);r4=p;}
r1=(24u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,4408715u,4408710u);r4=p;pc=t;goto out;}
L43458b:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4408715u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408717u);r4=p;}
ST(u32,4,(24u+r6),15u,4408718u);
ST(u32,4,(20u+r6),r3,4408725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408728u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4408731u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4408739u,4408734u);r4=p;pc=t;goto out;}
L4345a3:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4408739u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4345b7;
L4345aa:steps+=3;
r1=LD(u32,4,(20u+r4),4408746u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4408750u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4408756u,4408751u);r4=p;pc=t;goto out;}
L4345b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4345b7:steps+=8;
r0=r6;
r1=LD(u32,4,(44u+r4),4408761u);
ST(u32,4,(0u+X->fs),r1,4408765u);
{u32 x=LD(u32,4,r4,4408772u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4408773u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4408774u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4408778u);r4+=4;goto out;}
L4345d5:steps+=6;
r6=LD(u32,4,(0u+r2),4408789u);
ST(u32,4,(0u+r1),r6,4408791u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4408789u;goto out_flags;}goto L4345d5;}
L4345e3:steps+=1;
{u32 x=LD(u32,4,r4,4408803u);r4+=4;r6=x;}
L4345e4:steps+=1;
{pc=LD(u32,4,r4,4408804u);r4+=4;goto out;}
L4345f5:steps+=6;
r6=LD(u32,4,(0u+r2),4408821u);
ST(u32,4,(0u+r1),r6,4408823u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4408821u;goto out_flags;}goto L4345f5;}
L434603:steps+=1;
{u32 x=LD(u32,4,r4,4408835u);r4+=4;r6=x;}
L434604:steps+=1;
{pc=LD(u32,4,r4,4408836u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408864u:goto L434620;
case 4408882u:goto L434632;
case 4408891u:goto L43463b;
case 4408894u:goto L43463e;
case 4408918u:goto L434656;
case 4408927u:goto L43465f;
default:goto out_flags;}
L434620:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408876u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L43463e;
L434632:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408882u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4408883u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408884u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4408885u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4408891u,4408886u);r4=p;pc=t;goto out;}
L43463b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43463e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4408896u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4408897u);r4+=4;goto out;}
L434656:steps+=4;
ST(u32,4,(0u+r0),r2,4408918u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4408918u;goto out_flags;}goto L434656;}
L43465f:steps+=1;
{pc=LD(u32,4,r4,4408927u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408928u:goto L434660;
case 4408949u:goto L434675;
case 4408958u:goto L43467e;
case 4408961u:goto L434681;
default:goto out_flags;}
L434660:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408944u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L434681;
L434675:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4408949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408950u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4408951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408952u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4408958u,4408953u);r4=p;pc=t;goto out;}
L43467e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L434681:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4408963u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4408964u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408976u:goto L434690;
case 4408991u:goto L43469f;
case 4409012u:goto L4346b4;
case 4409035u:goto L4346cb;
case 4409048u:goto L4346d8;
default:goto out_flags;}
L434690:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4408981u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4408981u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4346cb;
L43469f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408994u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4408999u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4409012u,4409007u);r4=p;pc=t;goto out;}
L4346b4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4409012u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409021u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4409022u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4409035u,4409030u);r4=p;pc=t;goto out;}
L4346cb:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4409042u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4409048u,4409043u);r4=p;pc=t;goto out;}
L4346d8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4409054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4346f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409072u:goto L4346f0;
case 4409090u:goto L434702;
case 4409099u:goto L43470b;
case 4409102u:goto L43470e;
case 4409126u:goto L434726;
case 4409135u:goto L43472f;
default:goto out_flags;}
L4346f0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4409084u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L43470e;
L434702:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4409090u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4409091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4409092u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409093u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4409099u,4409094u);r4=p;pc=t;goto out;}
L43470b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43470e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4409104u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4409105u);r4+=4;goto out;}
L434726:steps+=4;
ST(u32,4,(0u+r0),r2,4409126u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4409126u;goto out_flags;}goto L434726;}
L43472f:steps+=1;
{pc=LD(u32,4,r4,4409135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409136u:goto L434730;
case 4409157u:goto L434745;
case 4409166u:goto L43474e;
case 4409169u:goto L434751;
default:goto out_flags;}
L434730:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4409152u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L434751;
L434745:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4409157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4409158u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4409159u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4409160u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4409166u,4409161u);r4=p;pc=t;goto out;}
L43474e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L434751:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4409171u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4409172u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409184u:goto L434760;
case 4409199u:goto L43476f;
case 4409220u:goto L434784;
case 4409243u:goto L43479b;
case 4409256u:goto L4347a8;
default:goto out_flags;}
L434760:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4409189u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409189u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43479b;
L43476f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4409202u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4409207u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4409220u,4409215u);r4=p;pc=t;goto out;}
L434784:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4409220u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409229u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4409230u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4409243u,4409238u);r4=p;pc=t;goto out;}
L43479b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4409250u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4409256u,4409251u);r4=p;pc=t;goto out;}
L4347a8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4409262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4347b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409264u:goto L4347b0;
case 4409285u:goto L4347c5;
case 4409299u:goto L4347d3;
case 4409300u:goto L4347d4;
default:goto out_flags;}
L4347b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409264u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4409265u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4409269u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4409270u);r4+=4;goto out;}
L4347c5:steps+=6;
r6=LD(u32,4,(0u+r2),4409285u);
ST(u32,4,(0u+r1),r6,4409287u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4409285u;goto out_flags;}goto L4347c5;}
L4347d3:steps+=1;
{u32 x=LD(u32,4,r4,4409299u);r4+=4;r6=x;}
L4347d4:steps+=1;
{pc=LD(u32,4,r4,4409300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4347e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409312u:goto L4347e0;
case 4409333u:goto L4347f5;
case 4409347u:goto L434803;
case 4409348u:goto L434804;
case 4409406u:goto L43483e;
default:goto out_flags;}
L4347e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409312u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4409313u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4409317u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4409318u);r4+=4;goto out;}
L4347f5:steps+=6;
r6=LD(u32,4,(0u+r2),4409333u);
ST(u32,4,(0u+r1),r6,4409335u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4409333u;goto out_flags;}goto L4347f5;}
L434803:steps+=1;
{u32 x=LD(u32,4,r4,4409347u);r4+=4;r6=x;}
L434804:steps+=1;
{pc=LD(u32,4,r4,4409348u);r4+=4;goto out;}
L43483e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4409408u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4409409u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409424u:goto L434850;
case 4409446u:goto L434866;
case 4409455u:goto L43486f;
default:goto out_flags;}
L434850:steps+=2;
r0=LD(u32,4,(0u+r0),4409424u);
{pc=LD(u32,4,r4,4409426u);r4+=4;goto out;}
L434866:steps+=4;
ST(u32,4,(0u+r0),r1,4409446u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4409446u;goto out_flags;}goto L434866;}
L43486f:steps+=1;
{pc=LD(u32,4,r4,4409455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409472u:goto L434880;
case 4409521u:goto L4348b1;
case 4409582u:goto L4348ee;
default:goto out_flags;}
L434880:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409472u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4409473u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4409477u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4409478u);r4+=4;goto out;}
L4348b1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4409523u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4409524u);r4+=4;goto out;}
L4348ee:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4409584u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4409585u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409600u:goto L434900;
case 4409622u:goto L434916;
case 4409631u:goto L43491f;
default:goto out_flags;}
L434900:steps+=2;
r0=LD(u32,4,(0u+r0),4409600u);
{pc=LD(u32,4,r4,4409602u);r4+=4;goto out;}
L434916:steps+=4;
ST(u32,4,(0u+r0),r1,4409622u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4409622u;goto out_flags;}goto L434916;}
L43491f:steps+=1;
{pc=LD(u32,4,r4,4409631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409648u:goto L434930;
case 4409684u:goto L434954;
case 4409694u:goto L43495e;
case 4409697u:goto L434961;
case 4409717u:goto L434975;
case 4409731u:goto L434983;
case 4409732u:goto L434984;
case 4409749u:goto L434995;
case 4409763u:goto L4349a3;
case 4409764u:goto L4349a4;
case 4409806u:goto L4349ce;
default:goto out_flags;}
L434930:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409648u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4409649u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4409653u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4409654u);r4+=4;goto out;}
L434954:steps+=5;
{u32 x=((r0>>0)&255u),y=(82u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4409686u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4409687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4409688u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4409694u,4409689u);r4=p;pc=t;goto out;}
L43495e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L434961:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4409699u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4409700u);r4+=4;goto out;}
L434975:steps+=6;
r6=LD(u32,4,(0u+r2),4409717u);
ST(u32,4,(0u+r1),r6,4409719u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4409717u;goto out_flags;}goto L434975;}
L434983:steps+=1;
{u32 x=LD(u32,4,r4,4409731u);r4+=4;r6=x;}
L434984:steps+=1;
{pc=LD(u32,4,r4,4409732u);r4+=4;goto out;}
L434995:steps+=6;
r6=LD(u32,4,(0u+r2),4409749u);
ST(u32,4,(0u+r1),r6,4409751u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4409749u;goto out_flags;}goto L434995;}
L4349a3:steps+=1;
{u32 x=LD(u32,4,r4,4409763u);r4+=4;r6=x;}
L4349a4:steps+=1;
{pc=LD(u32,4,r4,4409764u);r4+=4;goto out;}
L4349ce:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4409808u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4409809u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4349e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409824u:goto L4349e0;
case 4409902u:goto L434a2e;
default:goto out_flags;}
L4349e0:steps+=2;
r0=LD(u32,4,(0u+r0),4409824u);
{pc=LD(u32,4,r4,4409826u);r4+=4;goto out;}
L434a2e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4409904u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4409905u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409920u:goto L434a40;
case 4409989u:goto L434a85;
case 4410003u:goto L434a93;
case 4410004u:goto L434a94;
case 4410037u:goto L434ab5;
case 4410051u:goto L434ac3;
case 4410052u:goto L434ac4;
case 4410094u:goto L434aee;
case 4410142u:goto L434b1e;
case 4410165u:goto L434b35;
case 4410179u:goto L434b43;
case 4410180u:goto L434b44;
case 4410197u:goto L434b55;
case 4410211u:goto L434b63;
case 4410212u:goto L434b64;
case 4410304u:goto L434bc0;
case 4410320u:goto L434bd0;
default:goto out_flags;}
L434a40:steps+=2;
r0=LD(u32,4,(0u+r0),4409920u);
{pc=LD(u32,4,r4,4409922u);r4+=4;goto out;}
L434a85:steps+=6;
r6=LD(u32,4,(0u+r2),4409989u);
ST(u32,4,(0u+r1),r6,4409991u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4409989u;goto out_flags;}goto L434a85;}
L434a93:steps+=1;
{u32 x=LD(u32,4,r4,4410003u);r4+=4;r6=x;}
L434a94:steps+=1;
{pc=LD(u32,4,r4,4410004u);r4+=4;goto out;}
L434ab5:steps+=6;
r6=LD(u32,4,(0u+r2),4410037u);
ST(u32,4,(0u+r1),r6,4410039u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4410037u;goto out_flags;}goto L434ab5;}
L434ac3:steps+=1;
{u32 x=LD(u32,4,r4,4410051u);r4+=4;r6=x;}
L434ac4:steps+=1;
{pc=LD(u32,4,r4,4410052u);r4+=4;goto out;}
L434aee:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4410096u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4410097u);r4+=4;goto out;}
L434b1e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4410144u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4410145u);r4+=4;goto out;}
L434b35:steps+=6;
r6=LD(u32,4,(0u+r2),4410165u);
ST(u32,4,(0u+r1),r6,4410167u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4410165u;goto out_flags;}goto L434b35;}
L434b43:steps+=1;
{u32 x=LD(u32,4,r4,4410179u);r4+=4;r6=x;}
L434b44:steps+=1;
{pc=LD(u32,4,r4,4410180u);r4+=4;goto out;}
L434b55:steps+=6;
r6=LD(u32,4,(0u+r2),4410197u);
ST(u32,4,(0u+r1),r6,4410199u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4410197u;goto out_flags;}goto L434b55;}
L434b63:steps+=1;
{u32 x=LD(u32,4,r4,4410211u);r4+=4;r6=x;}
L434b64:steps+=1;
{pc=LD(u32,4,r4,4410212u);r4+=4;goto out;}
L434bc0:steps+=1;
{pc=LD(u32,4,r4,4410304u);r4+=8;goto out;}
L434bd0:steps+=1;
{pc=LD(u32,4,r4,4410320u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4410336u:goto L434be0;
default:goto out_flags;}
L434be0:steps+=31;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r0),r1,4410338u);
r2=15u;
ST(u32,4,(24u+r0),r2,4410346u);
ST(u8,1,(4u+r0),((r1>>0)&255u),4410349u);
ST(u32,4,(52u+r0),r2,4410352u);
ST(u32,4,(48u+r0),r1,4410355u);
ST(u8,1,(32u+r0),((r1>>0)&255u),4410358u);
ST(u32,4,(80u+r0),r2,4410361u);
ST(u32,4,(76u+r0),r1,4410364u);
ST(u8,1,(60u+r0),((r1>>0)&255u),4410367u);
ST(u32,4,(84u+r0),r1,4410370u);
ST(u32,4,(88u+r0),1u,4410373u);
ST(u32,4,(92u+r0),255u,4410380u);
ST(u32,4,(96u+r0),r1,4410387u);
ST(u32,4,(128u+r0),r1,4410390u);
ST(u8,1,(136u+r0),((r1>>0)&255u),4410396u);
ST(u8,1,(135u+r0),((r1>>0)&255u),4410402u);
ST(u32,4,(124u+r0),r1,4410408u);
ST(u32,4,(120u+r0),r1,4410411u);
ST(u32,4,(104u+r0),r1,4410414u);
ST(u32,4,(100u+r0),r1,4410417u);
ST(u32,4,(116u+r0),r1,4410420u);
ST(u32,4,(112u+r0),r1,4410423u);
ST(u32,4,(108u+r0),r1,4410426u);
ST(u8,1,(137u+r0),((r1>>0)&255u),4410429u);
ST(u8,1,(132u+r0),((r1>>0)&255u),4410435u);
ST(u8,1,(134u+r0),((r1>>0)&255u),4410441u);
ST(u8,1,(133u+r0),((r1>>0)&255u),4410447u);
ST(u8,1,(138u+r0),((r1>>0)&255u),4410453u);
{pc=LD(u32,4,r4,4410459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4410464u:goto L434c60;
default:goto out_flags;}
L434c60:steps+=55;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4410464u);r4=p;}
{u32 x=7852638u,p=r4-4;ST(u32,4,p,x,4410466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4410471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410477u);r4=p;}
r0=LD(u32,4,(8474856u),4410478u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410485u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4410490u);
r0=LD(u32,4,(20u+r4),4410496u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4410502u);
ST(u32,4,(8u+r0),r1,4410505u);
ST(u32,4,(12u+r0),r1,4410508u);
ST(u32,4,(20u+r0),r1,4410511u);
ST(u32,4,(24u+r0),r1,4410514u);
ST(u32,4,(28u+r0),r1,4410517u);
r2=15u;
ST(u32,4,(56u+r0),r2,4410525u);
ST(u32,4,(52u+r0),r1,4410528u);
ST(u8,1,(36u+r0),((r1>>0)&255u),4410531u);
ST(u32,4,(64u+r0),r1,4410534u);
ST(u32,4,(68u+r0),r1,4410537u);
ST(u32,4,(72u+r0),r1,4410540u);
ST(u32,4,(104u+r0),r2,4410543u);
ST(u32,4,(100u+r0),r1,4410546u);
ST(u8,1,(84u+r0),((r1>>0)&255u),4410549u);
ST(u32,4,(132u+r0),r2,4410552u);
ST(u32,4,(128u+r0),r1,4410558u);
ST(u8,1,(112u+r0),((r1>>0)&255u),4410564u);
r2=1u;
ST(u32,4,(76u+r0),r1,4410572u);
ST(u32,4,(148u+r0),r1,4410575u);
ST(u32,4,(160u+r0),185u,4410581u);
ST(u32,4,(164u+r0),r1,4410591u);
ST(u32,4,(156u+r0),255u,4410597u);
ST(u8,1,(183u+r0),((r1>>0)&255u),4410607u);
ST(u32,4,(168u+r0),200u,4410613u);
ST(u32,4,(176u+r0),r1,4410623u);
ST(u32,4,(152u+r0),r2,4410629u);
ST(u32,4,(144u+r0),r1,4410635u);
ST(u32,4,(136u+r0),r1,4410641u);
ST(u8,1,(185u+r0),((r2>>0)&255u),4410647u);
ST(u32,4,(140u+r0),r1,4410653u);
ST(u32,4,(172u+r0),100u,4410659u);
ST(u8,1,(180u+r0),((r1>>0)&255u),4410669u);
ST(u8,1,(186u+r0),((r1>>0)&255u),4410675u);
ST(u8,1,(184u+r0),((r1>>0)&255u),4410681u);
ST(u8,1,(181u+r0),((r1>>0)&255u),4410687u);
ST(u8,1,(182u+r0),((r1>>0)&255u),4410693u);
r1=LD(u32,4,(4u+r4),4410699u);
ST(u32,4,(0u+X->fs),r1,4410703u);
{u32 x=LD(u32,4,r4,4410710u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4410714u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4410720u:goto L434d60;
case 4410785u:goto L434da1;
default:goto out_flags;}
L434d60:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=4410720u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410720u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4410726u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410726u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4410731u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410731u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4410735u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4410737u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410737u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410740u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4410741u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4410745u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410745u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4410748u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410748u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4410752u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410752u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4410755u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4410759u;if(X->exec(X->cpu,5,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410759u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r1),r0,4410762u);
ST(u32,4,(24u+r1),15u,4410765u);
ST(u8,1,(4u+r1),((r0>>0)&255u),4410772u);
r0=LD(u32,4,(32u+r4),4410775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410779u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4410785u,4410780u);r4=p;pc=t;goto out;}
L434da1:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4410787u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4410800u:goto L434db0;
case 4410808u:goto L434db8;
default:goto out_flags;}
L434db0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4410800u);r4=p;}
r7=r1;
{u32 t=4413264u,p=r4-4;ST(u32,4,p,4410808u,4410803u);r4=p;pc=t;goto out;}
L434db8:steps+=2;
{u32 x=LD(u32,4,r4,4410808u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4410809u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4410816u:goto L434dc0;
case 4410826u:goto L434dca;
case 4410831u:goto L434dcf;
case 4410834u:goto L434dd2;
case 4410839u:goto L434dd7;
case 4410849u:goto L434de1;
case 4410860u:goto L434dec;
case 4410870u:goto L434df6;
default:goto out_flags;}
L434dc0:steps+=3;
r2=16u;
{u32 x=LD(u32,4,(24u+r0),4410821u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L434dcf;
L434dca:steps+=2;
r0=LD(u32,4,(4u+r0),4410826u);
goto L434dd2;
L434dcf:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L434dd2:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4410834u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L434dec;
L434dd7:steps+=4;
r1=LD(u32,4,(4u+r1),4410839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410842u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410843u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,4410849u,4410844u);r4=p;pc=t;goto out;}
L434de1:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4410859u);r4+=4;goto out;}
L434dec:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410863u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410864u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,4410870u,4410865u);r4=p;pc=t;goto out;}
L434df6:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4410880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4410896u:goto L434e10;
case 4410949u:goto L434e45;
case 4410960u:goto L434e50;
case 4410969u:goto L434e59;
case 4410982u:goto L434e66;
case 4410997u:goto L434e75;
case 4411001u:goto L434e79;
case 4411006u:goto L434e7e;
case 4411011u:goto L434e83;
case 4411014u:goto L434e86;
case 4411021u:goto L434e8d;
case 4411035u:goto L434e9b;
case 4411045u:goto L434ea5;
case 4411048u:goto L434ea8;
default:goto out_flags;}
L434e10:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4410896u);r4=p;}
{u32 x=7812984u,p=r4-4;ST(u32,4,p,x,4410898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4410903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410909u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4410913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4410914u);r4=p;}
r0=LD(u32,4,(8474856u),4410915u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410922u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4410927u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r2;
ST(u32,4,(36u+r4),15u,4410937u);
ST(u32,4,(32u+r4),r3,4410945u);
L434e45:steps+=3;
ST(u8,1,(16u+r4),((r3>>0)&255u),4410949u);
r6=(1u+r0);
r4=(0u+r4);
L434e50:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4410960u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4410960u;goto out_flags;}goto L434e50;}
L434e59:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410971u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4410972u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4410982u,4410977u);r4=p;pc=t;goto out;}
L434e66:steps+=4;
r1=LD(u32,4,(16u+r4),4410982u);
r6=16u;
{u32 x=LD(u32,4,(36u+r4),4410991u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L434e79;
L434e75:steps+=1;
r1=(16u+r4);
L434e79:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4411001u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L434e83;
L434e7e:steps+=2;
r0=LD(u32,4,(4u+r7),4411006u);
goto L434e86;
L434e83:steps+=1;
r0=(4u+r7);
L434e86:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411015u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,4411021u,4411016u);r4=p;pc=t;goto out;}
L434e8d:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(36u+r4),4411029u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L434ea8;
L434e9b:steps+=3;
r0=LD(u32,4,(16u+r4),4411035u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411039u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4411045u,4411040u);r4=p;pc=t;goto out;}
L434ea5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L434ea8:steps+=8;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(40u+r4),4411050u);
ST(u32,4,(0u+X->fs),r1,4411054u);
{u32 x=LD(u32,4,r4,4411061u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4411062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4411063u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4411067u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4411072u:goto L434ec0;
default:goto out_flags;}
L434ec0:steps+=7;
r0=LD(u32,4,(4u+r4),4411072u);
r1=LD(u32,4,(0u+r0),4411076u);
r2=LD(u32,4,(8u+r4),4411078u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r2),4411084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{pc=LD(u32,4,r4,4411089u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f434ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4411104u:goto L434ee0;
case 4411153u:goto L434f11;
case 4411168u:goto L434f20;
case 4411292u:goto L434f9c;
case 4411313u:goto L434fb1;
case 4411329u:goto L434fc1;
case 4411339u:goto L434fcb;
case 4411342u:goto L434fce;
case 4411370u:goto L434fea;
case 4411400u:goto L435008;
case 4411422u:goto L43501e;
case 4411439u:goto L43502f;
case 4411452u:goto L43503c;
case 4411462u:goto L435046;
case 4411465u:goto L435049;
case 4411507u:goto L435073;
case 4411537u:goto L435091;
case 4411551u:goto L43509f;
case 4411562u:goto L4350aa;
case 4411572u:goto L4350b4;
case 4411575u:goto L4350b7;
case 4411608u:goto L4350d8;
case 4411638u:goto L4350f6;
case 4411652u:goto L435104;
case 4411663u:goto L43510f;
case 4411673u:goto L435119;
case 4411676u:goto L43511c;
case 4411709u:goto L43513d;
case 4411739u:goto L43515b;
case 4411761u:goto L435171;
case 4411778u:goto L435182;
case 4411793u:goto L435191;
case 4411803u:goto L43519b;
case 4411806u:goto L43519e;
case 4411848u:goto L4351c8;
case 4411878u:goto L4351e6;
case 4411894u:goto L4351f6;
case 4411905u:goto L435201;
case 4411915u:goto L43520b;
case 4411918u:goto L43520e;
case 4411959u:goto L435237;
case 4411965u:goto L43523d;
case 4411974u:goto L435246;
case 4411993u:goto L435259;
case 4412021u:goto L435275;
case 4412039u:goto L435287;
case 4412049u:goto L435291;
case 4412052u:goto L435294;
case 4412070u:goto L4352a6;
case 4412082u:goto L4352b2;
case 4412099u:goto L4352c3;
case 4412103u:goto L4352c7;
case 4412115u:goto L4352d3;
case 4412152u:goto L4352f8;
case 4412168u:goto L435308;
case 4412179u:goto L435313;
case 4412189u:goto L43531d;
case 4412192u:goto L435320;
case 4412233u:goto L435349;
case 4412330u:goto L4353aa;
case 4412338u:goto L4353b2;
case 4412340u:goto L4353b4;
case 4412372u:goto L4353d4;
case 4412384u:goto L4353e0;
case 4412391u:goto L4353e7;
default:goto out_flags;}
L434ee0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4411104u);r4=p;}
{u32 x=7905213u,p=r4-4;ST(u32,4,p,x,4411106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4411111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411117u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411121u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4411122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411124u);r4=p;}
r0=LD(u32,4,(8474856u),4411125u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411132u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4411137u);
r7=LD(u32,4,(108u+r4),4411143u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411147u);r4=p;}
{u32 t=7026528u,p=r4-4;ST(u32,4,p,4411153u,4411148u);r4=p;pc=t;goto out;}
L434f11:steps+=5;
r6=(96u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411158u);r4=p;}
ST(u32,4,(104u+r4),r3,4411159u);
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4411168u,4411163u);r4=p;pc=t;goto out;}
L434f20:steps+=22;
ST(u32,4,(232u+r7),8048648u,4411168u);
ST(u32,4,(0u+r7),8048660u,4411178u);
ST(u32,4,(0u+r6),8048676u,4411184u);
ST(u32,4,(232u+r7),8048960u,4411190u);
ST(u32,4,(240u+r7),r3,4411200u);
ST(u32,4,(244u+r7),r3,4411206u);
ST(u32,4,(248u+r7),r3,4411212u);
ST(u32,4,(256u+r7),r3,4411218u);
ST(u32,4,(260u+r7),r3,4411224u);
ST(u32,4,(264u+r7),r3,4411230u);
ST(u32,4,(272u+r7),r3,4411236u);
ST(u32,4,(276u+r7),r3,4411242u);
ST(u32,4,(280u+r7),r3,4411248u);
ST(u8,1,(100u+r4),4u,4411254u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4411259u);r4=p;}
r6=15u;
{u32 x=8048108u,p=r4-4;ST(u32,4,p,x,4411266u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),r6,4411275u);
ST(u32,4,(92u+r4),r3,4411279u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4411283u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4411292u,4411287u);r4=p;pc=t;goto out;}
L434f9c:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4411292u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411294u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411299u);r4=p;}
r1=(4u+r7);
ST(u8,1,(112u+r4),5u,4411303u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4411313u,4411308u);r4=p;pc=t;goto out;}
L434fb1:steps+=4;
r5=16u;
ST(u8,1,(100u+r4),4u,4411318u);
{u32 x=LD(u32,4,(88u+r4),4411323u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L434fce;
L434fc1:steps+=3;
r1=LD(u32,4,(68u+r4),4411329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411333u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4411339u,4411334u);r4=p;pc=t;goto out;}
L434fcb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L434fce:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4411342u);r4=p;}
{u32 x=8048116u,p=r4-4;ST(u32,4,p,x,4411344u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r6,4411353u);
ST(u32,4,(64u+r4),r3,4411357u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4411361u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4411370u,4411365u);r4=p;pc=t;goto out;}
L434fea:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(36u+r4),r4,4411377u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411381u);r4=p;}
r1=4414720u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411387u);r4=p;}
r2=r7;
ST(u8,1,(116u+r4),6u,4411390u);
{u32 t=4445888u,p=r4-4;ST(u32,4,p,4411400u,4411395u);r4=p;pc=t;goto out;}
L435008:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4411404u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411408u);r4=p;}
r1=4414288u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411414u);r4=p;}
r2=r7;
{u32 t=4445888u,p=r4-4;ST(u32,4,p,4411422u,4411417u);r4=p;pc=t;goto out;}
L43501e:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(52u+r4);
r1=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4411431u);r4=p;}
r3=r7;
{u32 t=7027872u,p=r4-4;ST(u32,4,p,4411439u,4411434u);r4=p;pc=t;goto out;}
L43502f:steps+=4;
ST(u8,1,(100u+r4),4u,4411439u);
{u32 x=LD(u32,4,(60u+r4),4411444u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(cf)goto L435049;
L43503c:steps+=3;
r0=LD(u32,4,(40u+r4),4411452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411456u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4411462u,4411457u);r4=p;pc=t;goto out;}
L435046:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435049:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4411467u);r4=p;}
{u32 x=8048124u,p=r4-4;ST(u32,4,p,x,4411469u);r4=p;}
r1=(72u+r4);
ST(u32,4,(68u+r4),r6,4411478u);
ST(u32,4,(64u+r4),r0,4411482u);
ST(u8,1,(48u+r4),((r0>>0)&255u),4411486u);
ST(u32,4,(96u+r4),r6,4411490u);
ST(u32,4,(92u+r4),r0,4411494u);
ST(u8,1,(76u+r4),((r0>>0)&255u),4411498u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4411507u,4411502u);r4=p;pc=t;goto out;}
L435073:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(36u+r4),r4,4411514u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411518u);r4=p;}
r1=4415184u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411524u);r4=p;}
r2=r7;
ST(u8,1,(116u+r4),7u,4411527u);
{u32 t=4445920u,p=r4-4;ST(u32,4,p,4411537u,4411532u);r4=p;pc=t;goto out;}
L435091:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r3;
r1=(72u+r4);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,4411551u,4411546u);r4=p;pc=t;goto out;}
L43509f:steps+=3;
ST(u8,1,(100u+r4),4u,4411551u);
{u32 x=LD(u32,4,(88u+r4),4411556u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4350b7;
L4350aa:steps+=3;
r1=LD(u32,4,(68u+r4),4411562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411566u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4411572u,4411567u);r4=p;pc=t;goto out;}
L4350b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4350b7:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4411575u);r4=p;}
{u32 x=8048136u,p=r4-4;ST(u32,4,p,x,4411577u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),r6,4411586u);
ST(u32,4,(92u+r4),0u,4411590u);
ST(u8,1,(76u+r4),0u,4411598u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4411608u,4411603u);r4=p;pc=t;goto out;}
L4350d8:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(36u+r4),r4,4411615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411619u);r4=p;}
r1=4417776u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411625u);r4=p;}
r2=r7;
ST(u8,1,(116u+r4),8u,4411628u);
{u32 t=4445920u,p=r4-4;ST(u32,4,p,4411638u,4411633u);r4=p;pc=t;goto out;}
L4350f6:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r3;
r1=(72u+r4);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,4411652u,4411647u);r4=p;pc=t;goto out;}
L435104:steps+=3;
ST(u8,1,(100u+r4),4u,4411652u);
{u32 x=LD(u32,4,(88u+r4),4411657u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43511c;
L43510f:steps+=3;
r2=LD(u32,4,(68u+r4),4411663u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4411667u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4411673u,4411668u);r4=p;pc=t;goto out;}
L435119:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43511c:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4411676u);r4=p;}
{u32 x=8048144u,p=r4-4;ST(u32,4,p,x,4411678u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),r6,4411687u);
ST(u32,4,(92u+r4),0u,4411691u);
ST(u8,1,(76u+r4),0u,4411699u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4411709u,4411704u);r4=p;pc=t;goto out;}
L43513d:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(36u+r4),r4,4411716u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411720u);r4=p;}
r1=4417408u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411726u);r4=p;}
r2=r7;
ST(u8,1,(116u+r4),9u,4411729u);
{u32 t=4445888u,p=r4-4;ST(u32,4,p,4411739u,4411734u);r4=p;pc=t;goto out;}
L43515b:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4411743u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411747u);r4=p;}
r1=4417088u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411753u);r4=p;}
r2=r7;
{u32 t=4445888u,p=r4-4;ST(u32,4,p,4411761u,4411756u);r4=p;pc=t;goto out;}
L435171:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(80u+r4);
r1=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411770u);r4=p;}
r3=r7;
{u32 t=7027872u,p=r4-4;ST(u32,4,p,4411778u,4411773u);r4=p;pc=t;goto out;}
L435182:steps+=4;
ST(u8,1,(100u+r4),4u,4411778u);
{u32 x=LD(u32,4,(88u+r4),4411783u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4411787u);
if(cf)goto L43519e;
L435191:steps+=3;
r1=LD(u32,4,(68u+r4),4411793u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411797u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4411803u,4411798u);r4=p;pc=t;goto out;}
L43519b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43519e:steps+=11;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4411808u);r4=p;}
{u32 x=8048136u,p=r4-4;ST(u32,4,p,x,4411810u);r4=p;}
r1=(44u+r4);
ST(u32,4,(96u+r4),r6,4411819u);
ST(u32,4,(92u+r4),r3,4411823u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4411827u);
ST(u32,4,(68u+r4),r6,4411831u);
ST(u32,4,(64u+r4),r3,4411835u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4411839u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4411848u,4411843u);r4=p;pc=t;goto out;}
L4351c8:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(40u+r4),r4,4411855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411859u);r4=p;}
r1=4416784u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411865u);r4=p;}
r2=r7;
ST(u8,1,(116u+r4),10u,4411868u);
{u32 t=4445920u,p=r4-4;ST(u32,4,p,4411878u,4411873u);r4=p;pc=t;goto out;}
L4351e6:steps+=4;
r2=LD(u32,4,(44u+r4),4411878u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(44u+r4);
{u32 t=7028288u,p=r4-4;ST(u32,4,p,4411894u,4411889u);r4=p;pc=t;goto out;}
L4351f6:steps+=3;
ST(u8,1,(100u+r4),4u,4411894u);
{u32 x=LD(u32,4,(60u+r4),4411899u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43520e;
L435201:steps+=3;
r2=LD(u32,4,(40u+r4),4411905u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4411909u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4411915u,4411910u);r4=p;pc=t;goto out;}
L43520b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43520e:steps+=12;
r0=LD(u32,4,(8546708u),4411918u);
ST(u32,4,(60u+r4),r6,4411923u);
ST(u32,4,(56u+r4),r3,4411927u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4411931u);
r1=LD(u32,4,(196u+r0),4411935u);
r2=LD(u32,4,(192u+r0),4411941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411947u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4411948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411949u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411950u);r4=p;}
r1=(96u+r7);
{u32 t=5356864u,p=r4-4;ST(u32,4,p,4411959u,4411954u);r4=p;pc=t;goto out;}
L435237:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411959u);r4=p;}
{u32 t=4412832u,p=r4-4;ST(u32,4,p,4411965u,4411960u);r4=p;pc=t;goto out;}
L43523d:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4411965u);r4=p;}
{u32 x=8048152u,p=r4-4;ST(u32,4,p,x,4411967u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),r6,4411976u);
ST(u32,4,(92u+r4),r3,4411980u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4411984u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4411993u,4411988u);r4=p;pc=t;goto out;}
L435246:steps+=5;
{u32 x=((r0>>0)&255u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(96u+r4),r6,4411976u);
ST(u32,4,(92u+r4),r3,4411980u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4411984u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4411993u,4411988u);r4=p;pc=t;goto out;}
L435259:steps+=8;
ST(u8,1,(100u+r4),11u,4411993u);
r0=LD(u32,4,(8546708u),4411998u);
r1=LD(u32,4,(1588u+r0),4412003u);
r2=LD(u32,4,(0u+r1),4412009u);
r2=LD(u32,4,(60u+r2),4412011u);
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4412018u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4412021u,4412019u);r4=p;pc=t;goto out;}
L435275:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4412023u);
ST(u8,1,(100u+r4),4u,4412028u);
{u32 x=LD(u32,4,(88u+r4),4412033u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L435294;
L435287:steps+=3;
r0=LD(u32,4,(68u+r4),4412039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4412043u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4412049u,4412044u);r4=p;pc=t;goto out;}
L435291:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435294:steps+=5;
{u32 x=LD(u8,1,(27u+r4),4412052u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r6,4412056u);
ST(u32,4,(84u+r4),r3,4412060u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4412064u);
if(zf)goto L4352b2;
L4352a6:steps+=3;
r1=LD(u32,4,(8546708u),4412070u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4412076u);r4=p;}
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4412082u,4412077u);r4=p;pc=t;goto out;}
L4352b2:steps+=3;
r1=LD(u32,4,(8546708u),4412082u);
r1=LD(u32,4,(1588u+r1),4412088u);
{u32 t=4927696u,p=r4-4;ST(u32,4,p,4412099u,4412094u);r4=p;pc=t;goto out;}
L4352c3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4352d3;
L4352c7:steps+=3;
r1=LD(u32,4,(8546708u),4412103u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4412109u);r4=p;}
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4412115u,4412110u);r4=p;pc=t;goto out;}
L4352d3:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4412115u);r4=p;}
{u32 x=8048160u,p=r4-4;ST(u32,4,p,x,4412116u);r4=p;}
r1=(72u+r4);
ST(u32,4,(172u+r7),3u,4412125u);
ST(u32,4,(96u+r4),r6,4412135u);
ST(u32,4,(92u+r4),r3,4412139u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4412143u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4412152u,4412147u);r4=p;pc=t;goto out;}
L4352f8:steps+=4;
r2=(64u+r4);
r1=r7;
ST(u8,1,(100u+r4),12u,4412158u);
{u32 t=7029312u,p=r4-4;ST(u32,4,p,4412168u,4412163u);r4=p;pc=t;goto out;}
L435308:steps+=3;
ST(u8,1,(100u+r4),4u,4412168u);
{u32 x=LD(u32,4,(88u+r4),4412173u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L435320;
L435313:steps+=3;
r2=LD(u32,4,(68u+r4),4412179u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4412183u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4412189u,4412184u);r4=p;pc=t;goto out;}
L43531d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435320:steps+=23;
r0=LD(u32,4,(284u+r7),4412192u);
ST(u32,4,(88u+r4),r6,4412198u);
ST(u32,4,(300u+r7),r3,4412202u);
ST(u32,4,(304u+r7),3u,4412208u);
ST(u8,1,(341u+r7),((r3>>0)&255u),4412218u);
ST(u32,4,(292u+r7),r3,4412224u);
ST(u8,1,(342u+r7),1u,4412230u);
ST(u32,4,(308u+r7),302u,4412237u);
ST(u32,4,(312u+r7),r3,4412247u);
ST(u8,1,(343u+r7),((r3>>0)&255u),4412253u);
ST(u32,4,(332u+r7),r3,4412259u);
ST(u32,4,(328u+r7),r3,4412265u);
ST(u8,1,(340u+r7),((r3>>0)&255u),4412271u);
ST(u32,4,(336u+r7),r3,4412277u);
ST(u32,4,(288u+r7),r3,4412283u);
ST(u32,4,(320u+r7),4294967176u,4412289u);
ST(u32,4,(324u+r7),4294967146u,4412299u);
ST(u32,4,(316u+r7),r3,4412309u);
r6=LD(u32,4,(76u+r0),4412315u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4412320u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4412324u);
if(zf)goto L4353b4;
goto L4353aa;
L435349:steps+=18;
{u32 x=LD(u32,4,(0u+r0),4412233u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4412233u);}
{u32 x=LD(u8,1,(0u+r1),4412235u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,4412235u);}
ST(u32,4,(308u+r7),302u,4412237u);
ST(u32,4,(312u+r7),r3,4412247u);
ST(u8,1,(343u+r7),((r3>>0)&255u),4412253u);
ST(u32,4,(332u+r7),r3,4412259u);
ST(u32,4,(328u+r7),r3,4412265u);
ST(u8,1,(340u+r7),((r3>>0)&255u),4412271u);
ST(u32,4,(336u+r7),r3,4412277u);
ST(u32,4,(288u+r7),r3,4412283u);
ST(u32,4,(320u+r7),4294967176u,4412289u);
ST(u32,4,(324u+r7),4294967146u,4412299u);
ST(u32,4,(316u+r7),r3,4412309u);
r6=LD(u32,4,(76u+r0),4412315u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4412320u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4412324u);
if(zf)goto L4353b4;
L4353aa:steps+=2;
r3=(80u+r0);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4412338u,4412333u);r4=p;pc=t;goto out;}
L4353b2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4353b4:steps+=10;
r0=LD(u32,4,(8546708u),4412340u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4412345u;if(X->exec(X->cpu,4,70171183665020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412345u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(884u+r0),4412351u);
r2=LD(u32,4,(0u+r1),4412357u);
r0=LD(u32,4,(84u+r2),4412359u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4412362u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4412364u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4412365u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412365u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=78u,p=r4-4;ST(u32,4,p,x,4412368u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4412372u,4412370u);r4=p;pc=t;goto out;}
L4353d4:steps+=3;
r1=LD(u32,4,(8546708u),4412372u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4412378u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4412384u,4412379u);r4=p;pc=t;goto out;}
L4353e0:steps+=2;
r1=r7;
{u32 t=4427584u,p=r4-4;ST(u32,4,p,4412391u,4412386u);r4=p;pc=t;goto out;}
L4353e7:steps+=10;
r0=r7;
r1=LD(u32,4,(92u+r4),4412393u);
ST(u32,4,(0u+X->fs),r1,4412397u);
{u32 x=LD(u32,4,r4,4412404u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4412405u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4412406u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4412407u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4412408u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4412412u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f435400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4412416u:goto L435400;
case 4412425u:goto L435409;
case 4412432u:goto L435410;
case 4412438u:goto L435416;
case 4412441u:goto L435419;
default:goto out_flags;}
L435400:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412416u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412419u);r4=p;}
{u32 t=4412464u,p=r4-4;ST(u32,4,p,4412425u,4412420u);r4=p;pc=t;goto out;}
L435409:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4412425u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435419;
L435410:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412432u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4412438u,4412433u);r4=p;pc=t;goto out;}
L435416:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435419:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4412443u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4412444u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f435420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4412448u:goto L435420;
default:goto out_flags;}
L435420:steps+=2;
ST(u32,4,(0u+r0),8048648u,4412448u);
{pc=LD(u32,4,r4,4412454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
