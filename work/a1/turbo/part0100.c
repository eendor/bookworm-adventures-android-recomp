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
u32 a1_f5cf770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6092656u:goto L5cf770;
case 6092740u:goto L5cf7c4;
case 6092748u:goto L5cf7cc;
case 6092756u:goto L5cf7d4;
case 6092773u:goto L5cf7e5;
case 6092781u:goto L5cf7ed;
case 6092789u:goto L5cf7f5;
case 6092829u:goto L5cf81d;
case 6092872u:goto L5cf848;
case 6092903u:goto L5cf867;
case 6092910u:goto L5cf86e;
case 6092940u:goto L5cf88c;
case 6092947u:goto L5cf893;
case 6092977u:goto L5cf8b1;
case 6092984u:goto L5cf8b8;
case 6093014u:goto L5cf8d6;
case 6093021u:goto L5cf8dd;
case 6093051u:goto L5cf8fb;
case 6093058u:goto L5cf902;
case 6093088u:goto L5cf920;
case 6093095u:goto L5cf927;
case 6093125u:goto L5cf945;
case 6093132u:goto L5cf94c;
case 6093188u:goto L5cf984;
case 6093195u:goto L5cf98b;
case 6093224u:goto L5cf9a8;
case 6093264u:goto L5cf9d0;
case 6093271u:goto L5cf9d7;
case 6093326u:goto L5cfa0e;
case 6093333u:goto L5cfa15;
case 6093383u:goto L5cfa47;
case 6093390u:goto L5cfa4e;
case 6093440u:goto L5cfa80;
case 6093447u:goto L5cfa87;
case 6093500u:goto L5cfabc;
case 6093507u:goto L5cfac3;
case 6093560u:goto L5cfaf8;
case 6093567u:goto L5cfaff;
case 6093620u:goto L5cfb34;
case 6093627u:goto L5cfb3b;
case 6093659u:goto L5cfb5b;
case 6093699u:goto L5cfb83;
case 6093706u:goto L5cfb8a;
case 6093751u:goto L5cfbb7;
case 6093758u:goto L5cfbbe;
case 6093796u:goto L5cfbe4;
case 6093803u:goto L5cfbeb;
case 6093848u:goto L5cfc18;
case 6093855u:goto L5cfc1f;
case 6093893u:goto L5cfc45;
case 6093900u:goto L5cfc4c;
case 6093945u:goto L5cfc79;
case 6093952u:goto L5cfc80;
case 6093990u:goto L5cfca6;
case 6093997u:goto L5cfcad;
case 6094042u:goto L5cfcda;
case 6094049u:goto L5cfce1;
case 6094087u:goto L5cfd07;
case 6094094u:goto L5cfd0e;
case 6094139u:goto L5cfd3b;
case 6094146u:goto L5cfd42;
case 6094184u:goto L5cfd68;
case 6094191u:goto L5cfd6f;
case 6094236u:goto L5cfd9c;
case 6094243u:goto L5cfda3;
case 6094293u:goto L5cfdd5;
case 6094328u:goto L5cfdf8;
case 6094337u:goto L5cfe01;
case 6094344u:goto L5cfe08;
case 6094366u:goto L5cfe1e;
case 6094373u:goto L5cfe25;
case 6094400u:goto L5cfe40;
case 6094411u:goto L5cfe4b;
case 6094560u:goto L5cfee0;
case 6094608u:goto L5cff10;
case 6094615u:goto L5cff17;
case 6094646u:goto L5cff36;
case 6094653u:goto L5cff3d;
case 6094684u:goto L5cff5c;
case 6094691u:goto L5cff63;
case 6094725u:goto L5cff85;
case 6094732u:goto L5cff8c;
case 6094766u:goto L5cffae;
case 6094773u:goto L5cffb5;
case 6094804u:goto L5cffd4;
case 6094811u:goto L5cffdb;
case 6094858u:goto L5d000a;
case 6094896u:goto L5d0030;
case 6094917u:goto L5d0045;
case 6094926u:goto L5d004e;
case 6094954u:goto L5d006a;
case 6094967u:goto L5d0077;
case 6094975u:goto L5d007f;
case 6094982u:goto L5d0086;
case 6094996u:goto L5d0094;
case 6095004u:goto L5d009c;
case 6095017u:goto L5d00a9;
case 6095030u:goto L5d00b6;
case 6095038u:goto L5d00be;
case 6095055u:goto L5d00cf;
case 6095065u:goto L5d00d9;
case 6095067u:goto L5d00db;
case 6095301u:goto L5d01c5;
case 6095548u:goto L5d02bc;
case 6095572u:goto L5d02d4;
case 6095660u:goto L5d032c;
case 6095671u:goto L5d0337;
case 6095771u:goto L5d039b;
case 6095778u:goto L5d03a2;
case 6095907u:goto L5d0423;
case 6095912u:goto L5d0428;
case 6095918u:goto L5d042e;
case 6095929u:goto L5d0439;
case 6096080u:goto L5d04d0;
case 6096131u:goto L5d0503;
case 6096138u:goto L5d050a;
case 6096169u:goto L5d0529;
case 6096176u:goto L5d0530;
case 6096207u:goto L5d054f;
case 6096214u:goto L5d0556;
case 6096248u:goto L5d0578;
case 6096255u:goto L5d057f;
case 6096289u:goto L5d05a1;
case 6096296u:goto L5d05a8;
case 6096324u:goto L5d05c4;
case 6096331u:goto L5d05cb;
case 6096381u:goto L5d05fd;
case 6096416u:goto L5d0620;
case 6096434u:goto L5d0632;
case 6096443u:goto L5d063b;
case 6096474u:goto L5d065a;
case 6096487u:goto L5d0667;
case 6096495u:goto L5d066f;
case 6096502u:goto L5d0676;
case 6096516u:goto L5d0684;
case 6096524u:goto L5d068c;
case 6096537u:goto L5d0699;
case 6096550u:goto L5d06a6;
case 6096558u:goto L5d06ae;
case 6096575u:goto L5d06bf;
case 6096585u:goto L5d06c9;
case 6096587u:goto L5d06cb;
case 6096824u:goto L5d07b8;
case 6097071u:goto L5d08af;
case 6097095u:goto L5d08c7;
case 6097183u:goto L5d091f;
case 6097194u:goto L5d092a;
case 6097291u:goto L5d098b;
case 6097298u:goto L5d0992;
case 6097427u:goto L5d0a13;
case 6097448u:goto L5d0a28;
case 6097488u:goto L5d0a50;
case 6097514u:goto L5d0a6a;
case 6097521u:goto L5d0a71;
case 6097553u:goto L5d0a91;
case 6097572u:goto L5d0aa4;
case 6097583u:goto L5d0aaf;
case 6097747u:goto L5d0b53;
case 6097795u:goto L5d0b83;
case 6097802u:goto L5d0b8a;
case 6097836u:goto L5d0bac;
case 6097843u:goto L5d0bb3;
case 6097874u:goto L5d0bd2;
case 6097881u:goto L5d0bd9;
case 6097915u:goto L5d0bfb;
case 6097922u:goto L5d0c02;
case 6097956u:goto L5d0c24;
case 6097963u:goto L5d0c2b;
case 6097991u:goto L5d0c47;
case 6097998u:goto L5d0c4e;
case 6098045u:goto L5d0c7d;
case 6098080u:goto L5d0ca0;
case 6098101u:goto L5d0cb5;
case 6098110u:goto L5d0cbe;
case 6098138u:goto L5d0cda;
case 6098151u:goto L5d0ce7;
case 6098159u:goto L5d0cef;
case 6098166u:goto L5d0cf6;
case 6098180u:goto L5d0d04;
case 6098188u:goto L5d0d0c;
case 6098205u:goto L5d0d1d;
case 6098222u:goto L5d0d2e;
case 6098230u:goto L5d0d36;
case 6098245u:goto L5d0d45;
case 6098259u:goto L5d0d53;
case 6098261u:goto L5d0d55;
case 6098492u:goto L5d0e3c;
case 6098739u:goto L5d0f33;
case 6098763u:goto L5d0f4b;
case 6098851u:goto L5d0fa3;
case 6098862u:goto L5d0fae;
case 6098971u:goto L5d101b;
case 6098978u:goto L5d1022;
case 6099103u:goto L5d109f;
case 6099110u:goto L5d10a6;
case 6099116u:goto L5d10ac;
case 6099127u:goto L5d10b7;
case 6099296u:goto L5d1160;
case 6099344u:goto L5d1190;
case 6099351u:goto L5d1197;
case 6099385u:goto L5d11b9;
case 6099392u:goto L5d11c0;
case 6099423u:goto L5d11df;
case 6099430u:goto L5d11e6;
case 6099464u:goto L5d1208;
case 6099471u:goto L5d120f;
case 6099505u:goto L5d1231;
case 6099512u:goto L5d1238;
case 6099540u:goto L5d1254;
case 6099547u:goto L5d125b;
case 6099594u:goto L5d128a;
case 6099621u:goto L5d12a5;
case 6099642u:goto L5d12ba;
case 6099651u:goto L5d12c3;
case 6099679u:goto L5d12df;
case 6099692u:goto L5d12ec;
case 6099700u:goto L5d12f4;
case 6099707u:goto L5d12fb;
case 6099721u:goto L5d1309;
case 6099729u:goto L5d1311;
case 6099742u:goto L5d131e;
case 6099758u:goto L5d132e;
case 6099769u:goto L5d1339;
case 6099786u:goto L5d134a;
case 6099796u:goto L5d1354;
case 6099798u:goto L5d1356;
case 6100040u:goto L5d1448;
case 6100290u:goto L5d1542;
case 6100314u:goto L5d155a;
case 6100402u:goto L5d15b2;
case 6100413u:goto L5d15bd;
case 6100516u:goto L5d1624;
case 6100523u:goto L5d162b;
case 6100648u:goto L5d16a8;
default:goto out_flags;}
L5cf770:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6092656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6092668u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(144u+r4),r0,6092674u);
r0=LD(u32,4,(20u+r5),6092681u);
r1=LD(u32,4,(16u+r0),6092684u);
r2=LD(u32,4,(20u+r0),6092687u);
r0=LD(u32,4,(0u+r0),6092690u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6092692u);r4=p;}
ST(u32,4,(56u+r4),r0,6092693u);
r0=LD(u32,4,(8u+r5),6092697u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6092700u);r4=p;}
r6=LD(u32,4,(4u+r0),6092701u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),6092704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r1,6092707u);
r1=(32u+r0);
ST(u32,4,(120u+r4),r2,6092717u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6092724u);r4=p;}
r7=r0;
ST(u32,4,(72u+r4),r1,6092727u);
ST(u32,4,(164u+r4),r2,6092731u);
if(((sf^of)|zf))goto L5cf7cc;
L5cf7c4:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(72u+r4),r0,6092744u);
L5cf7cc:steps+=3;
r0=LD(u32,4,(4u+r1),6092748u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6092751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cf7e5;
L5cf7d4:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(72u+r4),r1,6092760u);
r2=r0;
ST(u32,4,(164u+r4),r0,6092766u);
L5cf7e5:steps+=3;
r0=LD(u32,4,(4u+r7),6092773u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6092776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cf7f5;
L5cf7ed:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(72u+r4),r0,6092785u);
L5cf7f5:steps+=10;
r0=LD(u32,4,(4u+r7),6092789u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),6092798u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r1,6092815u);
ST(u32,4,(80u+r4),r2,6092819u);
if(zf)goto L5d16a8;
L5cf81d:steps+=13;
r1=LD(u32,4,(72u+r4),6092829u);
r1=LD(u32,4,(4u+r1),6092833u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(160u+r4),r1,6092845u);
r1=LD(u32,4,(4u+r7),6092852u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6092858u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6092859u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6092860u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6092865u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6092872u,6092867u);r4=p;pc=t;goto out;}
L5cf848:steps+=13;
r1=LD(u32,4,(0u+r7),6092872u);
r3=r2;
r2=LD(u32,4,(164u+r4),6092876u);
r6=r0;
r0=LD(u32,4,(0u+r2),6092885u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6092887u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6092891u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6092892u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6092893u);r4=p;}
ST(u32,4,(32u+r4),r1,6092894u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6092903u,6092898u);r4=p;pc=t;goto out;}
L5cf867:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6092910u,6092905u);r4=p;pc=t;goto out;}
L5cf86e:steps+=10;
ST(u32,4,(272u+r4),r0,6092910u);
r0=LD(u32,4,(164u+r4),6092917u);
r0=LD(u32,4,(8u+r0),6092924u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),6092927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6092930u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6092932u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6092933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6092934u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6092940u,6092935u);r4=p;pc=t;goto out;}
L5cf88c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6092947u,6092942u);r4=p;pc=t;goto out;}
L5cf893:steps+=10;
r1=LD(u32,4,(164u+r4),6092947u);
ST(u32,4,(284u+r4),r0,6092954u);
r0=LD(u32,4,(12u+r1),6092961u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),6092964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6092967u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6092969u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6092970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6092971u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6092977u,6092972u);r4=p;pc=t;goto out;}
L5cf8b1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6092984u,6092979u);r4=p;pc=t;goto out;}
L5cf8b8:steps+=10;
r2=LD(u32,4,(164u+r4),6092984u);
ST(u32,4,(280u+r4),r0,6092991u);
r0=LD(u32,4,(16u+r2),6092998u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),6093001u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093004u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6093006u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093008u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093014u,6093009u);r4=p;pc=t;goto out;}
L5cf8d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093021u,6093016u);r4=p;pc=t;goto out;}
L5cf8dd:steps+=10;
ST(u32,4,(260u+r4),r0,6093021u);
r0=LD(u32,4,(164u+r4),6093028u);
r0=LD(u32,4,(20u+r0),6093035u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),6093038u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093041u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6093043u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093044u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093045u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093051u,6093046u);r4=p;pc=t;goto out;}
L5cf8fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093058u,6093053u);r4=p;pc=t;goto out;}
L5cf902:steps+=10;
r1=LD(u32,4,(164u+r4),6093058u);
ST(u32,4,(264u+r4),r0,6093065u);
r0=LD(u32,4,(24u+r1),6093072u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),6093075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6093080u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093081u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093082u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093088u,6093083u);r4=p;pc=t;goto out;}
L5cf920:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093095u,6093090u);r4=p;pc=t;goto out;}
L5cf927:steps+=10;
r2=LD(u32,4,(164u+r4),6093095u);
ST(u32,4,(268u+r4),r0,6093102u);
r0=LD(u32,4,(28u+r2),6093109u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),6093112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093115u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6093117u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093119u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093125u,6093120u);r4=p;pc=t;goto out;}
L5cf945:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093132u,6093127u);r4=p;pc=t;goto out;}
L5cf94c:steps+=18;
ST(u32,4,(276u+r4),r0,6093132u);
r0=LD(u32,4,(72u+r4),6093139u);
r0=LD(u32,4,(4u+r0),6093143u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6093146u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(272u+r4),6093152u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093161u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093163u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6093167u);r4=p;}
ST(u32,4,(104u+r4),r1,6093168u);
ST(u32,4,(108u+r4),r3,6093172u);
ST(u32,4,(164u+r4),r2,6093176u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093188u,6093183u);r4=p;pc=t;goto out;}
L5cf984:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093195u,6093190u);r4=p;pc=t;goto out;}
L5cf98b:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6093195u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),6093199u);
r1=LD(u32,4,(0u+r1),6093203u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r0,6093207u);
ST(u32,4,(84u+r4),r1,6093214u);
if(zf)goto L5d16a8;
L5cf9a8:steps+=13;
r0=LD(u32,4,(76u+r4),6093224u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6093231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093235u);r4=p;}
r3=r0;
ST(u32,4,(120u+r4),r2,6093238u);
r2=LD(u32,4,(152u+r4),6093242u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093249u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093250u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6093251u);r4=p;}
ST(u32,4,(128u+r4),r3,6093252u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093264u,6093259u);r4=p;pc=t;goto out;}
L5cf9d0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093271u,6093266u);r4=p;pc=t;goto out;}
L5cf9d7:steps+=15;
r1=LD(u32,4,(8u+r7),6093271u);
r6=r0;
r0=LD(u32,4,(284u+r4),6093276u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6093283u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,6093287u);
r1=LD(u32,4,(116u+r4),6093291u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093296u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093297u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093298u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093299u);r4=p;}
ST(u32,4,(220u+r4),r6,6093300u);
ST(u32,4,(200u+r4),r0,6093307u);
ST(u32,4,(204u+r4),r2,6093314u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093326u,6093321u);r4=p;pc=t;goto out;}
L5cfa0e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093333u,6093328u);r4=p;pc=t;goto out;}
L5cfa15:steps+=14;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6093333u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r7),6093337u);
ST(u32,4,(108u+r4),r0,6093340u);
r0=LD(u32,4,(280u+r4),6093344u);
ST(u32,4,(40u+r4),r1,6093351u);
r1=LD(u32,4,(116u+r4),6093355u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093360u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093361u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093362u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093363u);r4=p;}
ST(u32,4,(208u+r4),r0,6093364u);
ST(u32,4,(212u+r4),r2,6093371u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093383u,6093378u);r4=p;pc=t;goto out;}
L5cfa47:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093390u,6093385u);r4=p;pc=t;goto out;}
L5cfa4e:steps+=14;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6093390u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r7),6093394u);
ST(u32,4,(120u+r4),r0,6093397u);
r0=LD(u32,4,(260u+r4),6093401u);
ST(u32,4,(48u+r4),r1,6093408u);
r1=LD(u32,4,(116u+r4),6093412u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093417u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093418u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093420u);r4=p;}
ST(u32,4,(192u+r4),r0,6093421u);
ST(u32,4,(196u+r4),r2,6093428u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093440u,6093435u);r4=p;pc=t;goto out;}
L5cfa80:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093447u,6093442u);r4=p;pc=t;goto out;}
L5cfa87:steps+=14;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6093447u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r7),6093451u);
ST(u32,4,(128u+r4),r0,6093454u);
r0=LD(u32,4,(264u+r4),6093461u);
ST(u32,4,(52u+r4),r1,6093468u);
r1=LD(u32,4,(116u+r4),6093472u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093477u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093478u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093479u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093480u);r4=p;}
ST(u32,4,(184u+r4),r0,6093481u);
ST(u32,4,(188u+r4),r2,6093488u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093500u,6093495u);r4=p;pc=t;goto out;}
L5cfabc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093507u,6093502u);r4=p;pc=t;goto out;}
L5cfac3:steps+=14;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6093507u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r7),6093511u);
ST(u32,4,(136u+r4),r0,6093514u);
r0=LD(u32,4,(268u+r4),6093521u);
ST(u32,4,(36u+r4),r1,6093528u);
r1=LD(u32,4,(116u+r4),6093532u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093537u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093538u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093540u);r4=p;}
ST(u32,4,(264u+r4),r0,6093541u);
ST(u32,4,(268u+r4),r2,6093548u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093560u,6093555u);r4=p;pc=t;goto out;}
L5cfaf8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093567u,6093562u);r4=p;pc=t;goto out;}
L5cfaff:steps+=14;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6093567u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),6093571u);
r7=LD(u32,4,(28u+r7),6093575u);
ST(u32,4,(140u+r4),r0,6093578u);
r0=LD(u32,4,(276u+r4),6093585u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093593u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093594u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093596u);r4=p;}
ST(u32,4,(240u+r4),r0,6093597u);
ST(u32,4,(244u+r4),r2,6093604u);
ST(u32,4,(84u+r4),r7,6093611u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093620u,6093615u);r4=p;pc=t;goto out;}
L5cfb34:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093627u,6093622u);r4=p;pc=t;goto out;}
L5cfb3b:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,6093629u);
r0=LD(u32,4,(84u+r4),6093633u);
{u32 x=r0,y=(LD(u32,4,(152u+r4),6093637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093646u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6093647u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6093652u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6093659u,6093654u);r4=p;pc=t;goto out;}
L5cfb5b:steps+=11;
r1=LD(u32,4,(188u+r4),6093659u);
ST(u32,4,(148u+r4),r2,6093666u);
r2=LD(u32,4,(92u+r4),6093673u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093677u);r4=p;}
r2=LD(u32,4,(188u+r4),6093678u);
r7=r0;
r0=LD(u32,4,(92u+r4),6093687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093691u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093692u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093693u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093699u,6093694u);r4=p;pc=t;goto out;}
L5cfb83:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093706u,6093701u);r4=p;pc=t;goto out;}
L5cfb8a:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6093708u);
r1=r0;
r0=LD(u32,4,(8u+r2),6093714u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6093724u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6093735u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093742u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6093743u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093744u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093745u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093751u,6093746u);r4=p;pc=t;goto out;}
L5cfbb7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093758u,6093753u);r4=p;pc=t;goto out;}
L5cfbbe:steps+=10;
r1=LD(u32,4,(88u+r4),6093758u);
ST(u32,4,(200u+r4),r0,6093762u);
r0=LD(u32,4,(92u+r4),6093769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093773u);r4=p;}
r2=LD(u32,4,(200u+r4),6093774u);
r0=LD(u32,4,(196u+r4),6093781u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093788u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093789u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093790u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093796u,6093791u);r4=p;pc=t;goto out;}
L5cfbe4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093803u,6093798u);r4=p;pc=t;goto out;}
L5cfbeb:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6093805u);
r1=r0;
r0=LD(u32,4,(12u+r2),6093811u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6093821u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6093832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093839u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6093840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093841u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093842u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093848u,6093843u);r4=p;pc=t;goto out;}
L5cfc18:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093855u,6093850u);r4=p;pc=t;goto out;}
L5cfc1f:steps+=10;
r1=LD(u32,4,(88u+r4),6093855u);
r2=LD(u32,4,(180u+r4),6093859u);
ST(u32,4,(240u+r4),r0,6093866u);
r0=LD(u32,4,(92u+r4),6093873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093877u);r4=p;}
r0=LD(u32,4,(180u+r4),6093878u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093885u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093887u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093893u,6093888u);r4=p;pc=t;goto out;}
L5cfc45:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093900u,6093895u);r4=p;pc=t;goto out;}
L5cfc4c:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6093902u);
r1=r0;
r0=LD(u32,4,(16u+r2),6093908u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6093918u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6093929u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093936u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6093937u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6093938u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093939u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093945u,6093940u);r4=p;pc=t;goto out;}
L5cfc79:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093952u,6093947u);r4=p;pc=t;goto out;}
L5cfc80:steps+=10;
r1=LD(u32,4,(88u+r4),6093952u);
r2=LD(u32,4,(172u+r4),6093956u);
ST(u32,4,(236u+r4),r0,6093963u);
r0=LD(u32,4,(92u+r4),6093970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093974u);r4=p;}
r0=LD(u32,4,(172u+r4),6093975u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6093982u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6093983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6093984u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6093990u,6093985u);r4=p;pc=t;goto out;}
L5cfca6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6093997u,6093992u);r4=p;pc=t;goto out;}
L5cfcad:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6093999u);
r1=r0;
r0=LD(u32,4,(20u+r2),6094005u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),6094015u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6094026u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6094033u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6094034u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6094035u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6094036u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094042u,6094037u);r4=p;pc=t;goto out;}
L5cfcda:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094049u,6094044u);r4=p;pc=t;goto out;}
L5cfce1:steps+=10;
r1=LD(u32,4,(88u+r4),6094049u);
r2=LD(u32,4,(252u+r4),6094053u);
ST(u32,4,(212u+r4),r0,6094060u);
r0=LD(u32,4,(92u+r4),6094067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6094071u);r4=p;}
r0=LD(u32,4,(252u+r4),6094072u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6094079u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6094080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6094081u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094087u,6094082u);r4=p;pc=t;goto out;}
L5cfd07:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094094u,6094089u);r4=p;pc=t;goto out;}
L5cfd0e:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6094096u);
r1=r0;
r0=LD(u32,4,(24u+r2),6094102u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6094112u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6094123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6094130u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6094131u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6094132u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6094133u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094139u,6094134u);r4=p;pc=t;goto out;}
L5cfd3b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094146u,6094141u);r4=p;pc=t;goto out;}
L5cfd42:steps+=10;
r1=LD(u32,4,(88u+r4),6094146u);
r2=LD(u32,4,(228u+r4),6094150u);
ST(u32,4,(244u+r4),r0,6094157u);
r0=LD(u32,4,(92u+r4),6094164u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6094168u);r4=p;}
r0=LD(u32,4,(228u+r4),6094169u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6094176u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6094177u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6094178u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094184u,6094179u);r4=p;pc=t;goto out;}
L5cfd68:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094191u,6094186u);r4=p;pc=t;goto out;}
L5cfd6f:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6094193u);
r1=r0;
r0=LD(u32,4,(28u+r2),6094199u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(68u+r4),6094209u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6094220u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6094227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6094228u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6094229u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6094230u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094236u,6094231u);r4=p;pc=t;goto out;}
L5cfd9c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094243u,6094238u);r4=p;pc=t;goto out;}
L5cfda3:steps+=11;
r1=LD(u32,4,(76u+r4),6094243u);
r2=LD(u32,4,(12u+r5),6094247u);
ST(u32,4,(220u+r4),r0,6094250u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(156u+r4),6094259u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(100u+r4),r0,6094270u);
r0=LD(u32,4,(160u+r4),6094274u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6094283u);
if(zf)goto L5d0a13;
L5cfdd5:steps+=12;
r0=LD(u32,4,(84u+r4),6094293u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6094297u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6094301u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6094306u);r4=p;}
r3=r2;
r2=LD(u32,4,(92u+r4),6094309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6094313u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6094314u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6094319u);r4=p;}
r7=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6094328u,6094323u);r4=p;pc=t;goto out;}
L5cfdf8:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6094328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6094329u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6094330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6094331u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094337u,6094332u);r4=p;pc=t;goto out;}
L5cfe01:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094344u,6094339u);r4=p;pc=t;goto out;}
L5cfe08:steps+=9;
r1=LD(u32,4,(116u+r4),6094344u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6094348u);r4=p;}
r1=LD(u32,4,(116u+r4),6094349u);
ST(u32,4,(32u+r4),r0,6094353u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6094358u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6094359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6094360u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094366u,6094361u);r4=p;pc=t;goto out;}
L5cfe1e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094373u,6094368u);r4=p;pc=t;goto out;}
L5cfe25:steps+=7;
r2=LD(u32,4,(72u+r4),6094373u);
r1=r0;
r0=LD(u32,4,(0u+r2),6094379u);
r2=LD(u32,4,(152u+r4),6094381u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6094388u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d0428;
L5cfe40:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6094400u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d0a13;
L5cfe4b:steps+=29;
r0=LD(u32,4,(200u+r4),6094411u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6094419u);
r0=LD(u32,4,(240u+r4),6094426u);
ST(u32,4,(172u+r4),r2,6094433u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6094441u);
r0=LD(u32,4,(236u+r4),6094448u);
ST(u32,4,(180u+r4),r2,6094455u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6094463u);
r0=LD(u32,4,(212u+r4),6094470u);
ST(u32,4,(196u+r4),r2,6094477u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6094485u);
r0=LD(u32,4,(244u+r4),6094492u);
ST(u32,4,(188u+r4),r2,6094499u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6094507u);
r0=LD(u32,4,(220u+r4),6094514u);
ST(u32,4,(148u+r4),r2,6094521u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6094529u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(116u+r4),r2,6094545u);
ST(u32,4,(44u+r4),r1,6094549u);
ST(u32,4,(40u+r4),r0,6094553u);
r1=(0u+r1);
L5cfee0:steps+=15;
r0=LD(u32,4,(40u+r4),6094560u);
r1=LD(u32,4,(172u+r4),6094564u);
{u32 x=LD(u32,4,(56u+r4),6094571u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6094571u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6094581u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(168u+r4),6094590u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6094597u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6094600u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6094601u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6094602u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094608u,6094603u);r4=p;pc=t;goto out;}
L5cff10:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094615u,6094610u);r4=p;pc=t;goto out;}
L5cff17:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6094615u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6094619u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6094626u);r4=p;}
ST(u32,4,(80u+r4),r0,6094627u);
r0=LD(u32,4,(184u+r4),6094631u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6094638u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6094639u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6094640u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094646u,6094641u);r4=p;pc=t;goto out;}
L5cff36:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094653u,6094648u);r4=p;pc=t;goto out;}
L5cff3d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),6094653u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),6094657u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6094664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6094665u);r4=p;}
ST(u32,4,(44u+r4),r0,6094666u);
r0=LD(u32,4,(200u+r4),6094670u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6094677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6094678u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094684u,6094679u);r4=p;pc=t;goto out;}
L5cff5c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094691u,6094686u);r4=p;pc=t;goto out;}
L5cff63:steps+=9;
r1=LD(u32,4,(188u+r4),6094691u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6094698u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6094705u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6094712u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6094713u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6094714u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6094715u);r4=p;}
ST(u32,4,(68u+r4),r0,6094716u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094725u,6094720u);r4=p;pc=t;goto out;}
L5cff85:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094732u,6094727u);r4=p;pc=t;goto out;}
L5cff8c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6094732u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6094739u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6094746u);r4=p;}
ST(u32,4,(52u+r4),r0,6094747u);
r0=LD(u32,4,(152u+r4),6094751u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6094758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6094759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6094760u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094766u,6094761u);r4=p;pc=t;goto out;}
L5cffae:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094773u,6094768u);r4=p;pc=t;goto out;}
L5cffb5:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),6094773u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6094780u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6094784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6094785u);r4=p;}
ST(u32,4,(232u+r4),r0,6094786u);
r0=LD(u32,4,(120u+r4),6094793u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6094797u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6094798u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6094804u,6094799u);r4=p;pc=t;goto out;}
L5cffd4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6094811u,6094806u);r4=p;pc=t;goto out;}
L5cffdb:steps+=13;
r1=LD(u32,4,(20u+r4),6094811u);
r7=LD(u32,4,(100u+r4),6094815u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6094819u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(44u+r4),6094831u);
ST(u32,4,(16u+r4),r2,6094835u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d03a2;
L5d000a:steps+=6;
r6=LD(u32,4,(224u+r4),6094858u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r1,6094877u);
ST(u32,4,(224u+r4),r6,6094881u);
goto L5d0030;
L5d0030:steps+=5;
r2=LD(u32,4,(124u+r4),6094896u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(248u+r4),r7,6094905u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6094917u,6094912u);r4=p;pc=t;goto out;}
L5d0045:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6094926u,6094921u);r4=p;pc=t;goto out;}
L5d004e:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(132u+r4),6094931u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(20u+r4),r0,6094939u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d0077;
L5d006a:steps+=4;
r0=LD(u32,4,(64u+r4),6094954u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6094958u);
ST(u32,4,(32u+r4),r0,6094961u);
goto L5d007f;
L5d0077:steps+=1;
ST(u32,4,(32u+r4),0u,6094967u);
L5d007f:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d0094;
L5d0086:steps+=4;
r0=LD(u32,4,(64u+r4),6094982u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6094986u);
ST(u32,4,(24u+r4),r0,6094990u);
goto L5d009c;
L5d0094:steps+=1;
ST(u32,4,(24u+r4),0u,6094996u);
L5d009c:steps+=4;
r0=LD(u32,4,(132u+r4),6095004u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d00b6;
L5d00a9:steps+=4;
r2=LD(u32,4,(64u+r4),6095017u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6095021u);
ST(u32,4,(60u+r4),r2,6095024u);
goto L5d00be;
L5d00b6:steps+=1;
ST(u32,4,(60u+r4),0u,6095030u);
L5d00be:steps+=4;
r2=LD(u32,4,(132u+r4),6095038u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(124u+r4),6095049u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d00d9;
L5d00cf:steps+=3;
r2=LD(u32,4,(64u+r4),6095055u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6095059u);
goto L5d00db;
L5d00d9:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5d00db:steps+=64;
{u32 x=r1,y=(LD(u32,4,(20u+r4),6095067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),6095082u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(84u+r4),r6,6095095u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),6095118u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),6095126u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6095143u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(60u+r4),6095158u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(84u+r4),r1,6095185u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(60u+r4),6095202u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6095217u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6095232u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(208u+r4),r3,6095248u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(60u+r4),6095257u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(84u+r4),6095268u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6095275u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(208u+r4),6095280u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(216u+r4),r7,6095288u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6095297u);
L5d01c5:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(60u+r4),6095309u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(216u+r4),6095319u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),6095333u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6095340u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(208u+r4),6095357u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(216u+r4),6095386u);
r7=LD(u32,4,(36u+r4),6095393u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),6095405u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(48u+r4),6095413u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(76u+r4),6095456u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(52u+r4),6095474u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5d02bc:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d032c;
L5d02d4:steps+=25;
r2=LD(u32,4,(16u+r4),6095572u);
r1=LD(u32,4,(0u+r2),6095576u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(16u+r4),6095646u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6095656u);
goto L5d0337;
L5d032c:steps+=3;
r1=LD(u32,4,(16u+r4),6095660u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6095669u);
L5d0337:steps+=18;
r1=LD(u32,4,(236u+r4),6095671u);
r2=LD(u32,4,(200u+r4),6095678u);
{u32 x=LD(u32,4,(52u+r4),6095685u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6095685u);}
{u32 x=LD(u32,4,(76u+r4),6095689u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6095689u);}
r6=LD(u32,4,(224u+r4),6095693u);
r1=LD(u32,4,(68u+r4),6095700u);
r0=LD(u32,4,(240u+r4),6095704u);
r2=LD(u32,4,(212u+r4),6095711u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),6095718u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6095725u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),6095732u);
{u32 x=LD(u32,4,(16u+r4),6095739u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6095739u);}
{u32 x=LD(u32,4,(36u+r4),6095744u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6095744u);}
{u32 x=LD(u32,4,(48u+r4),6095748u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6095748u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r6,6095754u);
ST(u32,4,(68u+r4),r1,6095761u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6094896u;goto out_flags;}goto L5d0030;}
L5d039b:steps+=1;
r6=LD(u32,4,(204u+r4),6095771u);
L5d03a2:steps+=24;
r0=LD(u32,4,(272u+r4),6095778u);
{u32 x=LD(u32,4,(40u+r4),6095785u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6095785u);}
r1=LD(u32,4,(284u+r4),6095789u);
r2=LD(u32,4,(280u+r4),6095796u);
{u32 x=LD(u32,4,(108u+r4),6095803u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6095803u);}
{u32 x=LD(u32,4,(120u+r4),6095807u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6095807u);}
r1=LD(u32,4,(264u+r4),6095811u);
r2=LD(u32,4,(268u+r4),6095818u);
{u32 x=LD(u32,4,(136u+r4),6095825u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6095825u);}
{u32 x=LD(u32,4,(140u+r4),6095832u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6095832u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(28u+r4),6095841u);
{u32 x=LD(u32,4,(44u+r4),6095845u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6095845u);}
r0=LD(u32,4,(156u+r4),6095849u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),6095860u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6095860u);}
r0=LD(u32,4,(260u+r4),6095864u);
{u32 x=LD(u32,4,(128u+r4),6095871u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6095871u);}
r0=LD(u32,4,(276u+r4),6095878u);
{u32 x=LD(u32,4,(104u+r4),6095885u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6095885u);}
{u32 x=LD(u32,4,(56u+r4),6095889u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r6,6095894u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6094560u;goto out_flags;}goto L5cfee0;}
L5d0423:steps+=1;
goto L5d0a13;
L5d0428:steps+=1;
if(((sf^of)|zf))goto L5d0a13;
L5d042e:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6095918u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d0a13;
L5d0439:steps+=29;
r0=LD(u32,4,(200u+r4),6095929u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6095937u);
r0=LD(u32,4,(240u+r4),6095944u);
ST(u32,4,(172u+r4),r2,6095951u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6095959u);
r0=LD(u32,4,(236u+r4),6095966u);
ST(u32,4,(180u+r4),r2,6095973u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6095981u);
r0=LD(u32,4,(212u+r4),6095988u);
ST(u32,4,(196u+r4),r2,6095995u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6096003u);
r0=LD(u32,4,(244u+r4),6096010u);
ST(u32,4,(188u+r4),r2,6096017u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6096025u);
r0=LD(u32,4,(220u+r4),6096032u);
ST(u32,4,(148u+r4),r2,6096039u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(116u+r4),r2,6096047u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,6096063u);
ST(u32,4,(76u+r4),r2,6096067u);
ST(u32,4,(84u+r4),r1,6096071u);
goto L5d04d0;
L5d04d0:steps+=15;
r0=LD(u32,4,(84u+r4),6096080u);
r1=LD(u32,4,(168u+r4),6096084u);
{u32 x=LD(u32,4,(56u+r4),6096091u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6096091u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,6096101u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6096113u);r4=p;}
r7=r0;
r0=LD(u32,4,(176u+r4),6096116u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6096123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6096124u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6096125u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6096131u,6096126u);r4=p;pc=t;goto out;}
L5d0503:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6096138u,6096133u);r4=p;pc=t;goto out;}
L5d050a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6096138u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6096142u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6096149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6096150u);r4=p;}
ST(u32,4,(48u+r4),r0,6096151u);
r0=LD(u32,4,(184u+r4),6096155u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6096162u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6096163u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6096169u,6096164u);r4=p;pc=t;goto out;}
L5d0529:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6096176u,6096171u);r4=p;pc=t;goto out;}
L5d0530:steps+=9;
r1=LD(u32,4,(196u+r4),6096176u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6096183u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),6096187u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6096194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6096195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6096196u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6096197u);r4=p;}
ST(u32,4,(64u+r4),r0,6096198u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6096207u,6096202u);r4=p;pc=t;goto out;}
L5d054f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6096214u,6096209u);r4=p;pc=t;goto out;}
L5d0556:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6096214u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6096221u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6096228u);r4=p;}
ST(u32,4,(56u+r4),r0,6096229u);
r0=LD(u32,4,(192u+r4),6096233u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6096240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6096241u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6096242u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6096248u,6096243u);r4=p;pc=t;goto out;}
L5d0578:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6096255u,6096250u);r4=p;pc=t;goto out;}
L5d057f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6096255u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6096262u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6096269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6096270u);r4=p;}
ST(u32,4,(44u+r4),r0,6096271u);
r0=LD(u32,4,(152u+r4),6096275u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6096282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6096283u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6096289u,6096284u);r4=p;pc=t;goto out;}
L5d05a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6096296u,6096291u);r4=p;pc=t;goto out;}
L5d05a8:steps+=9;
r1=LD(u32,4,(116u+r4),6096296u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6096300u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6096307u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6096311u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6096312u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6096313u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6096314u);r4=p;}
ST(u32,4,(84u+r4),r0,6096315u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6096324u,6096319u);r4=p;pc=t;goto out;}
L5d05c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6096331u,6096326u);r4=p;pc=t;goto out;}
L5d05cb:steps+=13;
r1=LD(u32,4,(248u+r4),6096331u);
r7=LD(u32,4,(100u+r4),6096338u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6096342u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(76u+r4),6096354u);
ST(u32,4,(60u+r4),r2,6096358u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d0992;
L5d05fd:steps+=6;
r6=LD(u32,4,(68u+r4),6096381u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r1,6096397u);
ST(u32,4,(208u+r4),r6,6096401u);
goto L5d0620;
L5d0620:steps+=5;
r2=LD(u32,4,(124u+r4),6096416u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(88u+r4),r7,6096425u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6096434u,6096429u);r4=p;pc=t;goto out;}
L5d0632:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6096443u,6096438u);r4=p;pc=t;goto out;}
L5d063b:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(132u+r4),6096448u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(248u+r4),r0,6096456u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d0667;
L5d065a:steps+=4;
r0=LD(u32,4,(64u+r4),6096474u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6096478u);
ST(u32,4,(32u+r4),r0,6096481u);
goto L5d066f;
L5d0667:steps+=1;
ST(u32,4,(32u+r4),0u,6096487u);
L5d066f:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d0684;
L5d0676:steps+=4;
r0=LD(u32,4,(64u+r4),6096502u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6096506u);
ST(u32,4,(24u+r4),r0,6096510u);
goto L5d068c;
L5d0684:steps+=1;
ST(u32,4,(24u+r4),0u,6096516u);
L5d068c:steps+=4;
r0=LD(u32,4,(132u+r4),6096524u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d06a6;
L5d0699:steps+=4;
r2=LD(u32,4,(64u+r4),6096537u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6096541u);
ST(u32,4,(16u+r4),r2,6096544u);
goto L5d06ae;
L5d06a6:steps+=1;
ST(u32,4,(16u+r4),0u,6096550u);
L5d06ae:steps+=4;
r2=LD(u32,4,(132u+r4),6096558u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(124u+r4),6096569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d06c9;
L5d06bf:steps+=3;
r2=LD(u32,4,(64u+r4),6096575u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6096579u);
goto L5d06cb;
L5d06c9:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5d06cb:steps+=64;
{u32 x=r1,y=(LD(u32,4,(248u+r4),6096587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),6096605u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r6,6096618u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),6096641u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(68u+r4),6096649u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6096666u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(16u+r4),6096681u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(44u+r4),r1,6096708u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6096725u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6096740u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6096755u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,6096771u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6096780u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(44u+r4),6096791u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6096798u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),6096803u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(216u+r4),r7,6096811u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6096820u);
L5d07b8:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6096832u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(216u+r4),6096842u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),6096856u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6096863u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),6096880u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(216u+r4),6096909u);
r7=LD(u32,4,(48u+r4),6096916u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6096928u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(36u+r4),6096936u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(40u+r4),6096979u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(52u+r4),6096997u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5d08af:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d091f;
L5d08c7:steps+=25;
r2=LD(u32,4,(60u+r4),6097095u);
r1=LD(u32,4,(0u+r2),6097099u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(60u+r4),6097169u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6097179u);
goto L5d092a;
L5d091f:steps+=3;
r1=LD(u32,4,(60u+r4),6097183u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6097192u);
L5d092a:steps+=18;
r1=LD(u32,4,(236u+r4),6097194u);
r2=LD(u32,4,(200u+r4),6097201u);
{u32 x=LD(u32,4,(52u+r4),6097208u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6097208u);}
{u32 x=LD(u32,4,(40u+r4),6097212u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6097212u);}
r6=LD(u32,4,(208u+r4),6097216u);
r1=LD(u32,4,(20u+r4),6097223u);
r0=LD(u32,4,(240u+r4),6097227u);
r2=LD(u32,4,(212u+r4),6097234u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),6097241u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6097248u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(88u+r4),6097255u);
{u32 x=LD(u32,4,(60u+r4),6097259u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6097259u);}
{u32 x=LD(u32,4,(48u+r4),6097264u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6097264u);}
{u32 x=LD(u32,4,(36u+r4),6097268u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6097268u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r4),r6,6097274u);
ST(u32,4,(20u+r4),r1,6097281u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6096416u;goto out_flags;}goto L5d0620;}
L5d098b:steps+=1;
r6=LD(u32,4,(204u+r4),6097291u);
L5d0992:steps+=24;
r0=LD(u32,4,(272u+r4),6097298u);
{u32 x=LD(u32,4,(76u+r4),6097305u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6097305u);}
r1=LD(u32,4,(284u+r4),6097309u);
r2=LD(u32,4,(280u+r4),6097316u);
{u32 x=LD(u32,4,(108u+r4),6097323u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6097323u);}
{u32 x=LD(u32,4,(120u+r4),6097327u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6097327u);}
r1=LD(u32,4,(264u+r4),6097331u);
r2=LD(u32,4,(268u+r4),6097338u);
{u32 x=LD(u32,4,(136u+r4),6097345u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6097345u);}
{u32 x=LD(u32,4,(140u+r4),6097352u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6097352u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(28u+r4),6097361u);
{u32 x=LD(u32,4,(84u+r4),6097365u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6097365u);}
r0=LD(u32,4,(156u+r4),6097369u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),6097380u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6097380u);}
r0=LD(u32,4,(260u+r4),6097384u);
{u32 x=LD(u32,4,(128u+r4),6097391u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6097391u);}
r0=LD(u32,4,(276u+r4),6097398u);
{u32 x=LD(u32,4,(104u+r4),6097405u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6097405u);}
{u32 x=LD(u32,4,(56u+r4),6097409u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r6,6097414u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6096080u;goto out_flags;}goto L5d04d0;}
L5d0a13:steps+=4;
r0=LD(u32,4,(80u+r4),6097427u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6097431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6097438u);
if(zf)goto L5d16a8;
L5d0a28:steps+=13;
r0=LD(u32,4,(72u+r4),6097448u);
r1=LD(u32,4,(4u+r0),6097452u);
r7=LD(u32,4,(0u+r0),6097455u);
r3=LD(u32,4,(164u+r4),6097457u);
r0=LD(u32,4,(4u+r3),6097464u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6097470u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6097471u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6097472u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6097477u);r4=p;}
ST(u32,4,(104u+r4),r1,6097479u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6097488u,6097483u);r4=p;pc=t;goto out;}
L5d0a50:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(80u+r4),r0,6097492u);
r0=LD(u32,4,(0u+r3),6097496u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6097501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6097502u);r4=p;}
r0=LD(u32,4,(88u+r4),6097503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6097507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6097508u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6097514u,6097509u);r4=p;pc=t;goto out;}
L5d0a6a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6097521u,6097516u);r4=p;pc=t;goto out;}
L5d0a71:steps+=8;
r1=r0;
r0=LD(u32,4,(160u+r4),6097523u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(88u+r4),6097533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r1,6097537u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6097544u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6097544u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6097553u,6097548u);r4=p;pc=t;goto out;}
L5d0a91:steps+=5;
r1=r0;
r0=LD(u32,4,(152u+r4),6097555u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d10a6;
L5d0aa4:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6097572u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d16a8;
L5d0aaf:steps+=31;
r0=LD(u32,4,(200u+r4),6097583u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6097591u);
r0=LD(u32,4,(240u+r4),6097598u);
ST(u32,4,(172u+r4),r2,6097605u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6097613u);
r0=LD(u32,4,(236u+r4),6097620u);
ST(u32,4,(180u+r4),r2,6097627u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6097635u);
r0=LD(u32,4,(212u+r4),6097642u);
ST(u32,4,(196u+r4),r2,6097649u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6097657u);
r0=LD(u32,4,(244u+r4),6097664u);
ST(u32,4,(188u+r4),r2,6097671u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6097679u);
r0=LD(u32,4,(220u+r4),6097686u);
ST(u32,4,(148u+r4),r2,6097693u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r2,6097707u);
r2=LD(u32,4,(156u+r4),6097711u);
ST(u32,4,(112u+r4),r0,6097718u);
ST(u32,4,(36u+r4),r1,6097722u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(76u+r4),r0,6097739u);
ST(u32,4,(52u+r4),r1,6097743u);
L5d0b53:steps+=15;
r0=LD(u32,4,(52u+r4),6097747u);
{u32 x=LD(u32,4,(56u+r4),6097751u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6097751u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6097761u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(172u+r4),6097770u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6097777u);r4=p;}
r7=r0;
r0=LD(u32,4,(172u+r4),6097780u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6097787u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6097788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6097789u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6097795u,6097790u);r4=p;pc=t;goto out;}
L5d0b83:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6097802u,6097797u);r4=p;pc=t;goto out;}
L5d0b8a:steps+=9;
r1=LD(u32,4,(180u+r4),6097802u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6097809u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),6097813u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6097820u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6097821u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6097822u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6097823u);r4=p;}
ST(u32,4,(176u+r4),r0,6097824u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6097836u,6097831u);r4=p;pc=t;goto out;}
L5d0bac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6097843u,6097838u);r4=p;pc=t;goto out;}
L5d0bb3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),6097843u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),6097847u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6097854u);r4=p;}
ST(u32,4,(48u+r4),r0,6097855u);
r0=LD(u32,4,(200u+r4),6097859u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6097866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6097867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6097868u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6097874u,6097869u);r4=p;pc=t;goto out;}
L5d0bd2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6097881u,6097876u);r4=p;pc=t;goto out;}
L5d0bd9:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6097881u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6097888u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6097895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6097896u);r4=p;}
ST(u32,4,(48u+r4),r0,6097897u);
r0=LD(u32,4,(192u+r4),6097901u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6097908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6097909u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6097915u,6097910u);r4=p;pc=t;goto out;}
L5d0bfb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6097922u,6097917u);r4=p;pc=t;goto out;}
L5d0c02:steps+=9;
r1=LD(u32,4,(148u+r4),6097922u);
{u32 x=r0,y=(LD(u32,4,(136u+r4),6097929u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6097936u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6097943u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6097944u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6097945u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6097946u);r4=p;}
ST(u32,4,(64u+r4),r0,6097947u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6097956u,6097951u);r4=p;pc=t;goto out;}
L5d0c24:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6097963u,6097958u);r4=p;pc=t;goto out;}
L5d0c2b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),6097963u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),6097970u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6097974u);r4=p;}
ST(u32,4,(92u+r4),r0,6097975u);
r0=LD(u32,4,(120u+r4),6097979u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6097983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6097984u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6097985u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6097991u,6097986u);r4=p;pc=t;goto out;}
L5d0c47:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6097998u,6097993u);r4=p;pc=t;goto out;}
L5d0c4e:steps+=13;
r1=LD(u32,4,(80u+r4),6097998u);
r7=LD(u32,4,(100u+r4),6098002u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6098006u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(36u+r4),6098018u);
ST(u32,4,(60u+r4),r2,6098022u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d1022;
L5d0c7d:steps+=6;
r6=LD(u32,4,(88u+r4),6098045u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(216u+r4),r1,6098061u);
ST(u32,4,(224u+r4),r6,6098068u);
goto L5d0ca0;
L5d0ca0:steps+=5;
r2=LD(u32,4,(124u+r4),6098080u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(248u+r4),r7,6098089u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6098101u,6098096u);r4=p;pc=t;goto out;}
L5d0cb5:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6098110u,6098105u);r4=p;pc=t;goto out;}
L5d0cbe:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(132u+r4),6098115u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(88u+r4),r0,6098123u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d0ce7;
L5d0cda:steps+=4;
r0=LD(u32,4,(64u+r4),6098138u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6098142u);
ST(u32,4,(32u+r4),r0,6098145u);
goto L5d0cef;
L5d0ce7:steps+=1;
ST(u32,4,(32u+r4),0u,6098151u);
L5d0cef:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d0d04;
L5d0cf6:steps+=4;
r0=LD(u32,4,(64u+r4),6098166u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6098170u);
ST(u32,4,(24u+r4),r0,6098174u);
goto L5d0d0c;
L5d0d04:steps+=1;
ST(u32,4,(24u+r4),0u,6098180u);
L5d0d0c:steps+=5;
r0=LD(u32,4,(132u+r4),6098188u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,6098199u);
if(!cf)goto L5d0d2e;
L5d0d1d:steps+=5;
r2=LD(u32,4,(64u+r4),6098205u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6098209u);
r2=LD(u32,4,(124u+r4),6098212u);
ST(u32,4,(16u+r4),r0,6098216u);
goto L5d0d36;
L5d0d2e:steps+=1;
ST(u32,4,(16u+r4),0u,6098222u);
L5d0d36:steps+=4;
r0=LD(u32,4,(132u+r4),6098230u);
r0=(1u+r0+(r7<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d0d53;
L5d0d45:steps+=4;
r2=LD(u32,4,(64u+r4),6098245u);
r0=LD(u32,4,(80u+r4),6098249u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6098253u);
goto L5d0d55;
L5d0d53:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5d0d55:steps+=64;
{u32 x=r1,y=(LD(u32,4,(88u+r4),6098261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),6098276u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,6098289u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),6098312u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),6098320u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6098337u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(16u+r4),6098352u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(152u+r4),r1,6098379u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6098399u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6098414u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6098429u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r3,6098445u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6098451u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(152u+r4),6098462u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6098472u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6098477u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(68u+r4),r7,6098482u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6098488u);
L5d0e3c:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6098500u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),6098510u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(152u+r4),6098521u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6098531u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(20u+r4),6098548u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(68u+r4),6098574u);
r7=LD(u32,4,(44u+r4),6098578u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6098590u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(48u+r4),6098601u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(160u+r4),6098644u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(40u+r4),6098665u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5d0f33:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d0fa3;
L5d0f4b:steps+=25;
r2=LD(u32,4,(60u+r4),6098763u);
r1=LD(u32,4,(0u+r2),6098767u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(60u+r4),6098837u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6098847u);
goto L5d0fae;
L5d0fa3:steps+=3;
r1=LD(u32,4,(60u+r4),6098851u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6098860u);
L5d0fae:steps+=18;
r1=LD(u32,4,(236u+r4),6098862u);
r2=LD(u32,4,(200u+r4),6098869u);
{u32 x=LD(u32,4,(40u+r4),6098876u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6098876u);}
{u32 x=LD(u32,4,(160u+r4),6098880u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,6098880u);}
r6=LD(u32,4,(224u+r4),6098887u);
r1=LD(u32,4,(216u+r4),6098894u);
r0=LD(u32,4,(240u+r4),6098901u);
r2=LD(u32,4,(212u+r4),6098908u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),6098915u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6098922u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),6098929u);
{u32 x=LD(u32,4,(60u+r4),6098936u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6098936u);}
{u32 x=LD(u32,4,(44u+r4),6098941u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6098941u);}
{u32 x=LD(u32,4,(48u+r4),6098945u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6098945u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r6,6098951u);
ST(u32,4,(216u+r4),r1,6098958u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6098080u;goto out_flags;}goto L5d0ca0;}
L5d101b:steps+=1;
r6=LD(u32,4,(204u+r4),6098971u);
L5d1022:steps+=22;
r0=LD(u32,4,(272u+r4),6098978u);
{u32 x=LD(u32,4,(52u+r4),6098985u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6098985u);}
r1=LD(u32,4,(76u+r4),6098989u);
{u32 x=LD(u32,4,(100u+r4),6098993u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6098993u);}
r2=LD(u32,4,(284u+r4),6098997u);
r1=LD(u32,4,(260u+r4),6099004u);
{u32 x=LD(u32,4,(108u+r4),6099011u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6099011u);}
{u32 x=LD(u32,4,(128u+r4),6099015u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6099015u);}
r2=LD(u32,4,(264u+r4),6099022u);
r1=LD(u32,4,(276u+r4),6099029u);
{u32 x=LD(u32,4,(136u+r4),6099036u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6099036u);}
{u32 x=LD(u32,4,(104u+r4),6099043u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6099043u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(208u+r4),6099049u);
{u32 x=LD(u32,4,(36u+r4),6099056u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6099056u);}
r0=LD(u32,4,(280u+r4),6099060u);
{u32 x=LD(u32,4,(120u+r4),6099067u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6099067u);}
r0=LD(u32,4,(268u+r4),6099071u);
{u32 x=LD(u32,4,(140u+r4),6099078u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6099078u);}
{u32 x=LD(u32,4,(56u+r4),6099085u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r6,6099090u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6097747u;goto out_flags;}goto L5d0b53;}
L5d109f:steps+=6;
{u32 x=LD(u32,4,r4,6099103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6099104u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6099105u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6099108u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6099109u);r4+=4;goto out;}
L5d10a6:steps+=1;
if(((sf^of)|zf))goto L5d16a8;
L5d10ac:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6099116u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d16a8;
L5d10b7:steps+=32;
r0=LD(u32,4,(200u+r4),6099127u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6099135u);
r0=LD(u32,4,(240u+r4),6099142u);
ST(u32,4,(172u+r4),r2,6099149u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6099157u);
r0=LD(u32,4,(236u+r4),6099164u);
ST(u32,4,(180u+r4),r2,6099171u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6099179u);
r0=LD(u32,4,(212u+r4),6099186u);
ST(u32,4,(196u+r4),r2,6099193u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6099201u);
r0=LD(u32,4,(244u+r4),6099208u);
ST(u32,4,(188u+r4),r2,6099215u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6099223u);
r0=LD(u32,4,(220u+r4),6099230u);
ST(u32,4,(148u+r4),r2,6099237u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(116u+r4),r2,6099245u);
r2=LD(u32,4,(156u+r4),6099249u);
ST(u32,4,(112u+r4),r0,6099256u);
r0=(0u+(r2<<2));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r0,6099279u);
ST(u32,4,(52u+r4),r2,6099283u);
ST(u32,4,(36u+r4),r1,6099287u);
goto L5d1160;
L5d1160:steps+=15;
r0=LD(u32,4,(36u+r4),6099296u);
r1=LD(u32,4,(168u+r4),6099300u);
{u32 x=LD(u32,4,(56u+r4),6099307u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6099307u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6099317u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(172u+r4),6099326u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6099333u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6099334u);r4=p;}
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6099337u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6099338u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6099344u,6099339u);r4=p;pc=t;goto out;}
L5d1190:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6099351u,6099346u);r4=p;pc=t;goto out;}
L5d1197:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6099351u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6099355u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6099362u);r4=p;}
ST(u32,4,(164u+r4),r0,6099363u);
r0=LD(u32,4,(180u+r4),6099370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6099377u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6099378u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6099379u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6099385u,6099380u);r4=p;pc=t;goto out;}
L5d11b9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6099392u,6099387u);r4=p;pc=t;goto out;}
L5d11c0:steps+=9;
r1=LD(u32,4,(196u+r4),6099392u);
r2=LD(u32,4,(192u+r4),6099399u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6099406u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6099410u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6099411u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6099412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6099413u);r4=p;}
ST(u32,4,(60u+r4),r0,6099414u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6099423u,6099418u);r4=p;pc=t;goto out;}
L5d11df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6099430u,6099425u);r4=p;pc=t;goto out;}
L5d11e6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6099430u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6099437u);
ST(u32,4,(40u+r4),r0,6099444u);
r0=LD(u32,4,(188u+r4),6099448u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6099455u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6099456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6099457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6099458u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6099464u,6099459u);r4=p;pc=t;goto out;}
L5d1208:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6099471u,6099466u);r4=p;pc=t;goto out;}
L5d120f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6099471u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6099478u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6099485u);r4=p;}
ST(u32,4,(52u+r4),r0,6099486u);
r0=LD(u32,4,(148u+r4),6099490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6099497u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6099498u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6099499u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6099505u,6099500u);r4=p;pc=t;goto out;}
L5d1231:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6099512u,6099507u);r4=p;pc=t;goto out;}
L5d1238:steps+=9;
r1=LD(u32,4,(116u+r4),6099512u);
r2=LD(u32,4,(112u+r4),6099516u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6099520u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6099527u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6099528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6099529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6099530u);r4=p;}
ST(u32,4,(104u+r4),r0,6099531u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6099540u,6099535u);r4=p;pc=t;goto out;}
L5d1254:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6099547u,6099542u);r4=p;pc=t;goto out;}
L5d125b:steps+=13;
r1=LD(u32,4,(80u+r4),6099547u);
r7=LD(u32,4,(100u+r4),6099551u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6099555u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(24u+r4),r2,6099567u);
r2=LD(u32,4,(52u+r4),6099571u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d162b;
L5d128a:steps+=5;
r3=LD(u32,4,(88u+r4),6099594u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(224u+r4),r1,6099610u);
ST(u32,4,(68u+r4),r3,6099617u);
L5d12a5:steps+=5;
r7=LD(u32,4,(124u+r4),6099621u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(248u+r4),r2,6099630u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6099642u,6099637u);r4=p;pc=t;goto out;}
L5d12ba:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6099651u,6099646u);r4=p;pc=t;goto out;}
L5d12c3:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(132u+r4),6099656u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(80u+r4),r0,6099664u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d12ec;
L5d12df:steps+=4;
r0=LD(u32,4,(64u+r4),6099679u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6099683u);
ST(u32,4,(32u+r4),r0,6099686u);
goto L5d12f4;
L5d12ec:steps+=1;
ST(u32,4,(32u+r4),0u,6099692u);
L5d12f4:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d1309;
L5d12fb:steps+=4;
r0=LD(u32,4,(64u+r4),6099707u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6099711u);
ST(u32,4,(16u+r4),r0,6099715u);
goto L5d1311;
L5d1309:steps+=1;
ST(u32,4,(16u+r4),0u,6099721u);
L5d1311:steps+=4;
r0=LD(u32,4,(132u+r4),6099729u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d132e;
L5d131e:steps+=4;
r7=LD(u32,4,(64u+r4),6099742u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6099746u);
ST(u32,4,(156u+r4),r7,6099749u);
goto L5d1339;
L5d132e:steps+=1;
ST(u32,4,(156u+r4),0u,6099758u);
L5d1339:steps+=4;
r7=LD(u32,4,(132u+r4),6099769u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(124u+r4),6099780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d1354;
L5d134a:steps+=3;
r2=LD(u32,4,(64u+r4),6099786u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6099790u);
goto L5d1356;
L5d1354:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5d1356:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),6099798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6099813u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r4),r3,6099826u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,6099837u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(88u+r4),6099856u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),6099861u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(16u+r4),6099878u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(156u+r4),6099888u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(152u+r4),r1,6099918u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(156u+r4),6099938u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6099956u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6099974u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(28u+r4),r3,6099990u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(156u+r4),6099996u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(152u+r4),6100010u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),6100020u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),6100025u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r7,6100030u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6100036u);
L5d1448:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(156u+r4),6100048u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6100061u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(152u+r4),6100072u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6100082u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),6100099u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),6100125u);
r7=LD(u32,4,(44u+r4),6100129u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6100141u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(48u+r4),6100152u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(160u+r4),6100195u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(40u+r4),6100216u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5d1542:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d15b2;
L5d155a:steps+=25;
r2=LD(u32,4,(24u+r4),6100314u);
r1=LD(u32,4,(0u+r2),6100318u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(24u+r4),6100388u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6100398u);
goto L5d15bd;
L5d15b2:steps+=3;
r1=LD(u32,4,(24u+r4),6100402u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6100411u);
L5d15bd:steps+=18;
r2=LD(u32,4,(200u+r4),6100413u);
{u32 x=LD(u32,4,(160u+r4),6100420u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,6100420u);}
r1=LD(u32,4,(236u+r4),6100427u);
{u32 x=LD(u32,4,(40u+r4),6100434u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6100434u);}
r2=LD(u32,4,(212u+r4),6100438u);
r3=LD(u32,4,(68u+r4),6100445u);
r1=LD(u32,4,(224u+r4),6100449u);
{u32 x=LD(u32,4,(48u+r4),6100456u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6100456u);}
r0=LD(u32,4,(240u+r4),6100460u);
{u32 x=r3,y=(LD(u32,4,(244u+r4),6100467u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6100474u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(248u+r4),6100481u);
{u32 x=LD(u32,4,(24u+r4),6100488u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6100488u);}
{u32 x=LD(u32,4,(44u+r4),6100493u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6100493u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r3,6100499u);
ST(u32,4,(224u+r4),r1,6100503u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6099621u;goto out_flags;}goto L5d12a5;}
L5d1624:steps+=1;
r6=LD(u32,4,(204u+r4),6100516u);
L5d162b:steps+=22;
r0=LD(u32,4,(272u+r4),6100523u);
{u32 x=LD(u32,4,(52u+r4),6100530u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6100530u);}
r1=LD(u32,4,(76u+r4),6100534u);
{u32 x=LD(u32,4,(100u+r4),6100538u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6100538u);}
r2=LD(u32,4,(284u+r4),6100542u);
r1=LD(u32,4,(260u+r4),6100549u);
{u32 x=LD(u32,4,(108u+r4),6100556u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6100556u);}
{u32 x=LD(u32,4,(128u+r4),6100560u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6100560u);}
r2=LD(u32,4,(264u+r4),6100567u);
r1=LD(u32,4,(276u+r4),6100574u);
{u32 x=LD(u32,4,(136u+r4),6100581u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6100581u);}
{u32 x=LD(u32,4,(104u+r4),6100588u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6100588u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(208u+r4),6100594u);
{u32 x=LD(u32,4,(36u+r4),6100601u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6100601u);}
r0=LD(u32,4,(280u+r4),6100605u);
{u32 x=LD(u32,4,(120u+r4),6100612u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6100612u);}
r0=LD(u32,4,(268u+r4),6100616u);
{u32 x=LD(u32,4,(140u+r4),6100623u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6100623u);}
{u32 x=LD(u32,4,(56u+r4),6100630u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r6,6100635u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6099296u;goto out_flags;}goto L5d1160;}
L5d16a8:steps+=6;
{u32 x=LD(u32,4,r4,6100648u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6100649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6100650u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6100653u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6100654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5d16b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6100656u:goto L5d16b0;
case 6100740u:goto L5d1704;
case 6100748u:goto L5d170c;
case 6100756u:goto L5d1714;
case 6100770u:goto L5d1722;
case 6100778u:goto L5d172a;
case 6100788u:goto L5d1734;
case 6100995u:goto L5d1803;
case 6101031u:goto L5d1827;
case 6101059u:goto L5d1843;
case 6101066u:goto L5d184a;
case 6101099u:goto L5d186b;
case 6101106u:goto L5d1872;
case 6101139u:goto L5d1893;
case 6101146u:goto L5d189a;
case 6101179u:goto L5d18bb;
case 6101186u:goto L5d18c2;
case 6101216u:goto L5d18e0;
case 6101223u:goto L5d18e7;
case 6101256u:goto L5d1908;
case 6101263u:goto L5d190f;
case 6101296u:goto L5d1930;
case 6101303u:goto L5d1937;
case 6101357u:goto L5d196d;
case 6101364u:goto L5d1974;
case 6101390u:goto L5d198e;
case 6101428u:goto L5d19b4;
case 6101435u:goto L5d19bb;
case 6101474u:goto L5d19e2;
case 6101481u:goto L5d19e9;
case 6101520u:goto L5d1a10;
case 6101527u:goto L5d1a17;
case 6101566u:goto L5d1a3e;
case 6101573u:goto L5d1a45;
case 6101612u:goto L5d1a6c;
case 6101619u:goto L5d1a73;
case 6101658u:goto L5d1a9a;
case 6101665u:goto L5d1aa1;
case 6101704u:goto L5d1ac8;
case 6101711u:goto L5d1acf;
case 6101742u:goto L5d1aee;
case 6101777u:goto L5d1b11;
case 6101784u:goto L5d1b18;
case 6101830u:goto L5d1b46;
case 6101837u:goto L5d1b4d;
case 6101871u:goto L5d1b6f;
case 6101878u:goto L5d1b76;
case 6101924u:goto L5d1ba4;
case 6101931u:goto L5d1bab;
case 6101965u:goto L5d1bcd;
case 6101972u:goto L5d1bd4;
case 6102018u:goto L5d1c02;
case 6102025u:goto L5d1c09;
case 6102059u:goto L5d1c2b;
case 6102066u:goto L5d1c32;
case 6102112u:goto L5d1c60;
case 6102119u:goto L5d1c67;
case 6102153u:goto L5d1c89;
case 6102160u:goto L5d1c90;
case 6102206u:goto L5d1cbe;
case 6102213u:goto L5d1cc5;
case 6102247u:goto L5d1ce7;
case 6102254u:goto L5d1cee;
case 6102300u:goto L5d1d1c;
case 6102307u:goto L5d1d23;
case 6102351u:goto L5d1d4f;
case 6102386u:goto L5d1d72;
case 6102399u:goto L5d1d7f;
case 6102406u:goto L5d1d86;
case 6102427u:goto L5d1d9b;
case 6102434u:goto L5d1da2;
case 6102458u:goto L5d1dba;
case 6102469u:goto L5d1dc5;
case 6102627u:goto L5d1e63;
case 6102676u:goto L5d1e94;
case 6102683u:goto L5d1e9b;
case 6102714u:goto L5d1eba;
case 6102721u:goto L5d1ec1;
case 6102752u:goto L5d1ee0;
case 6102759u:goto L5d1ee7;
case 6102790u:goto L5d1f06;
case 6102797u:goto L5d1f0d;
case 6102822u:goto L5d1f26;
case 6102829u:goto L5d1f2d;
case 6102854u:goto L5d1f46;
case 6102861u:goto L5d1f4d;
case 6102908u:goto L5d1f7c;
case 6102912u:goto L5d1f80;
case 6102944u:goto L5d1fa0;
case 6102956u:goto L5d1fac;
case 6102958u:goto L5d1fae;
case 6103077u:goto L5d2025;
case 6103206u:goto L5d20a6;
case 6103218u:goto L5d20b2;
case 6103301u:goto L5d2105;
case 6103409u:goto L5d2171;
case 6103414u:goto L5d2176;
case 6103420u:goto L5d217c;
case 6103431u:goto L5d2187;
case 6103590u:goto L5d2226;
case 6103639u:goto L5d2257;
case 6103646u:goto L5d225e;
case 6103677u:goto L5d227d;
case 6103684u:goto L5d2284;
case 6103715u:goto L5d22a3;
case 6103722u:goto L5d22aa;
case 6103753u:goto L5d22c9;
case 6103760u:goto L5d22d0;
case 6103785u:goto L5d22e9;
case 6103792u:goto L5d22f0;
case 6103817u:goto L5d2309;
case 6103824u:goto L5d2310;
case 6103874u:goto L5d2342;
case 6103888u:goto L5d2350;
case 6103920u:goto L5d2370;
case 6103932u:goto L5d237c;
case 6103934u:goto L5d237e;
case 6104049u:goto L5d23f1;
case 6104169u:goto L5d2469;
case 6104181u:goto L5d2475;
case 6104270u:goto L5d24ce;
case 6104378u:goto L5d253a;
case 6104399u:goto L5d254f;
case 6104432u:goto L5d2570;
case 6104464u:goto L5d2590;
case 6104471u:goto L5d2597;
case 6104498u:goto L5d25b2;
case 6104514u:goto L5d25c2;
case 6104525u:goto L5d25cd;
case 6104684u:goto L5d266c;
case 6104733u:goto L5d269d;
case 6104740u:goto L5d26a4;
case 6104771u:goto L5d26c3;
case 6104778u:goto L5d26ca;
case 6104809u:goto L5d26e9;
case 6104816u:goto L5d26f0;
case 6104847u:goto L5d270f;
case 6104854u:goto L5d2716;
case 6104879u:goto L5d272f;
case 6104886u:goto L5d2736;
case 6104911u:goto L5d274f;
case 6104918u:goto L5d2756;
case 6104965u:goto L5d2785;
case 6104976u:goto L5d2790;
case 6105008u:goto L5d27b0;
case 6105020u:goto L5d27bc;
case 6105022u:goto L5d27be;
case 6105137u:goto L5d2831;
case 6105257u:goto L5d28a9;
case 6105269u:goto L5d28b5;
case 6105352u:goto L5d2908;
case 6105463u:goto L5d2977;
case 6105470u:goto L5d297e;
case 6105476u:goto L5d2984;
case 6105487u:goto L5d298f;
case 6105646u:goto L5d2a2e;
case 6105695u:goto L5d2a5f;
case 6105702u:goto L5d2a66;
case 6105733u:goto L5d2a85;
case 6105740u:goto L5d2a8c;
case 6105771u:goto L5d2aab;
case 6105778u:goto L5d2ab2;
case 6105809u:goto L5d2ad1;
case 6105816u:goto L5d2ad8;
case 6105841u:goto L5d2af1;
case 6105848u:goto L5d2af8;
case 6105873u:goto L5d2b11;
case 6105880u:goto L5d2b18;
case 6105923u:goto L5d2b43;
case 6105957u:goto L5d2b65;
case 6105969u:goto L5d2b71;
case 6105971u:goto L5d2b73;
case 6106100u:goto L5d2bf4;
case 6106235u:goto L5d2c7b;
case 6106247u:goto L5d2c87;
case 6106322u:goto L5d2cd2;
case 6106433u:goto L5d2d41;
default:goto out_flags;}
L5d16b0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6100656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6100668u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r0,6100674u);
r0=LD(u32,4,(20u+r5),6100678u);
r1=LD(u32,4,(16u+r0),6100681u);
r2=LD(u32,4,(20u+r0),6100684u);
r0=LD(u32,4,(0u+r0),6100687u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6100689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6100690u);r4=p;}
ST(u32,4,(236u+r4),r0,6100691u);
r0=LD(u32,4,(8u+r5),6100698u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6100701u);r4=p;}
r7=LD(u32,4,(4u+r0),6100702u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),6100705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(236u+r4),r1,6100708u);
r1=(32u+r0);
ST(u32,4,(244u+r4),r2,6100718u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(60u+r4),r1,6100730u);
ST(u32,4,(124u+r4),r2,6100734u);
if(((sf^of)|zf))goto L5d170c;
L5d1704:steps+=3;
r6=r1;
ST(u32,4,(60u+r4),r0,6100742u);
r1=r0;
L5d170c:steps+=3;
r0=LD(u32,4,(4u+r1),6100748u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6100751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d1722;
L5d1714:steps+=4;
ST(u32,4,(60u+r4),r2,6100756u);
ST(u32,4,(124u+r4),r1,6100760u);
r2=r1;
r1=LD(u32,4,(60u+r4),6100766u);
L5d1722:steps+=3;
r0=LD(u32,4,(4u+r6),6100770u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6100773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d1734;
L5d172a:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(60u+r4),r0,6100782u);
r1=r0;
L5d1734:steps+=61;
r0=LD(u32,4,(24u+r5),6100788u);
r7=LD(u32,4,(8u+r6),6100791u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6100794u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,6100800u);
r7=LD(u32,4,(4u+r0),6100803u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),6100806u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,6100813u);
r7=LD(u32,4,(8u+r0),6100816u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),6100819u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,6100826u);
r7=LD(u32,4,(12u+r0),6100829u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),6100832u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,6100839u);
r7=LD(u32,4,(8u+r1),6100842u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6100845u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,6100851u);
r7=LD(u32,4,(12u+r1),6100854u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6100857u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,6100864u);
r7=LD(u32,4,(16u+r1),6100867u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6100870u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,6100877u);
r7=LD(u32,4,(12u+r0),6100880u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),6100883u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,6100890u);
r7=LD(u32,4,(8u+r2),6100893u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6100896u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,6100902u);
r7=LD(u32,4,(12u+r2),6100905u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6100908u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,6100915u);
r7=LD(u32,4,(16u+r2),6100918u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6100921u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,6100928u);
r0=LD(u32,4,(12u+r0),6100931u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),6100934u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,6100941u);
r7=LD(u32,4,(4u+r6),6100944u);
ST(u32,4,(12u+r4),r0,6100947u);
r0=LD(u32,4,(4u+r2),6100951u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6100974u);
ST(u32,4,(116u+r4),r3,6100978u);
ST(u32,4,(232u+r4),r2,6100982u);
if(zf)goto L5d2d41;
L5d1803:steps+=11;
r1=LD(u32,4,(4u+r1),6100995u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101001u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101002u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6101009u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6101017u);r4=p;}
ST(u32,4,(128u+r4),r1,6101019u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6101031u,6101026u);r4=p;pc=t;goto out;}
L5d1827:steps+=13;
r1=LD(u32,4,(0u+r6),6101031u);
r7=r2;
r2=LD(u32,4,(124u+r4),6101035u);
r3=r0;
r0=LD(u32,4,(0u+r2),6101041u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101043u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6101047u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101049u);r4=p;}
ST(u32,4,(32u+r4),r1,6101050u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101059u,6101054u);r4=p;pc=t;goto out;}
L5d1843:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101066u,6101061u);r4=p;pc=t;goto out;}
L5d184a:steps+=12;
r1=LD(u32,4,(8u+r6),6101066u);
ST(u32,4,(228u+r4),r0,6101069u);
r0=LD(u32,4,(124u+r4),6101076u);
r0=LD(u32,4,(8u+r0),6101080u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101083u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6101087u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101088u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101089u);r4=p;}
ST(u32,4,(56u+r4),r1,6101090u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101099u,6101094u);r4=p;pc=t;goto out;}
L5d186b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101106u,6101101u);r4=p;pc=t;goto out;}
L5d1872:steps+=12;
r2=LD(u32,4,(124u+r4),6101106u);
r1=LD(u32,4,(12u+r6),6101110u);
ST(u32,4,(212u+r4),r0,6101113u);
r0=LD(u32,4,(12u+r2),6101120u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101123u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6101127u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101129u);r4=p;}
ST(u32,4,(52u+r4),r1,6101130u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101139u,6101134u);r4=p;pc=t;goto out;}
L5d1893:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101146u,6101141u);r4=p;pc=t;goto out;}
L5d189a:steps+=12;
r1=LD(u32,4,(16u+r6),6101146u);
ST(u32,4,(224u+r4),r0,6101149u);
r0=LD(u32,4,(124u+r4),6101156u);
r0=LD(u32,4,(16u+r0),6101160u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101163u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6101167u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101168u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101169u);r4=p;}
ST(u32,4,(44u+r4),r1,6101170u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101179u,6101174u);r4=p;pc=t;goto out;}
L5d18bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101186u,6101181u);r4=p;pc=t;goto out;}
L5d18c2:steps+=11;
r1=LD(u32,4,(20u+r6),6101186u);
ST(u32,4,(220u+r4),r0,6101189u);
r0=LD(u32,4,(12u+r4),6101196u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101200u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6101204u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101205u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101206u);r4=p;}
ST(u32,4,(40u+r4),r1,6101207u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101216u,6101211u);r4=p;pc=t;goto out;}
L5d18e0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101223u,6101218u);r4=p;pc=t;goto out;}
L5d18e7:steps+=12;
r2=LD(u32,4,(124u+r4),6101223u);
r1=LD(u32,4,(24u+r6),6101227u);
ST(u32,4,(204u+r4),r0,6101230u);
r0=LD(u32,4,(24u+r2),6101237u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101240u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6101244u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101246u);r4=p;}
ST(u32,4,(48u+r4),r1,6101247u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101256u,6101251u);r4=p;pc=t;goto out;}
L5d1908:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101263u,6101258u);r4=p;pc=t;goto out;}
L5d190f:steps+=12;
r6=LD(u32,4,(28u+r6),6101263u);
ST(u32,4,(208u+r4),r0,6101266u);
r0=LD(u32,4,(124u+r4),6101273u);
r0=LD(u32,4,(28u+r0),6101277u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101280u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6101284u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101286u);r4=p;}
ST(u32,4,(80u+r4),r6,6101287u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101296u,6101291u);r4=p;pc=t;goto out;}
L5d1930:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101303u,6101298u);r4=p;pc=t;goto out;}
L5d1937:steps+=18;
r1=LD(u32,4,(60u+r4),6101303u);
r6=LD(u32,4,(20u+r4),6101307u);
ST(u32,4,(216u+r4),r0,6101311u);
r0=LD(u32,4,(4u+r1),6101318u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(228u+r4),6101326u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6101336u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6101337u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101339u);r4=p;}
ST(u32,4,(124u+r4),r1,6101340u);
ST(u32,4,(64u+r4),r0,6101344u);
ST(u32,4,(68u+r4),r2,6101348u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101357u,6101352u);r4=p;pc=t;goto out;}
L5d196d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101364u,6101359u);r4=p;pc=t;goto out;}
L5d1974:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6101364u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),6101368u);
r1=LD(u32,4,(0u+r2),6101372u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,6101376u);
ST(u32,4,(120u+r4),r1,6101380u);
if(zf)goto L5d2d41;
L5d198e:steps+=14;
r0=LD(u32,4,(116u+r4),6101390u);
r1=LD(u32,4,(48u+r4),6101394u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101406u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6101409u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6101413u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101414u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6101415u);r4=p;}
ST(u32,4,(268u+r4),r7,6101416u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101428u,6101423u);r4=p;pc=t;goto out;}
L5d19b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101435u,6101430u);r4=p;pc=t;goto out;}
L5d19bb:steps+=11;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6101435u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101439u);r4=p;}
ST(u32,4,(60u+r4),r0,6101440u);
r0=LD(u32,4,(216u+r4),6101444u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6101452u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101454u);r4=p;}
ST(u32,4,(160u+r4),r0,6101455u);
ST(u32,4,(164u+r4),r2,6101462u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101474u,6101469u);r4=p;pc=t;goto out;}
L5d19e2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101481u,6101476u);r4=p;pc=t;goto out;}
L5d19e9:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6101481u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101485u);r4=p;}
ST(u32,4,(72u+r4),r0,6101486u);
r0=LD(u32,4,(228u+r4),6101490u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6101498u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101500u);r4=p;}
ST(u32,4,(168u+r4),r0,6101501u);
ST(u32,4,(172u+r4),r2,6101508u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101520u,6101515u);r4=p;pc=t;goto out;}
L5d1a10:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101527u,6101522u);r4=p;pc=t;goto out;}
L5d1a17:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6101527u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101531u);r4=p;}
ST(u32,4,(84u+r4),r0,6101532u);
r0=LD(u32,4,(224u+r4),6101536u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6101544u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101546u);r4=p;}
ST(u32,4,(152u+r4),r0,6101547u);
ST(u32,4,(156u+r4),r2,6101554u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101566u,6101561u);r4=p;pc=t;goto out;}
L5d1a3e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101573u,6101568u);r4=p;pc=t;goto out;}
L5d1a45:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6101573u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101577u);r4=p;}
ST(u32,4,(76u+r4),r0,6101578u);
r0=LD(u32,4,(208u+r4),6101582u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6101590u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101592u);r4=p;}
ST(u32,4,(144u+r4),r0,6101593u);
ST(u32,4,(148u+r4),r2,6101600u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101612u,6101607u);r4=p;pc=t;goto out;}
L5d1a6c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101619u,6101614u);r4=p;pc=t;goto out;}
L5d1a73:steps+=11;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6101619u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101623u);r4=p;}
ST(u32,4,(80u+r4),r0,6101624u);
r0=LD(u32,4,(212u+r4),6101628u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6101636u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101638u);r4=p;}
ST(u32,4,(200u+r4),r0,6101639u);
ST(u32,4,(204u+r4),r2,6101646u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101658u,6101653u);r4=p;pc=t;goto out;}
L5d1a9a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101665u,6101660u);r4=p;pc=t;goto out;}
L5d1aa1:steps+=11;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6101665u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101669u);r4=p;}
ST(u32,4,(88u+r4),r0,6101670u);
r0=LD(u32,4,(220u+r4),6101674u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6101682u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101683u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101684u);r4=p;}
ST(u32,4,(208u+r4),r0,6101685u);
ST(u32,4,(212u+r4),r2,6101692u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101704u,6101699u);r4=p;pc=t;goto out;}
L5d1ac8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101711u,6101706u);r4=p;pc=t;goto out;}
L5d1acf:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6101711u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,6101715u);
r0=LD(u32,4,(120u+r4),6101719u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6101723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101729u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6101730u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6101735u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6101742u,6101737u);r4=p;pc=t;goto out;}
L5d1aee:steps+=10;
r1=LD(u32,4,(144u+r4),6101742u);
ST(u32,4,(52u+r4),r2,6101749u);
r2=LD(u32,4,(108u+r4),6101753u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101757u);r4=p;}
ST(u32,4,(52u+r4),r0,6101758u);
r0=LD(u32,4,(152u+r4),6101762u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6101769u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101770u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6101771u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101777u,6101772u);r4=p;pc=t;goto out;}
L5d1b11:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101784u,6101779u);r4=p;pc=t;goto out;}
L5d1b18:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6101786u);
r1=r0;
r0=LD(u32,4,(8u+r2),6101792u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6101802u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6101811u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6101817u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101822u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101823u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6101824u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101830u,6101825u);r4=p;pc=t;goto out;}
L5d1b46:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101837u,6101832u);r4=p;pc=t;goto out;}
L5d1b4d:steps+=9;
r1=LD(u32,4,(108u+r4),6101837u);
r2=LD(u32,4,(156u+r4),6101841u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6101848u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6101849u);r4=p;}
ST(u32,4,(172u+r4),r0,6101850u);
r0=LD(u32,4,(160u+r4),6101857u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101865u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101871u,6101866u);r4=p;pc=t;goto out;}
L5d1b6f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101878u,6101873u);r4=p;pc=t;goto out;}
L5d1b76:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6101880u);
r1=r0;
r0=LD(u32,4,(12u+r2),6101886u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6101896u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6101905u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6101911u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101916u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6101917u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6101918u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101924u,6101919u);r4=p;pc=t;goto out;}
L5d1ba4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101931u,6101926u);r4=p;pc=t;goto out;}
L5d1bab:steps+=9;
r1=LD(u32,4,(108u+r4),6101931u);
r2=LD(u32,4,(140u+r4),6101935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6101942u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6101943u);r4=p;}
ST(u32,4,(180u+r4),r0,6101944u);
r0=LD(u32,4,(144u+r4),6101951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6101958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6101959u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6101965u,6101960u);r4=p;pc=t;goto out;}
L5d1bcd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6101972u,6101967u);r4=p;pc=t;goto out;}
L5d1bd4:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6101974u);
r1=r0;
r0=LD(u32,4,(16u+r2),6101980u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6101990u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6101999u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6102005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102009u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102010u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6102011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102012u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102018u,6102013u);r4=p;pc=t;goto out;}
L5d1c02:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102025u,6102020u);r4=p;pc=t;goto out;}
L5d1c09:steps+=9;
r1=LD(u32,4,(108u+r4),6102025u);
r2=LD(u32,4,(132u+r4),6102029u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102036u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6102037u);r4=p;}
ST(u32,4,(176u+r4),r0,6102038u);
r0=LD(u32,4,(136u+r4),6102045u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102052u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102053u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102059u,6102054u);r4=p;pc=t;goto out;}
L5d1c2b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102066u,6102061u);r4=p;pc=t;goto out;}
L5d1c32:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6102068u);
r1=r0;
r0=LD(u32,4,(20u+r2),6102074u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6102084u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6102093u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6102099u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6102105u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102106u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102112u,6102107u);r4=p;pc=t;goto out;}
L5d1c60:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102119u,6102114u);r4=p;pc=t;goto out;}
L5d1c67:steps+=9;
r1=LD(u32,4,(108u+r4),6102119u);
r2=LD(u32,4,(188u+r4),6102123u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102130u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6102131u);r4=p;}
ST(u32,4,(188u+r4),r0,6102132u);
r0=LD(u32,4,(192u+r4),6102139u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102146u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102147u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102153u,6102148u);r4=p;pc=t;goto out;}
L5d1c89:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102160u,6102155u);r4=p;pc=t;goto out;}
L5d1c90:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6102162u);
r1=r0;
r0=LD(u32,4,(24u+r2),6102168u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6102178u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6102187u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6102193u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102197u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102198u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6102199u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102200u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102206u,6102201u);r4=p;pc=t;goto out;}
L5d1cbe:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102213u,6102208u);r4=p;pc=t;goto out;}
L5d1cc5:steps+=9;
r1=LD(u32,4,(108u+r4),6102213u);
r2=LD(u32,4,(196u+r4),6102217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6102225u);r4=p;}
ST(u32,4,(184u+r4),r0,6102226u);
r0=LD(u32,4,(200u+r4),6102233u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102241u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102247u,6102242u);r4=p;pc=t;goto out;}
L5d1ce7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102254u,6102249u);r4=p;pc=t;goto out;}
L5d1cee:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6102256u);
r1=r0;
r0=LD(u32,4,(28u+r2),6102262u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),6102272u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6102281u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6102287u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6102293u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102294u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102300u,6102295u);r4=p;pc=t;goto out;}
L5d1d1c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102307u,6102302u);r4=p;pc=t;goto out;}
L5d1d23:steps+=11;
r1=LD(u32,4,(116u+r4),6102307u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),6102313u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(192u+r4),r0,6102318u);
r0=LD(u32,4,(12u+r5),6102325u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(112u+r4),6102331u);
ST(u32,4,(88u+r4),r2,6102335u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6102341u);
if(zf)goto L5d253a;
L5d1d4f:steps+=12;
r0=LD(u32,4,(120u+r4),6102351u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6102355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),6102359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102363u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6102365u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6102368u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6102375u);r4=p;}
ST(u32,4,(28u+r4),r0,6102377u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6102386u,6102381u);r4=p;pc=t;goto out;}
L5d1d72:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102386u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102387u);r4=p;}
r0=LD(u32,4,(20u+r4),6102388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102392u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6102393u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102399u,6102394u);r4=p;pc=t;goto out;}
L5d1d7f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102406u,6102401u);r4=p;pc=t;goto out;}
L5d1d86:steps+=8;
r1=LD(u32,4,(252u+r4),6102406u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102413u);r4=p;}
ST(u32,4,(16u+r4),r0,6102414u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6102419u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102420u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102421u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102427u,6102422u);r4=p;pc=t;goto out;}
L5d1d9b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102434u,6102429u);r4=p;pc=t;goto out;}
L5d1da2:steps+=7;
r2=LD(u32,4,(60u+r4),6102434u);
r1=r0;
r0=LD(u32,4,(0u+r2),6102440u);
r2=LD(u32,4,(100u+r4),6102442u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6102446u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d2176;
L5d1dba:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6102458u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d253a;
L5d1dc5:steps+=32;
r0=LD(u32,4,(164u+r4),6102469u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6102477u);
r0=LD(u32,4,(172u+r4),6102484u);
ST(u32,4,(132u+r4),r2,6102491u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6102499u);
r0=LD(u32,4,(168u+r4),6102506u);
ST(u32,4,(140u+r4),r2,6102513u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6102521u);
r0=LD(u32,4,(180u+r4),6102528u);
ST(u32,4,(156u+r4),r2,6102535u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6102543u);
r0=LD(u32,4,(176u+r4),6102550u);
ST(u32,4,(148u+r4),r2,6102557u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6102565u);
r0=LD(u32,4,(192u+r4),6102569u);
ST(u32,4,(108u+r4),r2,6102576u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6102581u);
r0=LD(u32,4,(96u+r4),6102585u);
ST(u32,4,(52u+r4),r2,6102589u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(56u+r4),6102600u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r2,6102615u);
ST(u32,4,(40u+r4),r1,6102619u);
ST(u32,4,(36u+r4),r0,6102623u);
L5d1e63:steps+=15;
r3=LD(u32,4,(36u+r4),6102627u);
r1=LD(u32,4,(132u+r4),6102631u);
{u32 x=LD(u32,4,(44u+r4),6102638u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6102638u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6102651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(128u+r4),6102658u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6102665u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6102668u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102669u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102670u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102676u,6102671u);r4=p;pc=t;goto out;}
L5d1e94:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102683u,6102678u);r4=p;pc=t;goto out;}
L5d1e9b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6102683u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6102687u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6102694u);r4=p;}
ST(u32,4,(120u+r4),r0,6102695u);
r0=LD(u32,4,(144u+r4),6102699u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6102706u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102708u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102714u,6102709u);r4=p;pc=t;goto out;}
L5d1eba:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102721u,6102716u);r4=p;pc=t;goto out;}
L5d1ec1:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6102721u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6102725u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6102732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6102733u);r4=p;}
ST(u32,4,(72u+r4),r0,6102734u);
r0=LD(u32,4,(160u+r4),6102738u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102745u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102746u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102752u,6102747u);r4=p;pc=t;goto out;}
L5d1ee0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102759u,6102754u);r4=p;pc=t;goto out;}
L5d1ee7:steps+=9;
r1=LD(u32,4,(148u+r4),6102759u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6102766u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6102770u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6102777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6102778u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102779u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102780u);r4=p;}
ST(u32,4,(48u+r4),r0,6102781u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102790u,6102785u);r4=p;pc=t;goto out;}
L5d1f06:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102797u,6102792u);r4=p;pc=t;goto out;}
L5d1f0d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6102797u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(104u+r4),6102801u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6102805u);r4=p;}
ST(u32,4,(28u+r4),r0,6102806u);
r0=LD(u32,4,(112u+r4),6102810u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6102814u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102815u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6102816u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102822u,6102817u);r4=p;pc=t;goto out;}
L5d1f26:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102829u,6102824u);r4=p;pc=t;goto out;}
L5d1f2d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6102829u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6102833u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6102837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6102838u);r4=p;}
ST(u32,4,(36u+r4),r0,6102839u);
r0=LD(u32,4,(56u+r4),6102843u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6102847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6102848u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6102854u,6102849u);r4=p;pc=t;goto out;}
L5d1f46:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6102861u,6102856u);r4=p;pc=t;goto out;}
L5d1f4d:steps+=13;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6102861u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),6102865u);
r6=LD(u32,4,(40u+r4),6102869u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(20u+r4),r0,6102881u);
ST(u32,4,(16u+r4),r1,6102885u);
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d2105;
L5d1f7c:steps+=1;
r4=(0u+r4);
L5d1f80:steps+=8;
r2=LD(u32,4,(28u+r4),6102912u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(236u+r4),6102919u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(244u+r4),6102935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d1fac;
L5d1fa0:steps+=3;
r1=LD(u32,4,(240u+r4),6102944u);
r3=LD(u32,4,(0u+r1+(r0<<2)),6102951u);
goto L5d1fae;
L5d1fac:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d1fae:steps+=31;
r0=LD(u32,4,(24u+r5),6102958u);
r1=LD(u32,4,(4u+r0),6102961u);
r2=LD(u32,4,(0u+r0),6102964u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6102966u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r0),6102971u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),6102974u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),6102979u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),6103020u);
r0=LD(u32,4,(8u+r0),6103023u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6103026u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d20a6;
L5d2025:steps+=32;
r0=LD(u32,4,(16u+r4),6103077u);
r3=LD(u32,4,(0u+r0),6103081u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=255u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(184u+r4),r0,6103121u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(184u+r4),6103135u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(184u+r4),6103149u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6103192u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6103202u);
goto L5d20b2;
L5d20a6:steps+=3;
r2=LD(u32,4,(16u+r4),6103206u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6103216u);
L5d20b2:steps+=16;
r0=LD(u32,4,(164u+r4),6103218u);
{u32 x=LD(u32,4,(116u+r4),6103225u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6103225u);}
r0=LD(u32,4,(180u+r4),6103229u);
r1=LD(u32,4,(172u+r4),6103236u);
{u32 x=LD(u32,4,(24u+r4),6103243u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6103243u);}
{u32 x=LD(u32,4,(64u+r4),6103247u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6103247u);}
r0=LD(u32,4,(20u+r4),6103251u);
r2=LD(u32,4,(168u+r4),6103255u);
r1=LD(u32,4,(176u+r4),6103262u);
{u32 x=r0,y=(LD(u32,4,(192u+r4),6103269u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),6103276u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6103276u);}
{u32 x=LD(u32,4,(32u+r4),6103281u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6103281u);}
{u32 x=LD(u32,4,(28u+r4),6103285u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6103285u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6103291u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6102912u;goto out_flags;}goto L5d1f80;}
L5d2105:steps+=21;
r0=LD(u32,4,(228u+r4),6103301u);
{u32 x=LD(u32,4,(56u+r4),6103308u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6103308u);}
{u32 x=LD(u32,4,(36u+r4),6103312u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6103312u);}
r2=LD(u32,4,(12u+r4),6103316u);
r0=LD(u32,4,(120u+r4),6103320u);
{u32 x=LD(u32,4,(40u+r4),6103324u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6103324u);}
{u32 x=LD(u32,4,(88u+r4),6103328u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6103328u);}
r1=LD(u32,4,(212u+r4),6103332u);
r2=LD(u32,4,(224u+r4),6103339u);
r0=LD(u32,4,(220u+r4),6103346u);
{u32 x=LD(u32,4,(68u+r4),6103353u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6103353u);}
{u32 x=LD(u32,4,(80u+r4),6103357u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6103357u);}
{u32 x=LD(u32,4,(72u+r4),6103361u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6103361u);}
r1=LD(u32,4,(204u+r4),6103365u);
r2=LD(u32,4,(208u+r4),6103372u);
r0=LD(u32,4,(216u+r4),6103379u);
{u32 x=LD(u32,4,(76u+r4),6103386u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6103386u);}
{u32 x=LD(u32,4,(84u+r4),6103390u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6103390u);}
{u32 x=LD(u32,4,(92u+r4),6103394u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6103394u);}
{u32 x=LD(u32,4,(44u+r4),6103398u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6102627u;goto out_flags;}goto L5d1e63;}
L5d2171:steps+=1;
goto L5d253a;
L5d2176:steps+=1;
if(((sf^of)|zf))goto L5d253a;
L5d217c:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6103420u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d253a;
L5d2187:steps+=32;
r0=LD(u32,4,(164u+r4),6103431u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6103439u);
r0=LD(u32,4,(172u+r4),6103446u);
ST(u32,4,(132u+r4),r2,6103453u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6103461u);
r0=LD(u32,4,(168u+r4),6103468u);
ST(u32,4,(140u+r4),r2,6103475u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6103483u);
r0=LD(u32,4,(180u+r4),6103490u);
ST(u32,4,(156u+r4),r2,6103497u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6103505u);
r0=LD(u32,4,(176u+r4),6103512u);
ST(u32,4,(148u+r4),r2,6103519u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6103527u);
r0=LD(u32,4,(192u+r4),6103531u);
ST(u32,4,(108u+r4),r2,6103538u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6103543u);
r2=LD(u32,4,(96u+r4),6103547u);
ST(u32,4,(48u+r4),r0,6103551u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(56u+r4),6103562u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r0,6103578u);
ST(u32,4,(64u+r4),r2,6103582u);
ST(u32,4,(116u+r4),r1,6103586u);
L5d2226:steps+=15;
r3=LD(u32,4,(116u+r4),6103590u);
r1=LD(u32,4,(128u+r4),6103594u);
{u32 x=LD(u32,4,(44u+r4),6103601u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6103601u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6103614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6103621u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6103624u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6103631u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6103632u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6103633u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6103639u,6103634u);r4=p;pc=t;goto out;}
L5d2257:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6103646u,6103641u);r4=p;pc=t;goto out;}
L5d225e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6103646u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6103650u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6103657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6103658u);r4=p;}
ST(u32,4,(48u+r4),r0,6103659u);
r0=LD(u32,4,(144u+r4),6103663u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6103670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6103671u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6103677u,6103672u);r4=p;pc=t;goto out;}
L5d227d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6103684u,6103679u);r4=p;pc=t;goto out;}
L5d2284:steps+=9;
r1=LD(u32,4,(156u+r4),6103684u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6103691u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6103695u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6103702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6103703u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6103704u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6103705u);r4=p;}
ST(u32,4,(52u+r4),r0,6103706u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6103715u,6103710u);r4=p;pc=t;goto out;}
L5d22a3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6103722u,6103717u);r4=p;pc=t;goto out;}
L5d22aa:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6103722u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6103726u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6103733u);r4=p;}
ST(u32,4,(32u+r4),r0,6103734u);
r0=LD(u32,4,(152u+r4),6103738u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6103745u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6103746u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6103747u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6103753u,6103748u);r4=p;pc=t;goto out;}
L5d22c9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6103760u,6103755u);r4=p;pc=t;goto out;}
L5d22d0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6103760u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),6103764u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6103768u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6103769u);r4=p;}
ST(u32,4,(32u+r4),r0,6103770u);
r0=LD(u32,4,(112u+r4),6103774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6103778u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6103779u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6103785u,6103780u);r4=p;pc=t;goto out;}
L5d22e9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6103792u,6103787u);r4=p;pc=t;goto out;}
L5d22f0:steps+=9;
r1=LD(u32,4,(52u+r4),6103792u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6103796u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),6103800u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6103804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6103805u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6103806u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6103807u);r4=p;}
ST(u32,4,(48u+r4),r0,6103808u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6103817u,6103812u);r4=p;pc=t;goto out;}
L5d2309:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6103824u,6103819u);r4=p;pc=t;goto out;}
L5d2310:steps+=13;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6103824u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),6103828u);
r6=LD(u32,4,(64u+r4),6103832u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(184u+r4),r0,6103844u);
ST(u32,4,(16u+r4),r1,6103851u);
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d24ce;
L5d2342:steps+=1;
goto L5d2350;
L5d2350:steps+=8;
r2=LD(u32,4,(32u+r4),6103888u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(236u+r4),6103895u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(244u+r4),6103911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d237c;
L5d2370:steps+=3;
r1=LD(u32,4,(240u+r4),6103920u);
r3=LD(u32,4,(0u+r1+(r0<<2)),6103927u);
goto L5d237e;
L5d237c:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d237e:steps+=31;
r0=LD(u32,4,(24u+r5),6103934u);
r1=LD(u32,4,(4u+r0),6103937u);
r2=LD(u32,4,(0u+r0),6103940u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r4),6103942u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r0),6103947u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r4),6103950u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),6103955u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),6103996u);
r0=LD(u32,4,(8u+r0),6103999u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),6104002u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d2469;
L5d23f1:steps+=32;
r0=LD(u32,4,(16u+r4),6104049u);
r3=LD(u32,4,(0u+r0),6104053u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=255u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(20u+r4),r0,6104093u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),6104104u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),6104115u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6104155u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6104165u);
goto L5d2475;
L5d2469:steps+=3;
r2=LD(u32,4,(16u+r4),6104169u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6104179u);
L5d2475:steps+=16;
r0=LD(u32,4,(164u+r4),6104181u);
{u32 x=LD(u32,4,(40u+r4),6104188u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6104188u);}
r0=LD(u32,4,(180u+r4),6104192u);
r1=LD(u32,4,(172u+r4),6104199u);
{u32 x=LD(u32,4,(24u+r4),6104206u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6104206u);}
{u32 x=LD(u32,4,(36u+r4),6104210u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6104210u);}
r0=LD(u32,4,(184u+r4),6104214u);
r2=LD(u32,4,(168u+r4),6104221u);
r1=LD(u32,4,(176u+r4),6104228u);
{u32 x=r0,y=(LD(u32,4,(192u+r4),6104235u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),6104242u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6104242u);}
{u32 x=LD(u32,4,(28u+r4),6104247u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6104247u);}
{u32 x=LD(u32,4,(32u+r4),6104251u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6104251u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r0,6104257u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6103888u;goto out_flags;}goto L5d2350;}
L5d24ce:steps+=21;
r0=LD(u32,4,(228u+r4),6104270u);
{u32 x=LD(u32,4,(56u+r4),6104277u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6104277u);}
{u32 x=LD(u32,4,(64u+r4),6104281u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6104281u);}
r2=LD(u32,4,(12u+r4),6104285u);
r0=LD(u32,4,(120u+r4),6104289u);
{u32 x=LD(u32,4,(116u+r4),6104293u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6104293u);}
{u32 x=LD(u32,4,(88u+r4),6104297u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6104297u);}
r1=LD(u32,4,(212u+r4),6104301u);
r2=LD(u32,4,(224u+r4),6104308u);
r0=LD(u32,4,(220u+r4),6104315u);
{u32 x=LD(u32,4,(68u+r4),6104322u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6104322u);}
{u32 x=LD(u32,4,(80u+r4),6104326u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6104326u);}
{u32 x=LD(u32,4,(72u+r4),6104330u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6104330u);}
r1=LD(u32,4,(204u+r4),6104334u);
r2=LD(u32,4,(208u+r4),6104341u);
r0=LD(u32,4,(216u+r4),6104348u);
{u32 x=LD(u32,4,(76u+r4),6104355u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6104355u);}
{u32 x=LD(u32,4,(84u+r4),6104359u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6104359u);}
{u32 x=LD(u32,4,(92u+r4),6104363u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6104363u);}
{u32 x=LD(u32,4,(44u+r4),6104367u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6103590u;goto out_flags;}goto L5d2226;}
L5d253a:steps+=4;
r0=LD(u32,4,(232u+r4),6104378u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6104385u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6104389u);
if(zf)goto L5d2d41;
L5d254f:steps+=12;
r0=LD(u32,4,(60u+r4),6104399u);
r7=LD(u32,4,(4u+r0),6104403u);
r6=LD(u32,4,(0u+r0),6104406u);
r3=LD(u32,4,(124u+r4),6104408u);
r0=LD(u32,4,(4u+r3),6104412u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6104418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6104419u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6104420u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6104425u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6104432u,6104427u);r4=p;pc=t;goto out;}
L5d2570:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(232u+r4),r0,6104436u);
r0=LD(u32,4,(0u+r3),6104443u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6104448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6104449u);r4=p;}
r0=LD(u32,4,(240u+r4),6104450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6104457u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6104458u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6104464u,6104459u);r4=p;pc=t;goto out;}
L5d2590:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6104471u,6104466u);r4=p;pc=t;goto out;}
L5d2597:steps+=8;
r1=r0;
r0=LD(u32,4,(112u+r4),6104473u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6104482u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6104482u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(184u+r4),r1,6104484u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6104498u,6104493u);r4=p;pc=t;goto out;}
L5d25b2:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),6104500u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d297e;
L5d25c2:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6104514u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d2d41;
L5d25cd:steps+=32;
r0=LD(u32,4,(164u+r4),6104525u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6104533u);
r0=LD(u32,4,(172u+r4),6104540u);
ST(u32,4,(132u+r4),r2,6104547u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6104555u);
r0=LD(u32,4,(168u+r4),6104562u);
ST(u32,4,(140u+r4),r2,6104569u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6104577u);
r0=LD(u32,4,(180u+r4),6104584u);
ST(u32,4,(156u+r4),r2,6104591u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6104599u);
r0=LD(u32,4,(176u+r4),6104606u);
ST(u32,4,(148u+r4),r2,6104613u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6104621u);
r0=LD(u32,4,(192u+r4),6104625u);
ST(u32,4,(108u+r4),r2,6104632u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6104643u);
r1=LD(u32,4,(56u+r4),6104647u);
ST(u32,4,(52u+r4),r2,6104651u);
r2=LD(u32,4,(96u+r4),6104655u);
ST(u32,4,(48u+r4),r0,6104659u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r0,6104676u);
ST(u32,4,(24u+r4),r1,6104680u);
L5d266c:steps+=15;
r3=LD(u32,4,(24u+r4),6104684u);
{u32 x=LD(u32,4,(44u+r4),6104688u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6104688u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6104701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(132u+r4),6104708u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6104715u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),6104718u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6104725u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6104726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6104727u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6104733u,6104728u);r4=p;pc=t;goto out;}
L5d269d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6104740u,6104735u);r4=p;pc=t;goto out;}
L5d26a4:steps+=9;
r1=LD(u32,4,(140u+r4),6104740u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),6104747u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6104751u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6104758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6104759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6104760u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6104761u);r4=p;}
ST(u32,4,(116u+r4),r0,6104762u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6104771u,6104766u);r4=p;pc=t;goto out;}
L5d26c3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6104778u,6104773u);r4=p;pc=t;goto out;}
L5d26ca:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6104778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),6104782u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6104789u);r4=p;}
ST(u32,4,(116u+r4),r0,6104790u);
r0=LD(u32,4,(160u+r4),6104794u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6104801u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6104802u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6104803u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6104809u,6104804u);r4=p;pc=t;goto out;}
L5d26e9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6104816u,6104811u);r4=p;pc=t;goto out;}
L5d26f0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6104816u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6104820u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6104827u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6104828u);r4=p;}
ST(u32,4,(48u+r4),r0,6104829u);
r0=LD(u32,4,(152u+r4),6104833u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6104840u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6104841u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6104847u,6104842u);r4=p;pc=t;goto out;}
L5d270f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6104854u,6104849u);r4=p;pc=t;goto out;}
L5d2716:steps+=9;
r1=LD(u32,4,(108u+r4),6104854u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6104858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),6104862u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6104866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6104867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6104868u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6104869u);r4=p;}
ST(u32,4,(52u+r4),r0,6104870u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6104879u,6104874u);r4=p;pc=t;goto out;}
L5d272f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6104886u,6104881u);r4=p;pc=t;goto out;}
L5d2736:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6104886u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),6104890u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6104894u);r4=p;}
ST(u32,4,(32u+r4),r0,6104895u);
r0=LD(u32,4,(56u+r4),6104899u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6104903u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6104904u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6104905u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6104911u,6104906u);r4=p;pc=t;goto out;}
L5d274f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6104918u,6104913u);r4=p;pc=t;goto out;}
L5d2756:steps+=13;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6104918u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(88u+r4),6104922u);
r6=LD(u32,4,(32u+r4),6104926u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(20u+r4),r0,6104938u);
ST(u32,4,(16u+r4),r2,6104942u);
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d2908;
L5d2785:steps+=1;
goto L5d2790;
L5d2790:steps+=8;
r1=LD(u32,4,(28u+r4),6104976u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(236u+r4),6104983u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(244u+r4),6104999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d27bc;
L5d27b0:steps+=3;
r2=LD(u32,4,(240u+r4),6105008u);
r3=LD(u32,4,(0u+r2+(r0<<2)),6105015u);
goto L5d27be;
L5d27bc:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d27be:steps+=31;
r0=LD(u32,4,(24u+r5),6105022u);
r1=LD(u32,4,(4u+r0),6105025u);
r2=LD(u32,4,(0u+r0),6105028u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),6105030u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r0),6105035u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(100u+r4),6105038u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),6105043u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),6105084u);
r0=LD(u32,4,(8u+r0),6105087u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),6105090u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d28a9;
L5d2831:steps+=32;
r0=LD(u32,4,(16u+r4),6105137u);
r3=LD(u32,4,(0u+r0),6105141u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=255u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(12u+r4),r0,6105181u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r4),6105192u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6105203u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6105243u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6105253u);
goto L5d28b5;
L5d28a9:steps+=3;
r2=LD(u32,4,(16u+r4),6105257u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6105267u);
L5d28b5:steps+=16;
r0=LD(u32,4,(164u+r4),6105269u);
{u32 x=LD(u32,4,(100u+r4),6105276u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6105276u);}
r0=LD(u32,4,(180u+r4),6105280u);
r1=LD(u32,4,(172u+r4),6105287u);
{u32 x=LD(u32,4,(36u+r4),6105294u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6105294u);}
{u32 x=LD(u32,4,(112u+r4),6105298u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6105298u);}
r0=LD(u32,4,(20u+r4),6105302u);
r2=LD(u32,4,(168u+r4),6105306u);
r1=LD(u32,4,(176u+r4),6105313u);
{u32 x=r0,y=(LD(u32,4,(192u+r4),6105320u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),6105327u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6105327u);}
{u32 x=LD(u32,4,(40u+r4),6105332u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6105332u);}
{u32 x=LD(u32,4,(28u+r4),6105336u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6105336u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6105342u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6104976u;goto out_flags;}goto L5d2790;}
L5d2908:steps+=21;
r0=LD(u32,4,(228u+r4),6105352u);
{u32 x=LD(u32,4,(56u+r4),6105359u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6105359u);}
{u32 x=LD(u32,4,(24u+r4),6105363u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6105363u);}
r2=LD(u32,4,(184u+r4),6105367u);
r0=LD(u32,4,(120u+r4),6105374u);
{u32 x=LD(u32,4,(32u+r4),6105378u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6105378u);}
{u32 x=LD(u32,4,(88u+r4),6105382u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6105382u);}
r1=LD(u32,4,(212u+r4),6105386u);
r2=LD(u32,4,(224u+r4),6105393u);
r0=LD(u32,4,(220u+r4),6105400u);
{u32 x=LD(u32,4,(68u+r4),6105407u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6105407u);}
{u32 x=LD(u32,4,(80u+r4),6105411u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6105411u);}
{u32 x=LD(u32,4,(72u+r4),6105415u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6105415u);}
r1=LD(u32,4,(204u+r4),6105419u);
r2=LD(u32,4,(208u+r4),6105426u);
r0=LD(u32,4,(216u+r4),6105433u);
{u32 x=LD(u32,4,(76u+r4),6105440u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6105440u);}
{u32 x=LD(u32,4,(84u+r4),6105444u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6105444u);}
{u32 x=LD(u32,4,(92u+r4),6105448u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6105448u);}
{u32 x=LD(u32,4,(44u+r4),6105452u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6104684u;goto out_flags;}goto L5d266c;}
L5d2977:steps+=6;
{u32 x=LD(u32,4,r4,6105463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6105464u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6105465u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6105468u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6105469u);r4+=4;goto out;}
L5d297e:steps+=1;
if(((sf^of)|zf))goto L5d2d41;
L5d2984:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6105476u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d2d41;
L5d298f:steps+=32;
r0=LD(u32,4,(164u+r4),6105487u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6105495u);
r0=LD(u32,4,(172u+r4),6105502u);
ST(u32,4,(132u+r4),r2,6105509u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6105517u);
r0=LD(u32,4,(168u+r4),6105524u);
ST(u32,4,(140u+r4),r2,6105531u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6105539u);
r0=LD(u32,4,(180u+r4),6105546u);
ST(u32,4,(156u+r4),r2,6105553u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6105561u);
r0=LD(u32,4,(176u+r4),6105568u);
ST(u32,4,(148u+r4),r2,6105575u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6105583u);
r0=LD(u32,4,(192u+r4),6105587u);
ST(u32,4,(108u+r4),r2,6105594u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6105599u);
r2=LD(u32,4,(96u+r4),6105603u);
ST(u32,4,(48u+r4),r0,6105607u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(56u+r4),6105618u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r0,6105634u);
ST(u32,4,(32u+r4),r2,6105638u);
ST(u32,4,(64u+r4),r1,6105642u);
L5d2a2e:steps+=15;
r3=LD(u32,4,(64u+r4),6105646u);
r1=LD(u32,4,(128u+r4),6105650u);
{u32 x=LD(u32,4,(44u+r4),6105657u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6105657u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6105670u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6105677u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6105680u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6105687u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6105688u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6105689u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6105695u,6105690u);r4=p;pc=t;goto out;}
L5d2a5f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6105702u,6105697u);r4=p;pc=t;goto out;}
L5d2a66:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6105702u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6105706u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6105713u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6105714u);r4=p;}
ST(u32,4,(120u+r4),r0,6105715u);
r0=LD(u32,4,(144u+r4),6105719u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6105726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6105727u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6105733u,6105728u);r4=p;pc=t;goto out;}
L5d2a85:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6105740u,6105735u);r4=p;pc=t;goto out;}
L5d2a8c:steps+=9;
r1=LD(u32,4,(156u+r4),6105740u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6105747u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6105751u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6105758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6105759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6105760u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6105761u);r4=p;}
ST(u32,4,(56u+r4),r0,6105762u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6105771u,6105766u);r4=p;pc=t;goto out;}
L5d2aab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6105778u,6105773u);r4=p;pc=t;goto out;}
L5d2ab2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6105778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6105782u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6105789u);r4=p;}
ST(u32,4,(40u+r4),r0,6105790u);
r0=LD(u32,4,(152u+r4),6105794u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6105801u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6105802u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6105803u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6105809u,6105804u);r4=p;pc=t;goto out;}
L5d2ad1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6105816u,6105811u);r4=p;pc=t;goto out;}
L5d2ad8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6105816u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),6105820u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6105824u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6105825u);r4=p;}
ST(u32,4,(36u+r4),r0,6105826u);
r0=LD(u32,4,(112u+r4),6105830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6105834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6105835u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6105841u,6105836u);r4=p;pc=t;goto out;}
L5d2af1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6105848u,6105843u);r4=p;pc=t;goto out;}
L5d2af8:steps+=9;
r1=LD(u32,4,(52u+r4),6105848u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6105852u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),6105856u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6105860u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6105861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6105862u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6105863u);r4=p;}
ST(u32,4,(40u+r4),r0,6105864u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6105873u,6105868u);r4=p;pc=t;goto out;}
L5d2b11:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6105880u,6105875u);r4=p;pc=t;goto out;}
L5d2b18:steps+=12;
r2=LD(u32,4,(88u+r4),6105880u);
r6=LD(u32,4,(32u+r4),6105884u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6105888u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(96u+r4),r1,6105906u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d2cd2;
L5d2b43:steps+=9;
r2=LD(u32,4,(24u+r4),6105923u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(236u+r4),6105932u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6105948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d2b71;
L5d2b65:steps+=3;
r2=LD(u32,4,(240u+r4),6105957u);
r3=LD(u32,4,(0u+r2+(r1<<2)),6105964u);
goto L5d2b73;
L5d2b71:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d2b73:steps+=32;
r7=LD(u32,4,(24u+r5),6105971u);
r1=LD(u32,4,(8u+r7),6105974u);
r2=LD(u32,4,(0u+r7),6105977u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r4),6105979u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(4u+r7),6105984u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(112u+r4),6105987u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6105992u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(100u+r4),r3,6106000u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(100u+r4),6106013u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u8,1,(100u+r4),6106029u);
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6106048u);
r7=LD(u32,4,(12u+r7),6106051u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6106054u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d2c7b;
L5d2bf4:steps+=34;
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(232u+r4),r1,6106120u);
r1=LD(u32,4,(96u+r4),6106127u);
r3=LD(u32,4,(0u+r1),6106131u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,6106149u);
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),6106172u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6106183u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(232u+r4),6106190u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),6106221u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6106231u);
goto L5d2c87;
L5d2c7b:steps+=3;
r2=LD(u32,4,(96u+r4),6106235u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6106245u);
L5d2c87:steps+=14;
r1=LD(u32,4,(164u+r4),6106247u);
{u32 x=LD(u32,4,(112u+r4),6106254u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6106254u);}
r2=LD(u32,4,(172u+r4),6106258u);
r1=LD(u32,4,(168u+r4),6106265u);
{u32 x=LD(u32,4,(40u+r4),6106272u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6106272u);}
{u32 x=LD(u32,4,(36u+r4),6106276u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6106276u);}
r2=LD(u32,4,(180u+r4),6106280u);
r1=LD(u32,4,(176u+r4),6106287u);
{u32 x=LD(u32,4,(96u+r4),6106294u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6106294u);}
{u32 x=LD(u32,4,(28u+r4),6106299u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6106299u);}
{u32 x=LD(u32,4,(24u+r4),6106303u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6106303u);}
{u32 x=r0,y=(LD(u32,4,(192u+r4),6106307u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6105923u;goto out_flags;}goto L5d2b43;}
L5d2cd2:steps+=21;
r0=LD(u32,4,(228u+r4),6106322u);
{u32 x=LD(u32,4,(56u+r4),6106329u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6106329u);}
{u32 x=LD(u32,4,(32u+r4),6106333u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6106333u);}
r2=LD(u32,4,(184u+r4),6106337u);
r0=LD(u32,4,(120u+r4),6106344u);
{u32 x=LD(u32,4,(64u+r4),6106348u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6106348u);}
{u32 x=LD(u32,4,(88u+r4),6106352u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6106352u);}
r1=LD(u32,4,(212u+r4),6106356u);
r2=LD(u32,4,(224u+r4),6106363u);
r0=LD(u32,4,(220u+r4),6106370u);
{u32 x=LD(u32,4,(68u+r4),6106377u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6106377u);}
{u32 x=LD(u32,4,(80u+r4),6106381u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6106381u);}
{u32 x=LD(u32,4,(72u+r4),6106385u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6106385u);}
r1=LD(u32,4,(204u+r4),6106389u);
r2=LD(u32,4,(208u+r4),6106396u);
r0=LD(u32,4,(216u+r4),6106403u);
{u32 x=LD(u32,4,(76u+r4),6106410u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6106410u);}
{u32 x=LD(u32,4,(84u+r4),6106414u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6106414u);}
{u32 x=LD(u32,4,(92u+r4),6106418u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6106418u);}
{u32 x=LD(u32,4,(44u+r4),6106422u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6105646u;goto out_flags;}goto L5d2a2e;}
L5d2d41:steps+=6;
{u32 x=LD(u32,4,r4,6106433u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6106434u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6106435u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6106438u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6106439u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5d2d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6106448u:goto L5d2d50;
case 6106535u:goto L5d2da7;
case 6106546u:goto L5d2db2;
case 6106554u:goto L5d2dba;
case 6106574u:goto L5d2dce;
case 6106582u:goto L5d2dd6;
case 6106595u:goto L5d2de3;
case 6106799u:goto L5d2eaf;
case 6106837u:goto L5d2ed5;
case 6106871u:goto L5d2ef7;
case 6106878u:goto L5d2efe;
case 6106915u:goto L5d2f23;
case 6106922u:goto L5d2f2a;
case 6106959u:goto L5d2f4f;
case 6106966u:goto L5d2f56;
case 6107003u:goto L5d2f7b;
case 6107010u:goto L5d2f82;
case 6107048u:goto L5d2fa8;
case 6107055u:goto L5d2faf;
case 6107092u:goto L5d2fd4;
case 6107099u:goto L5d2fdb;
case 6107136u:goto L5d3000;
case 6107143u:goto L5d3007;
case 6107193u:goto L5d3039;
case 6107200u:goto L5d3040;
case 6107221u:goto L5d3055;
case 6107256u:goto L5d3078;
case 6107263u:goto L5d307f;
case 6107311u:goto L5d30af;
case 6107318u:goto L5d30b6;
case 6107361u:goto L5d30e1;
case 6107368u:goto L5d30e8;
case 6107411u:goto L5d3113;
case 6107418u:goto L5d311a;
case 6107464u:goto L5d3148;
case 6107471u:goto L5d314f;
case 6107517u:goto L5d317d;
case 6107524u:goto L5d3184;
case 6107567u:goto L5d31af;
case 6107574u:goto L5d31b6;
case 6107606u:goto L5d31d6;
case 6107645u:goto L5d31fd;
case 6107652u:goto L5d3204;
case 6107694u:goto L5d322e;
case 6107701u:goto L5d3235;
case 6107739u:goto L5d325b;
case 6107746u:goto L5d3262;
case 6107788u:goto L5d328c;
case 6107795u:goto L5d3293;
case 6107833u:goto L5d32b9;
case 6107840u:goto L5d32c0;
case 6107882u:goto L5d32ea;
case 6107889u:goto L5d32f1;
case 6107927u:goto L5d3317;
case 6107934u:goto L5d331e;
case 6107976u:goto L5d3348;
case 6107983u:goto L5d334f;
case 6108021u:goto L5d3375;
case 6108028u:goto L5d337c;
case 6108070u:goto L5d33a6;
case 6108077u:goto L5d33ad;
case 6108115u:goto L5d33d3;
case 6108122u:goto L5d33da;
case 6108164u:goto L5d3404;
case 6108171u:goto L5d340b;
case 6108221u:goto L5d343d;
case 6108254u:goto L5d345e;
case 6108263u:goto L5d3467;
case 6108270u:goto L5d346e;
case 6108292u:goto L5d3484;
case 6108299u:goto L5d348b;
case 6108329u:goto L5d34a9;
case 6108340u:goto L5d34b4;
case 6108480u:goto L5d3540;
case 6108528u:goto L5d3570;
case 6108535u:goto L5d3577;
case 6108566u:goto L5d3596;
case 6108573u:goto L5d359d;
case 6108604u:goto L5d35bc;
case 6108611u:goto L5d35c3;
case 6108645u:goto L5d35e5;
case 6108652u:goto L5d35ec;
case 6108680u:goto L5d3608;
case 6108687u:goto L5d360f;
case 6108715u:goto L5d362b;
case 6108722u:goto L5d3632;
case 6108769u:goto L5d3661;
case 6108800u:goto L5d3680;
case 6108821u:goto L5d3695;
case 6108830u:goto L5d369e;
case 6108858u:goto L5d36ba;
case 6108871u:goto L5d36c7;
case 6108879u:goto L5d36cf;
case 6108886u:goto L5d36d6;
case 6108900u:goto L5d36e4;
case 6108908u:goto L5d36ec;
case 6108925u:goto L5d36fd;
case 6108948u:goto L5d3714;
case 6108959u:goto L5d371f;
case 6108971u:goto L5d372b;
case 6108988u:goto L5d373c;
case 6108990u:goto L5d373e;
case 6109236u:goto L5d3834;
case 6109483u:goto L5d392b;
case 6109532u:goto L5d395c;
case 6109620u:goto L5d39b4;
case 6109631u:goto L5d39bf;
case 6109728u:goto L5d3a20;
case 6109735u:goto L5d3a27;
case 6109861u:goto L5d3aa5;
case 6109866u:goto L5d3aaa;
case 6109872u:goto L5d3ab0;
case 6109883u:goto L5d3abb;
case 6110032u:goto L5d3b50;
case 6110080u:goto L5d3b80;
case 6110087u:goto L5d3b87;
case 6110118u:goto L5d3ba6;
case 6110125u:goto L5d3bad;
case 6110156u:goto L5d3bcc;
case 6110163u:goto L5d3bd3;
case 6110197u:goto L5d3bf5;
case 6110204u:goto L5d3bfc;
case 6110232u:goto L5d3c18;
case 6110239u:goto L5d3c1f;
case 6110264u:goto L5d3c38;
case 6110271u:goto L5d3c3f;
case 6110318u:goto L5d3c6e;
case 6110352u:goto L5d3c90;
case 6110376u:goto L5d3ca8;
case 6110385u:goto L5d3cb1;
case 6110408u:goto L5d3cc8;
case 6110424u:goto L5d3cd8;
case 6110435u:goto L5d3ce3;
case 6110442u:goto L5d3cea;
case 6110456u:goto L5d3cf8;
case 6110464u:goto L5d3d00;
case 6110474u:goto L5d3d0a;
case 6110487u:goto L5d3d17;
case 6110495u:goto L5d3d1f;
case 6110512u:goto L5d3d30;
case 6110526u:goto L5d3d3e;
case 6110534u:goto L5d3d46;
case 6110766u:goto L5d3e2e;
case 6110999u:goto L5d3f17;
case 6111034u:goto L5d3f3a;
case 6111122u:goto L5d3f92;
case 6111133u:goto L5d3f9d;
case 6111239u:goto L5d4007;
case 6111246u:goto L5d400e;
case 6111372u:goto L5d408c;
case 6111379u:goto L5d4093;
case 6111400u:goto L5d40a8;
case 6111436u:goto L5d40cc;
case 6111462u:goto L5d40e6;
case 6111469u:goto L5d40ed;
case 6111501u:goto L5d410d;
case 6111520u:goto L5d4120;
case 6111531u:goto L5d412b;
case 6111689u:goto L5d41c9;
case 6111737u:goto L5d41f9;
case 6111744u:goto L5d4200;
case 6111778u:goto L5d4222;
case 6111785u:goto L5d4229;
case 6111816u:goto L5d4248;
case 6111823u:goto L5d424f;
case 6111857u:goto L5d4271;
case 6111864u:goto L5d4278;
case 6111892u:goto L5d4294;
case 6111899u:goto L5d429b;
case 6111924u:goto L5d42b4;
case 6111931u:goto L5d42bb;
case 6111978u:goto L5d42ea;
case 6112016u:goto L5d4310;
case 6112040u:goto L5d4328;
case 6112049u:goto L5d4331;
case 6112074u:goto L5d434a;
case 6112087u:goto L5d4357;
case 6112095u:goto L5d435f;
case 6112102u:goto L5d4366;
case 6112116u:goto L5d4374;
case 6112124u:goto L5d437c;
case 6112134u:goto L5d4386;
case 6112147u:goto L5d4393;
case 6112155u:goto L5d439b;
case 6112172u:goto L5d43ac;
case 6112182u:goto L5d43b6;
case 6112184u:goto L5d43b8;
case 6112423u:goto L5d44a7;
case 6112670u:goto L5d459e;
case 6112719u:goto L5d45cf;
case 6112807u:goto L5d4627;
case 6112818u:goto L5d4632;
case 6112921u:goto L5d4699;
case 6112928u:goto L5d46a0;
case 6113050u:goto L5d471a;
case 6113057u:goto L5d4721;
case 6113063u:goto L5d4727;
case 6113074u:goto L5d4732;
case 6113232u:goto L5d47d0;
case 6113280u:goto L5d4800;
case 6113287u:goto L5d4807;
case 6113321u:goto L5d4829;
case 6113328u:goto L5d4830;
case 6113359u:goto L5d484f;
case 6113366u:goto L5d4856;
case 6113400u:goto L5d4878;
case 6113407u:goto L5d487f;
case 6113435u:goto L5d489b;
case 6113442u:goto L5d48a2;
case 6113467u:goto L5d48bb;
case 6113474u:goto L5d48c2;
case 6113521u:goto L5d48f1;
case 6113552u:goto L5d4910;
case 6113576u:goto L5d4928;
case 6113585u:goto L5d4931;
case 6113610u:goto L5d494a;
case 6113623u:goto L5d4957;
case 6113631u:goto L5d495f;
case 6113638u:goto L5d4966;
case 6113652u:goto L5d4974;
case 6113660u:goto L5d497c;
case 6113670u:goto L5d4986;
case 6113686u:goto L5d4996;
case 6113697u:goto L5d49a1;
case 6113714u:goto L5d49b2;
case 6113724u:goto L5d49bc;
case 6113726u:goto L5d49be;
case 6113972u:goto L5d4ab4;
case 6114221u:goto L5d4bad;
case 6114279u:goto L5d4be7;
case 6114363u:goto L5d4c3b;
case 6114371u:goto L5d4c43;
case 6114474u:goto L5d4caa;
case 6114481u:goto L5d4cb1;
case 6114603u:goto L5d4d2b;
default:goto out_flags;}
L5d2d50:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6106448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6106460u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(128u+r4),r0,6106466u);
r0=LD(u32,4,(20u+r5),6106473u);
r1=LD(u32,4,(16u+r0),6106476u);
r2=LD(u32,4,(20u+r0),6106479u);
r0=LD(u32,4,(0u+r0),6106482u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6106484u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6106485u);r4=p;}
ST(u32,4,(68u+r4),r0,6106486u);
r0=LD(u32,4,(8u+r5),6106490u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6106493u);r4=p;}
ST(u32,4,(116u+r4),r1,6106494u);
r1=LD(u32,4,(4u+r0),6106498u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6106501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(32u+r0);
r3=(64u+r0);
ST(u32,4,(132u+r4),r2,6106510u);
r6=r0;
ST(u32,4,(248u+r4),r7,6106519u);
ST(u32,4,(236u+r4),r3,6106526u);
if(((sf^of)|zf))goto L5d2db2;
L5d2da7:steps+=3;
r6=r7;
r7=r0;
ST(u32,4,(248u+r4),r0,6106539u);
L5d2db2:steps+=3;
r2=LD(u32,4,(4u+r7),6106546u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),6106549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d2dce;
L5d2dba:steps+=5;
r0=r7;
r7=r3;
ST(u32,4,(248u+r4),r7,6106558u);
r3=r0;
ST(u32,4,(236u+r4),r0,6106567u);
L5d2dce:steps+=3;
r0=LD(u32,4,(4u+r6),6106574u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6106577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d2de3;
L5d2dd6:steps+=4;
r0=r6;
r6=r7;
r7=r0;
ST(u32,4,(248u+r4),r7,6106588u);
L5d2de3:steps+=61;
r0=LD(u32,4,(24u+r5),6106595u);
r1=LD(u32,4,(8u+r6),6106598u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6106601u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6106607u);
r2=LD(u32,4,(4u+r0),6106610u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),6106613u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6106620u);
r1=LD(u32,4,(8u+r0),6106623u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r6),6106626u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6106633u);
r2=LD(u32,4,(12u+r0),6106636u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),6106639u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6106646u);
r1=LD(u32,4,(8u+r7),6106649u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6106652u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6106655u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6106661u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6106664u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6106668u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6106674u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6106677u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6106684u);
r2=LD(u32,4,(12u+r0),6106687u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r7),6106690u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,6106697u);
r1=LD(u32,4,(8u+r3),6106700u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6106703u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6106706u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6106712u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6106715u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6106719u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6106725u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6106728u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6106735u);
r0=LD(u32,4,(12u+r0),6106738u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r3),6106741u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(40u+r4),r0,6106748u);
ST(u32,4,(20u+r3),r0,6106752u);
r0=LD(u32,4,(4u+r6),6106755u);
r1=(65535u+r0);
ST(u32,4,(28u+r4),r0,6106764u);
r0=LD(u32,4,(4u+r3),6106768u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6106785u);
ST(u32,4,(76u+r4),r2,6106789u);
if(zf)goto L5d4d2b;
L5d2eaf:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6106799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r7),6106803u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6106807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6106808u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6106815u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6106823u);r4=p;}
ST(u32,4,(160u+r4),r1,6106825u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6106837u,6106832u);r4=p;pc=t;goto out;}
L5d2ed5:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),6106839u);
ST(u32,4,(32u+r4),r0,6106841u);
r0=LD(u32,4,(0u+r3),6106845u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6106847u);r4=p;}
ST(u32,4,(40u+r4),r1,6106848u);
r1=LD(u32,4,(36u+r4),6106852u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r2,6106858u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6106863u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6106864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6106865u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6106871u,6106866u);r4=p;pc=t;goto out;}
L5d2ef7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6106878u,6106873u);r4=p;pc=t;goto out;}
L5d2efe:steps+=13;
r1=LD(u32,4,(8u+r6),6106878u);
ST(u32,4,(256u+r4),r0,6106881u);
r0=LD(u32,4,(8u+r3),6106888u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r1,6106893u);
r1=LD(u32,4,(36u+r4),6106897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6106901u);r4=p;}
r1=LD(u32,4,(36u+r4),6106902u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6106907u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6106908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6106909u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6106915u,6106910u);r4=p;pc=t;goto out;}
L5d2f23:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6106922u,6106917u);r4=p;pc=t;goto out;}
L5d2f2a:steps+=13;
r1=LD(u32,4,(12u+r6),6106922u);
ST(u32,4,(264u+r4),r0,6106925u);
r0=LD(u32,4,(12u+r3),6106932u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,6106937u);
r1=LD(u32,4,(36u+r4),6106941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6106945u);r4=p;}
r1=LD(u32,4,(36u+r4),6106946u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6106951u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6106952u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6106953u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6106959u,6106954u);r4=p;pc=t;goto out;}
L5d2f4f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6106966u,6106961u);r4=p;pc=t;goto out;}
L5d2f56:steps+=13;
r1=LD(u32,4,(16u+r6),6106966u);
ST(u32,4,(252u+r4),r0,6106969u);
r0=LD(u32,4,(16u+r3),6106976u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,6106981u);
r1=LD(u32,4,(36u+r4),6106985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6106989u);r4=p;}
r1=LD(u32,4,(36u+r4),6106990u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6106995u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6106996u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6106997u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107003u,6106998u);r4=p;pc=t;goto out;}
L5d2f7b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107010u,6107005u);r4=p;pc=t;goto out;}
L5d2f82:steps+=13;
r1=LD(u32,4,(20u+r6),6107010u);
ST(u32,4,(260u+r4),r0,6107013u);
r0=LD(u32,4,(40u+r4),6107020u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,6107026u);
r1=LD(u32,4,(36u+r4),6107030u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107034u);r4=p;}
r1=LD(u32,4,(36u+r4),6107035u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107040u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107041u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107042u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107048u,6107043u);r4=p;pc=t;goto out;}
L5d2fa8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107055u,6107050u);r4=p;pc=t;goto out;}
L5d2faf:steps+=13;
r1=LD(u32,4,(24u+r6),6107055u);
ST(u32,4,(268u+r4),r0,6107058u);
r0=LD(u32,4,(24u+r3),6107065u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6107070u);
r1=LD(u32,4,(36u+r4),6107074u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107078u);r4=p;}
r1=LD(u32,4,(36u+r4),6107079u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107084u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107086u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107092u,6107087u);r4=p;pc=t;goto out;}
L5d2fd4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107099u,6107094u);r4=p;pc=t;goto out;}
L5d2fdb:steps+=13;
r6=LD(u32,4,(28u+r6),6107099u);
r1=LD(u32,4,(36u+r4),6107102u);
ST(u32,4,(276u+r4),r0,6107106u);
r0=LD(u32,4,(28u+r3),6107113u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107116u);r4=p;}
r1=LD(u32,4,(36u+r4),6107117u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107124u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107125u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107126u);r4=p;}
ST(u32,4,(108u+r4),r6,6107127u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107136u,6107131u);r4=p;pc=t;goto out;}
L5d3000:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107143u,6107138u);r4=p;pc=t;goto out;}
L5d3007:steps+=17;
ST(u32,4,(272u+r4),r0,6107143u);
r0=LD(u32,4,(4u+r7),6107150u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6107153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(256u+r4),6107160u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107169u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107171u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6107175u);r4=p;}
ST(u32,4,(96u+r4),r1,6107176u);
ST(u32,4,(100u+r4),r3,6107180u);
ST(u32,4,(52u+r4),r2,6107184u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107193u,6107188u);r4=p;pc=t;goto out;}
L5d3039:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107200u,6107195u);r4=p;pc=t;goto out;}
L5d3040:steps+=5;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6107200u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r7),6107204u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r0,6107208u);
if(zf)goto L5d4d2b;
L5d3055:steps+=13;
r0=LD(u32,4,(24u+r4),6107221u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6107228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107233u);r4=p;}
r3=r0;
ST(u32,4,(104u+r4),r2,6107236u);
r2=LD(u32,4,(40u+r4),6107240u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107244u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6107246u);r4=p;}
ST(u32,4,(112u+r4),r3,6107247u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107256u,6107251u);r4=p;pc=t;goto out;}
L5d3078:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107263u,6107258u);r4=p;pc=t;goto out;}
L5d307f:steps+=13;
r1=LD(u32,4,(100u+r4),6107263u);
r6=r0;
r0=LD(u32,4,(264u+r4),6107269u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6107276u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107281u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107282u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107284u);r4=p;}
ST(u32,4,(216u+r4),r6,6107285u);
ST(u32,4,(192u+r4),r0,6107292u);
ST(u32,4,(196u+r4),r2,6107299u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107311u,6107306u);r4=p;pc=t;goto out;}
L5d30af:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107318u,6107313u);r4=p;pc=t;goto out;}
L5d30b6:steps+=12;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6107318u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6107322u);
ST(u32,4,(112u+r4),r0,6107326u);
r0=LD(u32,4,(252u+r4),6107330u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107340u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107341u);r4=p;}
ST(u32,4,(200u+r4),r0,6107342u);
ST(u32,4,(204u+r4),r2,6107349u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107361u,6107356u);r4=p;pc=t;goto out;}
L5d30e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107368u,6107363u);r4=p;pc=t;goto out;}
L5d30e8:steps+=12;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6107368u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6107372u);
ST(u32,4,(120u+r4),r0,6107376u);
r0=LD(u32,4,(260u+r4),6107380u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107388u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107389u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107391u);r4=p;}
ST(u32,4,(184u+r4),r0,6107392u);
ST(u32,4,(188u+r4),r2,6107399u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107411u,6107406u);r4=p;pc=t;goto out;}
L5d3113:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107418u,6107413u);r4=p;pc=t;goto out;}
L5d311a:steps+=12;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6107418u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6107422u);
ST(u32,4,(128u+r4),r0,6107426u);
r0=LD(u32,4,(268u+r4),6107433u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107441u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107442u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107444u);r4=p;}
ST(u32,4,(176u+r4),r0,6107445u);
ST(u32,4,(180u+r4),r2,6107452u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107464u,6107459u);r4=p;pc=t;goto out;}
L5d3148:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107471u,6107466u);r4=p;pc=t;goto out;}
L5d314f:steps+=12;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6107471u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6107475u);
ST(u32,4,(136u+r4),r0,6107479u);
r0=LD(u32,4,(276u+r4),6107486u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107494u);r4=p;}
ST(u32,4,(228u+r4),r0,6107495u);
ST(u32,4,(232u+r4),r2,6107502u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107509u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107511u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107517u,6107512u);r4=p;pc=t;goto out;}
L5d317d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107524u,6107519u);r4=p;pc=t;goto out;}
L5d3184:steps+=12;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6107524u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6107528u);
ST(u32,4,(108u+r4),r0,6107532u);
r0=LD(u32,4,(272u+r4),6107536u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107544u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107545u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107547u);r4=p;}
ST(u32,4,(256u+r4),r0,6107548u);
ST(u32,4,(260u+r4),r2,6107555u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107567u,6107562u);r4=p;pc=t;goto out;}
L5d31af:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107574u,6107569u);r4=p;pc=t;goto out;}
L5d31b6:steps+=10;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6107574u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r0,6107578u);
r0=LD(u32,4,(0u+r7),6107582u);
{u32 x=r0,y=(LD(u32,4,(152u+r4),6107584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107593u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6107594u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6107599u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6107606u,6107601u);r4=p;pc=t;goto out;}
L5d31d6:steps+=11;
r1=LD(u32,4,(180u+r4),6107606u);
ST(u32,4,(36u+r4),r2,6107613u);
r2=LD(u32,4,(84u+r4),6107617u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107621u);r4=p;}
r2=LD(u32,4,(180u+r4),6107622u);
ST(u32,4,(36u+r4),r0,6107629u);
r0=LD(u32,4,(84u+r4),6107633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107638u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107639u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107645u,6107640u);r4=p;pc=t;goto out;}
L5d31fd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107652u,6107647u);r4=p;pc=t;goto out;}
L5d3204:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r7),6107654u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),6107666u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6107675u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6107681u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107685u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107686u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107687u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107688u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107694u,6107689u);r4=p;pc=t;goto out;}
L5d322e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107701u,6107696u);r4=p;pc=t;goto out;}
L5d3235:steps+=10;
r1=LD(u32,4,(84u+r4),6107701u);
r2=LD(u32,4,(80u+r4),6107705u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107709u);r4=p;}
r1=LD(u32,4,(188u+r4),6107710u);
ST(u32,4,(224u+r4),r0,6107717u);
r0=LD(u32,4,(192u+r4),6107724u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107731u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107732u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107733u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107739u,6107734u);r4=p;pc=t;goto out;}
L5d325b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107746u,6107741u);r4=p;pc=t;goto out;}
L5d3262:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r7),6107748u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6107760u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6107769u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6107775u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107780u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107781u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107782u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107788u,6107783u);r4=p;pc=t;goto out;}
L5d328c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107795u,6107790u);r4=p;pc=t;goto out;}
L5d3293:steps+=10;
r1=LD(u32,4,(84u+r4),6107795u);
r2=LD(u32,4,(80u+r4),6107799u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107803u);r4=p;}
r1=LD(u32,4,(172u+r4),6107804u);
ST(u32,4,(208u+r4),r0,6107811u);
r0=LD(u32,4,(176u+r4),6107818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107826u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107827u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107833u,6107828u);r4=p;pc=t;goto out;}
L5d32b9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107840u,6107835u);r4=p;pc=t;goto out;}
L5d32c0:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r7),6107842u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),6107854u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6107863u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6107869u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107874u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107875u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107876u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107882u,6107877u);r4=p;pc=t;goto out;}
L5d32ea:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107889u,6107884u);r4=p;pc=t;goto out;}
L5d32f1:steps+=10;
r1=LD(u32,4,(84u+r4),6107889u);
r2=LD(u32,4,(80u+r4),6107893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107897u);r4=p;}
r1=LD(u32,4,(164u+r4),6107898u);
ST(u32,4,(216u+r4),r0,6107905u);
r0=LD(u32,4,(168u+r4),6107912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107921u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107927u,6107922u);r4=p;pc=t;goto out;}
L5d3317:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107934u,6107929u);r4=p;pc=t;goto out;}
L5d331e:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r7),6107936u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),6107948u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6107959u);
r0=LD(u32,4,(32u+r4),6107963u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107968u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107969u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107970u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6107976u,6107971u);r4=p;pc=t;goto out;}
L5d3348:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6107983u,6107978u);r4=p;pc=t;goto out;}
L5d334f:steps+=10;
r1=LD(u32,4,(84u+r4),6107983u);
r2=LD(u32,4,(80u+r4),6107987u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107991u);r4=p;}
r1=LD(u32,4,(228u+r4),6107992u);
ST(u32,4,(200u+r4),r0,6107999u);
r0=LD(u32,4,(232u+r4),6108006u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6108013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6108014u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6108015u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6108021u,6108016u);r4=p;pc=t;goto out;}
L5d3375:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6108028u,6108023u);r4=p;pc=t;goto out;}
L5d337c:steps+=19;
r1=r0;
r0=LD(u32,4,(24u+r7),6108030u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6108042u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6108051u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6108057u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6108061u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6108062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6108063u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6108064u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6108070u,6108065u);r4=p;pc=t;goto out;}
L5d33a6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6108077u,6108072u);r4=p;pc=t;goto out;}
L5d33ad:steps+=10;
r1=LD(u32,4,(84u+r4),6108077u);
r2=LD(u32,4,(80u+r4),6108081u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6108085u);r4=p;}
r1=LD(u32,4,(244u+r4),6108086u);
ST(u32,4,(212u+r4),r0,6108093u);
r0=LD(u32,4,(248u+r4),6108100u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6108107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6108108u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6108109u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6108115u,6108110u);r4=p;pc=t;goto out;}
L5d33d3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6108122u,6108117u);r4=p;pc=t;goto out;}
L5d33da:steps+=19;
r1=r0;
r0=LD(u32,4,(28u+r7),6108124u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(92u+r4),6108136u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6108145u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6108151u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6108155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6108156u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6108157u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6108158u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6108164u,6108159u);r4=p;pc=t;goto out;}
L5d3404:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6108171u,6108166u);r4=p;pc=t;goto out;}
L5d340b:steps+=11;
r1=LD(u32,4,(24u+r4),6108171u);
ST(u32,4,(216u+r4),r0,6108175u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),6108184u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r5),6108192u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(144u+r4),6108198u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6108207u);
ST(u32,4,(68u+r4),r0,6108211u);
if(zf)goto L5d4093;
L5d343d:steps+=12;
r0=LD(u32,4,(0u+r7),6108221u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6108223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6108227u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(84u+r4),6108234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6108238u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6108239u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6108240u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6108245u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6108254u,6108249u);r4=p;pc=t;goto out;}
L5d345e:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6108254u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6108255u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6108256u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6108257u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6108263u,6108258u);r4=p;pc=t;goto out;}
L5d3467:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6108270u,6108265u);r4=p;pc=t;goto out;}
L5d346e:steps+=9;
r1=LD(u32,4,(100u+r4),6108270u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6108274u);r4=p;}
r1=LD(u32,4,(100u+r4),6108275u);
ST(u32,4,(44u+r4),r0,6108279u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6108284u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6108285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6108286u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6108292u,6108287u);r4=p;pc=t;goto out;}
L5d3484:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6108299u,6108294u);r4=p;pc=t;goto out;}
L5d348b:steps+=7;
r7=LD(u32,4,(248u+r4),6108299u);
r2=LD(u32,4,(152u+r4),6108306u);
r1=r0;
r0=LD(u32,4,(0u+r7),6108315u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6108317u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d3aaa;
L5d34a9:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6108329u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d4093;
L5d34b4:steps+=28;
r0=LD(u32,4,(220u+r4),6108340u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6108348u);
r0=LD(u32,4,(204u+r4),6108355u);
ST(u32,4,(164u+r4),r2,6108362u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6108370u);
r0=LD(u32,4,(212u+r4),6108377u);
ST(u32,4,(172u+r4),r2,6108384u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6108392u);
r0=LD(u32,4,(196u+r4),6108399u);
ST(u32,4,(188u+r4),r2,6108406u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6108414u);
r0=LD(u32,4,(208u+r4),6108421u);
ST(u32,4,(180u+r4),r2,6108428u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6108436u);
r0=LD(u32,4,(216u+r4),6108440u);
ST(u32,4,(100u+r4),r2,6108447u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6108452u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(65535u+r6);
ST(u32,4,(32u+r4),r0,6108468u);
ST(u32,4,(64u+r4),r1,6108472u);
ST(u32,4,(56u+r4),r2,6108476u);
L5d3540:steps+=15;
r0=LD(u32,4,(56u+r4),6108480u);
r1=LD(u32,4,(160u+r4),6108484u);
{u32 x=LD(u32,4,(68u+r4),6108491u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6108491u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6108501u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6108510u);r4=p;}
r7=r0;
r0=LD(u32,4,(168u+r4),6108513u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6108520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6108521u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6108522u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6108528u,6108523u);r4=p;pc=t;goto out;}
L5d3570:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6108535u,6108530u);r4=p;pc=t;goto out;}
L5d3577:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6108535u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),6108539u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6108546u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6108547u);r4=p;}
ST(u32,4,(100u+r4),r0,6108548u);
r0=LD(u32,4,(176u+r4),6108552u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6108559u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6108560u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6108566u,6108561u);r4=p;pc=t;goto out;}
L5d3596:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6108573u,6108568u);r4=p;pc=t;goto out;}
L5d359d:steps+=9;
r1=LD(u32,4,(188u+r4),6108573u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6108580u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6108584u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6108591u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6108592u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6108593u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6108594u);r4=p;}
ST(u32,4,(64u+r4),r0,6108595u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6108604u,6108599u);r4=p;pc=t;goto out;}
L5d35bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6108611u,6108606u);r4=p;pc=t;goto out;}
L5d35c3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6108611u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6108618u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6108625u);r4=p;}
ST(u32,4,(64u+r4),r0,6108626u);
r0=LD(u32,4,(184u+r4),6108630u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6108637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6108638u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6108639u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6108645u,6108640u);r4=p;pc=t;goto out;}
L5d35e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6108652u,6108647u);r4=p;pc=t;goto out;}
L5d35ec:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6108652u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6108659u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6108663u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6108664u);r4=p;}
ST(u32,4,(60u+r4),r0,6108665u);
r0=LD(u32,4,(104u+r4),6108669u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6108673u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6108674u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6108680u,6108675u);r4=p;pc=t;goto out;}
L5d3608:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6108687u,6108682u);r4=p;pc=t;goto out;}
L5d360f:steps+=9;
r1=LD(u32,4,(36u+r4),6108687u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6108691u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(32u+r4),6108695u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6108699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6108700u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6108701u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6108702u);r4=p;}
ST(u32,4,(240u+r4),r0,6108703u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6108715u,6108710u);r4=p;pc=t;goto out;}
L5d362b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6108722u,6108717u);r4=p;pc=t;goto out;}
L5d3632:steps+=13;
r1=LD(u32,4,(20u+r4),6108722u);
r7=LD(u32,4,(104u+r4),6108726u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),6108730u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(64u+r4),6108742u);
ST(u32,4,(24u+r4),r2,6108746u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d3a27;
L5d3661:steps+=6;
r6=LD(u32,4,(224u+r4),6108769u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r1,6108788u);
ST(u32,4,(224u+r4),r6,6108792u);

L5d3680:steps+=5;
r2=LD(u32,4,(132u+r4),6108800u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(80u+r4),r7,6108812u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6108821u,6108816u);r4=p;pc=t;goto out;}
L5d3695:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6108830u,6108825u);r4=p;pc=t;goto out;}
L5d369e:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(116u+r4),6108835u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(156u+r4),r0,6108840u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d36c7;
L5d36ba:steps+=4;
r0=LD(u32,4,(72u+r4),6108858u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6108862u);
ST(u32,4,(16u+r4),r0,6108865u);
goto L5d36cf;
L5d36c7:steps+=1;
ST(u32,4,(16u+r4),0u,6108871u);
L5d36cf:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d36e4;
L5d36d6:steps+=4;
r0=LD(u32,4,(72u+r4),6108886u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6108890u);
ST(u32,4,(44u+r4),r0,6108894u);
goto L5d36ec;
L5d36e4:steps+=1;
ST(u32,4,(44u+r4),0u,6108900u);
L5d36ec:steps+=5;
r0=LD(u32,4,(116u+r4),6108908u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r0,6108916u);
if(!cf)goto L5d3714;
L5d36fd:steps+=5;
r2=LD(u32,4,(72u+r4),6108925u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6108929u);
r2=LD(u32,4,(132u+r4),6108932u);
ST(u32,4,(148u+r4),r0,6108939u);
goto L5d371f;
L5d3714:steps+=1;
ST(u32,4,(148u+r4),0u,6108948u);
L5d371f:steps+=4;
r0=LD(u32,4,(116u+r4),6108959u);
r0=(1u+r0+(r7<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d373c;
L5d372b:steps+=4;
r2=LD(u32,4,(72u+r4),6108971u);
r0=LD(u32,4,(240u+r4),6108975u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6108982u);
goto L5d373e;
L5d373c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5d373e:steps+=64;
{u32 x=r1,y=(LD(u32,4,(156u+r4),6108990u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),6109008u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,6109021u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),6109044u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),6109052u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(44u+r4),6109069u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(148u+r4),6109084u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(28u+r4),r1,6109114u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(148u+r4),6109131u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6109149u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6109164u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(156u+r4),r3,6109180u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(148u+r4),6109189u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(28u+r4),6109203u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(44u+r4),6109210u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(156u+r4),6109215u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(240u+r4),r7,6109223u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6109232u);
L5d3834:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(148u+r4),6109244u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(240u+r4),6109257u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6109271u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(44u+r4),6109278u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(156u+r4),6109295u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(240u+r4),6109324u);
r7=LD(u32,4,(24u+r5),6109331u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6109342u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),6109348u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),6109351u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),6109374u);
r7=LD(u32,4,(12u+r7),6109376u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r4),6109379u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),6109384u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6109426u);
r7=LD(u32,4,(8u+r7),6109429u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6109432u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
L5d392b:steps+=13;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d39b4;
L5d395c:steps+=25;
r2=LD(u32,4,(24u+r4),6109532u);
r1=LD(u32,4,(0u+r2),6109536u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(24u+r4),6109606u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6109616u);
goto L5d39bf;
L5d39b4:steps+=3;
r1=LD(u32,4,(24u+r4),6109620u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6109629u);
L5d39bf:steps+=18;
r1=LD(u32,4,(212u+r4),6109631u);
r2=LD(u32,4,(220u+r4),6109638u);
{u32 x=LD(u32,4,(60u+r4),6109645u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6109645u);}
{u32 x=LD(u32,4,(92u+r4),6109649u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6109649u);}
r6=LD(u32,4,(224u+r4),6109653u);
r1=LD(u32,4,(20u+r4),6109660u);
r0=LD(u32,4,(204u+r4),6109664u);
r2=LD(u32,4,(196u+r4),6109671u);
{u32 x=r6,y=(LD(u32,4,(208u+r4),6109678u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(216u+r4),6109685u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(80u+r4),6109692u);
{u32 x=LD(u32,4,(24u+r4),6109696u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6109696u);}
{u32 x=LD(u32,4,(48u+r4),6109701u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6109701u);}
{u32 x=LD(u32,4,(52u+r4),6109705u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6109705u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r6,6109711u);
ST(u32,4,(20u+r4),r1,6109718u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6108800u;goto out_flags;}goto L5d3680;}
L5d3a20:steps+=1;
r6=LD(u32,4,(200u+r4),6109728u);
L5d3a27:steps+=24;
r0=LD(u32,4,(256u+r4),6109735u);
{u32 x=LD(u32,4,(56u+r4),6109742u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6109742u);}
r1=LD(u32,4,(264u+r4),6109746u);
r2=LD(u32,4,(252u+r4),6109753u);
{u32 x=LD(u32,4,(112u+r4),6109760u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6109760u);}
{u32 x=LD(u32,4,(120u+r4),6109764u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6109764u);}
r1=LD(u32,4,(268u+r4),6109768u);
r2=LD(u32,4,(276u+r4),6109775u);
{u32 x=LD(u32,4,(136u+r4),6109782u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6109782u);}
{u32 x=LD(u32,4,(108u+r4),6109789u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6109789u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(40u+r4),6109795u);
{u32 x=LD(u32,4,(64u+r4),6109799u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6109799u);}
r0=LD(u32,4,(140u+r4),6109803u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),6109814u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6109814u);}
r0=LD(u32,4,(260u+r4),6109818u);
{u32 x=LD(u32,4,(128u+r4),6109825u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6109825u);}
r0=LD(u32,4,(272u+r4),6109832u);
{u32 x=LD(u32,4,(124u+r4),6109839u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6109839u);}
{u32 x=LD(u32,4,(68u+r4),6109843u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6109848u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6108480u;goto out_flags;}goto L5d3540;}
L5d3aa5:steps+=1;
goto L5d408c;
L5d3aaa:steps+=1;
if(((sf^of)|zf))goto L5d4093;
L5d3ab0:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6109872u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d4093;
L5d3abb:steps+=29;
r0=LD(u32,4,(220u+r4),6109883u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6109891u);
r0=LD(u32,4,(204u+r4),6109898u);
ST(u32,4,(164u+r4),r2,6109905u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6109913u);
r0=LD(u32,4,(212u+r4),6109920u);
ST(u32,4,(172u+r4),r2,6109927u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6109935u);
r0=LD(u32,4,(196u+r4),6109942u);
ST(u32,4,(188u+r4),r2,6109949u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6109957u);
r0=LD(u32,4,(208u+r4),6109964u);
ST(u32,4,(180u+r4),r2,6109971u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6109979u);
r0=LD(u32,4,(216u+r4),6109983u);
ST(u32,4,(100u+r4),r2,6109990u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6109995u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,6110011u);
ST(u32,4,(48u+r4),r2,6110015u);
ST(u32,4,(92u+r4),r1,6110019u);
goto L5d3b50;
L5d3b50:steps+=15;
r0=LD(u32,4,(92u+r4),6110032u);
r1=LD(u32,4,(160u+r4),6110036u);
{u32 x=LD(u32,4,(68u+r4),6110043u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6110043u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6110053u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6110062u);r4=p;}
r7=r0;
r0=LD(u32,4,(168u+r4),6110065u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110072u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110073u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6110074u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6110080u,6110075u);r4=p;pc=t;goto out;}
L5d3b80:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6110087u,6110082u);r4=p;pc=t;goto out;}
L5d3b87:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6110087u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),6110091u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6110098u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110099u);r4=p;}
ST(u32,4,(72u+r4),r0,6110100u);
r0=LD(u32,4,(176u+r4),6110104u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6110111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110112u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6110118u,6110113u);r4=p;pc=t;goto out;}
L5d3ba6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6110125u,6110120u);r4=p;pc=t;goto out;}
L5d3bad:steps+=9;
r1=LD(u32,4,(188u+r4),6110125u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6110132u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6110136u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6110143u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110144u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6110145u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6110146u);r4=p;}
ST(u32,4,(72u+r4),r0,6110147u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6110156u,6110151u);r4=p;pc=t;goto out;}
L5d3bcc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6110163u,6110158u);r4=p;pc=t;goto out;}
L5d3bd3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6110163u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6110170u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6110177u);r4=p;}
ST(u32,4,(56u+r4),r0,6110178u);
r0=LD(u32,4,(184u+r4),6110182u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110190u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6110191u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6110197u,6110192u);r4=p;pc=t;goto out;}
L5d3bf5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6110204u,6110199u);r4=p;pc=t;goto out;}
L5d3bfc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6110204u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6110211u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6110215u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110216u);r4=p;}
ST(u32,4,(68u+r4),r0,6110217u);
r0=LD(u32,4,(104u+r4),6110221u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6110225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110226u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6110232u,6110227u);r4=p;pc=t;goto out;}
L5d3c18:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6110239u,6110234u);r4=p;pc=t;goto out;}
L5d3c1f:steps+=9;
r1=LD(u32,4,(36u+r4),6110239u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6110243u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(32u+r4),6110247u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6110251u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110252u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6110253u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6110254u);r4=p;}
ST(u32,4,(36u+r4),r0,6110255u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6110264u,6110259u);r4=p;pc=t;goto out;}
L5d3c38:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6110271u,6110266u);r4=p;pc=t;goto out;}
L5d3c3f:steps+=13;
r1=LD(u32,4,(80u+r4),6110271u);
r7=LD(u32,4,(104u+r4),6110275u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),6110279u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(16u+r4),r2,6110291u);
r2=LD(u32,4,(48u+r4),6110295u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d400e;
L5d3c6e:steps+=6;
r6=LD(u32,4,(20u+r4),6110318u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(240u+r4),r1,6110334u);
ST(u32,4,(224u+r4),r6,6110341u);
r4=(0u+r4);
L5d3c90:steps+=5;
r3=LD(u32,4,(132u+r4),6110352u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(156u+r4),r2,6110364u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6110376u,6110371u);r4=p;pc=t;goto out;}
L5d3ca8:steps+=3;
r2=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6110385u,6110380u);r4=p;pc=t;goto out;}
L5d3cb1:steps+=8;
ST(u32,4,(80u+r4),r0,6110385u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),6110392u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=r2;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d3cd8;
L5d3cc8:steps+=4;
r7=LD(u32,4,(72u+r4),6110408u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6110412u);
ST(u32,4,(148u+r4),r7,6110415u);
goto L5d3ce3;
L5d3cd8:steps+=1;
ST(u32,4,(148u+r4),0u,6110424u);
L5d3ce3:steps+=3;
r7=(1u+r0);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d3cf8;
L5d3cea:steps+=4;
r7=LD(u32,4,(72u+r4),6110442u);
r7=LD(u32,4,(4u+r7+(r0<<2)),6110446u);
ST(u32,4,(44u+r4),r7,6110450u);
goto L5d3d00;
L5d3cf8:steps+=1;
ST(u32,4,(44u+r4),0u,6110456u);
L5d3d00:steps+=4;
r7=LD(u32,4,(116u+r4),6110464u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d3d17;
L5d3d0a:steps+=4;
r3=LD(u32,4,(72u+r4),6110474u);
r3=LD(u32,4,(0u+r3+(r7<<2)),6110478u);
ST(u32,4,(24u+r4),r3,6110481u);
goto L5d3d1f;
L5d3d17:steps+=1;
ST(u32,4,(24u+r4),0u,6110487u);
L5d3d1f:steps+=4;
r3=LD(u32,4,(116u+r4),6110495u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(132u+r4),6110503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d3d3e;
L5d3d30:steps+=4;
r0=LD(u32,4,(72u+r4),6110512u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6110516u);
ST(u32,4,(28u+r4),r0,6110520u);
goto L5d3d46;
L5d3d3e:steps+=1;
ST(u32,4,(28u+r4),0u,6110526u);
L5d3d46:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),6110534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(148u+r4),6110538u);
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=65536u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=65536u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(28u+r4),6110597u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(44u+r4),6110607u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6110623u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(24u+r4),6110644u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(44u+r4),6110673u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(148u+r4),6110691u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),6110712u);
ST(u32,4,(20u+r4),r1,6110716u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(24u+r4),6110729u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(44u+r4),6110744u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(148u+r4),6110759u);
L5d3e2e:steps+=64;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),6110777u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6110782u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(24u+r4),6110800u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(44u+r4),6110810u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(148u+r4),6110820u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6110841u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6110847u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r7),6110854u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),6110859u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r7),6110875u);
r7=LD(u32,4,(12u+r7),6110878u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),6110881u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6110886u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6110928u);
r7=LD(u32,4,(8u+r7),6110931u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),6110934u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
L5d3f17:steps+=9;
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d3f92;
L5d3f3a:steps+=25;
r2=LD(u32,4,(16u+r4),6111034u);
r1=LD(u32,4,(0u+r2),6111038u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(16u+r4),6111108u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6111118u);
goto L5d3f9d;
L5d3f92:steps+=3;
r1=LD(u32,4,(16u+r4),6111122u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6111131u);
L5d3f9d:steps+=18;
r2=LD(u32,4,(220u+r4),6111133u);
{u32 x=LD(u32,4,(64u+r4),6111140u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6111140u);}
r1=LD(u32,4,(212u+r4),6111144u);
{u32 x=LD(u32,4,(52u+r4),6111151u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6111151u);}
r2=LD(u32,4,(196u+r4),6111155u);
r6=LD(u32,4,(224u+r4),6111162u);
r1=LD(u32,4,(240u+r4),6111169u);
{u32 x=LD(u32,4,(60u+r4),6111176u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6111176u);}
r0=LD(u32,4,(204u+r4),6111180u);
{u32 x=r6,y=(LD(u32,4,(208u+r4),6111187u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(216u+r4),6111194u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(156u+r4),6111201u);
{u32 x=LD(u32,4,(16u+r4),6111208u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6111208u);}
{u32 x=LD(u32,4,(56u+r4),6111213u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6111213u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r6,6111219u);
ST(u32,4,(240u+r4),r1,6111226u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6110352u;goto out_flags;}goto L5d3c90;}
L5d4007:steps+=1;
r6=LD(u32,4,(200u+r4),6111239u);
L5d400e:steps+=24;
r0=LD(u32,4,(256u+r4),6111246u);
{u32 x=LD(u32,4,(48u+r4),6111253u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6111253u);}
r1=LD(u32,4,(264u+r4),6111257u);
r2=LD(u32,4,(252u+r4),6111264u);
{u32 x=LD(u32,4,(112u+r4),6111271u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6111271u);}
{u32 x=LD(u32,4,(120u+r4),6111275u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6111275u);}
r1=LD(u32,4,(268u+r4),6111279u);
r2=LD(u32,4,(276u+r4),6111286u);
{u32 x=LD(u32,4,(136u+r4),6111293u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6111293u);}
{u32 x=LD(u32,4,(108u+r4),6111300u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6111300u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(40u+r4),6111306u);
{u32 x=LD(u32,4,(92u+r4),6111310u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6111310u);}
r0=LD(u32,4,(140u+r4),6111314u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),6111325u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6111325u);}
r0=LD(u32,4,(260u+r4),6111329u);
{u32 x=LD(u32,4,(128u+r4),6111336u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6111336u);}
r0=LD(u32,4,(272u+r4),6111343u);
{u32 x=LD(u32,4,(124u+r4),6111350u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6111350u);}
{u32 x=LD(u32,4,(68u+r4),6111354u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6111359u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6110032u;goto out_flags;}goto L5d3b50;}
L5d408c:steps+=1;
r7=LD(u32,4,(248u+r4),6111372u);
L5d4093:steps+=4;
r0=LD(u32,4,(76u+r4),6111379u);
{u32 x=r0,y=(LD(u32,4,(144u+r4),6111383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6111390u);
if(zf)goto L5d4d2b;
L5d40a8:steps+=12;
r1=LD(u32,4,(4u+r7),6111400u);
r3=LD(u32,4,(236u+r4),6111403u);
r0=LD(u32,4,(4u+r3),6111410u);
r7=LD(u32,4,(0u+r7),6111413u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6111418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111419u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6111420u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6111425u);r4=p;}
ST(u32,4,(96u+r4),r1,6111427u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6111436u,6111431u);r4=p;pc=t;goto out;}
L5d40cc:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(76u+r4),r0,6111440u);
r0=LD(u32,4,(0u+r3),6111444u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6111449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111450u);r4=p;}
r0=LD(u32,4,(84u+r4),6111451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111455u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111456u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6111462u,6111457u);r4=p;pc=t;goto out;}
L5d40e6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6111469u,6111464u);r4=p;pc=t;goto out;}
L5d40ed:steps+=8;
r1=r0;
r0=LD(u32,4,(144u+r4),6111471u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),6111481u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(240u+r4),r1,6111485u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6111492u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6111492u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6111501u,6111496u);r4=p;pc=t;goto out;}
L5d410d:steps+=5;
r1=r0;
r0=LD(u32,4,(152u+r4),6111503u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d4721;
L5d4120:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6111520u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d4d2b;
L5d412b:steps+=31;
r0=LD(u32,4,(220u+r4),6111531u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6111539u);
r0=LD(u32,4,(204u+r4),6111546u);
ST(u32,4,(164u+r4),r2,6111553u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6111561u);
r0=LD(u32,4,(212u+r4),6111568u);
ST(u32,4,(172u+r4),r2,6111575u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6111583u);
r0=LD(u32,4,(196u+r4),6111590u);
ST(u32,4,(188u+r4),r2,6111597u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6111605u);
r0=LD(u32,4,(208u+r4),6111612u);
ST(u32,4,(180u+r4),r2,6111619u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6111627u);
r0=LD(u32,4,(216u+r4),6111631u);
ST(u32,4,(100u+r4),r2,6111638u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,6111649u);
r2=LD(u32,4,(140u+r4),6111653u);
ST(u32,4,(32u+r4),r0,6111660u);
ST(u32,4,(48u+r4),r1,6111664u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(92u+r4),r0,6111681u);
ST(u32,4,(60u+r4),r1,6111685u);
L5d41c9:steps+=15;
r0=LD(u32,4,(60u+r4),6111689u);
{u32 x=LD(u32,4,(68u+r4),6111693u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6111693u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6111703u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(164u+r4),6111712u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6111719u);r4=p;}
r7=r0;
r0=LD(u32,4,(164u+r4),6111722u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6111729u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6111730u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111731u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6111737u,6111732u);r4=p;pc=t;goto out;}
L5d41f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6111744u,6111739u);r4=p;pc=t;goto out;}
L5d4200:steps+=9;
r1=LD(u32,4,(172u+r4),6111744u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6111751u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),6111755u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6111762u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6111763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111764u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6111765u);r4=p;}
ST(u32,4,(160u+r4),r0,6111766u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6111778u,6111773u);r4=p;pc=t;goto out;}
L5d4222:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6111785u,6111780u);r4=p;pc=t;goto out;}
L5d4229:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),6111785u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6111789u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6111796u);r4=p;}
ST(u32,4,(68u+r4),r0,6111797u);
r0=LD(u32,4,(192u+r4),6111801u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6111808u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111809u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111810u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6111816u,6111811u);r4=p;pc=t;goto out;}
L5d4248:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6111823u,6111818u);r4=p;pc=t;goto out;}
L5d424f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6111823u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6111830u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6111837u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6111838u);r4=p;}
ST(u32,4,(64u+r4),r0,6111839u);
r0=LD(u32,4,(184u+r4),6111843u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6111850u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111851u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6111857u,6111852u);r4=p;pc=t;goto out;}
L5d4271:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6111864u,6111859u);r4=p;pc=t;goto out;}
L5d4278:steps+=9;
r1=LD(u32,4,(100u+r4),6111864u);
{u32 x=r0,y=(LD(u32,4,(136u+r4),6111868u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(96u+r4),6111875u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6111879u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6111880u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111881u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6111882u);r4=p;}
ST(u32,4,(68u+r4),r0,6111883u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6111892u,6111887u);r4=p;pc=t;goto out;}
L5d4294:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6111899u,6111894u);r4=p;pc=t;goto out;}
L5d429b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6111899u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6111903u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6111907u);r4=p;}
ST(u32,4,(84u+r4),r0,6111908u);
r0=LD(u32,4,(40u+r4),6111912u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6111916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111917u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111918u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6111924u,6111919u);r4=p;pc=t;goto out;}
L5d42b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6111931u,6111926u);r4=p;pc=t;goto out;}
L5d42bb:steps+=13;
r1=LD(u32,4,(76u+r4),6111931u);
r7=LD(u32,4,(104u+r4),6111935u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),6111939u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(48u+r4),6111951u);
ST(u32,4,(44u+r4),r2,6111955u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d46a0;
L5d42ea:steps+=6;
r3=LD(u32,4,(80u+r4),6111978u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(224u+r4),r1,6111994u);
ST(u32,4,(20u+r4),r3,6112001u);
goto L5d4310;
L5d4310:steps+=5;
r2=LD(u32,4,(132u+r4),6112016u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(156u+r4),r7,6112028u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6112040u,6112035u);r4=p;pc=t;goto out;}
L5d4328:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6112049u,6112044u);r4=p;pc=t;goto out;}
L5d4331:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(116u+r4),6112054u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(76u+r4),r0,6112059u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d4357;
L5d434a:steps+=4;
r0=LD(u32,4,(72u+r4),6112074u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6112078u);
ST(u32,4,(28u+r4),r0,6112081u);
goto L5d435f;
L5d4357:steps+=1;
ST(u32,4,(28u+r4),0u,6112087u);
L5d435f:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d4374;
L5d4366:steps+=4;
r0=LD(u32,4,(72u+r4),6112102u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6112106u);
ST(u32,4,(24u+r4),r0,6112110u);
goto L5d437c;
L5d4374:steps+=1;
ST(u32,4,(24u+r4),0u,6112116u);
L5d437c:steps+=4;
r0=LD(u32,4,(116u+r4),6112124u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d4393;
L5d4386:steps+=4;
r2=LD(u32,4,(72u+r4),6112134u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6112138u);
ST(u32,4,(16u+r4),r2,6112141u);
goto L5d439b;
L5d4393:steps+=1;
ST(u32,4,(16u+r4),0u,6112147u);
L5d439b:steps+=4;
r2=LD(u32,4,(116u+r4),6112155u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(132u+r4),6112163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d43b6;
L5d43ac:steps+=3;
r2=LD(u32,4,(72u+r4),6112172u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6112176u);
goto L5d43b8;
L5d43b6:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5d43b8:steps+=64;
{u32 x=r1,y=(LD(u32,4,(76u+r4),6112184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6112199u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r3,6112212u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(76u+r4),r6,6112223u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),6112242u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(76u+r4),6112247u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),6112264u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),6112274u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(152u+r4),r1,6112301u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6112321u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6112336u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6112354u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(236u+r4),r3,6112370u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6112379u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(152u+r4),6112390u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6112400u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(236u+r4),6112405u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(40u+r4),r7,6112413u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),6112419u);
L5d44a7:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6112431u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6112441u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(152u+r4),6112452u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6112462u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(236u+r4),6112479u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),6112508u);
r7=LD(u32,4,(24u+r5),6112512u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6112523u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),6112532u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6112535u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),6112558u);
r7=LD(u32,4,(12u+r7),6112560u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(144u+r4),6112563u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),6112571u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6112613u);
r7=LD(u32,4,(8u+r7),6112616u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6112619u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
L5d459e:steps+=13;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d4627;
L5d45cf:steps+=25;
r2=LD(u32,4,(44u+r4),6112719u);
r1=LD(u32,4,(0u+r2),6112723u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(44u+r4),6112793u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6112803u);
goto L5d4632;
L5d4627:steps+=3;
r1=LD(u32,4,(44u+r4),6112807u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6112816u);
L5d4632:steps+=18;
r1=LD(u32,4,(212u+r4),6112818u);
r2=LD(u32,4,(220u+r4),6112825u);
{u32 x=LD(u32,4,(56u+r4),6112832u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6112832u);}
{u32 x=LD(u32,4,(144u+r4),6112836u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6112836u);}
r3=LD(u32,4,(20u+r4),6112843u);
r1=LD(u32,4,(224u+r4),6112847u);
r0=LD(u32,4,(204u+r4),6112854u);
r2=LD(u32,4,(196u+r4),6112861u);
{u32 x=r3,y=(LD(u32,4,(208u+r4),6112868u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(216u+r4),6112875u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(156u+r4),6112882u);
{u32 x=LD(u32,4,(44u+r4),6112889u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6112889u);}
{u32 x=LD(u32,4,(64u+r4),6112894u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6112894u);}
{u32 x=LD(u32,4,(52u+r4),6112898u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6112898u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6112904u);
ST(u32,4,(224u+r4),r1,6112908u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6112016u;goto out_flags;}goto L5d4310;}
L5d4699:steps+=1;
r6=LD(u32,4,(200u+r4),6112921u);
L5d46a0:steps+=22;
r0=LD(u32,4,(256u+r4),6112928u);
{u32 x=LD(u32,4,(60u+r4),6112935u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6112935u);}
r1=LD(u32,4,(92u+r4),6112939u);
{u32 x=LD(u32,4,(104u+r4),6112943u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6112943u);}
r2=LD(u32,4,(264u+r4),6112947u);
r1=LD(u32,4,(260u+r4),6112954u);
{u32 x=LD(u32,4,(112u+r4),6112961u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6112961u);}
{u32 x=LD(u32,4,(128u+r4),6112965u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6112965u);}
r2=LD(u32,4,(268u+r4),6112972u);
r1=LD(u32,4,(272u+r4),6112979u);
{u32 x=LD(u32,4,(136u+r4),6112986u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6112986u);}
{u32 x=LD(u32,4,(124u+r4),6112993u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6112993u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(240u+r4),6112999u);
{u32 x=LD(u32,4,(48u+r4),6113006u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6113006u);}
r0=LD(u32,4,(252u+r4),6113010u);
{u32 x=LD(u32,4,(120u+r4),6113017u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6113017u);}
r0=LD(u32,4,(276u+r4),6113021u);
{u32 x=LD(u32,4,(108u+r4),6113028u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6113028u);}
{u32 x=LD(u32,4,(68u+r4),6113032u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6113037u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6111689u;goto out_flags;}goto L5d41c9;}
L5d471a:steps+=6;
{u32 x=LD(u32,4,r4,6113050u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6113051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6113052u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6113055u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6113056u);r4+=4;goto out;}
L5d4721:steps+=1;
if(((sf^of)|zf))goto L5d4d2b;
L5d4727:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6113063u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d4d2b;
L5d4732:steps+=31;
r0=LD(u32,4,(220u+r4),6113074u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6113082u);
r0=LD(u32,4,(204u+r4),6113089u);
ST(u32,4,(164u+r4),r2,6113096u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6113104u);
r0=LD(u32,4,(212u+r4),6113111u);
ST(u32,4,(172u+r4),r2,6113118u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6113126u);
r0=LD(u32,4,(196u+r4),6113133u);
ST(u32,4,(188u+r4),r2,6113140u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6113148u);
r0=LD(u32,4,(208u+r4),6113155u);
ST(u32,4,(180u+r4),r2,6113162u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6113170u);
r0=LD(u32,4,(216u+r4),6113174u);
ST(u32,4,(100u+r4),r2,6113181u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6113186u);
r2=LD(u32,4,(140u+r4),6113190u);
ST(u32,4,(32u+r4),r0,6113197u);
r0=(0u+(r2<<2));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(92u+r4),r0,6113220u);
ST(u32,4,(60u+r4),r2,6113224u);
ST(u32,4,(48u+r4),r1,6113228u);
L5d47d0:steps+=15;
r0=LD(u32,4,(48u+r4),6113232u);
r1=LD(u32,4,(160u+r4),6113236u);
{u32 x=LD(u32,4,(68u+r4),6113243u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6113243u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6113253u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6113262u);r4=p;}
r7=r0;
r0=LD(u32,4,(168u+r4),6113265u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6113272u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6113273u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6113274u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6113280u,6113275u);r4=p;pc=t;goto out;}
L5d4800:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6113287u,6113282u);r4=p;pc=t;goto out;}
L5d4807:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6113287u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),6113291u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6113298u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6113299u);r4=p;}
ST(u32,4,(152u+r4),r0,6113300u);
r0=LD(u32,4,(176u+r4),6113307u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6113314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6113315u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6113321u,6113316u);r4=p;pc=t;goto out;}
L5d4829:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6113328u,6113323u);r4=p;pc=t;goto out;}
L5d4830:steps+=9;
r1=LD(u32,4,(188u+r4),6113328u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6113335u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6113339u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6113346u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6113347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6113348u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6113349u);r4=p;}
ST(u32,4,(80u+r4),r0,6113350u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6113359u,6113354u);r4=p;pc=t;goto out;}
L5d484f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6113366u,6113361u);r4=p;pc=t;goto out;}
L5d4856:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6113366u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6113373u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6113380u);r4=p;}
ST(u32,4,(60u+r4),r0,6113381u);
r0=LD(u32,4,(184u+r4),6113385u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6113392u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6113393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6113394u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6113400u,6113395u);r4=p;pc=t;goto out;}
L5d4878:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6113407u,6113402u);r4=p;pc=t;goto out;}
L5d487f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6113407u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6113414u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6113418u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6113419u);r4=p;}
ST(u32,4,(60u+r4),r0,6113420u);
r0=LD(u32,4,(104u+r4),6113424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6113428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6113429u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6113435u,6113430u);r4=p;pc=t;goto out;}
L5d489b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6113442u,6113437u);r4=p;pc=t;goto out;}
L5d48a2:steps+=9;
r1=LD(u32,4,(36u+r4),6113442u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6113446u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(32u+r4),6113450u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6113454u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6113455u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6113456u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6113457u);r4=p;}
ST(u32,4,(96u+r4),r0,6113458u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6113467u,6113462u);r4=p;pc=t;goto out;}
L5d48bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6113474u,6113469u);r4=p;pc=t;goto out;}
L5d48c2:steps+=13;
r1=LD(u32,4,(76u+r4),6113474u);
r7=LD(u32,4,(104u+r4),6113478u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),6113482u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(24u+r4),r2,6113494u);
r2=LD(u32,4,(60u+r4),6113498u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d4cb1;
L5d48f1:steps+=6;
r7=LD(u32,4,(80u+r4),6113521u);
r1=(4294934528u+r0);
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(224u+r4),r1,6113537u);
ST(u32,4,(20u+r4),r7,6113544u);
r4=(0u+r4);
L5d4910:steps+=5;
r3=LD(u32,4,(132u+r4),6113552u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(156u+r4),r2,6113564u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6113576u,6113571u);r4=p;pc=t;goto out;}
L5d4928:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6113585u,6113580u);r4=p;pc=t;goto out;}
L5d4931:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),6113590u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(76u+r4),r0,6113595u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d4957;
L5d494a:steps+=4;
r0=LD(u32,4,(72u+r4),6113610u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6113614u);
ST(u32,4,(28u+r4),r0,6113617u);
goto L5d495f;
L5d4957:steps+=1;
ST(u32,4,(28u+r4),0u,6113623u);
L5d495f:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d4974;
L5d4966:steps+=4;
r0=LD(u32,4,(72u+r4),6113638u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6113642u);
ST(u32,4,(16u+r4),r0,6113646u);
goto L5d497c;
L5d4974:steps+=1;
ST(u32,4,(16u+r4),0u,6113652u);
L5d497c:steps+=4;
r0=LD(u32,4,(116u+r4),6113660u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d4996;
L5d4986:steps+=4;
r3=LD(u32,4,(72u+r4),6113670u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6113674u);
ST(u32,4,(140u+r4),r3,6113677u);
goto L5d49a1;
L5d4996:steps+=1;
ST(u32,4,(140u+r4),0u,6113686u);
L5d49a1:steps+=4;
r3=LD(u32,4,(116u+r4),6113697u);
r2=(1u+r3+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(132u+r4),6113705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d49bc;
L5d49b2:steps+=3;
r2=LD(u32,4,(72u+r4),6113714u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6113718u);
goto L5d49be;
L5d49bc:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5d49be:steps+=64;
{u32 x=r1,y=(LD(u32,4,(76u+r4),6113726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(28u+r4),6113732u);
{u32 x=r7,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=65536u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(76u+r4),r6,6113761u);
r3=65536u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(140u+r4),6113789u);
ST(u32,4,(80u+r4),r7,6113796u);
r7=LD(u32,4,(16u+r4),6113800u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),6113815u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(76u+r4),6113820u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
ST(u32,4,(152u+r4),r3,6113850u);
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(140u+r4),6113868u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),6113889u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(236u+r4),r0,6113905u);
r0=LD(u32,4,(28u+r4),6113912u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(140u+r4),6113931u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(152u+r4),6113945u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(16u+r4),6113955u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(236u+r4),6113960u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(40u+r4),r7,6113968u);
L5d4ab4:steps+=64;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),6113974u);
r7=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(140u+r4),6113986u);
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(152u+r4),6113999u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6114013u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6114032u);
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(236u+r4),6114038u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(40u+r4),6114066u);
r7=LD(u32,4,(24u+r5),6114070u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(152u+r4),6114081u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r7),6114090u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(64u+r4),6114093u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r7),6114116u);
r7=LD(u32,4,(12u+r7),6114118u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(144u+r4),6114121u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),6114129u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r1;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(24u+r5),6114170u);
r7=LD(u32,4,(8u+r7),6114173u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6114176u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=((r0>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L5d4bad:steps+=15;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=r2;
r2=LD(u32,4,(24u+r4),6114234u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d4c3b;
L5d4be7:steps+=24;
r0=LD(u32,4,(0u+r2),6114279u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r0;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r1;
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(24u+r4),6114330u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6114359u);
goto L5d4c43;
L5d4c3b:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6114369u);
L5d4c43:steps+=18;
r1=LD(u32,4,(204u+r4),6114371u);
r0=LD(u32,4,(220u+r4),6114378u);
{u32 x=LD(u32,4,(64u+r4),6114385u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6114385u);}
r2=LD(u32,4,(212u+r4),6114389u);
{u32 x=LD(u32,4,(144u+r4),6114396u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6114396u);}
r7=LD(u32,4,(20u+r4),6114403u);
r1=LD(u32,4,(224u+r4),6114407u);
{u32 x=LD(u32,4,(56u+r4),6114414u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6114414u);}
r0=LD(u32,4,(196u+r4),6114418u);
{u32 x=r7,y=(LD(u32,4,(208u+r4),6114425u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(216u+r4),6114432u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(156u+r4),6114439u);
{u32 x=LD(u32,4,(24u+r4),6114446u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6114446u);}
{u32 x=LD(u32,4,(52u+r4),6114451u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6114451u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6114457u);
ST(u32,4,(224u+r4),r1,6114461u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6113552u;goto out_flags;}goto L5d4910;}
L5d4caa:steps+=1;
r6=LD(u32,4,(200u+r4),6114474u);
L5d4cb1:steps+=22;
r0=LD(u32,4,(256u+r4),6114481u);
r1=LD(u32,4,(240u+r4),6114488u);
r2=LD(u32,4,(92u+r4),6114495u);
{u32 x=LD(u32,4,(60u+r4),6114499u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6114499u);}
{u32 x=LD(u32,4,(48u+r4),6114503u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6114503u);}
{u32 x=LD(u32,4,(104u+r4),6114507u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6114507u);}
r1=LD(u32,4,(252u+r4),6114511u);
r2=LD(u32,4,(260u+r4),6114518u);
{u32 x=LD(u32,4,(120u+r4),6114525u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6114525u);}
{u32 x=LD(u32,4,(128u+r4),6114529u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6114529u);}
r1=LD(u32,4,(276u+r4),6114536u);
r2=LD(u32,4,(272u+r4),6114543u);
{u32 x=LD(u32,4,(108u+r4),6114550u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6114550u);}
{u32 x=LD(u32,4,(124u+r4),6114554u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6114554u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(264u+r4),6114560u);
{u32 x=LD(u32,4,(112u+r4),6114567u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6114567u);}
r0=LD(u32,4,(268u+r4),6114571u);
{u32 x=LD(u32,4,(136u+r4),6114578u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6114578u);}
{u32 x=LD(u32,4,(68u+r4),6114585u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6114590u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6113232u;goto out_flags;}goto L5d47d0;}
L5d4d2b:steps+=6;
{u32 x=LD(u32,4,r4,6114603u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6114604u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6114605u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6114608u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6114609u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
