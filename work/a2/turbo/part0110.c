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
u32 a2_f5ea290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6202000u:goto L5ea290;
case 6202106u:goto L5ea2fa;
case 6202115u:goto L5ea303;
case 6202123u:goto L5ea30b;
case 6202128u:goto L5ea310;
case 6202145u:goto L5ea321;
case 6202149u:goto L5ea325;
case 6202156u:goto L5ea32c;
case 6202165u:goto L5ea335;
case 6202174u:goto L5ea33e;
case 6202195u:goto L5ea353;
case 6202207u:goto L5ea35f;
case 6202235u:goto L5ea37b;
case 6202244u:goto L5ea384;
case 6202269u:goto L5ea39d;
case 6202276u:goto L5ea3a4;
case 6202287u:goto L5ea3af;
case 6202295u:goto L5ea3b7;
case 6202304u:goto L5ea3c0;
case 6202332u:goto L5ea3dc;
case 6202338u:goto L5ea3e2;
case 6202353u:goto L5ea3f1;
case 6202359u:goto L5ea3f7;
case 6202368u:goto L5ea400;
case 6202388u:goto L5ea414;
case 6202398u:goto L5ea41e;
case 6202409u:goto L5ea429;
case 6202432u:goto L5ea440;
case 6202456u:goto L5ea458;
case 6202464u:goto L5ea460;
case 6202470u:goto L5ea466;
case 6202502u:goto L5ea486;
case 6202511u:goto L5ea48f;
case 6202540u:goto L5ea4ac;
case 6202553u:goto L5ea4b9;
case 6202562u:goto L5ea4c2;
case 6202585u:goto L5ea4d9;
case 6202605u:goto L5ea4ed;
case 6202608u:goto L5ea4f0;
case 6202620u:goto L5ea4fc;
case 6202648u:goto L5ea518;
case 6202657u:goto L5ea521;
case 6202682u:goto L5ea53a;
case 6202692u:goto L5ea544;
case 6202707u:goto L5ea553;
case 6202745u:goto L5ea579;
case 6202752u:goto L5ea580;
case 6202767u:goto L5ea58f;
case 6202771u:goto L5ea593;
case 6202778u:goto L5ea59a;
case 6202791u:goto L5ea5a7;
case 6202795u:goto L5ea5ab;
case 6202808u:goto L5ea5b8;
case 6202825u:goto L5ea5c9;
case 6202829u:goto L5ea5cd;
case 6202836u:goto L5ea5d4;
case 6202844u:goto L5ea5dc;
case 6202873u:goto L5ea5f9;
case 6202882u:goto L5ea602;
case 6202904u:goto L5ea618;
case 6202912u:goto L5ea620;
case 6202918u:goto L5ea626;
case 6202946u:goto L5ea642;
case 6202955u:goto L5ea64b;
case 6202980u:goto L5ea664;
case 6202987u:goto L5ea66b;
case 6203000u:goto L5ea678;
case 6203006u:goto L5ea67e;
case 6203020u:goto L5ea68c;
case 6203031u:goto L5ea697;
case 6203055u:goto L5ea6af;
case 6203063u:goto L5ea6b7;
case 6203085u:goto L5ea6cd;
case 6203095u:goto L5ea6d7;
case 6203106u:goto L5ea6e2;
case 6203133u:goto L5ea6fd;
case 6203153u:goto L5ea711;
case 6203165u:goto L5ea71d;
case 6203193u:goto L5ea739;
case 6203200u:goto L5ea740;
case 6203229u:goto L5ea75d;
case 6203242u:goto L5ea76a;
case 6203257u:goto L5ea779;
case 6203295u:goto L5ea79f;
case 6203299u:goto L5ea7a3;
case 6203323u:goto L5ea7bb;
case 6203327u:goto L5ea7bf;
case 6203334u:goto L5ea7c6;
case 6203342u:goto L5ea7ce;
case 6203359u:goto L5ea7df;
case 6203372u:goto L5ea7ec;
case 6203394u:goto L5ea802;
case 6203400u:goto L5ea808;
case 6203406u:goto L5ea80e;
case 6203434u:goto L5ea82a;
case 6203443u:goto L5ea833;
case 6203468u:goto L5ea84c;
case 6203475u:goto L5ea853;
case 6203488u:goto L5ea860;
case 6203494u:goto L5ea866;
case 6203508u:goto L5ea874;
case 6203519u:goto L5ea87f;
case 6203554u:goto L5ea8a2;
case 6203568u:goto L5ea8b0;
case 6203594u:goto L5ea8ca;
case 6203598u:goto L5ea8ce;
case 6203604u:goto L5ea8d4;
case 6203616u:goto L5ea8e0;
case 6203655u:goto L5ea907;
case 6203665u:goto L5ea911;
case 6203676u:goto L5ea91c;
case 6203703u:goto L5ea937;
case 6203723u:goto L5ea94b;
case 6203728u:goto L5ea950;
case 6203740u:goto L5ea95c;
case 6203768u:goto L5ea978;
case 6203777u:goto L5ea981;
case 6203806u:goto L5ea99e;
case 6203819u:goto L5ea9ab;
case 6203834u:goto L5ea9ba;
case 6203875u:goto L5ea9e3;
case 6203888u:goto L5ea9f0;
case 6203917u:goto L5eaa0d;
case 6203921u:goto L5eaa11;
case 6203928u:goto L5eaa18;
case 6203939u:goto L5eaa23;
case 6203949u:goto L5eaa2d;
case 6203952u:goto L5eaa30;
case 6203996u:goto L5eaa5c;
case 6204000u:goto L5eaa60;
case 6204007u:goto L5eaa67;
case 6204023u:goto L5eaa77;
case 6204040u:goto L5eaa88;
case 6204049u:goto L5eaa91;
case 6204073u:goto L5eaaa9;
case 6204080u:goto L5eaab0;
case 6204086u:goto L5eaab6;
case 6204114u:goto L5eaad2;
case 6204123u:goto L5eaadb;
case 6204148u:goto L5eaaf4;
case 6204158u:goto L5eaafe;
case 6204173u:goto L5eab0d;
case 6204183u:goto L5eab17;
case 6204197u:goto L5eab25;
case 6204208u:goto L5eab30;
case 6204254u:goto L5eab5e;
case 6204262u:goto L5eab66;
case 6204283u:goto L5eab7b;
case 6204287u:goto L5eab7f;
case 6204303u:goto L5eab8f;
case 6204321u:goto L5eaba1;
case 6204325u:goto L5eaba5;
case 6204358u:goto L5eabc6;
case 6204368u:goto L5eabd0;
case 6204372u:goto L5eabd4;
case 6204378u:goto L5eabda;
case 6204380u:goto L5eabdc;
case 6204384u:goto L5eabe0;
case 6204386u:goto L5eabe2;
case 6204394u:goto L5eabea;
case 6204398u:goto L5eabee;
case 6204404u:goto L5eabf4;
case 6204408u:goto L5eabf8;
case 6204412u:goto L5eabfc;
case 6204439u:goto L5eac17;
case 6204448u:goto L5eac20;
case 6204463u:goto L5eac2f;
case 6204514u:goto L5eac62;
case 6204528u:goto L5eac70;
case 6204554u:goto L5eac8a;
case 6204558u:goto L5eac8e;
case 6204565u:goto L5eac95;
case 6204574u:goto L5eac9e;
case 6204582u:goto L5eaca6;
case 6204600u:goto L5eacb8;
case 6204612u:goto L5eacc4;
case 6204624u:goto L5eacd0;
case 6204662u:goto L5eacf6;
case 6204672u:goto L5ead00;
case 6204676u:goto L5ead04;
case 6204682u:goto L5ead0a;
case 6204684u:goto L5ead0c;
case 6204688u:goto L5ead10;
case 6204690u:goto L5ead12;
case 6204698u:goto L5ead1a;
case 6204702u:goto L5ead1e;
case 6204706u:goto L5ead22;
case 6204710u:goto L5ead26;
case 6204714u:goto L5ead2a;
case 6204744u:goto L5ead48;
case 6204748u:goto L5ead4c;
case 6204755u:goto L5ead53;
case 6204771u:goto L5ead63;
case 6204792u:goto L5ead78;
case 6204801u:goto L5ead81;
case 6204825u:goto L5ead99;
case 6204832u:goto L5eada0;
case 6204844u:goto L5eadac;
case 6204872u:goto L5eadc8;
case 6204879u:goto L5eadcf;
case 6204904u:goto L5eade8;
case 6204911u:goto L5eadef;
case 6204924u:goto L5eadfc;
case 6204930u:goto L5eae02;
case 6204940u:goto L5eae0c;
case 6204951u:goto L5eae17;
case 6204960u:goto L5eae20;
case 6204971u:goto L5eae2b;
case 6204976u:goto L5eae30;
case 6204999u:goto L5eae47;
case 6205014u:goto L5eae56;
default:goto out_flags;}
L5ea290:steps+=29;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(56u+r4),6202003u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6202007u);r4=p;}
r3=LD(u32,4,(56u+r4),6202008u);
r2=LD(u8,1,(505u+r3),6202012u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(293u+r3),6202019u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6202025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6202026u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6202027u);r4=p;}
r7=LD(u32,4,(4u+r0),6202028u);
r0=LD(u8,1,(11u+r0),6202031u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r2,6202038u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=LD(u32,4,(232u+r3),6202050u);
{u32 k=(3u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6202062u);
r0=LD(u32,4,(236u+r3),6202066u);
ST(u8,1,(19u+r4),((r1>>0)&255u),6202072u);
ST(u32,4,(24u+r4),r7,6202076u);
ST(u32,4,(40u+r4),r5,6202080u);
ST(u32,4,(36u+r4),r0,6202084u);
ST(u32,4,(32u+r4),r0,6202088u);
ST(u32,4,(28u+r4),2147483647u,6202092u);
if(zf)goto L5ea3b7;
L5ea2fa:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ea3b7;
L5ea303:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ea335;
L5ea30b:steps+=1;
goto L5ea310;
L5ea310:steps+=4;
r1=LD(u32,4,(36u+r4),6202128u);
r6=LD(u8,1,(1u+r1+(r2<<0)),6202132u);
{u32 x=r6,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ea325;
L5ea321:steps+=2;
r1=r6;
goto L5ea32c;
L5ea325:steps+=2;
r1=256u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5ea32c:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6202128u;goto out_flags;}goto L5ea310;}
L5ea335:steps+=2;
{u32 x=LD(u8,1,(504u+r3),6202165u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea3af;
L5ea33e:steps+=7;
r6=((r0>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),6202187u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(((sf^of)|zf))goto L5ea384;
L5ea353:steps+=3;
r0=LD(u32,4,(508u+r3),6202195u);
{u32 x=LD(u8,1,(0u+r0+(r1<<0)),6202201u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea37b;
L5ea35f:steps+=9;
r0=LD(u32,4,(512u+r3),6202207u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6202213u);
r7=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r7;
r2=r0;
L5ea37b:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6202238u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6202195u;goto out_flags;}goto L5ea353;}
L5ea384:steps+=7;
r1=LD(u32,4,(520u+r3),6202244u);
r0=LD(u16,2,(0u+r1),6202250u);
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ea3a4;
L5ea39d:steps+=2;
r0=2147483647u;
goto L5ea3af;
L5ea3a4:steps+=4;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ea3af:steps+=2;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6202287u)))<<0)&255u);
ST(u32,4,(28u+r4),r0,6202291u);
L5ea3b7:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea4b9;
L5ea3c0:steps+=9;
r6=LD(u32,4,(36u+r4),6202304u);
r0=LD(u32,4,(240u+r3),6202308u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,6202324u);
r1=r6;
if((cf|zf))goto L5ea3f1;
L5ea3dc:steps+=2;
r7=r5;
ST(u32,4,(72u+r4),r7,6202334u);
L5ea3e2:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6202338u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6202340u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6202338u;goto out_flags;}goto L5ea3e2;}
L5ea3f1:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),6202353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ea414;
L5ea3f7:steps+=3;
r7=LD(u32,4,(24u+r4),6202359u);
{u32 x=r7,y=(LD(u32,4,(72u+r4),6202363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L5ea400:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6202368u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r6),6202370u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6202375u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6202368u;goto out_flags;}goto L5ea400;}
L5ea414:steps+=2;
r0=LD(u32,4,(240u+r3),6202388u);
ST(u32,4,(32u+r4),r0,6202394u);
L5ea41e:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6202398u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ea874;
L5ea429:steps+=5;
r1=LD(u32,4,(28u+r4),6202409u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(504u+r3),6202415u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r1,6202422u);
if(!zf)goto L5ea779;
L5ea440:steps+=7;
r6=((r1>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),6202446u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r6,6202450u);
if(((sf^of)|zf))goto L5ea48f;
L5ea458:steps+=2;
r5=LD(u32,4,(508u+r3),6202456u);
r7=r7;
L5ea460:steps+=2;
{u32 x=LD(u8,1,(0u+r2+(r5<<0)),6202464u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea486;
L5ea466:steps+=9;
r0=LD(u32,4,(516u+r3),6202470u);
r0=LD(u16,2,(0u+r0+(r2<<1)),6202476u);
r6=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(72u+r4),6202485u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r4),r6,6202496u);
r1=r0;
L5ea486:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6202505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6202464u;goto out_flags;}goto L5ea460;}
L5ea48f:steps+=7;
r2=LD(u32,4,(524u+r3),6202511u);
r2=LD(u16,2,(4u+r2),6202517u);
r0=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ea76a;
L5ea4ac:steps+=2;
ST(u32,4,(72u+r4),2147483647u,6202540u);
goto L5ea779;
L5ea4b9:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ea68c;
L5ea4c2:steps+=5;
r1=LD(u32,4,(28u+r4),6202562u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(504u+r3),6202568u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r1,6202575u);
if(!zf)goto L5ea553;
L5ea4d9:steps+=6;
r6=((r1>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),6202599u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ea521;
L5ea4ed:steps+=1;
r1=(0u+r1);
L5ea4f0:steps+=3;
r0=LD(u32,4,(508u+r3),6202608u);
{u32 x=LD(u8,1,(0u+r0+(r2<<0)),6202614u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea518;
L5ea4fc:steps+=9;
r0=LD(u32,4,(516u+r3),6202620u);
r0=LD(u16,2,(0u+r0+(r2<<1)),6202626u);
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
r1=r0;
L5ea518:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6202651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6202608u;goto out_flags;}goto L5ea4f0;}
L5ea521:steps+=7;
r2=LD(u32,4,(524u+r3),6202657u);
r2=LD(u16,2,(2u+r2),6202663u);
r0=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ea544;
L5ea53a:steps+=2;
ST(u32,4,(56u+r4),2147483647u,6202682u);
goto L5ea553;
L5ea544:steps+=5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r4),r2,6202703u);
L5ea553:steps+=10;
r5=LD(u32,4,(36u+r4),6202707u);
r1=LD(u32,4,(240u+r3),6202711u);
r0=LD(u32,4,(40u+r4),6202717u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),0u,6202729u);
ST(u32,4,(52u+r4),r5,6202737u);
r2=r5;
if((cf|zf))goto L5ea5ab;
L5ea579:steps+=3;
r5=r0;
ST(u32,4,(48u+r4),r0,6202747u);

L5ea580:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6202752u)))<<0)&255u);
r6=((r0>>0)&255u);
{u32 x=r6,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6202763u);
if(!(sf^of))goto L5ea593;
L5ea58f:steps+=2;
r0=r6;
goto L5ea59a;
L5ea593:steps+=2;
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ea59a:steps+=5;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6202752u;goto out_flags;}goto L5ea580;}
L5ea5a7:steps+=1;
r5=LD(u32,4,(52u+r4),6202791u);
L5ea5ab:steps+=4;
r0=LD(u32,4,(48u+r4),6202795u);
r6=LD(u32,4,(72u+r4),6202799u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6202803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ea5f9;
L5ea5b8:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6202808u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r5),6202810u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6202813u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ea5cd;
L5ea5c9:steps+=2;
r6=r0;
goto L5ea5d4;
L5ea5cd:steps+=2;
r6=256u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5ea5d4:steps+=3;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(56u+r4),6202838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ea5f9;
L5ea5dc:steps+=9;
r0=LD(u32,4,(48u+r4),6202844u);
r6=LD(u32,4,(72u+r4),6202848u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6202864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6202867u);
if(cf){if(steps>=X->end){pc=6202808u;goto out_flags;}goto L5ea5b8;}
L5ea5f9:steps+=2;
{u32 x=LD(u8,1,(504u+r3),6202873u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea678;
L5ea602:steps+=7;
r6=((r7>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),6202896u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(((sf^of)|zf))goto L5ea64b;
L5ea618:steps+=2;
r7=LD(u32,4,(508u+r3),6202904u);
r7=r7;
L5ea620:steps+=2;
{u32 x=LD(u8,1,(0u+r7+(r1<<0)),6202912u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea642;
L5ea626:steps+=9;
r0=LD(u32,4,(516u+r3),6202918u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6202924u);
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
r2=r0;
L5ea642:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6202949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6202912u;goto out_flags;}goto L5ea620;}
L5ea64b:steps+=7;
r1=LD(u32,4,(524u+r3),6202955u);
r1=LD(u16,2,(2u+r1),6202961u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ea66b;
L5ea664:steps+=2;
r7=2147483647u;
goto L5ea678;
L5ea66b:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
L5ea678:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),6203000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ea68c;
L5ea67e:steps+=3;
r2=LD(u32,4,(240u+r3),6203006u);
ST(u32,4,(28u+r4),r7,6203012u);
ST(u32,4,(32u+r4),r2,6203016u);
L5ea68c:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6203020u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6202398u;goto out_flags;}goto L5ea41e;}
L5ea697:steps+=7;
r0=LD(u32,4,(244u+r3),6203031u);
r2=LD(u32,4,(36u+r4),6203037u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),6203046u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r2);
if((cf|zf))goto L5ea6cd;
L5ea6af:steps+=3;
r6=r7;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(44u+r4),6203059u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5ea6b7:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r7<<0)),6203063u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r6),6203066u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6203071u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(24u+r4),6203079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6203063u;goto out_flags;}goto L5ea6b7;}
L5ea6cd:steps+=2;
r0=LD(u32,4,(244u+r3),6203085u);
ST(u32,4,(32u+r4),r0,6203091u);
L5ea6d7:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6203095u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eab25;
L5ea6e2:steps+=6;
r1=LD(u32,4,(28u+r4),6203106u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(504u+r3),6203112u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r2,6203119u);
ST(u32,4,(56u+r4),r1,6203123u);
if(!zf)goto L5ea9ba;
L5ea6fd:steps+=6;
r7=LD(u32,4,(20u+r4),6203133u);
r6=((r1>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ea740;
L5ea711:steps+=3;
r0=LD(u32,4,(508u+r3),6203153u);
{u32 x=LD(u8,1,(0u+r2+(r0<<0)),6203159u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea739;
L5ea71d:steps+=9;
r0=LD(u32,4,(516u+r3),6203165u);
r0=LD(u16,2,(0u+r0+(r2<<1)),6203171u);
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
r1=r0;
L5ea739:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6203153u;goto out_flags;}goto L5ea711;}
L5ea740:steps+=7;
r2=LD(u32,4,(524u+r3),6203200u);
r2=LD(u16,2,(6u+r2),6203206u);
r0=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ea9ab;
L5ea75d:steps+=2;
ST(u32,4,(56u+r4),2147483647u,6203229u);
goto L5ea9ba;
L5ea76a:steps+=5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r2,6203253u);
L5ea779:steps+=9;
r2=LD(u32,4,(36u+r4),6203257u);
r1=LD(u32,4,(244u+r3),6203261u);
r0=LD(u32,4,(44u+r4),6203267u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),6203280u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),0u,6203285u);
if((cf|zf))goto L5ea7df;
L5ea79f:steps+=2;
r5=r0;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5ea7a3:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6203299u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r2+(r5<<0)),6203301u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r1),((r0>>0)&255u),6203307u);
r0=((r0>>0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ea7bf;
L5ea7bb:steps+=2;
r6=r0;
goto L5ea7c6;
L5ea7bf:steps+=2;
r6=256u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5ea7c6:steps+=3;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(72u+r4),6203336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ea7df;
L5ea7ce:steps+=5;
r0=LD(u32,4,(56u+r4),6203342u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6203349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,6203353u);
if(cf){if(steps>=X->end){pc=6203299u;goto out_flags;}goto L5ea7a3;}
L5ea7df:steps+=2;
{u32 x=LD(u8,1,(504u+r3),6203359u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea860;
L5ea7ec:steps+=7;
r6=((r7>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),6203386u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(((sf^of)|zf))goto L5ea833;
L5ea802:steps+=1;
r7=LD(u32,4,(508u+r3),6203394u);
L5ea808:steps+=2;
{u32 x=LD(u8,1,(0u+r7+(r1<<0)),6203400u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea82a;
L5ea80e:steps+=9;
r0=LD(u32,4,(512u+r3),6203406u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6203412u);
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
r2=r0;
L5ea82a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6203437u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6203400u;goto out_flags;}goto L5ea808;}
L5ea833:steps+=7;
r1=LD(u32,4,(520u+r3),6203443u);
r1=LD(u16,2,(4u+r1),6203449u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ea853;
L5ea84c:steps+=2;
r7=2147483647u;
goto L5ea860;
L5ea853:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
L5ea860:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),6203488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ea874;
L5ea866:steps+=3;
r2=LD(u32,4,(244u+r3),6203494u);
ST(u32,4,(28u+r4),r7,6203500u);
ST(u32,4,(32u+r4),r2,6203504u);
L5ea874:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6203508u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6203095u;goto out_flags;}goto L5ea6d7;}
L5ea87f:steps+=11;
r5=LD(u32,4,(36u+r4),6203519u);
r1=LD(u32,4,(248u+r3),6203523u);
r6=LD(u32,4,(44u+r4),6203529u);
r2=LD(u32,4,(40u+r4),6203533u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r5;
if((cf|zf))goto L5ea8ce;
L5ea8a2:steps+=3;
ST(u32,4,(72u+r4),r2,6203554u);
ST(u32,4,(68u+r4),r2,6203558u);
r3=(0u+r3);
L5ea8b0:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6203568u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6203570u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r2>>0)&255u),6203576u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(72u+r4),6203587u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6203587u);}
if(!zf){if(steps>=X->end){pc=6203568u;goto out_flags;}goto L5ea8b0;}
L5ea8ca:steps+=1;
r0=LD(u32,4,(68u+r4),6203594u);
L5ea8ce:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6203598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ea907;
L5ea8d4:steps+=4;
r2=LD(u32,4,(24u+r4),6203604u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r2,6203610u);
r7=r7;
L5ea8e0:steps+=15;
r2=LD(u8,1,(0u+r5),6203616u);
r0=LD(u8,1,(0u+r6),6203620u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6203628u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r2>>0)&255u),6203634u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(72u+r4),6203648u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6203648u);}
if(!zf){if(steps>=X->end){pc=6203616u;goto out_flags;}goto L5ea8e0;}
L5ea907:steps+=2;
r0=LD(u32,4,(248u+r3),6203655u);
ST(u32,4,(32u+r4),r0,6203661u);
L5ea911:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6203665u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eae0c;
L5ea91c:steps+=6;
r1=LD(u32,4,(28u+r4),6203676u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(504u+r3),6203682u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r5,6203689u);
ST(u32,4,(48u+r4),r1,6203693u);
if(!zf)goto L5eac2f;
L5ea937:steps+=6;
r6=((r1>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),6203717u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ea981;
L5ea94b:steps+=1;
goto L5ea950;
L5ea950:steps+=3;
r0=LD(u32,4,(508u+r3),6203728u);
{u32 x=LD(u8,1,(0u+r2+(r0<<0)),6203734u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea978;
L5ea95c:steps+=9;
r0=LD(u32,4,(516u+r3),6203740u);
r0=LD(u16,2,(0u+r0+(r2<<1)),6203746u);
r7=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r7;
r1=r0;
L5ea978:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6203771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6203728u;goto out_flags;}goto L5ea950;}
L5ea981:steps+=7;
r2=LD(u32,4,(524u+r3),6203777u);
r2=LD(u16,2,(8u+r2),6203783u);
r0=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5eac20;
L5ea99e:steps+=2;
ST(u32,4,(48u+r4),2147483647u,6203806u);
goto L5eac2f;
L5ea9ab:steps+=5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r4),r2,6203830u);
L5ea9ba:steps+=11;
r5=LD(u32,4,(36u+r4),6203834u);
r1=LD(u32,4,(248u+r3),6203838u);
r6=LD(u32,4,(44u+r4),6203844u);
r0=LD(u32,4,(40u+r4),6203848u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),0u,6203863u);
r7=r5;
if((cf|zf))goto L5eaa23;
L5ea9e3:steps+=3;
ST(u32,4,(52u+r4),r0,6203875u);
ST(u32,4,(48u+r4),r0,6203879u);
goto L5ea9f0;
L5ea9f0:steps+=11;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6203888u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6203890u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=((r2>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6203896u);
r0=((r0>>0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5eaa11;
L5eaa0d:steps+=2;
r2=r0;
goto L5eaa18;
L5eaa11:steps+=2;
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5eaa18:steps+=3;
{u32 x=LD(u32,4,(72u+r4),6203928u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6203928u);}
{u32 x=LD(u32,4,(52u+r4),6203932u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6203932u);}
if(!zf){if(steps>=X->end){pc=6203888u;goto out_flags;}goto L5ea9f0;}
L5eaa23:steps+=3;
r0=LD(u32,4,(24u+r4),6203939u);
{u32 x=LD(u32,4,(48u+r4),6203943u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5eaa88;
L5eaa2d:steps+=1;
r1=(0u+r1);
L5eaa30:steps+=17;
r2=LD(u8,1,(0u+r6),6203952u);
r0=LD(u8,1,(0u+r5),6203955u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6203966u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6203972u);
r0=((r0>>0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5eaa60;
L5eaa5c:steps+=2;
r2=r0;
goto L5eaa67;
L5eaa60:steps+=2;
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5eaa67:steps+=5;
r0=LD(u32,4,(72u+r4),6204007u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r4),6204013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,6204017u);
if(!(cf|zf))goto L5eaa88;
L5eaa77:steps+=5;
r0=LD(u32,4,(48u+r4),6204023u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6204030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6204034u);
if(cf){if(steps>=X->end){pc=6203952u;goto out_flags;}goto L5eaa30;}
L5eaa88:steps+=2;
{u32 x=LD(u8,1,(504u+r3),6204040u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eab0d;
L5eaa91:steps+=7;
r2=LD(u32,4,(72u+r4),6204049u);
r6=((r2>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),6204067u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eaadb;
L5eaaa9:steps+=2;
r7=LD(u32,4,(508u+r3),6204073u);

L5eaab0:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r7<<0)),6204080u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eaad2;
L5eaab6:steps+=9;
r0=LD(u32,4,(512u+r3),6204086u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6204092u);
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
r2=r0;
L5eaad2:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6204117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6204080u;goto out_flags;}goto L5eaab0;}
L5eaadb:steps+=7;
r1=LD(u32,4,(520u+r3),6204123u);
r1=LD(u16,2,(6u+r1),6204129u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5eaafe;
L5eaaf4:steps+=2;
ST(u32,4,(72u+r4),2147483647u,6204148u);
goto L5eab0d;
L5eaafe:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r4),r1,6204169u);
L5eab0d:steps+=3;
r0=LD(u32,4,(72u+r4),6204173u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6204177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5eab25;
L5eab17:steps+=3;
r2=LD(u32,4,(248u+r3),6204183u);
ST(u32,4,(28u+r4),r0,6204189u);
ST(u32,4,(32u+r4),r2,6204193u);
L5eab25:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6204197u),y=(128u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6203665u;goto out_flags;}goto L5ea911;}
L5eab30:steps+=12;
r0=LD(u32,4,(36u+r4),6204208u);
r7=LD(u32,4,(252u+r3),6204212u);
r2=LD(u32,4,(44u+r4),6204218u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(40u+r4),6204231u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),0u,6204236u);
r1=r0;
ST(u32,4,(56u+r4),r0,6204246u);
r6=r2;
if((cf|zf))goto L5eab7f;
L5eab5e:steps+=2;
r5=LD(u32,4,(40u+r4),6204254u);
ST(u32,4,(72u+r4),r5,6204258u);
L5eab66:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6204262u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r6),6204264u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4294967295u+r7),((r3>>0)&255u),6204269u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6204262u;goto out_flags;}goto L5eab66;}
L5eab7b:steps+=1;
ST(u32,4,(56u+r4),r1,6204283u);
L5eab7f:steps+=4;
r3=LD(u32,4,(24u+r4),6204287u);
{u32 x=LD(u32,4,(72u+r4),6204291u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!cf)goto L5eac17;
L5eab8f:steps+=6;
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(LD(u32,4,(72u+r4),6204307u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r1,6204311u);
ST(u32,4,(48u+r4),r3,6204315u);
goto L5eaba5;
L5eaba1:steps+=1;
r1=LD(u32,4,(52u+r4),6204321u);
L5eaba5:steps+=11;
r2=LD(u8,1,(0u+r1+(r5<<0)),6204325u);
r0=LD(u8,1,(0u+r6),6204329u);
r1=LD(u8,1,(0u+r5),6204332u);
ST(u32,4,(40u+r4),r0,6204336u);
ST(u32,4,(44u+r4),r1,6204340u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5eabd0;
L5eabc6:steps+=4;
r3=r0;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(72u+r4),r3,6204362u);
goto L5eabd4;
L5eabd0:steps+=1;
ST(u32,4,(72u+r4),r0,6204368u);
L5eabd4:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!(sf^of))goto L5eabdc;
L5eabda:steps+=1;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5eabdc:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L5eabe2;
L5eabe0:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5eabe2:steps+=3;
r1=LD(u32,4,(72u+r4),6204386u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5eabf4;
L5eabea:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5eabf4;
L5eabee:steps+=2;
r2=LD(u32,4,(44u+r4),6204398u);
goto L5eabfc;
L5eabf4:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5eabfc;
L5eabf8:steps+=1;
r2=LD(u32,4,(40u+r4),6204408u);
L5eabfc:steps+=9;
r0=LD(u32,4,(56u+r4),6204412u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6204416u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r1>>0)&255u),6204420u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(48u+r4),6204428u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6204428u);}
ST(u32,4,(56u+r4),r0,6204433u);
if(!zf){if(steps>=X->end){pc=6204321u;goto out_flags;}goto L5eaba1;}
L5eac17:steps+=2;
r3=LD(u32,4,(68u+r4),6204439u);
goto L5eae02;
L5eac20:steps+=5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(48u+r4),r2,6204459u);
L5eac2f:steps+=13;
r2=LD(u32,4,(44u+r4),6204463u);
r7=LD(u32,4,(36u+r4),6204467u);
r6=LD(u32,4,(252u+r3),6204471u);
r0=LD(u32,4,(40u+r4),6204477u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),0u,6204492u);
ST(u32,4,(52u+r4),r7,6204500u);
ST(u32,4,(68u+r4),r7,6204504u);
ST(u32,4,(44u+r4),r2,6204508u);
if((cf|zf))goto L5eaca6;
L5eac62:steps+=3;
ST(u32,4,(68u+r4),r0,6204514u);
ST(u32,4,(72u+r4),r0,6204518u);
r3=(0u+r3);
L5eac70:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6204528u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r2),6204530u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967295u+r6),((r0>>0)&255u),6204535u);
r0=((r0>>0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5eac8e;
L5eac8a:steps+=2;
r1=r0;
goto L5eac95;
L5eac8e:steps+=2;
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5eac95:steps+=3;
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(68u+r4),6204567u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6204567u);}
if(!zf){if(steps>=X->end){pc=6204528u;goto out_flags;}goto L5eac70;}
L5eac9e:steps+=2;
ST(u32,4,(56u+r4),r5,6204574u);
ST(u32,4,(68u+r4),r7,6204578u);
L5eaca6:steps+=4;
r0=LD(u32,4,(72u+r4),6204582u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6204586u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r4),6204590u);
if(!cf)goto L5ead78;
L5eacb8:steps+=4;
r7=LD(u32,4,(44u+r4),6204600u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),r7,6204606u);
goto L5eacd0;
L5eacc4:steps+=3;
r2=LD(u32,4,(40u+r4),6204612u);
r1=LD(u32,4,(36u+r4),6204616u);
r7=LD(u32,4,(52u+r4),6204620u);
L5eacd0:steps+=13;
r0=LD(u8,1,(0u+r2),6204624u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,6204630u);
r2=LD(u8,1,(0u+r7+(r1<<0)),6204634u);
r7=LD(u8,1,(0u+r1),6204638u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,6204644u);
ST(u32,4,(60u+r4),r0,6204648u);
r1=r7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ead00;
L5eacf6:steps+=4;
r5=r0;
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(44u+r4),r5,6204666u);
goto L5ead04;
L5ead00:steps+=1;
ST(u32,4,(44u+r4),r0,6204672u);
L5ead04:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
if(!(sf^of))goto L5ead0c;
L5ead0a:steps+=1;
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5ead0c:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L5ead12;
L5ead10:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ead12:steps+=3;
r1=LD(u32,4,(44u+r4),6204690u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5ead22;
L5ead1a:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5ead22;
L5ead1e:steps+=2;
r2=r7;
goto L5ead2a;
L5ead22:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5ead2a;
L5ead26:steps+=1;
r2=LD(u32,4,(60u+r4),6204710u);
L5ead2a:steps+=10;
r1=LD(u32,4,(68u+r4),6204714u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6204718u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6204722u);
r0=((r0>>0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r1,6204738u);
if(!(sf^of))goto L5ead4c;
L5ead48:steps+=2;
r1=r0;
goto L5ead53;
L5ead4c:steps+=2;
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5ead53:steps+=5;
r5=LD(u32,4,(56u+r4),6204755u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(48u+r4),6204761u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r5,6204765u);
if(!(cf|zf))goto L5ead78;
L5ead63:steps+=5;
r0=LD(u32,4,(72u+r4),6204771u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6204778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,6204782u);
if(cf){if(steps>=X->end){pc=6204612u;goto out_flags;}goto L5eacc4;}
L5ead78:steps+=2;
{u32 x=LD(u8,1,(504u+r3),6204792u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eadfc;
L5ead81:steps+=8;
r7=LD(u32,4,(20u+r4),6204801u);
r6=((r5>>0)&65535u);
{u32 k=(10u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(4194240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r5;
if(((sf^of)|zf))goto L5eadcf;
L5ead99:steps+=1;
r4=(0u+r4);
L5eada0:steps+=3;
r0=LD(u32,4,(508u+r3),6204832u);
{u32 x=LD(u8,1,(0u+r1+(r0<<0)),6204838u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eadc8;
L5eadac:steps+=9;
r0=LD(u32,4,(512u+r3),6204844u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6204850u);
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
r2=r0;
L5eadc8:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6204832u;goto out_flags;}goto L5eada0;}
L5eadcf:steps+=7;
r1=LD(u32,4,(520u+r3),6204879u);
r1=LD(u16,2,(8u+r1),6204885u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4194240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5eadef;
L5eade8:steps+=2;
r5=2147483647u;
goto L5eadfc;
L5eadef:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r1;
L5eadfc:steps+=2;
{u32 x=r5,y=(LD(u32,4,(28u+r4),6204924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5eae0c;
L5eae02:steps+=2;
r2=LD(u32,4,(252u+r3),6204930u);
ST(u32,4,(32u+r4),r2,6204936u);
L5eae0c:steps+=3;
r0=LD(u32,4,(32u+r4),6204940u);
r1=r3;
{u32 t=6205024u,p=r4-4;ST(u32,4,p,6204951u,6204946u);r4=p;pc=t;goto out;}
L5eae17:steps+=2;
{u32 x=LD(u8,1,(505u+r3),6204951u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5eae56;
L5eae20:steps+=3;
r0=1u;
{u32 x=LD(u32,4,(20u+r4),6204965u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eae47;
L5eae2b:steps+=1;
goto L5eae30;
L5eae30:steps+=7;
r1=LD(u32,4,(508u+r3),6204976u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r1+(r0<<0)),6204982u)))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6204991u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r1),((r2>>0)&255u),6204995u);
if((sf^of)){if(steps>=X->end){pc=6204976u;goto out_flags;}goto L5eae30;}
L5eae47:steps+=4;
r2=LD(u32,4,(32u+r4),6204999u);
r1=LD(u32,4,(508u+r3),6205003u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6205009u)))<<0)&255u);
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),6205011u);
L5eae56:steps+=6;
{u32 x=LD(u32,4,r4,6205014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6205015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6205016u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6205017u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6205021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eae60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6205024u:goto L5eae60;
case 6205045u:goto L5eae75;
case 6205052u:goto L5eae7c;
case 6205063u:goto L5eae87;
case 6205071u:goto L5eae8f;
case 6205089u:goto L5eaea1;
case 6205116u:goto L5eaebc;
case 6205122u:goto L5eaec2;
case 6205132u:goto L5eaecc;
case 6205150u:goto L5eaede;
case 6205157u:goto L5eaee5;
case 6205180u:goto L5eaefc;
case 6205184u:goto L5eaf00;
case 6205193u:goto L5eaf09;
case 6205203u:goto L5eaf13;
case 6205208u:goto L5eaf18;
case 6205218u:goto L5eaf22;
default:goto out_flags;}
L5eae60:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6205024u);r4=p;}
r6=r1;
r1=LD(u32,4,(260u+r6),6205027u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6205033u);r4=p;}
r7=(116u+r6);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r0,6205040u);
ST(u32,4,(120u+r6),r1,6205042u);
L5eae75:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6205045u);r4=p;}
{u32 t=6206096u,p=r4-4;ST(u32,4,p,6205052u,6205047u);r4=p;pc=t;goto out;}
L5eae7c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eaf09;
L5eae87:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6205063u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eaebc;
L5eae8f:steps+=4;
r2=LD(u32,4,(176u+r6),6205071u);
r0=LD(u32,4,(172u+r6),6205077u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6205083u);r4=p;}
{u32 t=6196272u,p=r4-4;ST(u32,4,p,6205089u,6205084u);r4=p;pc=t;goto out;}
L5eaea1:steps+=5;
r0=LD(u32,4,(172u+r6),6205089u);
r1=LD(u32,4,(176u+r6),6205095u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(128u+r6),r0,6205104u);
ST(u32,4,(132u+r6),r1,6205110u);
L5eaebc:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6205116u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6205045u;goto out_flags;}goto L5eae75;}
L5eaec2:steps+=3;
r0=LD(u32,4,(232u+r6),6205122u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eaede;
L5eaecc:steps+=3;
r2=LD(u32,4,(236u+r6),6205132u);
ST(u32,4,(232u+r6),r2,6205138u);
ST(u32,4,(236u+r6),r0,6205144u);
L5eaede:steps+=2;
r0=r6;
{u32 t=6200992u,p=r4-4;ST(u32,4,p,6205157u,6205152u);r4=p;pc=t;goto out;}
L5eaee5:steps+=5;
{u32 x=LD(u32,4,(340u+r6),6205157u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(340u+r6),z,6205157u);}
r0=LD(u32,4,(336u+r6),6205164u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(340u+r6),6205172u);
if((cf|zf))goto L5eaf22;
L5eaefc:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5eaf22;
L5eaf00:steps+=4;
{u32 x=LD(u32,4,r4,6205184u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6205187u);r4+=4;r6=x;}
{pc=6163200u;goto out_flags;}
L5eaf09:steps+=3;
r7=LD(u32,4,(140u+r6),6205193u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eaf18;
L5eaf13:steps+=1;
{pc=6166384u;goto out_flags;}
L5eaf18:steps+=2;
r7=7390712u;
{pc=6166384u;goto out_flags;}
L5eaf22:steps+=3;
{u32 x=LD(u32,4,r4,6205218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6205219u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6205220u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eaf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6205232u:goto L5eaf30;
case 6205242u:goto L5eaf3a;
case 6205247u:goto L5eaf3f;
case 6205252u:goto L5eaf44;
default:goto out_flags;}
L5eaf30:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6205232u);r4=p;}
r6=r0;
r0=LD(u32,4,(76u+r6),6205235u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eaf44;
L5eaf3a:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6205242u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6205243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6205244u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6205247u,6205245u);r4=p;pc=t;goto out;}
L5eaf3f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6205250u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6205251u);r4+=4;goto out;}
L5eaf44:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6205252u);r4=p;}
r7=7399476u;
{pc=6166384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eaf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6205264u:goto L5eaf50;
case 6205291u:goto L5eaf6b;
case 6205298u:goto L5eaf72;
case 6205308u:goto L5eaf7c;
case 6205312u:goto L5eaf80;
case 6205322u:goto L5eaf8a;
case 6205325u:goto L5eaf8d;
case 6205326u:goto L5eaf8e;
case 6205328u:goto L5eaf90;
case 6205339u:goto L5eaf9b;
case 6205348u:goto L5eafa4;
default:goto out_flags;}
L5eaf50:steps+=11;
r1=LD(u32,4,(8u+r4),6205264u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6205268u);r4=p;}
r6=LD(u32,4,(8u+r4),6205269u);
r0=LD(u32,4,(84u+r6),6205273u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6205276u);r4=p;}
r7=LD(u32,4,(20u+r4),6205277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6205281u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6205282u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6205283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6205285u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,6205291u,6205286u);r4=p;pc=t;goto out;}
L5eaf6b:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eaf7c;
L5eaf72:steps+=2;
r7=7399504u;
{pc=6166384u;goto out_flags;}
L5eaf7c:steps+=3;
{u32 x=LD(u32,4,r4,6205308u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6205309u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6205310u);r4+=4;goto out;}
L5eaf80:steps+=3;
r0=LD(u32,4,(332u+r1),6205312u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eaf8e;
L5eaf8a:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6205322u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6205325u,6205323u);r4=p;pc=t;goto out;}
L5eaf8d:steps+=1;
{u32 x=LD(u32,4,r4,6205325u);r4+=4;r1=x;}
L5eaf8e:steps+=1;
{pc=LD(u32,4,r4,6205326u);r4+=4;goto out;}
L5eaf90:steps+=4;
r0=LD(u32,4,(4u+r4),6205328u);
r0=LD(u32,4,(84u+r0),6205332u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eafa4;
L5eaf9b:steps+=2;
ST(u32,4,(4u+r4),r0,6205339u);
{pc=6911873u;goto out_flags;}
L5eafa4:steps+=1;
{pc=LD(u32,4,r4,6205348u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eafb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6205360u:goto L5eafb0;
case 6205387u:goto L5eafcb;
case 6205402u:goto L5eafda;
case 6205414u:goto L5eafe6;
default:goto out_flags;}
L5eafb0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r6),6205362u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r6),r0,6205365u);
ST(u32,4,(76u+r6),6205264u,6205368u);
ST(u32,4,(332u+r6),6205328u,6205375u);
if(zf)goto L5eafe6;
L5eafcb:steps+=4;
ST(u32,4,(80u+r6),r0,6205387u);
r0=7399516u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6205402u,6205397u);r4=p;pc=t;goto out;}
L5eafda:steps+=3;
r0=7399572u;
r2=r6;
{pc=6166416u;goto out_flags;}
L5eafe6:steps+=1;
{pc=LD(u32,4,r4,6205414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eaff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6205424u:goto L5eaff0;
case 6205437u:goto L5eaffd;
case 6205446u:goto L5eb006;
case 6205454u:goto L5eb00e;
case 6205464u:goto L5eb018;
case 6205469u:goto L5eb01d;
case 6205476u:goto L5eb024;
case 6205483u:goto L5eb02b;
case 6205491u:goto L5eb033;
case 6205495u:goto L5eb037;
case 6205502u:goto L5eb03e;
case 6205514u:goto L5eb04a;
case 6205521u:goto L5eb051;
case 6205529u:goto L5eb059;
case 6205536u:goto L5eb060;
case 6205543u:goto L5eb067;
case 6205560u:goto L5eb078;
case 6205573u:goto L5eb085;
case 6205655u:goto L5eb0d7;
case 6205673u:goto L5eb0e9;
case 6205691u:goto L5eb0fb;
case 6205722u:goto L5eb11a;
case 6205750u:goto L5eb136;
case 6205756u:goto L5eb13c;
case 6205762u:goto L5eb142;
case 6205766u:goto L5eb146;
case 6205822u:goto L5eb17e;
case 6205835u:goto L5eb18b;
default:goto out_flags;}
L5eaff0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6205424u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6205425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6205426u);r4=p;}
r6=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L5eb006;
L5eaffd:steps+=5;
{u32 x=LD(u32,4,r4,6205437u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6205438u);r4+=4;r5=x;}
r0=4294967294u;
{u32 x=LD(u32,4,r4,6205444u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6205445u);r4+=4;goto out;}
L5eb006:steps+=3;
{u32 x=LD(u32,4,(32u+r6),6205446u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),r5,6205449u);
if(!zf)goto L5eb018;
L5eb00e:steps+=2;
ST(u32,4,(32u+r6),6222000u,6205454u);
ST(u32,4,(40u+r6),r5,6205461u);
L5eb018:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6205464u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb024;
L5eb01d:steps+=1;
ST(u32,4,(36u+r6),6222032u,6205469u);
L5eb024:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6205476u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb033;
L5eb02b:steps+=1;
ST(u32,4,(16u+r4),6u,6205483u);
L5eb033:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5eb03e;
L5eb037:steps+=2;
r5=1u;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5eb03e:steps+=4;
r0=LD(u32,4,(24u+r4),6205502u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6205437u;goto out_flags;}goto L5eaffd;}
L5eb04a:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6205514u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6205437u;goto out_flags;}goto L5eaffd;}
L5eb051:steps+=3;
r1=(4294967288u+r3);
{u32 x=r1,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6205437u;goto out_flags;}goto L5eaffd;}
L5eb059:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6205529u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6205437u;goto out_flags;}goto L5eaffd;}
L5eb060:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6205536u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6205437u;goto out_flags;}goto L5eaffd;}
L5eb067:steps+=7;
r2=LD(u32,4,(40u+r6),6205543u);
r0=LD(u32,4,(32u+r6),6205546u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6205549u);r4=p;}
{u32 x=5816u,p=r4-4;ST(u32,4,p,x,6205550u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6205555u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6205557u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6205560u,6205558u);r4=p;pc=t;goto out;}
L5eb078:steps+=4;
r7=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb18b;
L5eb085:steps+=29;
ST(u32,4,(28u+r6),r7,6205573u);
ST(u32,4,(24u+r7),r5,6205576u);
r1=r3;
r5=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(40u+r7),r3,6205588u);
r3=LD(u32,4,(28u+r4),6205591u);
r0=1u;
r1=(4294967295u+r5);
ST(u32,4,(44u+r7),r1,6205603u);
r1=(7u+r3);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r7),r1,6205611u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r6,6205617u);
ST(u32,4,(68u+r7),r0,6205619u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r7),r0,6205625u);
r0=2863311531u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6205633u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6205633u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(36u+r7),r5,6205637u);
ST(u32,4,(80u+r7),r2,6205640u);
r2=LD(u32,4,(40u+r6),6205643u);
r0=LD(u32,4,(32u+r6),6205646u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6205649u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6205651u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6205652u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6205655u,6205653u);r4=p;pc=t;goto out;}
L5eb0d7:steps+=8;
r1=LD(u32,4,(36u+r7),6205655u);
ST(u32,4,(48u+r7),r0,6205658u);
r2=LD(u32,4,(40u+r6),6205661u);
r0=LD(u32,4,(32u+r6),6205664u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6205667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6205669u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6205670u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6205673u,6205671u);r4=p;pc=t;goto out;}
L5eb0e9:steps+=8;
r1=LD(u32,4,(68u+r7),6205673u);
ST(u32,4,(56u+r7),r0,6205676u);
r2=LD(u32,4,(40u+r6),6205679u);
r0=LD(u32,4,(32u+r6),6205682u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6205685u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6205687u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6205688u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6205691u,6205689u);r4=p;pc=t;goto out;}
L5eb0fb:steps+=11;
ST(u32,4,(60u+r7),r0,6205691u);
r1=(6u+r3);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6205704u);r4=p;}
ST(u32,4,(5780u+r7),r0,6205706u);
r1=LD(u32,4,(40u+r6),6205712u);
r2=LD(u32,4,(32u+r6),6205715u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6205718u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6205719u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6205722u,6205720u);r4=p;pc=t;goto out;}
L5eb11a:steps+=7;
r1=LD(u32,4,(5780u+r7),6205722u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r7),6205731u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+(r1<<2));
ST(u32,4,(8u+r7),r0,6205742u);
ST(u32,4,(12u+r7),r2,6205745u);
if(zf)goto L5eb17e;
L5eb136:steps+=2;
{u32 x=LD(u32,4,(56u+r7),6205750u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb17e;
L5eb13c:steps+=2;
{u32 x=LD(u32,4,(60u+r7),6205756u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb17e;
L5eb142:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb17e;
L5eb146:steps+=18;
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r0+(r2<<1));
r0=(0u+r0+(r1<<1));
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6205778u);
ST(u32,4,(5788u+r7),r2,6205782u);
r2=LD(u32,4,(32u+r4),6205788u);
ST(u32,4,(5776u+r7),r0,6205792u);
ST(u32,4,(124u+r7),r1,6205798u);
ST(u32,4,(128u+r7),r2,6205801u);
ST(u8,1,(29u+r7),8u,6205807u);
{u32 x=LD(u32,4,r4,6205811u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6205814u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6205815u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6205816u);r4+=4;r3=x;}
{pc=6205856u;goto out_flags;}
L5eb17e:steps+=3;
r0=LD(u32,4,(7730520u),6205822u);
ST(u32,4,(24u+r6),r0,6205827u);
{u32 t=6206640u,p=r4-4;ST(u32,4,p,6205835u,6205830u);r4=p;pc=t;goto out;}
L5eb18b:steps+=6;
{u32 x=LD(u32,4,r4,6205835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6205836u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6205837u);r4+=4;r5=x;}
r0=4294967292u;
{u32 x=LD(u32,4,r4,6205843u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6205844u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eb1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6205856u:goto L5eb1a0;
case 6205862u:goto L5eb1a6;
case 6205869u:goto L5eb1ad;
case 6205874u:goto L5eb1b2;
case 6205879u:goto L5eb1b7;
case 6205910u:goto L5eb1d6;
case 6205913u:goto L5eb1d9;
case 6205944u:goto L5eb1f8;
case 6205951u:goto L5eb1ff;
case 6205955u:goto L5eb203;
default:goto out_flags;}
L5eb1a0:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb203;
L5eb1a6:steps+=3;
r2=LD(u32,4,(28u+r0),6205862u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb203;
L5eb1ad:steps+=2;
{u32 x=LD(u32,4,(32u+r0),6205869u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb203;
L5eb1b2:steps+=2;
{u32 x=LD(u32,4,(36u+r0),6205874u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb203;
L5eb1b7:steps+=10;
ST(u32,4,(20u+r0),r1,6205879u);
ST(u32,4,(8u+r0),r1,6205882u);
ST(u32,4,(24u+r0),r1,6205885u);
ST(u32,4,(44u+r0),2u,6205888u);
{u32 x=LD(u32,4,(24u+r2),6205895u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6205898u);r4=p;}
r6=LD(u32,4,(8u+r2),6205899u);
ST(u32,4,(20u+r2),r1,6205902u);
ST(u32,4,(16u+r2),r6,6205905u);
if(!(sf^of))goto L5eb1d9;
L5eb1d6:steps+=1;
ST(u32,4,(24u+r2),r1,6205910u);
L5eb1d9:steps+=9;
r6=LD(u32,4,(24u+r2),6205913u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(71u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(42u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r2),r6,6205926u);
ST(u32,4,(48u+r0),1u,6205929u);
ST(u32,4,(32u+r2),r1,6205936u);
{u32 t=6247088u,p=r4-4;ST(u32,4,p,6205944u,6205939u);r4=p;pc=t;goto out;}
L5eb1f8:steps+=2;
r6=r2;
{u32 t=6206912u,p=r4-4;ST(u32,4,p,6205951u,6205946u);r4=p;pc=t;goto out;}
L5eb1ff:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6205953u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6205954u);r4+=4;goto out;}
L5eb203:steps+=2;
r0=4294967294u;
{pc=LD(u32,4,r4,6205960u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eb210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6205968u:goto L5eb210;
default:goto out_flags;}
L5eb210:steps+=16;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6205968u);r4=p;}
r6=LD(u32,4,(8u+r0),6205969u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6205972u);r4=p;}
r7=LD(u32,4,(20u+r0),6205973u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r6+(r7<<0)),((r2>>0)&255u),6205981u);
r7=LD(u32,4,(8u+r0),6205984u);
r6=1u;
{u32 x=LD(u32,4,(20u+r0),6205992u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6205992u);}
r2=LD(u32,4,(20u+r0),6205995u);
ST(u8,1,(0u+r2+(r7<<0)),((r1>>0)&255u),6205998u);
{u32 x=LD(u32,4,(20u+r0),6206001u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6206001u);}
{u32 x=LD(u32,4,r4,6206004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6206005u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6206006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eb240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6206016u:goto L5eb240;
case 6206033u:goto L5eb251;
case 6206035u:goto L5eb253;
case 6206039u:goto L5eb257;
case 6206053u:goto L5eb265;
case 6206086u:goto L5eb286;
case 6206092u:goto L5eb28c;
default:goto out_flags;}
L5eb240:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6206016u);r4=p;}
r6=r0;
r0=LD(u32,4,(28u+r6),6206019u);
r1=LD(u32,4,(16u+r6),6206022u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6206025u);r4=p;}
r7=LD(u32,4,(20u+r0),6206026u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5eb253;
L5eb251:steps+=1;
r7=r1;
L5eb253:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb28c;
L5eb257:steps+=6;
r0=LD(u32,4,(16u+r0),6206039u);
r1=LD(u32,4,(12u+r6),6206042u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6206045u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6206046u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6206047u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6206053u,6206048u);r4=p;pc=t;goto out;}
L5eb265:steps+=11;
r0=LD(u32,4,(28u+r6),6206053u);
{u32 x=LD(u32,4,(12u+r6),6206056u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6206056u);}
{u32 x=LD(u32,4,(16u+r0),6206059u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r0),z,6206059u);}
{u32 x=LD(u32,4,(20u+r6),6206062u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6206062u);}
{u32 x=LD(u32,4,(16u+r6),6206065u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,6206065u);}
r0=LD(u32,4,(28u+r6),6206068u);
{u32 x=LD(u32,4,(20u+r0),6206071u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6206071u);}
r6=LD(u32,4,(28u+r6),6206074u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r6),6206080u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb28c;
L5eb286:steps+=2;
r2=LD(u32,4,(8u+r6),6206086u);
ST(u32,4,(16u+r6),r2,6206089u);
L5eb28c:steps+=3;
{u32 x=LD(u32,4,r4,6206092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6206093u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6206094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eb290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6206096u:goto L5eb290;
case 6206110u:goto L5eb29e;
case 6206121u:goto L5eb2a9;
case 6206131u:goto L5eb2b3;
case 6206136u:goto L5eb2b8;
case 6206146u:goto L5eb2c2;
case 6206156u:goto L5eb2cc;
case 6206165u:goto L5eb2d5;
case 6206171u:goto L5eb2db;
case 6206187u:goto L5eb2eb;
case 6206201u:goto L5eb2f9;
case 6206229u:goto L5eb315;
case 6206234u:goto L5eb31a;
case 6206245u:goto L5eb325;
case 6206248u:goto L5eb328;
case 6206288u:goto L5eb350;
case 6206294u:goto L5eb356;
case 6206303u:goto L5eb35f;
case 6206312u:goto L5eb368;
case 6206319u:goto L5eb36f;
case 6206325u:goto L5eb375;
case 6206332u:goto L5eb37c;
case 6206338u:goto L5eb382;
case 6206345u:goto L5eb389;
case 6206351u:goto L5eb38f;
case 6206357u:goto L5eb395;
case 6206361u:goto L5eb399;
case 6206366u:goto L5eb39e;
case 6206384u:goto L5eb3b0;
case 6206394u:goto L5eb3ba;
case 6206400u:goto L5eb3c0;
case 6206418u:goto L5eb3d2;
case 6206424u:goto L5eb3d8;
case 6206430u:goto L5eb3de;
case 6206434u:goto L5eb3e2;
case 6206441u:goto L5eb3e9;
case 6206458u:goto L5eb3fa;
case 6206466u:goto L5eb402;
case 6206471u:goto L5eb407;
case 6206478u:goto L5eb40e;
case 6206482u:goto L5eb412;
case 6206487u:goto L5eb417;
case 6206492u:goto L5eb41c;
case 6206505u:goto L5eb429;
case 6206515u:goto L5eb433;
case 6206525u:goto L5eb43d;
case 6206534u:goto L5eb446;
case 6206540u:goto L5eb44c;
case 6206547u:goto L5eb453;
case 6206558u:goto L5eb45e;
case 6206567u:goto L5eb467;
case 6206574u:goto L5eb46e;
case 6206593u:goto L5eb481;
case 6206603u:goto L5eb48b;
case 6206616u:goto L5eb498;
case 6206625u:goto L5eb4a1;
default:goto out_flags;}
L5eb290:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6206098u);r4=p;}
r5=LD(u32,4,(8u+r4),6206099u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6206103u);r4=p;}
if(zf)goto L5eb4a1;
L5eb29e:steps+=3;
r6=LD(u32,4,(28u+r7),6206110u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb4a1;
L5eb2a9:steps+=2;
{u32 x=LD(u32,4,(12u+r7),6206121u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb498;
L5eb2b3:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6206131u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb2c2;
L5eb2b8:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6206136u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb498;
L5eb2c2:steps+=3;
r0=LD(u32,4,(4u+r6),6206146u);
{u32 x=r0,y=(666u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb2d5;
L5eb2cc:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb498;
L5eb2d5:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6206165u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb2eb;
L5eb2db:steps+=6;
r0=LD(u32,4,(7730524u),6206171u);
{u32 x=LD(u32,4,r4,6206176u);r4+=4;r6=x;}
ST(u32,4,(24u+r7),r0,6206177u);
r0=4294967291u;
{u32 x=LD(u32,4,r4,6206185u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6206186u);r4+=4;goto out;}
L5eb2eb:steps+=6;
{u32 x=r0,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6206190u);r4=p;}
r3=LD(u32,4,(32u+r6),6206191u);
ST(u32,4,(0u+r6),r7,6206194u);
ST(u32,4,(32u+r6),r5,6206196u);
if(!zf)goto L5eb36f;
L5eb2f9:steps+=9;
r1=LD(u32,4,(40u+r6),6206201u);
r0=LD(u32,4,(124u+r6),6206204u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(12u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5eb31a;
L5eb315:steps+=1;
r0=3u;
L5eb31a:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(100u+r6),6206239u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb328;
L5eb325:steps+=1;
{u32 x=r1,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5eb328:steps+=13;
r0=138547333u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6206253u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6206253u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
ST(u32,4,(4u+r6),113u,6206276u);
{u32 t=6205968u,p=r4-4;ST(u32,4,p,6206288u,6206283u);r4=p;pc=t;goto out;}
L5eb350:steps+=2;
{u32 x=LD(u32,4,(100u+r6),6206288u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb368;
L5eb356:steps+=2;
r1=LD(u16,2,(50u+r7),6206294u);
{u32 t=6205968u,p=r4-4;ST(u32,4,p,6206303u,6206298u);r4=p;pc=t;goto out;}
L5eb35f:steps+=2;
r1=LD(u16,2,(48u+r7),6206303u);
{u32 t=6205968u,p=r4-4;ST(u32,4,p,6206312u,6206307u);r4=p;pc=t;goto out;}
L5eb368:steps+=1;
ST(u32,4,(48u+r7),1u,6206312u);
L5eb36f:steps+=2;
{u32 x=LD(u32,4,(20u+r6),6206319u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb38f;
L5eb375:steps+=2;
r0=r7;
{u32 t=6206016u,p=r4-4;ST(u32,4,p,6206332u,6206327u);r4=p;pc=t;goto out;}
L5eb37c:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6206332u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb3b0;
L5eb382:steps+=1;
ST(u32,4,(32u+r6),4294967295u,6206338u);
L5eb389:steps+=5;
{u32 x=LD(u32,4,r4,6206345u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6206346u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6206349u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6206350u);r4+=4;goto out;}
L5eb38f:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6206351u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb3b0;
L5eb395:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5eb3b0;
L5eb399:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb3b0;
L5eb39e:steps+=7;
r1=LD(u32,4,(7730524u),6206366u);
{u32 x=LD(u32,4,r4,6206372u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6206373u);r4+=4;r6=x;}
ST(u32,4,(24u+r7),r1,6206374u);
r0=4294967291u;
{u32 x=LD(u32,4,r4,6206382u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6206383u);r4+=4;goto out;}
L5eb3b0:steps+=3;
r0=LD(u32,4,(4u+r6),6206384u);
{u32 x=r0,y=(666u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb3d2;
L5eb3ba:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6206394u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb3d8;
L5eb3c0:steps+=7;
r2=LD(u32,4,(7730524u),6206400u);
{u32 x=LD(u32,4,r4,6206406u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6206407u);r4+=4;r6=x;}
ST(u32,4,(24u+r7),r2,6206408u);
r0=4294967291u;
{u32 x=LD(u32,4,r4,6206416u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6206417u);r4+=4;goto out;}
L5eb3d2:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6206418u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb3e9;
L5eb3d8:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6206424u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb3e9;
L5eb3de:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb43d;
L5eb3e2:steps+=2;
{u32 x=r0,y=(666u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb43d;
L5eb3e9:steps+=6;
r0=LD(u32,4,(124u+r6),6206441u);
r0=(0u+r0+(r0<<1));
r1=LD(u32,4,(7294560u+(r0<<2)),6206447u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6206454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6206455u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6206458u,6206456u);r4=p;pc=t;goto out;}
L5eb3fa:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb407;
L5eb402:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb40e;
L5eb407:steps+=1;
ST(u32,4,(4u+r6),666u,6206471u);
L5eb40e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb481;
L5eb412:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb481;
L5eb417:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb43d;
L5eb41c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6206492u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6206494u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 t=6251040u,p=r4-4;ST(u32,4,p,6206505u,6206500u);r4=p;pc=t;goto out;}
L5eb429:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 t=6206016u,p=r4-4;ST(u32,4,p,6206515u,6206510u);r4=p;pc=t;goto out;}
L5eb433:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6206515u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6206338u;goto out_flags;}goto L5eb382;}
L5eb43d:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6206345u;goto out_flags;}goto L5eb389;}
L5eb446:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6206534u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb453;
L5eb44c:steps+=5;
{u32 x=LD(u32,4,r4,6206540u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6206541u);r4+=4;r6=x;}
r0=(4294967293u+r5);
{u32 x=LD(u32,4,r4,6206545u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6206546u);r4+=4;goto out;}
L5eb453:steps+=3;
r1=LD(u16,2,(50u+r7),6206547u);
r0=r6;
{u32 t=6205968u,p=r4-4;ST(u32,4,p,6206558u,6206553u);r4=p;pc=t;goto out;}
L5eb45e:steps+=2;
r1=LD(u16,2,(48u+r7),6206558u);
{u32 t=6205968u,p=r4-4;ST(u32,4,p,6206567u,6206562u);r4=p;pc=t;goto out;}
L5eb467:steps+=2;
r0=r7;
{u32 t=6206016u,p=r4-4;ST(u32,4,p,6206574u,6206569u);r4=p;pc=t;goto out;}
L5eb46e:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r6),6206576u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6206579u);r4+=4;r3=x;}
ST(u32,4,(24u+r6),4294967295u,6206580u);
{u32 x=LD(u32,4,r4,6206587u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6206591u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6206592u);r4+=4;goto out;}
L5eb481:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6206593u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6206345u;goto out_flags;}goto L5eb389;}
L5eb48b:steps+=6;
{u32 x=LD(u32,4,r4,6206603u);r4+=4;r3=x;}
ST(u32,4,(32u+r6),4294967295u,6206604u);
{u32 x=LD(u32,4,r4,6206611u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6206614u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6206615u);r4+=4;goto out;}
L5eb498:steps+=2;
r2=LD(u32,4,(7730512u),6206616u);
ST(u32,4,(24u+r7),r2,6206622u);
L5eb4a1:steps+=4;
{u32 x=LD(u32,4,r4,6206625u);r4+=4;r6=x;}
r0=4294967294u;
{u32 x=LD(u32,4,r4,6206631u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6206632u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eb4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6206640u:goto L5eb4b0;
case 6206648u:goto L5eb4b8;
case 6206659u:goto L5eb4c3;
case 6206668u:goto L5eb4cc;
case 6206673u:goto L5eb4d1;
case 6206681u:goto L5eb4d9;
case 6206688u:goto L5eb4e0;
case 6206695u:goto L5eb4e7;
case 6206705u:goto L5eb4f1;
case 6206708u:goto L5eb4f4;
case 6206718u:goto L5eb4fe;
case 6206728u:goto L5eb508;
case 6206731u:goto L5eb50b;
case 6206741u:goto L5eb515;
case 6206751u:goto L5eb51f;
case 6206754u:goto L5eb522;
case 6206764u:goto L5eb52c;
case 6206774u:goto L5eb536;
case 6206777u:goto L5eb539;
case 6206790u:goto L5eb546;
case 6206816u:goto L5eb560;
default:goto out_flags;}
L5eb4b0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb560;
L5eb4b8:steps+=3;
r0=LD(u32,4,(28u+r6),6206648u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb560;
L5eb4c3:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6206659u);r4=p;}
r7=LD(u32,4,(4u+r0),6206660u);
{u32 x=r7,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb4e0;
L5eb4cc:steps+=2;
{u32 x=r7,y=(113u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb4e0;
L5eb4d1:steps+=2;
{u32 x=r7,y=(666u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb4e0;
L5eb4d9:steps+=3;
r0=4294967294u;
{u32 x=LD(u32,4,r4,6206686u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6206687u);r4+=4;goto out;}
L5eb4e0:steps+=3;
r0=LD(u32,4,(8u+r0),6206688u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb4f4;
L5eb4e7:steps+=5;
r1=LD(u32,4,(36u+r6),6206695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6206698u);r4=p;}
r0=LD(u32,4,(40u+r6),6206699u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6206702u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6206705u,6206703u);r4=p;pc=t;goto out;}
L5eb4f1:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5eb4f4:steps+=4;
r2=LD(u32,4,(28u+r6),6206708u);
r0=LD(u32,4,(60u+r2),6206711u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb50b;
L5eb4fe:steps+=5;
r1=LD(u32,4,(36u+r6),6206718u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6206721u);r4=p;}
r0=LD(u32,4,(40u+r6),6206722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6206725u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6206728u,6206726u);r4=p;pc=t;goto out;}
L5eb508:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5eb50b:steps+=4;
r2=LD(u32,4,(28u+r6),6206731u);
r0=LD(u32,4,(56u+r2),6206734u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb522;
L5eb515:steps+=5;
r1=LD(u32,4,(36u+r6),6206741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6206744u);r4=p;}
r0=LD(u32,4,(40u+r6),6206745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6206748u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6206751u,6206749u);r4=p;pc=t;goto out;}
L5eb51f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5eb522:steps+=4;
r2=LD(u32,4,(28u+r6),6206754u);
r0=LD(u32,4,(48u+r2),6206757u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb539;
L5eb52c:steps+=5;
r1=LD(u32,4,(36u+r6),6206764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6206767u);r4=p;}
r0=LD(u32,4,(40u+r6),6206768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6206771u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6206774u,6206772u);r4=p;pc=t;goto out;}
L5eb536:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5eb539:steps+=6;
r2=LD(u32,4,(28u+r6),6206777u);
r0=LD(u32,4,(40u+r6),6206780u);
r1=LD(u32,4,(36u+r6),6206783u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6206786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6206787u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6206790u,6206788u);r4=p;pc=t;goto out;}
L5eb546:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(113u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(28u+r6),0u,6206801u);
{u32 x=LD(u32,4,r4,6206808u);r4+=4;r7=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6206815u);r4+=4;goto out;}
L5eb560:steps+=2;
r0=4294967294u;
{pc=LD(u32,4,r4,6206821u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eb570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6206832u:goto L5eb570;
case 6206842u:goto L5eb57a;
case 6206844u:goto L5eb57c;
case 6206848u:goto L5eb580;
case 6206852u:goto L5eb584;
case 6206866u:goto L5eb592;
case 6206879u:goto L5eb59f;
case 6206885u:goto L5eb5a5;
case 6206899u:goto L5eb5b3;
default:goto out_flags;}
L5eb570:steps+=5;
r0=LD(u32,4,(4u+r7),6206832u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6206835u);r4=p;}
r6=r0;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5eb57c;
L5eb57a:steps+=1;
r6=r1;
L5eb57c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb584;
L5eb580:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6206850u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6206851u);r4+=4;goto out;}
L5eb584:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6206854u);
r0=LD(u32,4,(28u+r7),6206857u);
{u32 x=LD(u32,4,(24u+r0),6206860u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb5a5;
L5eb592:steps+=6;
r1=LD(u32,4,(0u+r7),6206866u);
r2=LD(u32,4,(48u+r7),6206868u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6206871u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6206872u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6206873u);r4=p;}
{u32 t=6225088u,p=r4-4;ST(u32,4,p,6206879u,6206874u);r4=p;pc=t;goto out;}
L5eb59f:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r7),r0,6206882u);
L5eb5a5:steps+=6;
r0=LD(u32,4,(0u+r7),6206885u);
r1=LD(u32,4,(8u+r4),6206887u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6206891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6206892u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6206893u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6206899u,6206894u);r4=p;pc=t;goto out;}
L5eb5b3:steps+=6;
{u32 x=LD(u32,4,(0u+r7),6206899u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6206899u);}
{u32 x=LD(u32,4,(8u+r7),6206901u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6206901u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,6206909u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6206910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eb5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6206912u:goto L5eb5c0;
case 6206952u:goto L5eb5e8;
default:goto out_flags;}
L5eb5c0:steps+=15;
r0=LD(u32,4,(36u+r6),6206912u);
r1=LD(u32,4,(68u+r6),6206915u);
r2=LD(u32,4,(60u+r6),6206918u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6206921u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r6),r0,6206924u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(4294967294u+r2+(r1<<1)),((r7>>0)&65535u),6206929u);
r0=LD(u32,4,(68u+r6),6206934u);
r2=LD(u32,4,(60u+r6),6206937u);
r1=(4294967294u+r0+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6206944u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6206945u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6206946u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6206952u,6206947u);r4=p;pc=t;goto out;}
L5eb5e8:steps+=23;
r0=LD(u32,4,(124u+r6),6206952u);
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u16,2,(7294554u+r0+(r0<<0)),6206960u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r6),r1,6206970u);
r2=LD(u16,2,(7294552u+r0),6206973u);
ST(u32,4,(132u+r6),r2,6206980u);
r1=LD(u16,2,(7294556u+r0),6206986u);
ST(u32,4,(136u+r6),r1,6206993u);
r2=LD(u16,2,(7294558u+r0),6206999u);
r0=2u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(100u+r6),r7,6207014u);
ST(u32,4,(84u+r6),r7,6207017u);
ST(u32,4,(108u+r6),r7,6207020u);
ST(u32,4,(96u+r6),r7,6207023u);
ST(u32,4,(64u+r6),r7,6207026u);
ST(u32,4,(116u+r6),r2,6207029u);
ST(u32,4,(112u+r6),r0,6207032u);
ST(u32,4,(88u+r6),r0,6207035u);
{u32 x=LD(u32,4,r4,6207038u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6207039u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eb640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6207040u:goto L5eb640;
case 6207087u:goto L5eb66f;
case 6207101u:goto L5eb67d;
case 6207109u:goto L5eb685;
case 6207140u:goto L5eb6a4;
case 6207145u:goto L5eb6a9;
case 6207154u:goto L5eb6b2;
case 6207158u:goto L5eb6b6;
case 6207176u:goto L5eb6c8;
case 6207190u:goto L5eb6d6;
case 6207200u:goto L5eb6e0;
case 6207215u:goto L5eb6ef;
case 6207221u:goto L5eb6f5;
case 6207234u:goto L5eb702;
case 6207247u:goto L5eb70f;
case 6207260u:goto L5eb71c;
case 6207273u:goto L5eb729;
case 6207286u:goto L5eb736;
case 6207299u:goto L5eb743;
case 6207312u:goto L5eb750;
case 6207325u:goto L5eb75d;
case 6207329u:goto L5eb761;
case 6207349u:goto L5eb775;
case 6207360u:goto L5eb780;
case 6207375u:goto L5eb78f;
case 6207393u:goto L5eb7a1;
case 6207404u:goto L5eb7ac;
case 6207411u:goto L5eb7b3;
case 6207413u:goto L5eb7b5;
default:goto out_flags;}
L5eb640:steps+=16;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(116u+r7),6207043u);
r2=LD(u32,4,(100u+r7),6207046u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6207049u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6207050u);r4=p;}
r5=LD(u32,4,(112u+r7),6207051u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6207054u);r4=p;}
r6=LD(u32,4,(136u+r7),6207055u);
ST(u32,4,(16u+r4),r1,6207061u);
r1=LD(u32,4,(48u+r7),6207065u);
ST(u32,4,(20u+r4),r6,6207068u);
r6=LD(u32,4,(36u+r7),6207072u);
r3=(4294967034u+r6);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5eb67d;
L5eb66f:steps+=4;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(262u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,6207095u);
goto L5eb685;
L5eb67d:steps+=1;
ST(u32,4,(24u+r4),0u,6207101u);
L5eb685:steps+=7;
{u32 x=r5,y=(LD(u32,4,(132u+r7),6207109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u8,1,(4294967295u+r1+(r5<<0)),6207115u);
ST(u8,1,(14u+r4),((r2>>0)&255u),6207120u);
r2=LD(u8,1,(0u+r1+(r5<<0)),6207124u);
r6=(258u+r1);
ST(u8,1,(15u+r4),((r2>>0)&255u),6207134u);
if(cf)goto L5eb6a9;
L5eb6a4:steps+=1;
{u32 k=(2u)&31;if(k){u32 x=LD(u32,4,(16u+r4),6207140u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6207140u);}}
L5eb6a9:steps+=3;
r2=LD(u32,4,(108u+r7),6207145u);
{u32 x=LD(u32,4,(20u+r4),6207148u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5eb6b6;
L5eb6b2:steps+=1;
ST(u32,4,(20u+r4),r2,6207154u);
L5eb6b6:steps+=5;
r2=LD(u32,4,(48u+r7),6207158u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(15u+r4),6207161u)))<<0)&255u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(0u+r2+(r5<<0)),6207167u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb78f;
L5eb6c8:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(14u+r4),6207176u)))<<0)&255u);
{u32 x=LD(u8,1,(4294967295u+r2+(r5<<0)),6207180u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb78f;
L5eb6d6:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6207190u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r1),6207192u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb78f;
L5eb6e0:steps+=4;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r2),6207200u)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(1u+r1),6207206u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb78f;
L5eb6ef:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5eb6f5:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6207221u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6207230u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb761;
L5eb702:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6207234u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6207243u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb761;
L5eb70f:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6207247u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6207256u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb761;
L5eb71c:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6207260u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6207269u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb761;
L5eb729:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6207273u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6207282u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb761;
L5eb736:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6207286u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6207295u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb761;
L5eb743:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6207299u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6207308u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb761;
L5eb750:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6207312u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6207321u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb761;
L5eb75d:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6207221u;goto out_flags;}goto L5eb6f5;}
L5eb761:steps+=6;
r2=r1;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(258u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967038u+r6);
if(((sf^of)|zf))goto L5eb78f;
L5eb775:steps+=4;
{u32 x=r2,y=(LD(u32,4,(20u+r4),6207349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r7),r0,6207353u);
r5=r2;
if(!(sf^of))goto L5eb7ac;
L5eb780:steps+=4;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r2+(r1<<0)),6207360u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r1<<0)),6207364u)))<<0)&255u);
ST(u8,1,(14u+r4),((r3>>0)&255u),6207367u);
ST(u8,1,(15u+r4),((r2>>0)&255u),6207371u);
L5eb78f:steps+=6;
r2=LD(u32,4,(44u+r7),6207375u);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(56u+r7),6207380u);
r0=LD(u16,2,(0u+r0+(r2<<1)),6207383u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6207387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5eb7ac;
L5eb7a1:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6207393u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6207393u);}
if(!zf){if(steps>=X->end){pc=6207158u;goto out_flags;}goto L5eb6b6;}
L5eb7ac:steps+=3;
r0=LD(u32,4,(108u+r7),6207404u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5eb7b5;
L5eb7b3:steps+=1;
r0=r5;
L5eb7b5:steps+=5;
{u32 x=LD(u32,4,r4,6207413u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6207414u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6207415u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6207419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eb7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6207424u:goto L5eb7c0;
case 6207430u:goto L5eb7c6;
case 6207445u:goto L5eb7d5;
case 6207449u:goto L5eb7d9;
case 6207453u:goto L5eb7dd;
case 6207457u:goto L5eb7e1;
case 6207462u:goto L5eb7e6;
case 6207469u:goto L5eb7ed;
case 6207483u:goto L5eb7fb;
case 6207497u:goto L5eb809;
case 6207520u:goto L5eb820;
case 6207531u:goto L5eb82b;
case 6207535u:goto L5eb82f;
case 6207537u:goto L5eb831;
case 6207545u:goto L5eb839;
case 6207553u:goto L5eb841;
case 6207564u:goto L5eb84c;
case 6207568u:goto L5eb850;
case 6207570u:goto L5eb852;
case 6207578u:goto L5eb85a;
case 6207580u:goto L5eb85c;
case 6207588u:goto L5eb864;
case 6207605u:goto L5eb875;
case 6207619u:goto L5eb883;
case 6207651u:goto L5eb8a3;
case 6207659u:goto L5eb8ab;
case 6207671u:goto L5eb8b7;
default:goto out_flags;}
L5eb7c0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6207424u);r4=p;}
r3=LD(u32,4,(36u+r6),6207425u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6207428u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6207429u);r4=p;}
L5eb7c6:steps+=6;
r0=LD(u32,4,(100u+r6),6207430u);
r5=LD(u32,4,(52u+r6),6207433u);
r1=LD(u32,4,(108u+r6),6207436u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf)goto L5eb7e1;
L5eb7d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb7ed;
L5eb7d9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb7ed;
L5eb7dd:steps+=2;
r5=r3;
goto L5eb85c;
L5eb7e1:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb7ed;
L5eb7e6:steps+=2;
r5=4294967294u;
goto L5eb85c;
L5eb7ed:steps+=4;
r1=LD(u32,4,(36u+r6),6207469u);
r2=(4294967034u+r3+(r1<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5eb85c;
L5eb7fb:steps+=6;
r0=LD(u32,4,(48u+r6),6207483u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6207486u);r4=p;}
r1=(0u+r0+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6207490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6207491u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6207497u,6207492u);r4=p;pc=t;goto out;}
L5eb809:steps+=8;
r2=LD(u32,4,(68u+r6),6207497u);
r0=LD(u32,4,(60u+r6),6207500u);
{u32 x=LD(u32,4,(104u+r6),6207503u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6207503u);}
{u32 x=LD(u32,4,(100u+r6),6207506u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6207506u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r6),6207512u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r6),z,6207512u);}
r1=(0u+r0+(r2<<1));
r7=r7;
L5eb820:steps+=4;
r0=LD(u16,2,(4294967294u+r1),6207520u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5eb82f;
L5eb82b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5eb831;
L5eb82f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5eb831:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6207540u);
if(!zf){if(steps>=X->end){pc=6207520u;goto out_flags;}goto L5eb820;}
L5eb839:steps+=3;
r1=LD(u32,4,(56u+r6),6207545u);
r2=r3;
r1=(0u+r1+(r3<<1));
L5eb841:steps+=4;
r0=LD(u16,2,(4294967294u+r1),6207553u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5eb850;
L5eb84c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5eb852;
L5eb850:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5eb852:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6207573u);
if(!zf){if(steps>=X->end){pc=6207553u;goto out_flags;}goto L5eb841;}
L5eb85a:steps+=1;
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5eb85c:steps+=3;
r7=LD(u32,4,(0u+r6),6207580u);
{u32 x=LD(u32,4,(4u+r7),6207582u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb8b7;
L5eb864:steps+=6;
r2=LD(u32,4,(108u+r6),6207588u);
{u32 x=r2,y=(LD(u32,4,(100u+r6),6207591u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r5;
{u32 x=r2,y=(LD(u32,4,(48u+r6),6207596u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6207599u);r4=p;}
{u32 t=6206832u,p=r4-4;ST(u32,4,p,6207605u,6207600u);r4=p;pc=t;goto out;}
L5eb875:steps+=5;
{u32 x=LD(u32,4,(108u+r6),6207605u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6207605u);}
r2=LD(u32,4,(108u+r6),6207608u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5eb8a3;
L5eb883:steps+=11;
r0=LD(u32,4,(100u+r6),6207619u);
r1=LD(u32,4,(48u+r6),6207622u);
r7=(0u+r0+(r1<<0));
r0=LD(u8,1,(0u+r7),6207628u);
r1=LD(u32,4,(80u+r6),6207631u);
ST(u32,4,(64u+r6),r0,6207634u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u8,1,(1u+r7),6207639u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6207645u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r6),r0,6207648u);
L5eb8a3:steps+=2;
{u32 x=r2,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5eb8b7;
L5eb8ab:steps+=3;
r2=LD(u32,4,(0u+r6),6207659u);
{u32 x=LD(u32,4,(4u+r2),6207661u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6207430u;goto out_flags;}goto L5eb7c6;}
L5eb8b7:steps+=4;
{u32 x=LD(u32,4,r4,6207671u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6207672u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6207673u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6207674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eb8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6207680u:goto L5eb8c0;
case 6207702u:goto L5eb8d6;
case 6207704u:goto L5eb8d8;
case 6207712u:goto L5eb8e0;
case 6207717u:goto L5eb8e5;
case 6207728u:goto L5eb8f0;
case 6207749u:goto L5eb905;
case 6207753u:goto L5eb909;
case 6207765u:goto L5eb915;
case 6207772u:goto L5eb91c;
case 6207774u:goto L5eb91e;
case 6207786u:goto L5eb92a;
case 6207802u:goto L5eb93a;
case 6207809u:goto L5eb941;
case 6207830u:goto L5eb956;
case 6207834u:goto L5eb95a;
case 6207841u:goto L5eb961;
case 6207843u:goto L5eb963;
case 6207853u:goto L5eb96d;
case 6207869u:goto L5eb97d;
case 6207880u:goto L5eb988;
case 6207886u:goto L5eb98e;
case 6207894u:goto L5eb996;
case 6207901u:goto L5eb99d;
case 6207908u:goto L5eb9a4;
case 6207910u:goto L5eb9a6;
case 6207933u:goto L5eb9bd;
case 6207949u:goto L5eb9cd;
case 6207958u:goto L5eb9d6;
case 6207974u:goto L5eb9e6;
default:goto out_flags;}
L5eb8c0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6207680u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6207681u);r4=p;}
r6=LD(u32,4,(12u+r4),6207682u);
r0=LD(u32,4,(12u+r6),6207686u);
r5=65535u;
{u32 x=r0,y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6207699u);r4=p;}
if(!cf)goto L5eb8d8;
L5eb8d6:steps+=1;
r5=r0;
L5eb8d8:steps+=3;
r0=LD(u32,4,(108u+r6),6207704u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5eb8f0;
L5eb8e0:steps+=1;
{u32 t=6207424u,p=r4-4;ST(u32,4,p,6207717u,6207712u);r4=p;pc=t;goto out;}
L5eb8e5:steps+=3;
r0=LD(u32,4,(108u+r6),6207717u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb98e;
L5eb8f0:steps+=6;
{u32 x=LD(u32,4,(100u+r6),6207728u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6207728u);}
r1=LD(u32,4,(84u+r6),6207731u);
r2=LD(u32,4,(100u+r6),6207734u);
ST(u32,4,(108u+r6),0u,6207737u);
r0=(0u+r1+(r5<<0));
if(zf)goto L5eb909;
L5eb905:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5eb941;
L5eb909:steps+=5;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r6),r2,6207757u);
ST(u32,4,(100u+r6),r0,6207760u);
if((sf^of))goto L5eb91c;
L5eb915:steps+=3;
r2=LD(u32,4,(48u+r6),6207765u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5eb91e;
L5eb91c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5eb91e:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6207776u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=6251184u,p=r4-4;ST(u32,4,p,6207786u,6207781u);r4=p;pc=t;goto out;}
L5eb92a:steps+=5;
r0=LD(u32,4,(100u+r6),6207786u);
ST(u32,4,(84u+r6),r0,6207789u);
r0=LD(u32,4,(0u+r6),6207792u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6206016u,p=r4-4;ST(u32,4,p,6207802u,6207797u);r4=p;pc=t;goto out;}
L5eb93a:steps+=3;
r1=LD(u32,4,(0u+r6),6207802u);
{u32 x=LD(u32,4,(16u+r1),6207804u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eb988;
L5eb941:steps+=7;
r2=LD(u32,4,(84u+r6),6207809u);
r0=LD(u32,4,(100u+r6),6207812u);
r1=LD(u32,4,(36u+r6),6207815u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6207704u;goto out_flags;}goto L5eb8d8;}
L5eb956:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5eb961;
L5eb95a:steps+=3;
r1=LD(u32,4,(48u+r6),6207834u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5eb963;
L5eb961:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5eb963:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6207843u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=6251184u,p=r4-4;ST(u32,4,p,6207853u,6207848u);r4=p;pc=t;goto out;}
L5eb96d:steps+=5;
r2=LD(u32,4,(100u+r6),6207853u);
r0=LD(u32,4,(0u+r6),6207856u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r6),r2,6207861u);
{u32 t=6206016u,p=r4-4;ST(u32,4,p,6207869u,6207864u);r4=p;pc=t;goto out;}
L5eb97d:steps+=3;
r0=LD(u32,4,(0u+r6),6207869u);
{u32 x=LD(u32,4,(16u+r0),6207871u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6207704u;goto out_flags;}goto L5eb8d8;}
L5eb988:steps+=5;
{u32 x=LD(u32,4,r4,6207880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6207881u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6207884u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6207885u);r4+=4;goto out;}
L5eb98e:steps+=3;
r5=LD(u32,4,(20u+r4),6207886u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6207880u;goto out_flags;}goto L5eb988;}
L5eb996:steps+=3;
r7=LD(u32,4,(84u+r6),6207894u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5eb9a4;
L5eb99d:steps+=3;
r1=LD(u32,4,(48u+r6),6207901u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5eb9a6;
L5eb9a4:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5eb9a6:steps+=9;
r0=LD(u32,4,(100u+r6),6207910u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6207923u);r4=p;}
r1=r6;
r7=r2;
{u32 t=6251184u,p=r4-4;ST(u32,4,p,6207933u,6207928u);r4=p;pc=t;goto out;}
L5eb9bd:steps+=5;
r0=LD(u32,4,(100u+r6),6207933u);
ST(u32,4,(84u+r6),r0,6207936u);
r0=LD(u32,4,(0u+r6),6207939u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6206016u,p=r4-4;ST(u32,4,p,6207949u,6207944u);r4=p;pc=t;goto out;}
L5eb9cd:steps+=4;
r1=LD(u32,4,(0u+r6),6207949u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r1),6207953u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eb9e6;
L5eb9d6:steps+=8;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6207964u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6207965u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6207966u);r4+=4;r5=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6207973u);r4+=4;goto out;}
L5eb9e6:steps+=7;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6207980u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6207981u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6207982u);r4+=4;r5=x;}
r0=(1u+r0+(r0<<0));
{pc=LD(u32,4,r4,6207987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eba00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6208000u:goto L5eba00;
case 6208016u:goto L5eba10;
case 6208026u:goto L5eba1a;
case 6208031u:goto L5eba1f;
case 6208041u:goto L5eba29;
case 6208052u:goto L5eba34;
case 6208060u:goto L5eba3c;
case 6208065u:goto L5eba41;
case 6208125u:goto L5eba7d;
case 6208129u:goto L5eba81;
case 6208146u:goto L5eba92;
case 6208155u:goto L5eba9b;
case 6208164u:goto L5ebaa4;
case 6208167u:goto L5ebaa7;
case 6208177u:goto L5ebab1;
case 6208268u:goto L5ebb0c;
case 6208280u:goto L5ebb18;
case 6208293u:goto L5ebb25;
case 6208336u:goto L5ebb50;
case 6208341u:goto L5ebb55;
case 6208352u:goto L5ebb60;
case 6208419u:goto L5ebba3;
case 6208424u:goto L5ebba8;
case 6208467u:goto L5ebbd3;
case 6208558u:goto L5ebc2e;
case 6208561u:goto L5ebc31;
case 6208569u:goto L5ebc39;
case 6208576u:goto L5ebc40;
case 6208583u:goto L5ebc47;
case 6208585u:goto L5ebc49;
case 6208600u:goto L5ebc58;
case 6208616u:goto L5ebc68;
case 6208627u:goto L5ebc73;
case 6208634u:goto L5ebc7a;
case 6208641u:goto L5ebc81;
case 6208648u:goto L5ebc88;
case 6208650u:goto L5ebc8a;
case 6208679u:goto L5ebca7;
case 6208695u:goto L5ebcb7;
case 6208704u:goto L5ebcc0;
case 6208722u:goto L5ebcd2;
default:goto out_flags;}
L5eba00:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6208000u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6208001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6208002u);r4=p;}
r6=LD(u32,4,(16u+r4),6208003u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6208009u);r4=p;}
r3=(1u+r5);
r1=(0u+r1);
L5eba10:steps+=3;
r0=LD(u32,4,(108u+r6),6208016u);
{u32 x=r0,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5eba3c;
L5eba1a:steps+=1;
{u32 t=6207424u,p=r4-4;ST(u32,4,p,6208031u,6208026u);r4=p;pc=t;goto out;}
L5eba1f:steps+=3;
r0=LD(u32,4,(108u+r6),6208031u);
{u32 x=r0,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5eba34;
L5eba29:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6208041u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ebc73;
L5eba34:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ebc7a;
L5eba3c:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5eba7d;
L5eba41:steps+=19;
r0=LD(u32,4,(64u+r6),6208065u);
r1=LD(u32,4,(80u+r6),6208068u);
r2=LD(u32,4,(100u+r6),6208071u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(48u+r6),6208076u);
r1=LD(u8,1,(2u+r1+(r2<<0)),6208079u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6208086u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r6),6208089u);
ST(u32,4,(64u+r6),r0,6208092u);
r5=LD(u16,2,(0u+r1+(r0<<1)),6208095u);
r0=LD(u32,4,(44u+r6),6208099u);
r1=LD(u32,4,(56u+r6),6208102u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1+(r0<<1)),((r5>>0)&65535u),6208107u);
r2=LD(u32,4,(64u+r6),6208111u);
r0=LD(u32,4,(60u+r6),6208114u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(100u+r6),6208117u)))<<0)&65535u);
ST(u16,2,(0u+r0+(r2<<1)),((r1>>0)&65535u),6208121u);
L5eba7d:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ebaa7;
L5eba81:steps+=6;
r2=LD(u32,4,(100u+r6),6208129u);
r0=LD(u32,4,(36u+r6),6208132u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ebaa7;
L5eba92:steps+=2;
{u32 x=LD(u32,4,(128u+r6),6208146u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ebaa7;
L5eba9b:steps+=3;
r0=r5;
r7=r6;
{u32 t=6207040u,p=r4-4;ST(u32,4,p,6208164u,6208159u);r4=p;pc=t;goto out;}
L5ebaa4:steps+=1;
ST(u32,4,(88u+r6),r0,6208164u);
L5ebaa7:steps+=2;
{u32 x=LD(u32,4,(88u+r6),6208167u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5ebbd3;
L5ebab1:steps+=19;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(100u+r6),6208177u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(104u+r6),6208181u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=LD(u32,4,(5784u+r6),6208185u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(88u+r6),6208191u)))<<0)&255u);
r7=LD(u32,4,(5788u+r6),6208194u);
r1=((r1>>0)&65535u);
ST(u16,2,(0u+r7+(r2<<1)),((r1>>0)&65535u),6208203u);
r2=LD(u32,4,(5776u+r6),6208207u);
r7=LD(u32,4,(5784u+r6),6208213u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r2+(r7<<0)),((r0>>0)&255u),6208221u);
{u32 x=LD(u32,4,(5784u+r6),6208224u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5784u+r6),z,6208224u);}
r0=((r0>>0)&255u);
r2=LD(u8,1,(7261056u+r0),6208233u);
{u32 x=LD(u16,2,(1168u+r6+(r2<<2)),6208240u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(1168u+r6+(r2<<2)),z,6208240u);}
r0=(1168u+r6+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&65535u),y=(256u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ebb18;
L5ebb0c:steps+=3;
r0=((r1>>0)&65535u);
r0=LD(u8,1,(7260544u+r0),6208271u);
goto L5ebb25;
L5ebb18:steps+=3;
r1=((r1>>0)&65535u);
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u8,1,(7260800u+r1),6208286u);
L5ebb25:steps+=12;
{u32 x=LD(u16,2,(2432u+r6+(r0<<2)),6208293u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2432u+r6+(r0<<2)),z,6208293u);}
r2=LD(u32,4,(5780u+r6),6208301u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(5784u+r6),6208311u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r0;
r0=LD(u32,4,(88u+r6),6208322u);
{u32 x=LD(u32,4,(108u+r6),6208325u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6208325u);}
{u32 x=r0,y=(LD(u32,4,(120u+r6),6208328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(108u+r6),6208331u);
if(!(cf|zf))goto L5ebba8;
L5ebb50:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5ebba8;
L5ebb55:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r6),r0,6208344u);
goto L5ebb60;
L5ebb60:steps+=21;
{u32 x=LD(u32,4,(100u+r6),6208352u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6208352u);}
r2=LD(u32,4,(100u+r6),6208355u);
r1=LD(u32,4,(48u+r6),6208358u);
r0=LD(u8,1,(2u+r2+(r1<<0)),6208361u);
r5=LD(u32,4,(64u+r6),6208366u);
r1=LD(u32,4,(80u+r6),6208369u);
{u32 x=r2,y=(LD(u32,4,(44u+r6),6208372u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(60u+r6),6208377u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6208382u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r6),r0,6208385u);
r5=LD(u16,2,(0u+r1+(r0<<1)),6208388u);
r0=LD(u32,4,(56u+r6),6208392u);
ST(u16,2,(0u+r0+(r2<<1)),((r5>>0)&65535u),6208395u);
r1=LD(u32,4,(64u+r6),6208399u);
r2=LD(u32,4,(60u+r6),6208402u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(100u+r6),6208405u)))<<0)&65535u);
ST(u16,2,(0u+r2+(r1<<1)),((r0>>0)&65535u),6208409u);
{u32 x=LD(u32,4,(88u+r6),6208413u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r6),z,6208413u);}
if(!zf){if(steps>=X->end){pc=6208352u;goto out_flags;}goto L5ebb60;}
L5ebba3:steps+=1;
goto L5ebc2e;
L5ebba8:steps+=14;
{u32 x=LD(u32,4,(100u+r6),6208424u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6208424u);}
r1=LD(u32,4,(100u+r6),6208427u);
r2=LD(u32,4,(48u+r6),6208430u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(80u+r6),6208435u);
ST(u32,4,(88u+r6),0u,6208438u);
r0=LD(u8,1,(0u+r2),6208445u);
ST(u32,4,(64u+r6),r0,6208448u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u8,1,(1u+r2),6208453u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6208459u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r6),r0,6208462u);
goto L5ebc31;
L5ebbd3:steps+=20;
r2=LD(u32,4,(100u+r6),6208467u);
r0=LD(u32,4,(48u+r6),6208470u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r0<<0)),6208473u)))<<0)&255u);
r1=LD(u32,4,(5784u+r6),6208476u);
r2=LD(u32,4,(5788u+r6),6208482u);
ST(u16,2,(0u+r2+(r1<<1)),0u,6208488u);
r2=LD(u32,4,(5784u+r6),6208494u);
r1=LD(u32,4,(5776u+r6),6208500u);
ST(u8,1,(0u+r1+(r2<<0)),((r0>>0)&255u),6208506u);
{u32 x=LD(u32,4,(5784u+r6),6208509u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5784u+r6),z,6208509u);}
r0=((r0>>0)&255u);
{u32 x=LD(u16,2,(140u+r6+(r0<<2)),6208518u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(140u+r6+(r0<<2)),z,6208518u);}
r1=LD(u32,4,(5780u+r6),6208526u);
r0=(140u+r6+(r0<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(5784u+r6),6208543u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(108u+r6),6208552u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6208552u);}
r7=r2;
L5ebc2e:steps+=1;
{u32 x=LD(u32,4,(100u+r6),6208558u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6208558u);}
L5ebc31:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6208016u;goto out_flags;}goto L5eba10;}
L5ebc39:steps+=3;
r2=LD(u32,4,(84u+r6),6208569u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ebc47;
L5ebc40:steps+=3;
r1=LD(u32,4,(48u+r6),6208576u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5ebc49;
L5ebc47:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5ebc49:steps+=6;
r0=LD(u32,4,(100u+r6),6208585u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6208588u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=6251184u,p=r4-4;ST(u32,4,p,6208600u,6208595u);r4=p;pc=t;goto out;}
L5ebc58:steps+=5;
r0=LD(u32,4,(100u+r6),6208600u);
ST(u32,4,(84u+r6),r0,6208603u);
r0=LD(u32,4,(0u+r6),6208606u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6206016u,p=r4-4;ST(u32,4,p,6208616u,6208611u);r4=p;pc=t;goto out;}
L5ebc68:steps+=3;
r1=LD(u32,4,(0u+r6),6208616u);
{u32 x=LD(u32,4,(16u+r1),6208618u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6208016u;goto out_flags;}goto L5eba10;}
L5ebc73:steps+=6;
{u32 x=LD(u32,4,r4,6208627u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6208628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6208629u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6208632u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6208633u);r4+=4;goto out;}
L5ebc7a:steps+=3;
r7=LD(u32,4,(84u+r6),6208634u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ebc88;
L5ebc81:steps+=3;
r1=LD(u32,4,(48u+r6),6208641u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5ebc8a;
L5ebc88:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5ebc8a:steps+=10;
r0=LD(u32,4,(100u+r6),6208650u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=4u;
{u32 x=LD(u32,4,(24u+r4),6208660u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6208664u);r4=p;}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
r7=r2;
{u32 t=6251184u,p=r4-4;ST(u32,4,p,6208679u,6208674u);r4=p;pc=t;goto out;}
L5ebca7:steps+=5;
r0=LD(u32,4,(100u+r6),6208679u);
ST(u32,4,(84u+r6),r0,6208682u);
r0=LD(u32,4,(0u+r6),6208685u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6206016u,p=r4-4;ST(u32,4,p,6208695u,6208690u);r4=p;pc=t;goto out;}
L5ebcb7:steps+=4;
r1=LD(u32,4,(0u+r6),6208695u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r1),6208699u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ebcd2;
L5ebcc0:steps+=9;
{u32 x=LD(u32,4,(24u+r4),6208704u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6208708u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6208712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6208713u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6208714u);r4+=4;r3=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6208721u);r4+=4;goto out;}
L5ebcd2:steps+=8;
{u32 x=LD(u32,4,(24u+r4),6208722u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6208726u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6208730u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6208731u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6208732u);r4+=4;r3=x;}
r0=(1u+r0+(r0<<0));
{pc=LD(u32,4,r4,6208737u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ebcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6208752u:goto L5ebcf0;
case 6208774u:goto L5ebd06;
case 6208784u:goto L5ebd10;
case 6208789u:goto L5ebd15;
case 6208803u:goto L5ebd23;
case 6208811u:goto L5ebd2b;
case 6208819u:goto L5ebd33;
case 6208824u:goto L5ebd38;
case 6208888u:goto L5ebd78;
case 6208916u:goto L5ebd94;
case 6208924u:goto L5ebd9c;
case 6208942u:goto L5ebdae;
case 6208950u:goto L5ebdb6;
case 6208957u:goto L5ebdbd;
case 6208960u:goto L5ebdc0;
case 6208968u:goto L5ebdc8;
case 6208976u:goto L5ebdd0;
case 6208981u:goto L5ebdd5;
case 6208994u:goto L5ebde2;
case 6208997u:goto L5ebde5;
case 6209009u:goto L5ebdf1;
case 6209018u:goto L5ebdfa;
case 6209115u:goto L5ebe5b;
case 6209127u:goto L5ebe67;
case 6209140u:goto L5ebe74;
case 6209184u:goto L5ebea0;
case 6209194u:goto L5ebeaa;
case 6209255u:goto L5ebee7;
case 6209261u:goto L5ebeed;
case 6209289u:goto L5ebf09;
case 6209296u:goto L5ebf10;
case 6209303u:goto L5ebf17;
case 6209305u:goto L5ebf19;
case 6209317u:goto L5ebf25;
case 6209333u:goto L5ebf35;
case 6209338u:goto L5ebf3a;
case 6209344u:goto L5ebf40;
case 6209352u:goto L5ebf48;
case 6209362u:goto L5ebf52;
case 6209445u:goto L5ebfa5;
case 6209452u:goto L5ebfac;
case 6209459u:goto L5ebfb3;
case 6209461u:goto L5ebfb5;
case 6209476u:goto L5ebfc4;
case 6209492u:goto L5ebfd4;
case 6209510u:goto L5ebfe6;
case 6209525u:goto L5ebff5;
case 6209531u:goto L5ebffb;
case 6209605u:goto L5ec045;
case 6209612u:goto L5ec04c;
case 6209619u:goto L5ec053;
case 6209621u:goto L5ec055;
case 6209644u:goto L5ec06c;
case 6209660u:goto L5ec07c;
case 6209669u:goto L5ec085;
case 6209687u:goto L5ec097;
default:goto out_flags;}
L5ebcf0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6208752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6208753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6208754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6208755u);r4=p;}
r6=LD(u32,4,(20u+r4),6208756u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6208760u);r4=p;}
ST(u32,4,(16u+r4),0u,6208761u);
r5=1u;
L5ebd06:steps+=3;
r0=LD(u32,4,(108u+r6),6208774u);
{u32 x=r0,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ebd33;
L5ebd10:steps+=1;
{u32 t=6207424u,p=r4-4;ST(u32,4,p,6208789u,6208784u);r4=p;pc=t;goto out;}
L5ebd15:steps+=4;
r0=LD(u32,4,(108u+r6),6208789u);
{u32 x=r0,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(28u+r4),6208797u);
if(!cf)goto L5ebd2b;
L5ebd23:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ebf40;
L5ebd2b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ebff5;
L5ebd33:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5ebd78;
L5ebd38:steps+=20;
r0=LD(u32,4,(64u+r6),6208824u);
r1=LD(u32,4,(80u+r6),6208827u);
r2=LD(u32,4,(100u+r6),6208830u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(48u+r6),6208835u);
r1=LD(u8,1,(2u+r1+(r2<<0)),6208838u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6208845u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r6),6208848u);
ST(u32,4,(64u+r6),r0,6208851u);
r0=LD(u16,2,(0u+r1+(r0<<1)),6208854u);
r1=LD(u32,4,(44u+r6),6208858u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(56u+r6),6208863u);
ST(u16,2,(0u+r2+(r1<<1)),((r0>>0)&65535u),6208866u);
r1=LD(u32,4,(60u+r6),6208870u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(100u+r6),6208873u)))<<0)&65535u);
ST(u32,4,(16u+r4),r0,6208877u);
r0=LD(u32,4,(64u+r6),6208881u);
ST(u16,2,(0u+r1+(r0<<1)),((r2>>0)&65535u),6208884u);
L5ebd78:steps+=9;
r0=LD(u32,4,(88u+r6),6208888u);
r1=LD(u32,4,(104u+r6),6208891u);
ST(u32,4,(112u+r6),r0,6208894u);
r0=LD(u32,4,(16u+r4),6208897u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2u;
ST(u32,4,(92u+r6),r1,6208908u);
ST(u32,4,(88u+r6),r3,6208911u);
if(zf)goto L5ebde5;
L5ebd94:steps+=3;
r2=LD(u32,4,(112u+r6),6208916u);
{u32 x=r2,y=(LD(u32,4,(120u+r6),6208919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ebde5;
L5ebd9c:steps+=6;
r1=LD(u32,4,(100u+r6),6208924u);
r2=LD(u32,4,(36u+r6),6208927u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ebde5;
L5ebdae:steps+=2;
{u32 x=LD(u32,4,(128u+r6),6208942u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ebdc0;
L5ebdb6:steps+=2;
r7=r6;
{u32 t=6207040u,p=r4-4;ST(u32,4,p,6208957u,6208952u);r4=p;pc=t;goto out;}
L5ebdbd:steps+=1;
ST(u32,4,(88u+r6),r0,6208957u);
L5ebdc0:steps+=3;
r0=LD(u32,4,(88u+r6),6208960u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ebde5;
L5ebdc8:steps+=2;
{u32 x=LD(u32,4,(128u+r6),6208968u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ebde2;
L5ebdd0:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ebde5;
L5ebdd5:steps+=4;
r0=LD(u32,4,(100u+r6),6208981u);
{u32 x=r0,y=(LD(u32,4,(104u+r6),6208984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ebde5;
L5ebde2:steps+=1;
ST(u32,4,(88u+r6),r3,6208994u);
L5ebde5:steps+=3;
r0=LD(u32,4,(112u+r6),6208997u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5ebf48;
L5ebdf1:steps+=2;
{u32 x=LD(u32,4,(88u+r6),6209009u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ebf48;
L5ebdfa:steps+=21;
r1=LD(u32,4,(100u+r6),6209018u);
r2=LD(u32,4,(108u+r6),6209021u);
r3=LD(u32,4,(5788u+r6),6209024u);
r7=(4294967293u+r1+(r2<<0));
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(92u+r6),6209034u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=LD(u32,4,(5784u+r6),6209038u);
{u32 x=((r1>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r1>>0)&65535u);
ST(u16,2,(0u+r3+(r2<<1)),((r1>>0)&65535u),6209050u);
r2=LD(u32,4,(5776u+r6),6209054u);
r3=LD(u32,4,(5784u+r6),6209060u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r2+(r3<<0)),((r0>>0)&255u),6209068u);
{u32 x=LD(u32,4,(5784u+r6),6209071u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5784u+r6),z,6209071u);}
r0=((r0>>0)&255u);
r2=LD(u8,1,(7261056u+r0),6209080u);
{u32 x=LD(u16,2,(1168u+r6+(r2<<2)),6209087u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(1168u+r6+(r2<<2)),z,6209087u);}
r0=(1168u+r6+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&65535u),y=(256u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ebe67;
L5ebe5b:steps+=3;
r0=((r1>>0)&65535u);
r0=LD(u8,1,(7260544u+r0),6209118u);
goto L5ebe74;
L5ebe67:steps+=3;
r1=((r1>>0)&65535u);
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u8,1,(7260800u+r1),6209133u);
L5ebe74:steps+=13;
{u32 x=LD(u16,2,(2432u+r6+(r0<<2)),6209140u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2432u+r6+(r0<<2)),z,6209140u);}
r2=LD(u32,4,(5780u+r6),6209148u);
r0=LD(u32,4,(112u+r6),6209154u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(5784u+r6),6209161u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(108u+r6),6209174u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6209174u);}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r6),r0,6209180u);

L5ebea0:steps+=4;
{u32 x=LD(u32,4,(100u+r6),6209184u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6209184u);}
r2=LD(u32,4,(100u+r6),6209187u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ebee7;
L5ebeaa:steps+=19;
r0=LD(u32,4,(64u+r6),6209194u);
r1=LD(u32,4,(80u+r6),6209197u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(48u+r6),6209202u);
r1=LD(u8,1,(2u+r1+(r2<<0)),6209205u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(76u+r6),6209212u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r6),6209215u);
ST(u32,4,(64u+r6),r0,6209218u);
r0=LD(u16,2,(0u+r1+(r0<<1)),6209221u);
r1=LD(u32,4,(44u+r6),6209225u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(56u+r6),6209230u);
ST(u16,2,(0u+r2+(r1<<1)),((r0>>0)&65535u),6209233u);
r1=LD(u32,4,(60u+r6),6209237u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(100u+r6),6209240u)))<<0)&65535u);
ST(u32,4,(16u+r4),r0,6209244u);
r0=LD(u32,4,(64u+r6),6209248u);
ST(u16,2,(0u+r1+(r0<<1)),((r2>>0)&65535u),6209251u);
L5ebee7:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6209255u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r6),z,6209255u);}
if(!zf){if(steps>=X->end){pc=6209184u;goto out_flags;}goto L5ebea0;}
L5ebeed:steps+=6;
{u32 x=LD(u32,4,(100u+r6),6209261u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6209261u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(100u+r6),6209266u);
ST(u32,4,(96u+r6),0u,6209269u);
ST(u32,4,(88u+r6),2u,6209276u);
if(zf){if(steps>=X->end){pc=6208774u;goto out_flags;}goto L5ebd06;}
L5ebf09:steps+=3;
r2=LD(u32,4,(84u+r6),6209289u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ebf17;
L5ebf10:steps+=3;
r1=LD(u32,4,(48u+r6),6209296u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5ebf19;
L5ebf17:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5ebf19:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6209305u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=6251184u,p=r4-4;ST(u32,4,p,6209317u,6209312u);r4=p;pc=t;goto out;}
L5ebf25:steps+=5;
r0=LD(u32,4,(100u+r6),6209317u);
ST(u32,4,(84u+r6),r0,6209320u);
r0=LD(u32,4,(0u+r6),6209323u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6206016u,p=r4-4;ST(u32,4,p,6209333u,6209328u);r4=p;pc=t;goto out;}
L5ebf35:steps+=2;
r1=LD(u32,4,(0u+r6),6209333u);
{u32 x=LD(u32,4,(16u+r1),6209335u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5ebf3a:steps+=1;
if(!zf){if(steps>=X->end){pc=6208774u;goto out_flags;}goto L5ebd06;}
L5ebf40:steps+=7;
{u32 x=LD(u32,4,r4,6209344u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6209345u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6209346u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6209349u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6209350u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6209351u);r4+=4;goto out;}
L5ebf48:steps+=2;
{u32 x=LD(u32,4,(96u+r6),6209352u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ebfe6;
L5ebf52:steps+=17;
r2=LD(u32,4,(100u+r6),6209362u);
r0=LD(u32,4,(48u+r6),6209365u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r2+(r0<<0)),6209368u)))<<0)&255u);
r1=LD(u32,4,(5784u+r6),6209372u);
r2=LD(u32,4,(5788u+r6),6209378u);
ST(u16,2,(0u+r2+(r1<<1)),0u,6209384u);
r1=LD(u32,4,(5776u+r6),6209390u);
r2=LD(u32,4,(5784u+r6),6209396u);
ST(u8,1,(0u+r1+(r2<<0)),((r0>>0)&255u),6209402u);
{u32 x=LD(u32,4,(5784u+r6),6209405u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5784u+r6),z,6209405u);}
r0=((r0>>0)&255u);
{u32 x=LD(u16,2,(140u+r6+(r0<<2)),6209414u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(140u+r6+(r0<<2)),z,6209414u);}
r1=LD(u32,4,(5780u+r6),6209422u);
r0=(140u+r6+(r0<<2));
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(5784u+r6),6209437u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ebfd4;
L5ebfa5:steps+=3;
r2=LD(u32,4,(84u+r6),6209445u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ebfb3;
L5ebfac:steps+=3;
r1=LD(u32,4,(48u+r6),6209452u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5ebfb5;
L5ebfb3:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5ebfb5:steps+=6;
r0=LD(u32,4,(100u+r6),6209461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6209464u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=6251184u,p=r4-4;ST(u32,4,p,6209476u,6209471u);r4=p;pc=t;goto out;}
L5ebfc4:steps+=5;
r2=LD(u32,4,(100u+r6),6209476u);
r0=LD(u32,4,(0u+r6),6209479u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r6),r2,6209484u);
{u32 t=6206016u,p=r4-4;ST(u32,4,p,6209492u,6209487u);r4=p;pc=t;goto out;}
L5ebfd4:steps+=5;
r0=LD(u32,4,(0u+r6),6209492u);
{u32 x=LD(u32,4,(100u+r6),6209494u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6209494u);}
{u32 x=LD(u32,4,(108u+r6),6209497u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6209497u);}
{u32 x=LD(u32,4,(16u+r0),6209501u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=6209338u;goto out_flags;}goto L5ebf3a;}
L5ebfe6:steps+=4;
{u32 x=LD(u32,4,(100u+r6),6209510u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r6),z,6209510u);}
{u32 x=LD(u32,4,(108u+r6),6209513u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6209513u);}
ST(u32,4,(96u+r6),r5,6209517u);
{if(steps>=X->end){pc=6208774u;goto out_flags;}goto L5ebd06;}
L5ebff5:steps+=2;
{u32 x=LD(u32,4,(96u+r6),6209525u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec045;
L5ebffb:steps+=14;
r1=LD(u32,4,(100u+r6),6209531u);
r2=LD(u32,4,(48u+r6),6209534u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r1+(r2<<0)),6209537u)))<<0)&255u);
r1=LD(u32,4,(5784u+r6),6209541u);
r2=LD(u32,4,(5788u+r6),6209547u);
ST(u16,2,(0u+r2+(r1<<1)),0u,6209553u);
r2=LD(u32,4,(5784u+r6),6209559u);
r1=LD(u32,4,(5776u+r6),6209565u);
ST(u8,1,(0u+r1+(r2<<0)),((r0>>0)&255u),6209571u);
{u32 x=LD(u32,4,(5784u+r6),6209574u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5784u+r6),z,6209574u);}
r0=((r0>>0)&255u);
{u32 x=LD(u16,2,(140u+r6+(r0<<2)),6209583u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(140u+r6+(r0<<2)),z,6209583u);}
r0=(140u+r6+(r0<<2));
ST(u32,4,(96u+r6),0u,6209598u);
L5ec045:steps+=3;
r7=LD(u32,4,(84u+r6),6209605u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ec053;
L5ec04c:steps+=3;
r1=LD(u32,4,(48u+r6),6209612u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5ec055;
L5ec053:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5ec055:steps+=9;
r0=LD(u32,4,(100u+r6),6209621u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6209634u);r4=p;}
r1=r6;
r7=r2;
{u32 t=6251184u,p=r4-4;ST(u32,4,p,6209644u,6209639u);r4=p;pc=t;goto out;}
L5ec06c:steps+=5;
r0=LD(u32,4,(100u+r6),6209644u);
ST(u32,4,(84u+r6),r0,6209647u);
r0=LD(u32,4,(0u+r6),6209650u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6206016u,p=r4-4;ST(u32,4,p,6209660u,6209655u);r4=p;pc=t;goto out;}
L5ec07c:steps+=4;
r1=LD(u32,4,(0u+r6),6209660u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r1),6209664u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ec097;
L5ec085:steps+=10;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6209675u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6209676u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6209677u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6209678u);r4+=4;r3=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6209685u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6209686u);r4+=4;goto out;}
L5ec097:steps+=9;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6209693u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6209694u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6209695u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6209696u);r4+=4;r3=x;}
r0=(1u+r0+(r0<<0));
{u32 x=LD(u32,4,r4,6209701u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6209702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ec0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6209712u:goto L5ec0b0;
case 6209721u:goto L5ec0b9;
case 6209728u:goto L5ec0c0;
case 6209748u:goto L5ec0d4;
case 6209751u:goto L5ec0d7;
case 6209760u:goto L5ec0e0;
case 6209785u:goto L5ec0f9;
case 6209788u:goto L5ec0fc;
case 6209797u:goto L5ec105;
case 6209817u:goto L5ec119;
case 6209823u:goto L5ec11f;
case 6209851u:goto L5ec13b;
case 6209854u:goto L5ec13e;
case 6209860u:goto L5ec144;
case 6209880u:goto L5ec158;
case 6209886u:goto L5ec15e;
case 6209913u:goto L5ec179;
case 6209916u:goto L5ec17c;
case 6209925u:goto L5ec185;
case 6209945u:goto L5ec199;
case 6209954u:goto L5ec1a2;
case 6209974u:goto L5ec1b6;
case 6209980u:goto L5ec1bc;
case 6210000u:goto L5ec1d0;
case 6210006u:goto L5ec1d6;
case 6210026u:goto L5ec1ea;
default:goto out_flags;}
L5ec0b0:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6209712u),y=(1048576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec0d7;
L5ec0b9:steps+=3;
r0=LD(u32,4,(92u+r6),6209721u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec0d7;
L5ec0c0:steps+=7;
r1=LD(u32,4,(236u+r6),6209728u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6209737u);r4=p;}
r2=(256u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6209744u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6209745u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6209748u,6209746u);r4=p;pc=t;goto out;}
L5ec0d4:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ec0d7:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6209751u),y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec0fc;
L5ec0e0:steps+=7;
r0=LD(u32,4,(108u+r6),6209760u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6209763u);r4=p;}
r0=LD(u32,4,(236u+r6),6209764u);
r1=(256u+r6);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6209779u);r4=p;}
{u32 t=6141952u,p=r4-4;ST(u32,4,p,6209785u,6209780u);r4=p;pc=t;goto out;}
L5ec0f9:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ec0fc:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6209788u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec119;
L5ec105:steps+=4;
r0=LD(u32,4,(236u+r6),6209797u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(256u+r6);
{u32 t=6141872u,p=r4-4;ST(u32,4,p,6209817u,6209812u);r4=p;pc=t;goto out;}
L5ec119:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6209817u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec13e;
L5ec11f:steps+=6;
r1=LD(u32,4,(236u+r6),6209823u);
r0=LD(u8,1,(295u+r6),6209829u);
r2=(256u+r6);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6209845u);r4=p;}
{u32 t=6210032u,p=r4-4;ST(u32,4,p,6209851u,6209846u);r4=p;pc=t;goto out;}
L5ec13b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ec13e:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6209854u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec158;
L5ec144:steps+=4;
r0=LD(u32,4,(236u+r6),6209860u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(256u+r6);
{u32 t=6141824u,p=r4-4;ST(u32,4,p,6209880u,6209875u);r4=p;pc=t;goto out;}
L5ec158:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6209880u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec17c;
L5ec15e:steps+=6;
r1=LD(u32,4,(236u+r6),6209886u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(385u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6209901u);r4=p;}
r2=(256u+r6);
{u32 t=6210304u,p=r4-4;ST(u32,4,p,6209913u,6209908u);r4=p;pc=t;goto out;}
L5ec179:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ec17c:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6209916u),y=(524288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec199;
L5ec185:steps+=4;
r0=LD(u32,4,(236u+r6),6209925u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(256u+r6);
{u32 t=6211312u,p=r4-4;ST(u32,4,p,6209945u,6209940u);r4=p;pc=t;goto out;}
L5ec199:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6209945u),y=(131072u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec1b6;
L5ec1a2:steps+=4;
r0=LD(u32,4,(236u+r6),6209954u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(256u+r6);
{u32 t=6210960u,p=r4-4;ST(u32,4,p,6209974u,6209969u);r4=p;pc=t;goto out;}
L5ec1b6:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6209974u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec1d0;
L5ec1bc:steps+=4;
r0=LD(u32,4,(236u+r6),6209980u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(256u+r6);
{u32 t=6142592u,p=r4-4;ST(u32,4,p,6210000u,6209995u);r4=p;pc=t;goto out;}
L5ec1d0:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6210000u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec1ea;
L5ec1d6:steps+=4;
r0=LD(u32,4,(236u+r6),6210006u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(256u+r6);
{pc=6141776u;goto out_flags;}
L5ec1ea:steps+=1;
{pc=LD(u32,4,r4,6210026u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ec1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6210032u:goto L5ec1f0;
case 6210043u:goto L5ec1fb;
case 6210049u:goto L5ec201;
case 6210063u:goto L5ec20f;
case 6210068u:goto L5ec214;
case 6210073u:goto L5ec219;
case 6210086u:goto L5ec226;
case 6210101u:goto L5ec235;
case 6210115u:goto L5ec243;
case 6210118u:goto L5ec246;
case 6210126u:goto L5ec24e;
case 6210129u:goto L5ec251;
case 6210131u:goto L5ec253;
case 6210133u:goto L5ec255;
case 6210137u:goto L5ec259;
case 6210164u:goto L5ec274;
case 6210166u:goto L5ec276;
case 6210183u:goto L5ec287;
case 6210198u:goto L5ec296;
case 6210212u:goto L5ec2a4;
case 6210215u:goto L5ec2a7;
case 6210223u:goto L5ec2af;
case 6210228u:goto L5ec2b4;
case 6210243u:goto L5ec2c3;
case 6210249u:goto L5ec2c9;
case 6210251u:goto L5ec2cb;
case 6210259u:goto L5ec2d3;
case 6210263u:goto L5ec2d7;
case 6210275u:goto L5ec2e3;
case 6210280u:goto L5ec2e8;
case 6210292u:goto L5ec2f4;
default:goto out_flags;}
L5ec1f0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6210032u);r4=p;}
r7=LD(u32,4,(8u+r4),6210033u);
{u32 x=LD(u8,1,(9u+r7),6210037u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ec274;
L5ec1fb:steps+=2;
{u32 x=LD(u8,1,(10u+r7),6210043u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ec274;
L5ec201:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6210049u);r4=p;}
r2=r0;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6210055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6210056u);r4=p;}
if(zf)goto L5ec2b4;
L5ec20f:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L5ec276;
L5ec214:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L5ec259;
L5ec219:steps+=6;
r7=LD(u32,4,(0u+r7),6210073u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
r6=r1;
r1=(4u+r2);
if((cf|zf))goto L5ec255;
L5ec226:steps+=6;
r3=LD(u8,1,(0u+r5),6210086u);
{u32 x=r3,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ec243;
L5ec235:steps+=5;
ST(u8,1,(0u+r6),((r2>>0)&255u),6210101u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=4u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5ec246;
L5ec243:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5ec246:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6210086u;goto out_flags;}goto L5ec226;}
L5ec24e:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5ec251:steps+=1;
if(zf)goto L5ec255;
L5ec253:steps+=1;
ST(u8,1,(0u+r6),((r2>>0)&255u),6210131u);
L5ec255:steps+=1;
r7=LD(u32,4,(20u+r4),6210133u);
L5ec259:steps+=11;
ST(u8,1,(9u+r7),((r0>>0)&255u),6210137u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6210140u;if(X->exec(X->cpu,2,67920612818954ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6210140u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(11u+r7),((r0>>0)&255u),6210143u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(0u+r7),6210149u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,6210152u);r4+=4;r6=x;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6210159u);r4+=4;r5=x;}
ST(u32,4,(4u+r7),r0,6210160u);
{u32 x=LD(u32,4,r4,6210163u);r4+=4;r3=x;}
L5ec274:steps+=2;
{u32 x=LD(u32,4,r4,6210164u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6210165u);r4+=4;goto out;}
L5ec276:steps+=7;
r7=LD(u32,4,(0u+r7),6210166u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
r6=r1;
r1=6u;
if((cf|zf)){if(steps>=X->end){pc=6210133u;goto out_flags;}goto L5ec255;}
L5ec287:steps+=6;
r3=LD(u8,1,(0u+r5),6210183u);
{u32 x=r3,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ec2a4;
L5ec296:steps+=5;
ST(u8,1,(0u+r6),((r2>>0)&255u),6210198u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=6u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5ec2a7;
L5ec2a4:steps+=1;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5ec2a7:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6210183u;goto out_flags;}goto L5ec287;}
L5ec2af:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=6210129u;goto out_flags;}goto L5ec251;}
L5ec2b4:steps+=6;
r6=LD(u32,4,(0u+r7),6210228u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
r2=128u;
if((cf|zf)){if(steps>=X->end){pc=6210137u;goto out_flags;}goto L5ec259;}
L5ec2c3:steps+=2;
{u32 x=LD(u8,1,(0u+r5),6210243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec2cb;
L5ec2c9:steps+=1;
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5ec2cb:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ec2d7;
L5ec2d3:steps+=2;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
goto L5ec2e3;
L5ec2d7:steps+=4;
ST(u8,1,(0u+r1),((r3>>0)&255u),6210263u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=128u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5ec2e3:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6210243u;goto out_flags;}goto L5ec2c3;}
L5ec2e8:steps+=2;
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6210137u;goto out_flags;}goto L5ec259;}
L5ec2f4:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),6210292u);
{if(steps>=X->end){pc=6210137u;goto out_flags;}goto L5ec259;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ec300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6210304u:goto L5ec300;
case 6210326u:goto L5ec316;
case 6210332u:goto L5ec31c;
case 6210388u:goto L5ec354;
case 6210407u:goto L5ec367;
case 6210419u:goto L5ec373;
case 6210448u:goto L5ec390;
case 6210460u:goto L5ec39c;
case 6210473u:goto L5ec3a9;
case 6210478u:goto L5ec3ae;
case 6210485u:goto L5ec3b5;
case 6210490u:goto L5ec3ba;
case 6210500u:goto L5ec3c4;
case 6210505u:goto L5ec3c9;
case 6210513u:goto L5ec3d1;
case 6210528u:goto L5ec3e0;
case 6210548u:goto L5ec3f4;
case 6210560u:goto L5ec400;
case 6210564u:goto L5ec404;
case 6210568u:goto L5ec408;
case 6210576u:goto L5ec410;
case 6210588u:goto L5ec41c;
case 6210600u:goto L5ec428;
case 6210610u:goto L5ec432;
case 6210618u:goto L5ec43a;
case 6210626u:goto L5ec442;
case 6210647u:goto L5ec457;
case 6210685u:goto L5ec47d;
case 6210704u:goto L5ec490;
case 6210708u:goto L5ec494;
case 6210718u:goto L5ec49e;
case 6210728u:goto L5ec4a8;
case 6210740u:goto L5ec4b4;
case 6210748u:goto L5ec4bc;
case 6210764u:goto L5ec4cc;
case 6210772u:goto L5ec4d4;
case 6210793u:goto L5ec4e9;
case 6210800u:goto L5ec4f0;
case 6210857u:goto L5ec529;
case 6210871u:goto L5ec537;
case 6210875u:goto L5ec53b;
case 6210879u:goto L5ec53f;
case 6210889u:goto L5ec549;
case 6210900u:goto L5ec554;
case 6210912u:goto L5ec560;
case 6210916u:goto L5ec564;
case 6210951u:goto L5ec587;
case 6210953u:goto L5ec589;
default:goto out_flags;}
L5ec300:steps+=8;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6210307u);r4=p;}
r6=LD(u32,4,(68u+r4),6210308u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6210312u);r4=p;}
r7=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r2),6210315u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec589;
L5ec316:steps+=4;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6210328u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6210329u);r4=p;}
if(zf)goto L5ec354;
L5ec31c:steps+=17;
r1=LD(u8,1,(9u+r2),6210332u);
r5=LD(u8,1,(0u+r7),6210336u);
r3=r1;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r5,6210343u);
r5=LD(u8,1,(1u+r7),6210347u);
r6=r1;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r5,6210355u);
r5=LD(u8,1,(2u+r7),6210359u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r6,6210365u);
r6=LD(u32,4,(80u+r4),6210369u);
ST(u32,4,(52u+r4),r5,6210373u);
ST(u32,4,(68u+r4),r1,6210377u);
r5=3u;
goto L5ec367;
L5ec354:steps+=5;
r1=LD(u8,1,(3u+r7),6210388u);
r3=LD(u8,1,(9u+r2),6210392u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r1,6210398u);
r5=1u;
L5ec367:steps+=4;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,6210409u);
ST(u32,4,(60u+r4),r3,6210413u);
if(zf)goto L5ec390;
L5ec373:steps+=8;
r1=LD(u8,1,(4u+r7),6210419u);
r0=LD(u8,1,(9u+r2),6210423u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4+(r5<<2)),r0,6210429u);
r3=LD(u32,4,(60u+r4),6210433u);
ST(u32,4,(44u+r4+(r5<<2)),r1,6210437u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r5,6210444u);
L5ec390:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r2),6210448u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ec43a;
L5ec39c:steps+=5;
r0=r6;
r6=LD(u32,4,(4u+r2),6210462u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(3u+r7),6210465u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ec3b5;
L5ec3a9:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ec3b5;
L5ec3ae:steps+=2;
ST(u8,1,(19u+r4),85u,6210478u);
goto L5ec3c9;
L5ec3b5:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ec3c4;
L5ec3ba:steps+=3;
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),17u,6210493u);
if(zf)goto L5ec3c9;
L5ec3c4:steps+=1;
ST(u8,1,(19u+r4),255u,6210500u);
L5ec3c9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ec587;
L5ec3d1:steps+=4;
r5=LD(u32,4,(44u+r4),6210513u);
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r6,6210519u);
goto L5ec3e0;
L5ec3e0:steps+=7;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r0),6210530u)))<<0)&65535u);
r1=((r1>>0)&65535u);
ST(u32,4,(28u+r4),r1,6210537u);
ST(u8,1,(0u+r0),0u,6210541u);
r6=r3;
if(((sf^of)|zf))goto L5ec428;
L5ec3f4:steps+=3;
r7=r3;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5ec404;
L5ec400:steps+=1;
r1=LD(u32,4,(28u+r4),6210560u);
L5ec404:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ec410;
L5ec408:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
goto L5ec41c;
L5ec410:steps+=4;
r2=r1;
r1=(r1&4294901760u)|((((u32)(((r7>>0)&65535u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(19u+r4),6210584u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
L5ec41c:steps+=5;
{u32 x=r6,y=(LD(u32,4,(44u+r4),6210588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r0),6210592u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6210592u);}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6210560u;goto out_flags;}goto L5ec400;}
L5ec428:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6210603u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6210603u);}
if(!zf){if(steps>=X->end){pc=6210528u;goto out_flags;}goto L5ec3e0;}
L5ec432:steps+=6;
{u32 x=LD(u32,4,r4,6210610u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6210611u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6210612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6210613u);r4+=4;r6=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6210617u);r4+=4;goto out;}
L5ec43a:steps+=2;
r2=LD(u32,4,(0u+r2),6210618u);
if(!zf)goto L5ec4d4;
L5ec442:steps+=6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,6210633u);
ST(u32,4,(28u+r4),r3,6210637u);
if((cf|zf))goto L5ec587;
L5ec457:steps+=14;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6210651u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6210651u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r6),6210653u)))<<0)&65535u);
r1=((r0>>0)&65535u);
ST(u32,4,(24u+r4),r1,6210660u);
ST(u8,1,(0u+r6),0u,6210664u);
r0=LD(u32,4,(60u+r4+(r2<<2)),6210667u);
r1=(44u+r4+(r2<<2));
r2=LD(u32,4,(0u+r1),6210675u);
r7=r2;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ec4bc;
L5ec47d:steps+=6;
r1=r2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r0;
ST(u32,4,(32u+r4),r1,6210691u);
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L5ec490:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ec49e;
L5ec494:steps+=4;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6210708u)))<<0)&255u);
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
goto L5ec4a8;
L5ec49e:steps+=3;
r3=LD(u32,4,(24u+r4),6210718u);
r1=(r1&4294901760u)|((((u32)(((r5>>0)&65535u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
L5ec4a8:steps+=5;
{u32 x=LD(u8,1,(0u+r6),6210728u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,6210728u);}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),6210734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6210704u;goto out_flags;}goto L5ec490;}
L5ec4b4:steps+=2;
r5=LD(u32,4,(20u+r4),6210740u);
r3=LD(u32,4,(28u+r4),6210744u);
L5ec4bc:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6210754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,6210758u);
if(cf){if(steps>=X->end){pc=6210647u;goto out_flags;}goto L5ec457;}
L5ec4cc:steps+=6;
{u32 x=LD(u32,4,r4,6210764u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6210765u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6210766u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6210767u);r4+=4;r6=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6210771u);r4+=4;goto out;}
L5ec4d4:steps+=6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,6210779u);
ST(u32,4,(28u+r4),r7,6210783u);
if((cf|zf))goto L5ec587;
L5ec4e9:steps+=1;
r4=(0u+r4);
L5ec4f0:steps+=17;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6210804u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6210804u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r6),6210806u)))<<0)&65535u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(1u+r6),6210810u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=((r0>>0)&65535u);
ST(u32,4,(36u+r4),r3,6210825u);
ST(u32,4,(20u+r4),0u,6210829u);
r0=LD(u32,4,(60u+r4+(r2<<2)),6210837u);
r1=(44u+r4+(r2<<2));
r2=LD(u32,4,(0u+r1),6210845u);
ST(u32,4,(32u+r4),r2,6210847u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ec564;
L5ec529:steps+=6;
r1=LD(u32,4,(0u+r1),6210857u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r0;
ST(u32,4,(24u+r4),r1,6210863u);
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5ec53b;
L5ec537:steps+=1;
r3=LD(u32,4,(36u+r4),6210871u);
L5ec53b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ec549;
L5ec53f:steps+=4;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(20u+r4),6210883u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6210883u);}
goto L5ec554;
L5ec549:steps+=3;
r1=(r1&4294901760u)|((((u32)(((r7>>0)&65535u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(20u+r4),6210895u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(20u+r4),z,6210895u);}
L5ec554:steps+=4;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6210900u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6210906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6210871u;goto out_flags;}goto L5ec537;}
L5ec560:steps+=1;
r7=LD(u32,4,(28u+r4),6210912u);
L5ec564:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(21u+r4),6210916u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6210920u)))<<0)&255u);
ST(u8,1,(0u+r6),((r2>>0)&255u),6210924u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r6),((r0>>0)&255u),6210932u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(40u+r4),6210937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6210941u);
if(cf){if(steps>=X->end){pc=6210800u;goto out_flags;}goto L5ec4f0;}
L5ec587:steps+=2;
{u32 x=LD(u32,4,r4,6210951u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6210952u);r4+=4;r3=x;}
L5ec589:steps+=4;
{u32 x=LD(u32,4,r4,6210953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6210954u);r4+=4;r6=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6210958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ec590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6210960u:goto L5ec590;
case 6210975u:goto L5ec59f;
case 6210981u:goto L5ec5a5;
case 6210993u:goto L5ec5b1;
case 6210995u:goto L5ec5b3;
case 6211046u:goto L5ec5e6;
case 6211050u:goto L5ec5ea;
case 6211062u:goto L5ec5f6;
case 6211172u:goto L5ec664;
case 6211176u:goto L5ec668;
case 6211181u:goto L5ec66d;
case 6211187u:goto L5ec673;
case 6211195u:goto L5ec67b;
case 6211200u:goto L5ec680;
case 6211226u:goto L5ec69a;
case 6211230u:goto L5ec69e;
case 6211238u:goto L5ec6a6;
case 6211297u:goto L5ec6e1;
default:goto out_flags;}
L5ec590:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6210960u);r4=p;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r1),6210961u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6210967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6210968u);r4=p;}
if(!zf)goto L5ec668;
L5ec59f:steps+=2;
{u32 x=LD(u8,1,(9u+r1),6210975u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ec5ea;
L5ec5a5:steps+=4;
r2=LD(u32,4,(0u+r1),6210981u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5ec6e1;
L5ec5b1:steps+=1;
r6=r2;
L5ec5b3:steps+=18;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6210995u)))<<0)&255u);
r3=LD(u8,1,(1u+r0),6210997u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6211004u);
r3=LD(u8,1,(1u+r0),6211006u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6211016u);
r3=LD(u8,1,(1u+r0),6211018u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6211028u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6211033u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6210995u;goto out_flags;}goto L5ec5b3;}
L5ec5e6:steps+=4;
{u32 x=LD(u32,4,r4,6211046u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6211047u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6211048u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6211049u);r4+=4;goto out;}
L5ec5ea:steps+=4;
r6=LD(u32,4,(0u+r1),6211050u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5ec6e1;
L5ec5f6:steps+=36;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6211062u)))<<0)&255u);
r3=LD(u8,1,(1u+r0),6211064u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(9u+r4),((r3>>0)&255u),6211074u);
r3=LD(u8,1,(0u+r0),6211078u);
ST(u8,1,(0u+r1),((r3>>0)&255u),6211081u);
r3=LD(u8,1,(1u+r0),6211083u);
ST(u8,1,(1u+r1),((r3>>0)&255u),6211087u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(1u+r0),6211093u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(1u+r1),((r3>>0)&255u),6211100u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(1u+r0),6211106u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1u+r1),((r3>>0)&255u),6211116u);
r3=LD(u8,1,(1u+r0),6211119u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6211132u);
r3=LD(u8,1,(1u+r0),6211134u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6211144u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6211149u);
r2=LD(u8,1,(9u+r4),6211151u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6211159u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6211062u;goto out_flags;}goto L5ec5f6;}
L5ec664:steps+=4;
{u32 x=LD(u32,4,r4,6211172u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6211173u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6211174u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6211175u);r4+=4;goto out;}
L5ec668:steps+=2;
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ec6e1;
L5ec66d:steps+=2;
{u32 x=LD(u8,1,(9u+r1),6211181u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ec69e;
L5ec673:steps+=4;
r2=LD(u32,4,(0u+r1),6211187u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5ec6e1;
L5ec67b:steps+=2;
r6=r2;
r1=(0u+r1);
L5ec680:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6211200u)))<<0)&255u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6211202u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6211208u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6211213u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6211200u;goto out_flags;}goto L5ec680;}
L5ec69a:steps+=4;
{u32 x=LD(u32,4,r4,6211226u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6211227u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6211228u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6211229u);r4+=4;goto out;}
L5ec69e:steps+=4;
r6=LD(u32,4,(0u+r1),6211230u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5ec6e1;
L5ec6a6:steps+=20;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6211238u)))<<0)&255u);
r3=LD(u8,1,(1u+r0),6211240u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(9u+r4),((r3>>0)&255u),6211250u);
r3=LD(u8,1,(0u+r0),6211254u);
ST(u8,1,(0u+r1),((r3>>0)&255u),6211257u);
r3=LD(u8,1,(1u+r0),6211259u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6211269u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6211274u);
r2=LD(u8,1,(9u+r4),6211276u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6211284u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6211238u;goto out_flags;}goto L5ec6a6;}
L5ec6e1:steps+=4;
{u32 x=LD(u32,4,r4,6211297u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6211298u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6211299u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6211300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ec6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6211312u:goto L5ec6f0;
case 6211325u:goto L5ec6fd;
case 6211335u:goto L5ec707;
case 6211343u:goto L5ec70f;
case 6211345u:goto L5ec711;
case 6211399u:goto L5ec747;
case 6211401u:goto L5ec749;
case 6211409u:goto L5ec751;
case 6211411u:goto L5ec753;
case 6211518u:goto L5ec7be;
case 6211520u:goto L5ec7c0;
case 6211525u:goto L5ec7c5;
case 6211535u:goto L5ec7cf;
case 6211539u:goto L5ec7d3;
case 6211541u:goto L5ec7d5;
case 6211569u:goto L5ec7f1;
case 6211571u:goto L5ec7f3;
case 6211575u:goto L5ec7f7;
case 6211584u:goto L5ec800;
case 6211639u:goto L5ec837;
default:goto out_flags;}
L5ec6f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r1),6211312u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6211318u);r4=p;}
if(!zf)goto L5ec7c0;
L5ec6fd:steps+=4;
r2=LD(u32,4,(0u+r1),6211325u);
{u32 x=LD(u8,1,(9u+r1),6211327u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!zf)goto L5ec749;
L5ec707:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ec837;
L5ec70f:steps+=1;
r6=r2;
L5ec711:steps+=19;
r2=LD(u8,1,(0u+r1),6211345u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6211348u);
r2=LD(u8,1,(1u+r1),6211350u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6211357u);
r2=LD(u8,1,(1u+r1),6211360u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6211373u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6211381u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6211386u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6211345u;goto out_flags;}goto L5ec711;}
L5ec747:steps+=2;
{u32 x=LD(u32,4,r4,6211399u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6211400u);r4+=4;goto out;}
L5ec749:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ec837;
L5ec751:steps+=1;
r6=r2;
L5ec753:steps+=36;
r2=LD(u8,1,(0u+r1),6211411u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6211414u);
r2=LD(u8,1,(1u+r1),6211416u);
ST(u8,1,(1u+r0),((r2>>0)&255u),6211420u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r1),6211426u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6211433u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r1),6211439u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6211446u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r1),6211452u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6211462u);
r2=LD(u8,1,(1u+r1),6211465u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6211475u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6211487u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6211492u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6211500u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6211505u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6211411u;goto out_flags;}goto L5ec753;}
L5ec7be:steps+=2;
{u32 x=LD(u32,4,r4,6211518u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6211519u);r4+=4;goto out;}
L5ec7c0:steps+=2;
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ec837;
L5ec7c5:steps+=4;
r2=LD(u32,4,(0u+r1),6211525u);
{u32 x=LD(u8,1,(9u+r1),6211527u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!zf)goto L5ec7f3;
L5ec7cf:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ec837;
L5ec7d3:steps+=1;
r6=r2;
L5ec7d5:steps+=11;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6211541u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6211543u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6211551u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6211556u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6211541u;goto out_flags;}goto L5ec7d5;}
L5ec7f1:steps+=2;
{u32 x=LD(u32,4,r4,6211569u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6211570u);r4+=4;goto out;}
L5ec7f3:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ec837;
L5ec7f7:steps+=2;
r6=r2;
r4=(0u+r4);
L5ec800:steps+=20;
r2=LD(u8,1,(0u+r1),6211584u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6211587u);
r2=LD(u8,1,(1u+r1),6211589u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6211596u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6211608u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6211613u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6211621u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6211626u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6211584u;goto out_flags;}goto L5ec800;}
L5ec837:steps+=2;
{u32 x=LD(u32,4,r4,6211639u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6211640u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ec840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6211648u:goto L5ec840;
case 6211659u:goto L5ec84b;
case 6211664u:goto L5ec850;
case 6211685u:goto L5ec865;
case 6211688u:goto L5ec868;
case 6211697u:goto L5ec871;
case 6211724u:goto L5ec88c;
case 6211727u:goto L5ec88f;
case 6211737u:goto L5ec899;
case 6211766u:goto L5ec8b6;
case 6211769u:goto L5ec8b9;
case 6211802u:goto L5ec8da;
case 6211808u:goto L5ec8e0;
case 6211815u:goto L5ec8e7;
case 6211820u:goto L5ec8ec;
case 6211826u:goto L5ec8f2;
case 6211831u:goto L5ec8f7;
case 6211847u:goto L5ec907;
case 6211850u:goto L5ec90a;
case 6211863u:goto L5ec917;
case 6211865u:goto L5ec919;
case 6211883u:goto L5ec92b;
case 6211885u:goto L5ec92d;
case 6211901u:goto L5ec93d;
case 6211935u:goto L5ec95f;
case 6211938u:goto L5ec962;
case 6211971u:goto L5ec983;
case 6211999u:goto L5ec99f;
case 6212019u:goto L5ec9b3;
case 6212039u:goto L5ec9c7;
case 6212076u:goto L5ec9ec;
case 6212096u:goto L5eca00;
case 6212116u:goto L5eca14;
case 6212125u:goto L5eca1d;
case 6212137u:goto L5eca29;
default:goto out_flags;}
L5ec840:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6211648u);r4=p;}
r0=65500u;
{u32 x=LD(u32,4,(32u+r6),6211654u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5ec850;
L5ec84b:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6211659u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ec868;
L5ec850:steps+=8;
r1=LD(u32,4,(0u+r6),6211664u);
ST(u32,4,(20u+r1),41u,6211666u);
r2=LD(u32,4,(0u+r6),6211673u);
ST(u32,4,(24u+r2),r0,6211675u);
r0=LD(u32,4,(0u+r6),6211678u);
r1=LD(u32,4,(0u+r0),6211680u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6211682u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6211685u,6211683u);r4=p;pc=t;goto out;}
L5ec865:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ec868:steps+=2;
{u32 x=LD(u32,4,(192u+r6),6211688u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ec88f;
L5ec871:steps+=9;
r2=LD(u32,4,(0u+r6),6211697u);
ST(u32,4,(20u+r2),15u,6211699u);
r0=LD(u32,4,(0u+r6),6211706u);
r1=LD(u32,4,(192u+r6),6211708u);
ST(u32,4,(24u+r0),r1,6211714u);
r2=LD(u32,4,(0u+r6),6211717u);
r0=LD(u32,4,(0u+r2),6211719u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6211721u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6211724u,6211722u);r4=p;pc=t;goto out;}
L5ec88c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ec88f:steps+=3;
r0=10u;
{u32 x=LD(u32,4,(36u+r6),6211732u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ec8b9;
L5ec899:steps+=11;
r1=LD(u32,4,(0u+r6),6211737u);
ST(u32,4,(20u+r1),26u,6211739u);
r2=LD(u32,4,(0u+r6),6211746u);
r1=LD(u32,4,(36u+r6),6211748u);
ST(u32,4,(24u+r2),r1,6211751u);
r2=LD(u32,4,(0u+r6),6211754u);
ST(u32,4,(28u+r2),r0,6211756u);
r0=LD(u32,4,(0u+r6),6211759u);
r1=LD(u32,4,(0u+r0),6211761u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6211763u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6211766u,6211764u);r4=p;pc=t;goto out;}
L5ec8b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ec8b9:steps+=10;
r0=LD(u32,4,(196u+r6),6211769u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6211775u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6211776u);r4=p;}
r5=1u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r6),6211784u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6211787u);r4=p;}
ST(u32,4,(272u+r6),r5,6211788u);
ST(u32,4,(276u+r6),r5,6211794u);
if(((sf^of)|zf))goto L5ec93d;
L5ec8da:steps+=2;
r7=(12u+r0);
r1=(0u+r1);
L5ec8e0:steps+=3;
r0=LD(u32,4,(4294967292u+r7),6211808u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ec8f7;
L5ec8e7:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5ec8f7;
L5ec8ec:steps+=3;
r0=LD(u32,4,(0u+r7),6211820u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ec8f7;
L5ec8f2:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ec90a;
L5ec8f7:steps+=6;
r2=LD(u32,4,(0u+r6),6211831u);
ST(u32,4,(20u+r2),18u,6211833u);
r0=LD(u32,4,(0u+r6),6211840u);
r1=LD(u32,4,(0u+r0),6211842u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6211844u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6211847u,6211845u);r4=p;pc=t;goto out;}
L5ec907:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ec90a:steps+=4;
r0=LD(u32,4,(272u+r6),6211850u);
r1=LD(u32,4,(4294967292u+r7),6211856u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5ec919;
L5ec917:steps+=1;
r0=r1;
L5ec919:steps+=5;
ST(u32,4,(272u+r6),r0,6211865u);
r0=LD(u32,4,(276u+r6),6211871u);
r1=LD(u32,4,(0u+r7),6211877u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5ec92d;
L5ec92b:steps+=1;
r0=r1;
L5ec92d:steps+=5;
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(276u+r6),r0,6211887u);
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r6),6211896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6211808u;goto out_flags;}goto L5ec8e0;}
L5ec93d:steps+=5;
{u32 x=LD(u32,4,(36u+r6),6211901u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(196u+r6),6211905u);
ST(u32,4,(280u+r6),8u,6211911u);
ST(u32,4,(12u+r4),0u,6211921u);
if(((sf^of)|zf))goto L5ec9ec;
L5ec95f:steps+=1;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5ec962:steps+=9;
r5=LD(u32,4,(4294967276u+r7),6211938u);
ST(u32,4,(8u+r7),8u,6211941u);
r0=LD(u32,4,(28u+r6),6211948u);
r1=LD(u32,4,(272u+r6),6211951u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6211971u,6211966u);r4=p;pc=t;goto out;}
L5ec983:steps+=9;
r3=LD(u32,4,(4294967280u+r7),6211971u);
ST(u32,4,(0u+r7),r0,6211974u);
r0=LD(u32,4,(32u+r6),6211976u);
r1=LD(u32,4,(276u+r6),6211979u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6211999u,6211994u);r4=p;pc=t;goto out;}
L5ec99f:steps+=5;
ST(u32,4,(4u+r7),r0,6211999u);
r0=LD(u32,4,(28u+r6),6212002u);
r1=LD(u32,4,(272u+r6),6212005u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6212019u,6212014u);r4=p;pc=t;goto out;}
L5ec9b3:steps+=5;
ST(u32,4,(12u+r7),r0,6212019u);
r0=LD(u32,4,(32u+r6),6212022u);
r1=LD(u32,4,(276u+r6),6212025u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6212039u,6212034u);r4=p;pc=t;goto out;}
L5ec9c7:steps+=9;
ST(u32,4,(16u+r7),r0,6212039u);
r0=LD(u32,4,(12u+r4),6212042u);
ST(u8,1,(20u+r7),1u,6212046u);
ST(u32,4,(48u+r7),0u,6212050u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),6212063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6212066u);
if((sf^of)){if(steps>=X->end){pc=6211938u;goto out_flags;}goto L5ec962;}
L5ec9ec:steps+=6;
r1=LD(u32,4,(276u+r6),6212076u);
r0=LD(u32,4,(32u+r6),6212082u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6212096u,6212091u);r4=p;pc=t;goto out;}
L5eca00:steps+=7;
r2=LD(u32,4,(292u+r6),6212096u);
{u32 x=r2,y=(LD(u32,4,(36u+r6),6212102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6212105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6212106u);r4+=4;r5=x;}
ST(u32,4,(284u+r6),r0,6212107u);
{u32 x=LD(u32,4,r4,6212113u);r4+=4;r3=x;}
if((sf^of))goto L5eca29;
L5eca14:steps+=2;
{u32 x=LD(u8,1,(200u+r6),6212116u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eca29;
L5eca1d:steps+=4;
r0=LD(u32,4,(400u+r6),6212125u);
ST(u8,1,(16u+r0),0u,6212131u);
{u32 x=LD(u32,4,r4,6212135u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6212136u);r4+=4;goto out;}
L5eca29:steps+=4;
r1=LD(u32,4,(400u+r6),6212137u);
ST(u8,1,(16u+r1),1u,6212143u);
{u32 x=LD(u32,4,r4,6212147u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6212148u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eca40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6212160u:goto L5eca40;
case 6212180u:goto L5eca54;
case 6212236u:goto L5eca8c;
case 6212238u:goto L5eca8e;
case 6212263u:goto L5ecaa7;
case 6212269u:goto L5ecaad;
case 6212274u:goto L5ecab2;
case 6212310u:goto L5ecad6;
case 6212313u:goto L5ecad9;
case 6212333u:goto L5ecaed;
case 6212359u:goto L5ecb07;
case 6212387u:goto L5ecb23;
case 6212400u:goto L5ecb30;
case 6212446u:goto L5ecb5e;
case 6212448u:goto L5ecb60;
case 6212462u:goto L5ecb6e;
case 6212464u:goto L5ecb70;
case 6212482u:goto L5ecb82;
case 6212498u:goto L5ecb92;
case 6212501u:goto L5ecb95;
case 6212505u:goto L5ecb99;
case 6212512u:goto L5ecba0;
case 6212543u:goto L5ecbbf;
case 6212571u:goto L5ecbdb;
case 6212572u:goto L5ecbdc;
default:goto out_flags;}
L5eca40:steps+=7;
r0=LD(u32,4,(292u+r6),6212160u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6212169u);r4=p;}
r3=1u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6212177u);r4=p;}
if(!zf)goto L5ecaa7;
L5eca54:steps+=17;
r1=LD(u32,4,(296u+r6),6212180u);
r0=LD(u32,4,(28u+r1),6212186u);
ST(u32,4,(312u+r6),r0,6212189u);
r2=LD(u32,4,(32u+r1),6212195u);
ST(u32,4,(316u+r6),r2,6212198u);
r0=LD(u32,4,(36u+r1),6212204u);
r7=LD(u32,4,(12u+r1),6212207u);
ST(u32,4,(64u+r1),r0,6212210u);
r0=LD(u32,4,(32u+r1),6212213u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6212218u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6212218u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r1),r3,6212220u);
ST(u32,4,(56u+r1),r3,6212223u);
ST(u32,4,(60u+r1),r3,6212226u);
ST(u32,4,(68u+r1),r3,6212229u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eca8e;
L5eca8c:steps+=1;
r2=r7;
L5eca8e:steps+=7;
ST(u32,4,(72u+r1),r2,6212238u);
{u32 x=LD(u32,4,r4,6212241u);r4+=4;r7=x;}
ST(u32,4,(320u+r6),r3,6212242u);
ST(u32,4,(324u+r6),0u,6212248u);
{u32 x=LD(u32,4,r4,6212258u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6212262u);r4+=4;goto out;}
L5ecaa7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ecab2;
L5ecaad:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ecad9;
L5ecab2:steps+=11;
r1=LD(u32,4,(0u+r6),6212274u);
ST(u32,4,(20u+r1),26u,6212276u);
r2=LD(u32,4,(0u+r6),6212283u);
r0=LD(u32,4,(292u+r6),6212285u);
ST(u32,4,(24u+r2),r0,6212291u);
r1=LD(u32,4,(0u+r6),6212294u);
ST(u32,4,(28u+r1),4u,6212296u);
r2=LD(u32,4,(0u+r6),6212303u);
r0=LD(u32,4,(0u+r2),6212305u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6212307u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6212310u,6212308u);r4=p;pc=t;goto out;}
L5ecad6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ecad9:steps+=6;
r1=LD(u32,4,(272u+r6),6212313u);
r0=LD(u32,4,(28u+r6),6212319u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6212333u,6212328u);r4=p;pc=t;goto out;}
L5ecaed:steps+=7;
r1=LD(u32,4,(276u+r6),6212333u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(312u+r6),r0,6212341u);
r0=LD(u32,4,(32u+r6),6212347u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6212359u,6212354u);r4=p;pc=t;goto out;}
L5ecb07:steps+=5;
{u32 x=LD(u32,4,(292u+r6),6212359u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(316u+r6),r0,6212365u);
ST(u32,4,(320u+r6),r7,6212371u);
ST(u32,4,(8u+r4),r7,6212377u);
if(((sf^of)|zf))goto L5ecbdc;
L5ecb23:steps+=4;
r1=(296u+r6);
ST(u32,4,(12u+r4),r1,6212393u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6212397u);r4=p;}
r7=r7;
L5ecb30:steps+=17;
r2=LD(u32,4,(16u+r4),6212400u);
r1=LD(u32,4,(0u+r2),6212404u);
r7=LD(u32,4,(8u+r1),6212406u);
r0=LD(u32,4,(36u+r1),6212409u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r5=LD(u32,4,(12u+r1),6212415u);
ST(u32,4,(64u+r1),r0,6212418u);
r0=LD(u32,4,(28u+r1),6212421u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6212426u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6212426u;}LOAD_REGS;LOAD_FLAGS;
r3=r5;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(52u+r1),r7,6212433u);
ST(u32,4,(56u+r1),r5,6212436u);
ST(u32,4,(60u+r1),r3,6212439u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ecb60;
L5ecb5e:steps+=1;
r2=r7;
L5ecb60:steps+=6;
r0=LD(u32,4,(32u+r1),6212448u);
ST(u32,4,(68u+r1),r2,6212451u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6212456u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6212456u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ecb70;
L5ecb6e:steps+=1;
r2=r5;
L5ecb70:steps+=6;
ST(u32,4,(72u+r1),r2,6212464u);
r1=LD(u32,4,(320u+r6),6212467u);
r7=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ecb95;
L5ecb82:steps+=6;
r2=LD(u32,4,(0u+r6),6212482u);
ST(u32,4,(20u+r2),13u,6212484u);
r0=LD(u32,4,(0u+r6),6212491u);
r1=LD(u32,4,(0u+r0),6212493u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6212495u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6212498u,6212496u);r4=p;pc=t;goto out;}
L5ecb92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ecb95:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ecbbf;
L5ecb99:steps+=1;
r4=(0u+r4);
L5ecba0:steps+=7;
r2=LD(u32,4,(320u+r6),6212512u);
r0=LD(u32,4,(12u+r4),6212518u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(324u+r6+(r2<<2)),r0,6212525u);
{u32 x=LD(u32,4,(320u+r6),6212532u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(320u+r6),z,6212532u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6212512u;goto out_flags;}goto L5ecba0;}
L5ecbbf:steps+=6;
r0=LD(u32,4,(12u+r4),6212543u);
{u32 x=LD(u32,4,(16u+r4),6212547u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6212547u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),6212555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6212561u);
if((sf^of)){if(steps>=X->end){pc=6212400u;goto out_flags;}goto L5ecb30;}
L5ecbdb:steps+=1;
{u32 x=LD(u32,4,r4,6212571u);r4+=4;r5=x;}
L5ecbdc:steps+=4;
{u32 x=LD(u32,4,r4,6212572u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6212573u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6212577u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ecbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6212592u:goto L5ecbf0;
case 6212616u:goto L5ecc08;
case 6212629u:goto L5ecc15;
case 6212641u:goto L5ecc21;
case 6212649u:goto L5ecc29;
case 6212659u:goto L5ecc33;
case 6212680u:goto L5ecc48;
case 6212683u:goto L5ecc4b;
case 6212698u:goto L5ecc5a;
case 6212722u:goto L5ecc72;
case 6212746u:goto L5ecc8a;
case 6212749u:goto L5ecc8d;
default:goto out_flags;}
L5ecbf0:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(292u+r3),6212595u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),0u,6212602u);
if(((sf^of)|zf))goto L5ecc8d;
L5ecc08:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6212616u);r4=p;}
r0=(296u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6212623u);r4=p;}
ST(u32,4,(8u+r4),r0,6212624u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6212628u);r4=p;}
L5ecc15:steps+=4;
r1=LD(u32,4,(12u+r4),6212629u);
r5=LD(u32,4,(0u+r1),6212633u);
{u32 x=LD(u32,4,(76u+r5),6212635u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ecc72;
L5ecc21:steps+=3;
r6=LD(u32,4,(16u+r5),6212641u);
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ecc33;
L5ecc29:steps+=2;
{u32 x=LD(u32,4,(144u+r3+(r6<<2)),6212649u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ecc4b;
L5ecc33:steps+=8;
r2=LD(u32,4,(0u+r3),6212659u);
ST(u32,4,(20u+r2),52u,6212661u);
r0=LD(u32,4,(0u+r3),6212668u);
ST(u32,4,(24u+r0),r6,6212670u);
r1=LD(u32,4,(0u+r3),6212673u);
r2=LD(u32,4,(0u+r1),6212675u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6212677u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6212680u,6212678u);r4=p;pc=t;goto out;}
L5ecc48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ecc4b:steps+=6;
r0=LD(u32,4,(4u+r3),6212683u);
r1=LD(u32,4,(0u+r0),6212686u);
{u32 x=130u,p=r4-4;ST(u32,4,p,x,6212688u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6212693u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6212695u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6212698u,6212696u);r4=p;pc=t;goto out;}
L5ecc5a:steps+=7;
r6=LD(u32,4,(144u+r3+(r6<<2)),6212698u);
r1=32u;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6212712u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6212712u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6212714u;if(X->exec(X->cpu,92,67937792688128ull,67662914781184ull,0ull)){X->fault=3;*X->steps=steps;return 6212714u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r5),r0,6212719u);
L5ecc72:steps+=6;
r0=LD(u32,4,(16u+r4),6212722u);
{u32 x=LD(u32,4,(12u+r4),6212726u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6212726u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r3),6212734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6212740u);
if((sf^of)){if(steps>=X->end){pc=6212629u;goto out_flags;}goto L5ecc15;}
L5ecc8a:steps+=3;
{u32 x=LD(u32,4,r4,6212746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6212747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6212748u);r4+=4;r5=x;}
L5ecc8d:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6212752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ecca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6212768u:goto L5ecca0;
case 6212779u:goto L5eccab;
case 6212786u:goto L5eccb2;
case 6212797u:goto L5eccbd;
case 6212808u:goto L5eccc8;
default:goto out_flags;}
L5ecca0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6212768u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6212769u);r4=p;}
r6=LD(u32,4,(12u+r4),6212770u);
{u32 t=6212160u,p=r4-4;ST(u32,4,p,6212779u,6212774u);r4=p;pc=t;goto out;}
L5eccab:steps+=2;
r3=r6;
{u32 t=6212592u,p=r4-4;ST(u32,4,p,6212786u,6212781u);r4=p;pc=t;goto out;}
L5eccb2:steps+=4;
r0=LD(u32,4,(408u+r6),6212786u);
r1=LD(u32,4,(0u+r0),6212792u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6212794u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6212797u,6212795u);r4=p;pc=t;goto out;}
L5eccbd:steps+=4;
r2=LD(u32,4,(392u+r6),6212797u);
r0=LD(u32,4,(0u+r2),6212803u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6212805u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6212808u,6212806u);r4=p;pc=t;goto out;}
L5eccc8:steps+=8;
r1=LD(u32,4,(392u+r6),6212808u);
r2=LD(u32,4,(400u+r6),6212814u);
r0=LD(u32,4,(4u+r1),6212820u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6212826u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),r0,6212827u);
{u32 x=LD(u32,4,r4,6212829u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6212830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ecce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6212832u:goto L5ecce0;
default:goto out_flags;}
L5ecce0:steps+=4;
r0=LD(u32,4,(4u+r4),6212832u);
r1=LD(u32,4,(400u+r0),6212836u);
ST(u32,4,(0u+r1),6212864u,6212842u);
{pc=LD(u32,4,r4,6212848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ecd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6212864u:goto L5ecd00;
case 6212882u:goto L5ecd12;
case 6212890u:goto L5ecd1a;
case 6212903u:goto L5ecd27;
case 6212913u:goto L5ecd31;
case 6212918u:goto L5ecd36;
case 6212927u:goto L5ecd3f;
case 6212938u:goto L5ecd4a;
case 6212954u:goto L5ecd5a;
case 6212963u:goto L5ecd63;
case 6212974u:goto L5ecd6e;
case 6212986u:goto L5ecd7a;
case 6212992u:goto L5ecd80;
case 6212997u:goto L5ecd85;
case 6213007u:goto L5ecd8f;
case 6213013u:goto L5ecd95;
case 6213029u:goto L5ecda5;
case 6213032u:goto L5ecda8;
case 6213038u:goto L5ecdae;
case 6213041u:goto L5ecdb1;
default:goto out_flags;}
L5ecd00:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6212864u);r4=p;}
r6=LD(u32,4,(8u+r4),6212865u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6212869u);r4=p;}
r7=LD(u32,4,(400u+r6),6212870u);
{u32 x=LD(u8,1,(17u+r7),6212876u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ecd1a;
L5ecd12:steps+=4;
{u32 x=LD(u32,4,r4,6212882u);r4+=4;r7=x;}
r0=2u;
{u32 x=LD(u32,4,r4,6212888u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6212889u);r4+=4;goto out;}
L5ecd1a:steps+=5;
r0=LD(u32,4,(404u+r6),6212890u);
r1=LD(u32,4,(4u+r0),6212896u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6212899u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6212900u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6212903u,6212901u);r4=p;pc=t;goto out;}
L5ecd27:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5ecd7a;
L5ecd31:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5ecdb1;
L5ecd36:steps+=3;
{u32 x=LD(u8,1,(20u+r7),6212918u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(17u+r7),1u,6212921u);
if(zf)goto L5ecd63;
L5ecd3f:steps+=3;
r2=LD(u32,4,(404u+r6),6212927u);
{u32 x=LD(u8,1,(13u+r2),6212933u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ecdb1;
L5ecd4a:steps+=6;
r0=LD(u32,4,(0u+r6),6212938u);
ST(u32,4,(20u+r0),59u,6212940u);
r1=LD(u32,4,(0u+r6),6212947u);
r2=LD(u32,4,(0u+r1),6212949u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6212951u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6212954u,6212952u);r4=p;pc=t;goto out;}
L5ecd5a:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 x=LD(u32,4,r4,6212959u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6212960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6212961u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6212962u);r4+=4;goto out;}
L5ecd63:steps+=3;
r0=LD(u32,4,(124u+r6),6212963u);
{u32 x=LD(u32,4,(132u+r6),6212966u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ecdb1;
L5ecd6e:steps+=6;
ST(u32,4,(132u+r6),r0,6212974u);
r0=r3;
{u32 x=LD(u32,4,r4,6212982u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6212983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6212984u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6212985u);r4+=4;goto out;}
L5ecd7a:steps+=2;
{u32 x=LD(u8,1,(20u+r7),6212986u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ecd8f;
L5ecd80:steps+=1;
{u32 t=6211648u,p=r4-4;ST(u32,4,p,6212997u,6212992u);r4=p;pc=t;goto out;}
L5ecd85:steps+=6;
r0=r3;
{u32 x=LD(u32,4,r4,6212999u);r4+=4;r3=x;}
ST(u8,1,(20u+r7),0u,6213000u);
{u32 x=LD(u32,4,r4,6213004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6213005u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6213006u);r4+=4;goto out;}
L5ecd8f:steps+=2;
{u32 x=LD(u8,1,(16u+r7),6213007u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ecda8;
L5ecd95:steps+=6;
r0=LD(u32,4,(0u+r6),6213013u);
ST(u32,4,(20u+r0),35u,6213015u);
r1=LD(u32,4,(0u+r6),6213022u);
r2=LD(u32,4,(0u+r1),6213024u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6213026u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6213029u,6213027u);r4=p;pc=t;goto out;}
L5ecda5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ecda8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6213032u);r4=p;}
{u32 t=6212768u,p=r4-4;ST(u32,4,p,6213038u,6213033u);r4=p;pc=t;goto out;}
L5ecdae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ecdb1:steps+=5;
r0=r3;
{u32 x=LD(u32,4,r4,6213043u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6213044u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6213045u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6213046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ecdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6213056u:goto L5ecdc0;
case 6213093u:goto L5ecde5;
case 6213104u:goto L5ecdf0;
default:goto out_flags;}
L5ecdc0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6213056u);r4=p;}
r6=LD(u32,4,(8u+r4),6213057u);
r0=LD(u32,4,(400u+r6),6213061u);
ST(u32,4,(0u+r0),6212864u,6213067u);
ST(u8,1,(16u+r0),0u,6213073u);
ST(u8,1,(17u+r0),0u,6213077u);
ST(u8,1,(20u+r0),1u,6213081u);
r0=LD(u32,4,(0u+r6),6213085u);
r1=LD(u32,4,(16u+r0),6213087u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6213090u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6213093u,6213091u);r4=p;pc=t;goto out;}
L5ecde5:steps+=4;
r2=LD(u32,4,(404u+r6),6213093u);
r0=LD(u32,4,(0u+r2),6213099u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6213101u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6213104u,6213102u);r4=p;pc=t;goto out;}
L5ecdf0:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(140u+r6),0u,6213107u);
{u32 x=LD(u32,4,r4,6213117u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6213118u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ece00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6213120u:goto L5ece00;
case 6213132u:goto L5ece0c;
default:goto out_flags;}
L5ece00:steps+=6;
r0=LD(u32,4,(4u+r6),6213120u);
r1=LD(u32,4,(0u+r0),6213123u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6213125u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6213127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6213129u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6213132u,6213130u);r4=p;pc=t;goto out;}
L5ece0c:steps+=10;
ST(u32,4,(400u+r6),r0,6213132u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),6212864u,6213141u);
ST(u32,4,(4u+r0),6213056u,6213147u);
ST(u32,4,(8u+r0),6212768u,6213154u);
ST(u32,4,(12u+r0),6212832u,6213161u);
ST(u8,1,(16u+r0),0u,6213168u);
ST(u8,1,(17u+r0),0u,6213172u);
ST(u8,1,(20u+r0),1u,6213176u);
{pc=LD(u32,4,r4,6213180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ece40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6213184u:goto L5ece40;
case 6213190u:goto L5ece46;
case 6213199u:goto L5ece4f;
case 6213209u:goto L5ece59;
case 6213214u:goto L5ece5e;
case 6213220u:goto L5ece64;
case 6213225u:goto L5ece69;
case 6213237u:goto L5ece75;
case 6213247u:goto L5ece7f;
case 6213255u:goto L5ece87;
case 6213261u:goto L5ece8d;
case 6213266u:goto L5ece92;
case 6213274u:goto L5ece9a;
case 6213285u:goto L5ecea5;
case 6213290u:goto L5eceaa;
case 6213298u:goto L5eceb2;
case 6213300u:goto L5eceb4;
default:goto out_flags;}
L5ece40:steps+=2;
{u32 x=LD(u8,1,(72u+r2),6213184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5ece46:steps+=2;
{u32 x=LD(u8,1,(266u+r2),6213190u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5ece4f:steps+=3;
r0=3u;
{u32 x=LD(u32,4,(40u+r2),6213204u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5ece59:steps+=2;
{u32 x=LD(u32,4,(36u+r2),6213209u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5ece5e:steps+=2;
{u32 x=LD(u32,4,(44u+r2),6213214u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5ece64:steps+=2;
{u32 x=LD(u32,4,(100u+r2),6213220u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5ece69:steps+=3;
r1=LD(u32,4,(196u+r2),6213225u);
{u32 x=LD(u32,4,(8u+r1),6213231u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5ece75:steps+=3;
r0=1u;
{u32 x=LD(u32,4,(92u+r1),6213242u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5ece7f:steps+=2;
{u32 x=LD(u32,4,(176u+r1),6213247u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5ece87:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6213255u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5eceb2;
L5ece8d:steps+=2;
{u32 x=LD(u32,4,(96u+r1),6213261u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5ece92:steps+=2;
{u32 x=LD(u32,4,(180u+r1),6213266u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5ece9a:steps+=3;
r2=LD(u32,4,(280u+r2),6213274u);
{u32 x=LD(u32,4,(36u+r1),6213280u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5ecea5:steps+=2;
{u32 x=LD(u32,4,(120u+r1),6213285u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eceb2;
L5eceaa:steps+=2;
{u32 x=LD(u32,4,(204u+r1),6213290u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eceb4;
L5eceb2:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L5eceb4:steps+=1;
{pc=LD(u32,4,r4,6213300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ecec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6213312u:goto L5ecec0;
case 6213322u:goto L5ececa;
case 6213346u:goto L5ecee2;
case 6213349u:goto L5ecee5;
case 6213366u:goto L5ecef6;
case 6213379u:goto L5ecf03;
case 6213390u:goto L5ecf0e;
case 6213405u:goto L5ecf1d;
case 6213416u:goto L5ecf28;
case 6213429u:goto L5ecf35;
case 6213440u:goto L5ecf40;
case 6213455u:goto L5ecf4f;
case 6213461u:goto L5ecf55;
case 6213474u:goto L5ecf62;
case 6213485u:goto L5ecf6d;
case 6213500u:goto L5ecf7c;
case 6213522u:goto L5ecf92;
case 6213545u:goto L5ecfa9;
case 6213552u:goto L5ecfb0;
case 6213565u:goto L5ecfbd;
case 6213574u:goto L5ecfc6;
case 6213586u:goto L5ecfd2;
case 6213606u:goto L5ecfe6;
case 6213613u:goto L5ecfed;
case 6213635u:goto L5ed003;
case 6213648u:goto L5ed010;
case 6213651u:goto L5ed013;
case 6213680u:goto L5ed030;
case 6213710u:goto L5ed04e;
case 6213724u:goto L5ed05c;
case 6213738u:goto L5ed06a;
case 6213745u:goto L5ed071;
case 6213754u:goto L5ed07a;
case 6213763u:goto L5ed083;
case 6213772u:goto L5ed08c;
case 6213778u:goto L5ed092;
case 6213789u:goto L5ed09d;
case 6213792u:goto L5ed0a0;
case 6213802u:goto L5ed0aa;
case 6213806u:goto L5ed0ae;
case 6213817u:goto L5ed0b9;
default:goto out_flags;}
L5ecec0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6213312u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),6213313u),y=(202u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ecee5;
L5ececa:steps+=9;
r0=LD(u32,4,(0u+r6),6213322u);
ST(u32,4,(20u+r0),20u,6213324u);
r1=LD(u32,4,(0u+r6),6213331u);
r2=LD(u32,4,(20u+r6),6213333u);
ST(u32,4,(24u+r1),r2,6213336u);
r0=LD(u32,4,(0u+r6),6213339u);
r1=LD(u32,4,(0u+r0),6213341u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6213343u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6213346u,6213344u);r4=p;pc=t;goto out;}
L5ecee2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ecee5:steps+=5;
r0=LD(u32,4,(48u+r6),6213349u);
r1=LD(u32,4,(52u+r6),6213352u);
r2=(0u+(r0<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ecf1d;
L5ecef6:steps+=3;
r0=LD(u32,4,(28u+r6),6213366u);
r1=8u;
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6213379u,6213374u);r4=p;pc=t;goto out;}
L5ecf03:steps+=3;
ST(u32,4,(92u+r6),r0,6213379u);
r0=LD(u32,4,(32u+r6),6213382u);
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6213390u,6213385u);r4=p;pc=t;goto out;}
L5ecf0e:steps+=3;
ST(u32,4,(96u+r6),r0,6213390u);
ST(u32,4,(280u+r6),1u,6213393u);
goto L5ecf92;
L5ecf1d:steps+=3;
r2=(0u+(r0<<2));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ecf4f;
L5ecf28:steps+=3;
r0=LD(u32,4,(28u+r6),6213416u);
r1=4u;
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6213429u,6213424u);r4=p;pc=t;goto out;}
L5ecf35:steps+=3;
ST(u32,4,(92u+r6),r0,6213429u);
r0=LD(u32,4,(32u+r6),6213432u);
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6213440u,6213435u);r4=p;pc=t;goto out;}
L5ecf40:steps+=3;
ST(u32,4,(96u+r6),r0,6213440u);
ST(u32,4,(280u+r6),2u,6213443u);
goto L5ecf92;
L5ecf4f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ecf7c;
L5ecf55:steps+=3;
r0=LD(u32,4,(28u+r6),6213461u);
r1=2u;
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6213474u,6213469u);r4=p;pc=t;goto out;}
L5ecf62:steps+=3;
ST(u32,4,(92u+r6),r0,6213474u);
r0=LD(u32,4,(32u+r6),6213477u);
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6213485u,6213480u);r4=p;pc=t;goto out;}
L5ecf6d:steps+=3;
ST(u32,4,(96u+r6),r0,6213485u);
ST(u32,4,(280u+r6),4u,6213488u);
goto L5ecf92;
L5ecf7c:steps+=5;
r1=LD(u32,4,(28u+r6),6213500u);
r2=LD(u32,4,(32u+r6),6213503u);
ST(u32,4,(92u+r6),r1,6213506u);
ST(u32,4,(96u+r6),r2,6213509u);
ST(u32,4,(280u+r6),8u,6213512u);
L5ecf92:steps+=7;
{u32 x=LD(u32,4,(36u+r6),6213522u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(196u+r6),6213526u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6213532u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6213533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6213534u);r4=p;}
ST(u32,4,(12u+r4),0u,6213535u);
if(((sf^of)|zf))goto L5ed003;
L5ecfa9:steps+=2;
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L5ecfb0:steps+=4;
r2=LD(u32,4,(280u+r6),6213552u);
r0=r2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ecfed;
L5ecfbd:steps+=2;
r7=LD(u32,4,(272u+r6),6213565u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
L5ecfc6:steps+=5;
r3=LD(u32,4,(4294967292u+r1),6213574u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5ecfed;
L5ecfd2:steps+=7;
r5=LD(u32,4,(0u+r1),6213586u);
r3=LD(u32,4,(276u+r6),6213588u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5ecfed;
L5ecfe6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6213574u;goto out_flags;}goto L5ecfc6;}
L5ecfed:steps+=7;
ST(u32,4,(24u+r1),r0,6213613u);
r0=LD(u32,4,(12u+r4),6213616u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),6213626u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6213629u);
if((sf^of)){if(steps>=X->end){pc=6213552u;goto out_flags;}goto L5ecfb0;}
L5ed003:steps+=4;
r7=LD(u32,4,(196u+r6),6213635u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(36u+r6),6213643u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ed05c;
L5ed010:steps+=1;
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5ed013:steps+=9;
r3=LD(u32,4,(0u+r7),6213651u);
r0=LD(u32,4,(4294967268u+r7),6213653u);
r1=LD(u32,4,(272u+r6),6213656u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r6),6213665u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6213680u,6213675u);r4=p;pc=t;goto out;}
L5ed030:steps+=9;
ST(u32,4,(4u+r7),r0,6213680u);
r0=LD(u32,4,(4294967272u+r7),6213683u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r6),6213686u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(276u+r6),6213690u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6213710u,6213705u);r4=p;pc=t;goto out;}
L5ed04e:steps+=5;
ST(u32,4,(8u+r7),r0,6213710u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r6),6213719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6213651u;goto out_flags;}goto L5ed013;}
L5ed05c:steps+=7;
r0=LD(u32,4,(44u+r6),6213724u);
{u32 x=LD(u32,4,r4,6213727u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6213734u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6213735u);r4+=4;r3=x;}
if(!(cf|zf))goto L5ed08c;
L5ed06a:steps+=1;
{pc=LD(u32,4,(6213828u+(r0<<2)),6213738u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5ed071:steps+=2;
ST(u32,4,(100u+r6),1u,6213745u);
goto L5ed092;
L5ed07a:steps+=2;
ST(u32,4,(100u+r6),3u,6213754u);
goto L5ed092;
L5ed083:steps+=2;
ST(u32,4,(100u+r6),4u,6213763u);
goto L5ed092;
L5ed08c:steps+=2;
r0=LD(u32,4,(36u+r6),6213772u);
ST(u32,4,(100u+r6),r0,6213775u);
L5ed092:steps+=3;
{u32 x=LD(u8,1,(74u+r6),6213778u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!zf)goto L5ed0a0;
L5ed09d:steps+=1;
r0=LD(u32,4,(100u+r6),6213789u);
L5ed0a0:steps+=3;
r2=r6;
ST(u32,4,(104u+r6),r0,6213794u);
{u32 t=6213184u,p=r4-4;ST(u32,4,p,6213802u,6213797u);r4=p;pc=t;goto out;}
L5ed0aa:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed0b9;
L5ed0ae:steps+=4;
r1=LD(u32,4,(276u+r6),6213806u);
ST(u32,4,(108u+r6),r1,6213812u);
{u32 x=LD(u32,4,r4,6213815u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6213816u);r4+=4;goto out;}
L5ed0b9:steps+=3;
ST(u32,4,(108u+r6),1u,6213817u);
{u32 x=LD(u32,4,r4,6213824u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6213825u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ed0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6213856u:goto L5ed0e0;
case 6213873u:goto L5ed0f1;
case 6213906u:goto L5ed112;
case 6213920u:goto L5ed120;
case 6213933u:goto L5ed12d;
case 6213961u:goto L5ed149;
case 6213980u:goto L5ed15c;
default:goto out_flags;}
L5ed0e0:steps+=8;
r0=LD(u32,4,(4u+r3),6213856u);
r1=LD(u32,4,(0u+r0),6213859u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6213861u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6213862u);r4=p;}
{u32 x=1408u,p=r4-4;ST(u32,4,p,x,6213863u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6213868u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6213870u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6213873u,6213871u);r4=p;pc=t;goto out;}
L5ed0f1:steps+=8;
r6=r0;
{u32 x=r6,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6213881u);r4=p;}
r2=(4294967040u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6213892u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6213894u);r4=p;}
ST(u32,4,(288u+r3),r6,6213895u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6213906u,6213901u);r4=p;pc=t;goto out;}
L5ed112:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5ed120;
L5ed120:steps+=4;
ST(u8,1,(0u+r0+(r6<<0)),((r0>>0)&255u),6213920u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6213920u;goto out_flags;}goto L5ed120;}
L5ed12d:steps+=6;
{u32 x=384u,p=r4-4;ST(u32,4,p,x,6213933u);r4=p;}
{u32 x=r6,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(128u+r6);
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6213950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6213955u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6213961u,6213956u);r4=p;pc=t;goto out;}
L5ed149:steps+=5;
{u32 x=384u,p=r4-4;ST(u32,4,p,x,6213961u);r4=p;}
r0=(512u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6213972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6213974u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6213980u,6213975u);r4=p;pc=t;goto out;}
L5ed15c:steps+=8;
r7=(896u+r6);
r6=LD(u32,4,(288u+r3),6213986u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=32u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6214000u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6214000u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6214002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6214003u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6214004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ed180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6214016u:goto L5ed180;
case 6214033u:goto L5ed191;
case 6214040u:goto L5ed198;
case 6214052u:goto L5ed1a4;
case 6214068u:goto L5ed1b4;
case 6214073u:goto L5ed1b9;
case 6214082u:goto L5ed1c2;
case 6214086u:goto L5ed1c6;
case 6214091u:goto L5ed1cb;
case 6214107u:goto L5ed1db;
case 6214110u:goto L5ed1de;
case 6214116u:goto L5ed1e4;
case 6214125u:goto L5ed1ed;
case 6214129u:goto L5ed1f1;
case 6214134u:goto L5ed1f6;
case 6214141u:goto L5ed1fd;
case 6214150u:goto L5ed206;
case 6214155u:goto L5ed20b;
case 6214160u:goto L5ed210;
case 6214165u:goto L5ed215;
case 6214174u:goto L5ed21e;
case 6214180u:goto L5ed224;
case 6214185u:goto L5ed229;
case 6214192u:goto L5ed230;
case 6214194u:goto L5ed232;
case 6214199u:goto L5ed237;
case 6214205u:goto L5ed23d;
case 6214210u:goto L5ed242;
case 6214216u:goto L5ed248;
case 6214221u:goto L5ed24d;
case 6214228u:goto L5ed254;
case 6214240u:goto L5ed260;
case 6214243u:goto L5ed263;
case 6214248u:goto L5ed268;
case 6214256u:goto L5ed270;
case 6214272u:goto L5ed280;
case 6214277u:goto L5ed285;
case 6214285u:goto L5ed28d;
case 6214290u:goto L5ed292;
case 6214292u:goto L5ed294;
case 6214297u:goto L5ed299;
case 6214308u:goto L5ed2a4;
case 6214317u:goto L5ed2ad;
case 6214322u:goto L5ed2b2;
case 6214334u:goto L5ed2be;
case 6214343u:goto L5ed2c7;
case 6214350u:goto L5ed2ce;
case 6214359u:goto L5ed2d7;
case 6214371u:goto L5ed2e3;
case 6214381u:goto L5ed2ed;
case 6214386u:goto L5ed2f2;
case 6214397u:goto L5ed2fd;
case 6214408u:goto L5ed308;
case 6214412u:goto L5ed30c;
case 6214457u:goto L5ed339;
default:goto out_flags;}
L5ed180:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6214016u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6214017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6214018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214019u);r4=p;}
r6=r0;
r5=LD(u32,4,(384u+r6),6214022u);
{u32 t=6213312u,p=r4-4;ST(u32,4,p,6214033u,6214028u);r4=p;pc=t;goto out;}
L5ed191:steps+=2;
r3=r6;
{u32 t=6213856u,p=r4-4;ST(u32,4,p,6214040u,6214035u);r4=p;pc=t;goto out;}
L5ed198:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r6;
ST(u32,4,(12u+r5),r3,6214044u);
{u32 t=6213184u,p=r4-4;ST(u32,4,p,6214052u,6214047u);r4=p;pc=t;goto out;}
L5ed1a4:steps+=6;
ST(u8,1,(16u+r5),((r0>>0)&255u),6214052u);
ST(u32,4,(20u+r5),r3,6214055u);
ST(u32,4,(24u+r5),r3,6214058u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(74u+r6),6214061u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed1b9;
L5ed1b4:steps+=2;
{u32 x=LD(u8,1,(64u+r6),6214068u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ed1c2;
L5ed1b9:steps+=3;
ST(u8,1,(88u+r6),((r3>>0)&255u),6214073u);
ST(u8,1,(89u+r6),((r3>>0)&255u),6214076u);
ST(u8,1,(90u+r6),((r3>>0)&255u),6214079u);
L5ed1c2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed21e;
L5ed1c6:steps+=2;
{u32 x=LD(u8,1,(65u+r6),6214086u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed1de;
L5ed1cb:steps+=6;
r0=LD(u32,4,(0u+r6),6214091u);
ST(u32,4,(20u+r0),47u,6214093u);
r1=LD(u32,4,(0u+r6),6214100u);
r2=LD(u32,4,(0u+r1),6214102u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214104u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6214107u,6214105u);r4=p;pc=t;goto out;}
L5ed1db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ed1de:steps+=2;
{u32 x=LD(u32,4,(100u+r6),6214110u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed232;
L5ed1e4:steps+=3;
ST(u8,1,(89u+r6),((r3>>0)&255u),6214116u);
ST(u8,1,(90u+r6),((r3>>0)&255u),6214119u);
ST(u32,4,(116u+r6),r3,6214122u);
L5ed1ed:steps+=1;
ST(u8,1,(88u+r6),1u,6214125u);
L5ed1f1:steps+=2;
{u32 x=LD(u8,1,(88u+r6),6214129u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed206;
L5ed1f6:steps+=2;
r0=r6;
{u32 t=6258896u,p=r4-4;ST(u32,4,p,6214141u,6214136u);r4=p;pc=t;goto out;}
L5ed1fd:steps+=2;
r0=LD(u32,4,(424u+r6),6214141u);
ST(u32,4,(20u+r5),r0,6214147u);
L5ed206:steps+=2;
{u32 x=LD(u8,1,(90u+r6),6214150u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ed210;
L5ed20b:steps+=2;
{u32 x=LD(u8,1,(89u+r6),6214155u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed21e;
L5ed210:steps+=1;
{u32 t=6275184u,p=r4-4;ST(u32,4,p,6214165u,6214160u);r4=p;pc=t;goto out;}
L5ed215:steps+=2;
r1=LD(u32,4,(424u+r6),6214165u);
ST(u32,4,(24u+r5),r1,6214171u);
L5ed21e:steps+=3;
{u32 x=LD(u8,1,(65u+r6),6214174u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6214177u);r4=p;}
if(!zf)goto L5ed263;
L5ed224:steps+=2;
{u32 x=LD(u8,1,(16u+r5),6214180u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed248;
L5ed229:steps+=2;
r7=r6;
{u32 t=6276880u,p=r4-4;ST(u32,4,p,6214192u,6214187u);r4=p;pc=t;goto out;}
L5ed230:steps+=1;
goto L5ed254;
L5ed232:steps+=2;
{u32 x=LD(u32,4,(116u+r6),6214194u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed23d;
L5ed237:steps+=2;
ST(u8,1,(89u+r6),1u,6214199u);
{if(steps>=X->end){pc=6214129u;goto out_flags;}goto L5ed1f1;}
L5ed23d:steps+=2;
{u32 x=LD(u8,1,(80u+r6),6214205u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6214125u;goto out_flags;}goto L5ed1ed;}
L5ed242:steps+=2;
ST(u8,1,(90u+r6),1u,6214210u);
{if(steps>=X->end){pc=6214129u;goto out_flags;}goto L5ed1f1;}
L5ed248:steps+=1;
{u32 t=6266128u,p=r4-4;ST(u32,4,p,6214221u,6214216u);r4=p;pc=t;goto out;}
L5ed24d:steps+=2;
r7=r6;
{u32 t=6261200u,p=r4-4;ST(u32,4,p,6214228u,6214223u);r4=p;pc=t;goto out;}
L5ed254:steps+=4;
r2=LD(u8,1,(90u+r6),6214228u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6214232u);r4=p;}
r7=r6;
{u32 t=6279440u,p=r4-4;ST(u32,4,p,6214240u,6214235u);r4=p;pc=t;goto out;}
L5ed260:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ed263:steps+=1;
{u32 t=6259856u,p=r4-4;ST(u32,4,p,6214248u,6214243u);r4=p;pc=t;goto out;}
L5ed268:steps+=2;
{u32 x=LD(u8,1,(201u+r6),6214248u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed285;
L5ed270:steps+=6;
r0=LD(u32,4,(0u+r6),6214256u);
ST(u32,4,(20u+r0),1u,6214258u);
r1=LD(u32,4,(0u+r6),6214265u);
r2=LD(u32,4,(0u+r1),6214267u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214269u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6214272u,6214270u);r4=p;pc=t;goto out;}
L5ed280:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5ed299;
L5ed285:steps+=2;
{u32 x=LD(u8,1,(200u+r6),6214277u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed294;
L5ed28d:steps+=1;
{u32 t=6264880u,p=r4-4;ST(u32,4,p,6214290u,6214285u);r4=p;pc=t;goto out;}
L5ed292:steps+=1;
goto L5ed299;
L5ed294:steps+=1;
{u32 t=6255920u,p=r4-4;ST(u32,4,p,6214297u,6214292u);r4=p;pc=t;goto out;}
L5ed299:steps+=3;
r0=LD(u32,4,(400u+r6),6214297u);
{u32 x=LD(u8,1,(16u+r0),6214303u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ed2ad;
L5ed2a4:steps+=3;
{u32 x=LD(u8,1,(64u+r6),6214308u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r3>>0)&255u),6214311u);
if(zf)goto L5ed2b2;
L5ed2ad:steps+=1;
ST(u8,1,(16u+r4),1u,6214317u);
L5ed2b2:steps+=4;
r1=LD(u32,4,(16u+r4),6214322u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6214326u);r4=p;}
r7=r6;
{u32 t=6270128u,p=r4-4;ST(u32,4,p,6214334u,6214329u);r4=p;pc=t;goto out;}
L5ed2be:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r6),6214337u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6214340u);r4+=4;r7=x;}
if(!zf)goto L5ed2ce;
L5ed2c7:steps+=2;
r0=r6;
{u32 t=6278528u,p=r4-4;ST(u32,4,p,6214350u,6214345u);r4=p;pc=t;goto out;}
L5ed2ce:steps+=4;
r2=LD(u32,4,(4u+r6),6214350u);
r0=LD(u32,4,(24u+r2),6214353u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214356u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6214359u,6214357u);r4=p;pc=t;goto out;}
L5ed2d7:steps+=4;
r1=LD(u32,4,(400u+r6),6214359u);
r2=LD(u32,4,(8u+r1),6214365u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214368u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6214371u,6214369u);r4=p;pc=t;goto out;}
L5ed2e3:steps+=4;
r1=LD(u32,4,(8u+r6),6214371u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed339;
L5ed2ed:steps+=2;
{u32 x=LD(u8,1,(64u+r6),6214381u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ed339;
L5ed2f2:steps+=3;
r0=LD(u32,4,(400u+r6),6214386u);
{u32 x=LD(u8,1,(16u+r0),6214392u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed339;
L5ed2fd:steps+=3;
{u32 x=LD(u8,1,(200u+r6),6214397u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(36u+r6),6214403u);
if(zf)goto L5ed30c;
L5ed308:steps+=1;
r0=(2u+r0+(r0<<1));
L5ed30c:steps+=14;
ST(u32,4,(4u+r1),r3,6214412u);
r1=LD(u32,4,(284u+r6),6214415u);
r2=LD(u32,4,(8u+r6),6214421u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(8u+r2),r1,6214427u);
r0=LD(u32,4,(8u+r6),6214430u);
ST(u32,4,(12u+r0),r3,6214433u);
r2=LD(u32,4,(8u+r6),6214436u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(90u+r6),6214441u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r2),r1,6214450u);
{u32 x=LD(u32,4,(12u+r5),6214453u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6214453u);}
L5ed339:steps+=5;
{u32 x=LD(u32,4,r4,6214457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6214458u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6214459u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6214460u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6214461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ed340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6214464u:goto L5ed340;
case 6214482u:goto L5ed352;
case 6214499u:goto L5ed363;
case 6214512u:goto L5ed370;
case 6214525u:goto L5ed37d;
case 6214533u:goto L5ed385;
case 6214539u:goto L5ed38b;
case 6214545u:goto L5ed391;
case 6214551u:goto L5ed397;
case 6214557u:goto L5ed39d;
case 6214572u:goto L5ed3ac;
case 6214578u:goto L5ed3b2;
case 6214589u:goto L5ed3bd;
case 6214605u:goto L5ed3cd;
case 6214608u:goto L5ed3d0;
case 6214619u:goto L5ed3db;
case 6214631u:goto L5ed3e7;
case 6214640u:goto L5ed3f0;
case 6214646u:goto L5ed3f6;
case 6214657u:goto L5ed401;
case 6214660u:goto L5ed404;
case 6214671u:goto L5ed40f;
case 6214680u:goto L5ed418;
case 6214696u:goto L5ed428;
case 6214699u:goto L5ed42b;
case 6214721u:goto L5ed441;
case 6214734u:goto L5ed44e;
case 6214737u:goto L5ed451;
case 6214744u:goto L5ed458;
case 6214776u:goto L5ed478;
case 6214788u:goto L5ed484;
case 6214805u:goto L5ed495;
default:goto out_flags;}
L5ed340:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214464u);r4=p;}
r6=LD(u32,4,(8u+r4),6214465u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6214469u);r4=p;}
r7=LD(u32,4,(384u+r6),6214470u);
{u32 x=LD(u8,1,(8u+r7),6214476u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed385;
L5ed352:steps+=6;
ST(u8,1,(8u+r7),0u,6214482u);
r0=LD(u32,4,(424u+r6),6214486u);
r1=LD(u32,4,(0u+r0),6214492u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6214494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214496u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6214499u,6214497u);r4=p;pc=t;goto out;}
L5ed363:steps+=5;
r2=LD(u32,4,(396u+r6),6214499u);
r0=LD(u32,4,(0u+r2),6214505u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6214507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214509u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6214512u,6214510u);r4=p;pc=t;goto out;}
L5ed370:steps+=5;
r1=LD(u32,4,(388u+r6),6214512u);
r2=LD(u32,4,(0u+r1),6214518u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6214520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214522u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6214525u,6214523u);r4=p;pc=t;goto out;}
L5ed37d:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5ed451;
L5ed385:steps+=2;
{u32 x=LD(u8,1,(74u+r6),6214533u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed3d0;
L5ed38b:steps+=2;
{u32 x=LD(u32,4,(116u+r6),6214539u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ed3d0;
L5ed391:steps+=2;
{u32 x=LD(u8,1,(80u+r6),6214545u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed3ac;
L5ed397:steps+=2;
{u32 x=LD(u8,1,(90u+r6),6214551u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed3ac;
L5ed39d:steps+=4;
r0=LD(u32,4,(24u+r7),6214557u);
ST(u32,4,(424u+r6),r0,6214560u);
ST(u8,1,(8u+r7),1u,6214566u);
goto L5ed3d0;
L5ed3ac:steps+=2;
{u32 x=LD(u8,1,(88u+r6),6214572u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed3bd;
L5ed3b2:steps+=3;
r1=LD(u32,4,(20u+r7),6214578u);
ST(u32,4,(424u+r6),r1,6214581u);
goto L5ed3d0;
L5ed3bd:steps+=6;
r2=LD(u32,4,(0u+r6),6214589u);
ST(u32,4,(20u+r2),46u,6214591u);
r0=LD(u32,4,(0u+r6),6214598u);
r1=LD(u32,4,(0u+r0),6214600u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214602u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6214605u,6214603u);r4=p;pc=t;goto out;}
L5ed3cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ed3d0:steps+=4;
r2=LD(u32,4,(412u+r6),6214608u);
r0=LD(u32,4,(0u+r2),6214614u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214616u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6214619u,6214617u);r4=p;pc=t;goto out;}
L5ed3db:steps+=4;
r1=LD(u32,4,(392u+r6),6214619u);
r2=LD(u32,4,(8u+r1),6214625u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214628u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6214631u,6214629u);r4=p;pc=t;goto out;}
L5ed3e7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r6),6214634u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ed451;
L5ed3f0:steps+=2;
{u32 x=LD(u8,1,(16u+r7),6214640u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ed404;
L5ed3f6:steps+=4;
r0=LD(u32,4,(420u+r6),6214646u);
r1=LD(u32,4,(0u+r0),6214652u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214654u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6214657u,6214655u);r4=p;pc=t;goto out;}
L5ed401:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ed404:steps+=4;
r2=LD(u32,4,(416u+r6),6214660u);
r0=LD(u32,4,(0u+r2),6214666u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214668u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6214671u,6214669u);r4=p;pc=t;goto out;}
L5ed40f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(74u+r6),6214674u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed42b;
L5ed418:steps+=6;
r2=LD(u8,1,(8u+r7),6214680u);
r1=LD(u32,4,(424u+r6),6214684u);
r0=LD(u32,4,(0u+r1),6214690u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6214692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214693u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6214696u,6214694u);r4=p;pc=t;goto out;}
L5ed428:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ed42b:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6214699u)))<<0)&255u);
r1=LD(u32,4,(396u+r6),6214702u);
r0=LD(u32,4,(0u+r1),6214708u);
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6214717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214718u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6214721u,6214719u);r4=p;pc=t;goto out;}
L5ed441:steps+=5;
r1=LD(u32,4,(388u+r6),6214721u);
r2=LD(u32,4,(0u+r1),6214727u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6214729u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214731u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6214734u,6214732u);r4=p;pc=t;goto out;}
L5ed44e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ed451:steps+=3;
r0=LD(u32,4,(8u+r6),6214737u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed495;
L5ed458:steps+=11;
r1=LD(u32,4,(12u+r7),6214744u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r0),r1,6214749u);
{u32 x=LD(u8,1,(8u+r7),6214752u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r6),6214755u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r7),6214764u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r0),r2,6214767u);
{u32 x=LD(u8,1,(64u+r6),6214770u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed495;
L5ed478:steps+=3;
r1=LD(u32,4,(400u+r6),6214776u);
{u32 x=LD(u8,1,(17u+r1),6214782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ed495;
L5ed484:steps+=6;
r0=LD(u32,4,(8u+r6),6214788u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(90u+r6),6214793u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r0),6214802u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r0),z,6214802u);}
L5ed495:steps+=3;
{u32 x=LD(u32,4,r4,6214805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6214806u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6214807u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ed4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6214816u:goto L5ed4a0;
case 6214833u:goto L5ed4b1;
case 6214845u:goto L5ed4bd;
case 6214848u:goto L5ed4c0;
default:goto out_flags;}
L5ed4a0:steps+=5;
r0=LD(u32,4,(4u+r4),6214816u);
{u32 x=LD(u8,1,(74u+r0),6214820u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214824u);r4=p;}
r6=LD(u32,4,(384u+r0),6214825u);
if(zf)goto L5ed4c0;
L5ed4b1:steps+=4;
r1=LD(u32,4,(424u+r0),6214833u);
r2=LD(u32,4,(8u+r1),6214839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6214842u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6214845u,6214843u);r4=p;pc=t;goto out;}
L5ed4bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ed4c0:steps+=3;
{u32 x=LD(u32,4,(12u+r6),6214848u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6214848u);}
{u32 x=LD(u32,4,r4,6214852u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6214853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ed4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6214864u:goto L5ed4d0;
case 6214876u:goto L5ed4dc;
default:goto out_flags;}
L5ed4d0:steps+=6;
r0=LD(u32,4,(4u+r6),6214864u);
r1=LD(u32,4,(0u+r0),6214867u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6214869u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6214871u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6214873u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6214876u,6214874u);r4=p;pc=t;goto out;}
L5ed4dc:steps+=7;
ST(u32,4,(384u+r6),r0,6214876u);
ST(u32,4,(0u+r0),6214464u,6214882u);
ST(u32,4,(4u+r0),6214816u,6214888u);
ST(u8,1,(8u+r0),0u,6214895u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{pc=6214016u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ed500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6214912u:goto L5ed500;
case 6214944u:goto L5ed520;
case 6214950u:goto L5ed526;
case 6214951u:goto L5ed527;
case 6214960u:goto L5ed530;
case 6215006u:goto L5ed55e;
case 6215007u:goto L5ed55f;
case 6215008u:goto L5ed560;
case 6215014u:goto L5ed566;
case 6215019u:goto L5ed56b;
default:goto out_flags;}
L5ed500:steps+=9;
r1=LD(u32,4,(12u+r0),6214912u);
r2=LD(u32,4,(8u+r1),6214915u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6214918u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r1),6214921u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6214923u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r0),4294967295u,6214925u);
ST(u32,4,(4u+r0),r2,6214932u);
ST(u32,4,(0u+r0),0u,6214935u);
{pc=LD(u32,4,r4,6214941u);r4+=4;goto out;}
L5ed520:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6214944u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ed55f;
L5ed526:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6214950u);r4=p;}
L5ed527:steps+=3;
r1=LD(u32,4,(12u+r0),6214951u);
{u32 x=LD(u32,4,(12u+r1),6214954u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed560;
L5ed530:steps+=17;
r1=LD(u32,4,(8u+r1),6214960u);
{u32 x=LD(u32,4,(20u+r0),6214963u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6214963u);}
r2=LD(u32,4,(12u+r0),6214966u);
r1=LD(u32,4,(12u+r2),6214969u);
r2=LD(u32,4,(8u+r0),6214972u);
ST(u32,4,(12u+r0),r1,6214975u);
r7=LD(u32,4,(0u+r1),6214978u);
r1=LD(u32,4,(4u+r1),6214980u);
{u32 x=r1,y=(LD(u32,4,(0u+r7),6214983u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,6214987u);
r1=LD(u32,4,(12u+r0),6214990u);
r1=LD(u32,4,(8u+r1),6214993u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r0),r1,6215001u);
if((sf^of)){if(steps>=X->end){pc=6214951u;goto out_flags;}goto L5ed527;}
L5ed55e:steps+=1;
{u32 x=LD(u32,4,r4,6215006u);r4+=4;r7=x;}
L5ed55f:steps+=1;
{pc=LD(u32,4,r4,6215007u);r4+=4;goto out;}
L5ed560:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6215008u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ed56b;
L5ed566:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6215014u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6215006u;goto out_flags;}goto L5ed55e;}
L5ed56b:steps+=2;
{u32 x=LD(u32,4,r4,6215019u);r4+=4;r7=x;}
{if(steps>=X->end){pc=6214912u;goto out_flags;}goto L5ed500;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ed580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6215040u:goto L5ed580;
default:goto out_flags;}
L5ed580:steps+=16;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6215042u);
ST(u32,4,(4u+r0),r1,6215044u);
ST(u32,4,(8u+r0),r1,6215047u);
ST(u32,4,(12u+r0),r2,6215050u);
ST(u32,4,(16u+r0),r2,6215053u);
ST(u32,4,(20u+r0),r1,6215056u);
r1=LD(u32,4,(0u+r2),6215059u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6215061u);r4=p;}
r6=LD(u32,4,(4u+r2),6215062u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6215065u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r0),r6,6215067u);
r2=LD(u32,4,(8u+r2),6215070u);
ST(u32,4,(8u+r0),r2,6215073u);
{u32 x=LD(u32,4,r4,6215076u);r4+=4;r6=x;}
{pc=6214944u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ed5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6215088u:goto L5ed5b0;
case 6215137u:goto L5ed5e1;
case 6215144u:goto L5ed5e8;
case 6215155u:goto L5ed5f3;
case 6215163u:goto L5ed5fb;
case 6215167u:goto L5ed5ff;
case 6215168u:goto L5ed600;
case 6215175u:goto L5ed607;
case 6215189u:goto L5ed615;
case 6215208u:goto L5ed628;
case 6215213u:goto L5ed62d;
case 6215216u:goto L5ed630;
case 6215223u:goto L5ed637;
case 6215237u:goto L5ed645;
case 6215263u:goto L5ed65f;
case 6215268u:goto L5ed664;
case 6215279u:goto L5ed66f;
case 6215293u:goto L5ed67d;
case 6215321u:goto L5ed699;
case 6215326u:goto L5ed69e;
case 6215328u:goto L5ed6a0;
case 6215339u:goto L5ed6ab;
case 6215353u:goto L5ed6b9;
case 6215381u:goto L5ed6d5;
case 6215393u:goto L5ed6e1;
case 6215398u:goto L5ed6e6;
case 6215408u:goto L5ed6f0;
case 6215419u:goto L5ed6fb;
case 6215432u:goto L5ed708;
case 6215458u:goto L5ed722;
case 6215470u:goto L5ed72e;
case 6215490u:goto L5ed742;
case 6215510u:goto L5ed756;
case 6215530u:goto L5ed76a;
case 6215534u:goto L5ed76e;
case 6215561u:goto L5ed789;
case 6215565u:goto L5ed78d;
default:goto out_flags;}
L5ed5b0:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6215091u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6215092u);r4=p;}
r5=LD(u32,4,(0u+r1),6215093u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6215095u);r4=p;}
r3=r0;
r0=LD(u32,4,(7730536u+(r3<<2)),6215098u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6215105u);r4=p;}
r7=LD(u32,4,(8u+r1),6215106u);
r2=(0u+(r7<<3));
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r1),6215120u);
ST(u32,4,(20u+r4),r0,6215123u);
ST(u32,4,(16u+r4),r5,6215127u);
if((sf^of))goto L5ed722;
L5ed5e1:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(12u+r1),6215139u);
if(!(sf^of))goto L5ed5f3;
L5ed5e8:steps+=7;
{u32 x=LD(u32,4,r4,6215144u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6215145u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6215146u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6215150u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6215154u);r4+=4;goto out;}
L5ed5f3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed789;
L5ed5fb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ed615;
L5ed5ff:steps+=1;

L5ed600:steps+=3;
r6=LD(u32,4,(12u+r6),6215168u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6215144u;goto out_flags;}goto L5ed5e8;}
L5ed607:steps+=6;
r0=LD(u32,4,(0u+r6),6215175u);
r2=LD(u32,4,(4u+r6),6215177u);
r7=LD(u32,4,(8u+r6),6215180u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),6215183u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6215168u;goto out_flags;}goto L5ed600;}
L5ed615:steps+=6;
r0=LD(u8,1,(0u+r2),6215189u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6215192u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ed78d;
L5ed628:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5ed645;
L5ed62d:steps+=1;
r1=(0u+r1);
L5ed630:steps+=3;
r6=LD(u32,4,(12u+r6),6215216u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6215144u;goto out_flags;}goto L5ed5e8;}
L5ed637:steps+=6;
r1=LD(u32,4,(0u+r6),6215223u);
r2=LD(u32,4,(4u+r6),6215225u);
r7=LD(u32,4,(8u+r6),6215228u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6215231u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6215216u;goto out_flags;}goto L5ed630;}
L5ed645:steps+=8;
r1=8u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(0u+r2),6215244u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ed78d;
L5ed65f:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5ed67d;
L5ed664:steps+=3;
r6=LD(u32,4,(12u+r6),6215268u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6215144u;goto out_flags;}goto L5ed5e8;}
L5ed66f:steps+=6;
r1=LD(u32,4,(0u+r6),6215279u);
r2=LD(u32,4,(4u+r6),6215281u);
r7=LD(u32,4,(8u+r6),6215284u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6215287u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6215268u;goto out_flags;}goto L5ed664;}
L5ed67d:steps+=8;
r5=LD(u8,1,(0u+r2),6215293u);
r1=16u;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6215301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ed78d;
L5ed699:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5ed6b9;
L5ed69e:steps+=1;
r7=r7;
L5ed6a0:steps+=3;
r6=LD(u32,4,(12u+r6),6215328u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6215144u;goto out_flags;}goto L5ed5e8;}
L5ed6ab:steps+=6;
r1=LD(u32,4,(0u+r6),6215339u);
r2=LD(u32,4,(4u+r6),6215341u);
r7=LD(u32,4,(8u+r6),6215344u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6215347u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6215328u;goto out_flags;}goto L5ed6a0;}
L5ed6b9:steps+=8;
r5=LD(u8,1,(0u+r2),6215353u);
r1=24u;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6215361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ed78d;
L5ed6d5:steps+=3;
r3=LD(u32,4,(16u+r4),6215381u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed78d;
L5ed6e1:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5ed708;
L5ed6e6:steps+=1;
goto L5ed6f0;
L5ed6f0:steps+=3;
r6=LD(u32,4,(12u+r6),6215408u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6215144u;goto out_flags;}goto L5ed5e8;}
L5ed6fb:steps+=5;
r1=LD(u32,4,(0u+r6),6215419u);
r2=LD(u32,4,(4u+r6),6215421u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6215424u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r6),6215426u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6215408u;goto out_flags;}goto L5ed6f0;}
L5ed708:steps+=12;
r2=LD(u8,1,(0u+r2),6215432u);
r1=32u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,r4,6215444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6215445u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6215446u);r4+=4;r5=x;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r4),6215449u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6215453u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6215457u);r4+=4;goto out;}
L5ed722:steps+=5;
r0=LD(u8,1,(0u+r2),6215458u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6215461u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ed78d;
L5ed72e:steps+=7;
r6=LD(u8,1,(1u+r2),6215470u);
r1=8u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ed78d;
L5ed742:steps+=7;
r6=LD(u8,1,(2u+r2),6215490u);
r1=16u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ed78d;
L5ed756:steps+=7;
r6=LD(u8,1,(3u+r2),6215510u);
r1=24u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ed78d;
L5ed76a:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed78d;
L5ed76e:steps+=12;
r2=LD(u8,1,(4u+r2),6215534u);
r1=32u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,r4,6215547u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6215548u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6215549u);r4+=4;r5=x;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r4),6215552u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6215556u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6215560u);r4+=4;goto out;}
L5ed789:steps+=1;
r0=LD(u32,4,(20u+r4),6215561u);
L5ed78d:steps+=7;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6215565u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6215569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6215570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6215571u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6215572u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6215576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ed7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6215584u:goto L5ed7a0;
case 6215614u:goto L5ed7be;
case 6215621u:goto L5ed7c5;
default:goto out_flags;}
L5ed7a0:steps+=12;
{u32 x=r0,y=(LD(u32,4,(0u+r1),6215584u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6215591u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(4u+r1),6215602u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6215602u);}
{u32 x=LD(u32,4,(8u+r1),6215605u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6215605u);}
{u32 x=LD(u32,4,(8u+r1),6215608u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ed7c5;
L5ed7be:steps+=2;
r0=r1;
{pc=6214944u;goto out_flags;}
L5ed7c5:steps+=1;
{pc=LD(u32,4,r4,6215621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ed7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6215632u:goto L5ed7d0;
case 6215642u:goto L5ed7da;
case 6215648u:goto L5ed7e0;
case 6215657u:goto L5ed7e9;
case 6215695u:goto L5ed80f;
case 6215696u:goto L5ed810;
default:goto out_flags;}
L5ed7d0:steps+=3;
r2=1u;
{u32 x=LD(u32,4,(8u+r0),6215637u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ed810;
L5ed7da:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6215642u);r4=p;}
goto L5ed7e0;
L5ed7e0:steps+=3;
r1=LD(u32,4,(12u+r0),6215648u);
{u32 x=LD(u32,4,(12u+r1),6215651u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed80f;
L5ed7e9:steps+=14;
r1=LD(u32,4,(8u+r1),6215657u);
{u32 x=LD(u32,4,(20u+r0),6215660u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6215660u);}
r1=LD(u32,4,(12u+r0),6215663u);
r1=LD(u32,4,(12u+r1),6215666u);
ST(u32,4,(12u+r0),r1,6215669u);
r6=LD(u32,4,(0u+r1),6215672u);
r1=LD(u32,4,(4u+r1),6215674u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),6215677u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,6215679u);
r1=LD(u32,4,(12u+r0),6215682u);
r1=LD(u32,4,(8u+r1),6215685u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r0),r1,6215690u);
if((sf^of)){if(steps>=X->end){pc=6215648u;goto out_flags;}goto L5ed7e0;}
L5ed80f:steps+=1;
{u32 x=LD(u32,4,r4,6215695u);r4+=4;r6=x;}
L5ed810:steps+=1;
{pc=LD(u32,4,r4,6215696u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ed820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6215712u:goto L5ed820;
case 6215718u:goto L5ed826;
case 6215723u:goto L5ed82b;
case 6215727u:goto L5ed82f;
default:goto out_flags;}
L5ed820:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6215712u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ed82f;
L5ed826:steps+=1;
{u32 t=6214912u,p=r4-4;ST(u32,4,p,6215723u,6215718u);r4=p;pc=t;goto out;}
L5ed82b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6215726u);r4+=4;goto out;}
L5ed82f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6215729u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ed840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6215744u:goto L5ed840;
case 6215785u:goto L5ed869;
case 6215789u:goto L5ed86d;
case 6215799u:goto L5ed877;
case 6215807u:goto L5ed87f;
case 6215814u:goto L5ed886;
case 6215818u:goto L5ed88a;
case 6215837u:goto L5ed89d;
case 6215856u:goto L5ed8b0;
case 6215865u:goto L5ed8b9;
case 6215870u:goto L5ed8be;
case 6215874u:goto L5ed8c2;
case 6215883u:goto L5ed8cb;
case 6215909u:goto L5ed8e5;
case 6215925u:goto L5ed8f5;
case 6215934u:goto L5ed8fe;
case 6215939u:goto L5ed903;
case 6215943u:goto L5ed907;
case 6215969u:goto L5ed921;
case 6215985u:goto L5ed931;
case 6215994u:goto L5ed93a;
case 6215999u:goto L5ed93f;
case 6216007u:goto L5ed947;
case 6216033u:goto L5ed961;
case 6216049u:goto L5ed971;
case 6216058u:goto L5ed97a;
case 6216063u:goto L5ed97f;
case 6216071u:goto L5ed987;
case 6216081u:goto L5ed991;
case 6216116u:goto L5ed9b4;
case 6216132u:goto L5ed9c4;
case 6216152u:goto L5ed9d8;
case 6216172u:goto L5ed9ec;
case 6216192u:goto L5eda00;
case 6216196u:goto L5eda04;
case 6216211u:goto L5eda13;
case 6216254u:goto L5eda3e;
case 6216258u:goto L5eda42;
default:goto out_flags;}
L5ed840:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r6),6215747u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6215750u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6215751u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6215752u);r4=p;}
r7=r0;
r0=LD(u32,4,(7730536u+(r7<<2)),6215755u);
ST(u32,4,(16u+r4),r0,6215762u);
r0=LD(u32,4,(0u+r6),6215766u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+(r1<<3));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ed9b4;
L5ed869:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ed877;
L5ed86d:steps+=6;
{u32 x=LD(u32,4,r4,6215789u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6215790u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6215794u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6215798u);r4+=4;goto out;}
L5ed877:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eda3e;
L5ed87f:steps+=2;
r0=r6;
{u32 t=6215712u,p=r4-4;ST(u32,4,p,6215814u,6215809u);r4=p;pc=t;goto out;}
L5ed886:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6215789u;goto out_flags;}goto L5ed86d;}
L5ed88a:steps+=6;
r0=LD(u32,4,(4u+r6),6215818u);
r3=LD(u8,1,(0u+r0),6215821u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6215824u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5eda42;
L5ed89d:steps+=6;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6215840u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(8u+r6),6215846u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6215846u);}
r0=r6;
{u32 t=6215632u,p=r4-4;ST(u32,4,p,6215856u,6215851u);r4=p;pc=t;goto out;}
L5ed8b0:steps+=2;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eda42;
L5ed8b9:steps+=1;
{u32 t=6215712u,p=r4-4;ST(u32,4,p,6215870u,6215865u);r4=p;pc=t;goto out;}
L5ed8be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ed8cb;
L5ed8c2:steps+=6;
{u32 x=LD(u32,4,r4,6215874u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6215877u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6215878u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6215882u);r4+=4;goto out;}
L5ed8cb:steps+=8;
r0=LD(u32,4,(4u+r6),6215883u);
r2=LD(u8,1,(0u+r0),6215886u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(0u+r6),6215894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5eda42;
L5ed8e5:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6215909u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6215909u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6215915u);
r0=r6;
{u32 t=6215632u,p=r4-4;ST(u32,4,p,6215925u,6215920u);r4=p;pc=t;goto out;}
L5ed8f5:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eda42;
L5ed8fe:steps+=1;
{u32 t=6215712u,p=r4-4;ST(u32,4,p,6215939u,6215934u);r4=p;pc=t;goto out;}
L5ed903:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6215874u;goto out_flags;}goto L5ed8c2;}
L5ed907:steps+=8;
r0=LD(u32,4,(4u+r6),6215943u);
r2=LD(u8,1,(0u+r0),6215946u);
r1=16u;
{u32 x=r1,y=(LD(u32,4,(0u+r6),6215954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5eda42;
L5ed921:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6215969u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6215969u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6215975u);
r0=r6;
{u32 t=6215632u,p=r4-4;ST(u32,4,p,6215985u,6215980u);r4=p;pc=t;goto out;}
L5ed931:steps+=2;
{u32 x=r7,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eda42;
L5ed93a:steps+=1;
{u32 t=6215712u,p=r4-4;ST(u32,4,p,6215999u,6215994u);r4=p;pc=t;goto out;}
L5ed93f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6215874u;goto out_flags;}goto L5ed8c2;}
L5ed947:steps+=8;
r0=LD(u32,4,(4u+r6),6216007u);
r2=LD(u8,1,(0u+r0),6216010u);
r1=24u;
{u32 x=r1,y=(LD(u32,4,(0u+r6),6216018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5eda42;
L5ed961:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6216033u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6216033u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6216039u);
r0=r6;
{u32 t=6215632u,p=r4-4;ST(u32,4,p,6216049u,6216044u);r4=p;pc=t;goto out;}
L5ed971:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eda42;
L5ed97a:steps+=1;
{u32 t=6215712u,p=r4-4;ST(u32,4,p,6216063u,6216058u);r4=p;pc=t;goto out;}
L5ed97f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6215874u;goto out_flags;}goto L5ed8c2;}
L5ed987:steps+=3;
r0=LD(u32,4,(0u+r6),6216071u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eda42;
L5ed991:steps+=15;
r1=32u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4u+r6),6216088u);
r2=LD(u8,1,(0u+r0),6216091u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6216099u);
{u32 x=LD(u32,4,r4,6216101u);r4+=4;r7=x;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6216106u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6216110u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6216111u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6216115u);r4+=4;goto out;}
L5ed9b4:steps+=6;
r5=LD(u32,4,(4u+r6),6216116u);
r3=LD(u8,1,(0u+r5),6216119u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eda13;
L5ed9c4:steps+=7;
r2=LD(u8,1,(1u+r5),6216132u);
r1=8u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eda13;
L5ed9d8:steps+=7;
r2=LD(u8,1,(2u+r5),6216152u);
r1=16u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eda13;
L5ed9ec:steps+=7;
r2=LD(u8,1,(3u+r5),6216172u);
r1=24u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eda13;
L5eda00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eda13;
L5eda04:steps+=5;
r2=LD(u8,1,(4u+r5),6216196u);
r1=32u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5eda13:steps+=19;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(0u+r0+(r5<<0));
{u32 x=r7,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r6),r1,6216228u);
r1=LD(u32,4,(8u+r6),6216231u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r7,6216236u);
{u32 x=LD(u32,4,r4,6216238u);r4+=4;r7=x;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6216241u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6216245u);r4+=4;r5=x;}
ST(u32,4,(8u+r6),r1,6216246u);
{u32 x=LD(u32,4,r4,6216249u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6216253u);r4+=4;goto out;}
L5eda3e:steps+=1;
r3=LD(u32,4,(16u+r4),6216254u);
L5eda42:steps+=9;
{u32 x=r7,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6216261u);
{u32 x=LD(u32,4,r4,6216263u);r4+=4;r7=x;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6216266u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6216270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6216271u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6216275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eda60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6216288u:goto L5eda60;
case 6216302u:goto L5eda6e;
case 6216309u:goto L5eda75;
case 6216313u:goto L5eda79;
case 6216318u:goto L5eda7e;
case 6216322u:goto L5eda82;
case 6216341u:goto L5eda95;
case 6216361u:goto L5edaa9;
case 6216365u:goto L5edaad;
case 6216384u:goto L5edac0;
case 6216404u:goto L5edad4;
case 6216406u:goto L5edad6;
case 6216424u:goto L5edae8;
case 6216428u:goto L5edaec;
case 6216433u:goto L5edaf1;
default:goto out_flags;}
L5eda60:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6216290u);r4=p;}
r6=LD(u32,4,(8u+r4),6216291u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6216295u);r4=p;}
r7=LD(u32,4,(16u+r4),6216296u);
if(!zf)goto L5eda75;
L5eda6e:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,6216304u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r1,6216305u);
{u32 x=LD(u32,4,r4,6216307u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6216308u);r4+=4;goto out;}
L5eda75:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eda7e;
L5eda79:steps+=4;
{u32 x=LD(u32,4,r4,6216313u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,6216314u);
{u32 x=LD(u32,4,r4,6216316u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6216317u);r4+=4;goto out;}
L5eda7e:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5edaad;
L5eda82:steps+=8;
r2=r6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r6,6216337u);
if(!(sf^of))goto L5edaa9;
L5eda95:steps+=8;
r1=(4294967295u+r2);
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r2;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r7=r6;
goto L5edad6;
L5edaa9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5edad6;
L5edaad:steps+=8;
r2=r1;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r1,6216380u);
if(!(sf^of))goto L5edad4;
L5edac0:steps+=8;
r1=(4294967295u+r2);
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r6;
goto L5edad6;
L5edad4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5edad6:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(3221225472u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(3221225472u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5edaec;
L5edae8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5edaf1;
L5edaec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r3),6216430u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6216430u);}
L5edaf1:steps+=3;
{u32 x=LD(u32,4,r4,6216433u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6216434u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6216435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5edb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6216448u:goto L5edb00;
case 6216482u:goto L5edb22;
case 6216489u:goto L5edb29;
case 6216496u:goto L5edb30;
case 6216508u:goto L5edb3c;
case 6216514u:goto L5edb42;
case 6216517u:goto L5edb45;
case 6216524u:goto L5edb4c;
default:goto out_flags;}
L5edb00:steps+=9;
r0=r1;
r2=r1;
{u32 k=(21u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2097151u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(788u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5edb45;
L5edb22:steps+=2;
{u32 x=r0,y=(1073741824u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5edb3c;
L5edb29:steps+=1;
r4=(0u+r4);
L5edb30:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1073741824u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6216496u;goto out_flags;}goto L5edb30;}
L5edb3c:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r1,6216510u);
if(zf)goto L5edb4c;
L5edb42:steps+=2;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6216516u);r4+=4;goto out;}
L5edb45:steps+=2;
r1=4294957297u;
ST(u32,4,(0u+r6),r1,6216522u);
L5edb4c:steps+=1;
{pc=LD(u32,4,r4,6216524u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5edb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6216528u:goto L5edb50;
case 6216553u:goto L5edb69;
case 6216555u:goto L5edb6b;
case 6216565u:goto L5edb75;
case 6216588u:goto L5edb8c;
case 6216601u:goto L5edb99;
case 6216608u:goto L5edba0;
case 6216622u:goto L5edbae;
case 6216631u:goto L5edbb7;
case 6216643u:goto L5edbc3;
case 6216656u:goto L5edbd0;
case 6216665u:goto L5edbd9;
case 6216679u:goto L5edbe7;
case 6216681u:goto L5edbe9;
case 6216686u:goto L5edbee;
case 6216692u:goto L5edbf4;
case 6216704u:goto L5edc00;
case 6216712u:goto L5edc08;
case 6216724u:goto L5edc14;
case 6216744u:goto L5edc28;
case 6216746u:goto L5edc2a;
case 6216756u:goto L5edc34;
case 6216759u:goto L5edc37;
case 6216770u:goto L5edc42;
case 6216774u:goto L5edc46;
case 6216780u:goto L5edc4c;
case 6216784u:goto L5edc50;
case 6216802u:goto L5edc62;
case 6216804u:goto L5edc64;
case 6216822u:goto L5edc76;
case 6216829u:goto L5edc7d;
case 6216839u:goto L5edc87;
case 6216843u:goto L5edc8b;
case 6216848u:goto L5edc90;
case 6216855u:goto L5edc97;
case 6216859u:goto L5edc9b;
case 6216872u:goto L5edca8;
case 6216882u:goto L5edcb2;
default:goto out_flags;}
L5edb50:steps+=9;
r0=LD(u32,4,(12u+r4),6216528u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6216540u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6216541u);r4=p;}
r5=LD(u32,4,(152u+r4),6216542u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6216549u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6216550u);r4=p;}
if(!zf)goto L5edb6b;
L5edb69:steps+=1;
r0=r5;
L5edb6b:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6216559u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6216565u,6216560u);r4=p;pc=t;goto out;}
L5edb75:steps+=7;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,6216565u);r4=p;}
r1=(28u+r4);
r6=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6216576u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6216578u);r4=p;}
ST(u32,4,(32u+r4),r6,6216579u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6216588u,6216583u);r4=p;pc=t;goto out;}
L5edb8c:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5edc46;
L5edb99:steps+=2;
r3=r6;
goto L5edba0;
L5edba0:steps+=4;
r2=LD(u32,4,(156u+r4),6216608u);
r1=LD(u32,4,(0u+r2+(r7<<2)),6216615u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5edc2a;
L5edbae:steps+=3;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4+(r1<<2)),6216625u);
if(!(sf^of))goto L5edbc3;
L5edbb7:steps+=4;
r0=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5edca8;
L5edbc3:steps+=4;
ST(u32,4,(0u+r3),r6,6216643u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
r3=(0u+r3);
L5edbd0:steps+=3;
r2=LD(u32,4,(20u+r4+(r0<<2)),6216656u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5edbe9;
L5edbd9:steps+=5;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4+(r0<<2)),r2,6216668u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6216656u;goto out_flags;}goto L5edbd0;}
L5edbe7:steps+=1;
goto L5edc00;
L5edbe9:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5edbf4;
L5edbee:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6216686u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6216686u);}
goto L5edc00;
L5edbf4:steps+=4;
r2=LD(u32,4,(16u+r4+(r0<<2)),6216692u);
r0=(20u+r4+(r0<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6216702u);
L5edc00:steps+=3;
r0=(1u+r1);
{u32 x=r0,y=(33u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5edc37;
L5edc08:steps+=5;
r1=LD(u32,4,(20u+r4+(r0<<2)),6216712u);
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5edc37;
L5edc14:steps+=7;
r6=r1;
r1=LD(u32,4,(16u+r4+(r0<<2)),6216726u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4+(r0<<2)),r1,6216732u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(33u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6216712u;goto out_flags;}goto L5edc08;}
L5edc28:steps+=1;
goto L5edc37;
L5edc2a:steps+=2;
{u32 x=LD(u32,4,(164u+r4),6216746u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5edc37;
L5edc34:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5edc37:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6216608u;goto out_flags;}goto L5edba0;}
L5edc42:steps+=1;
r6=LD(u32,4,(16u+r4),6216770u);
L5edc46:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5edc9b;
L5edc4c:steps+=2;
r7=r6;
r7=r7;
L5edc50:steps+=6;
r2=LD(u32,4,(156u+r4),6216784u);
r2=LD(u32,4,(0u+r2+(r3<<2)),6216791u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5edc7d;
L5edc62:steps+=1;
r6=LD(u32,4,(0u+r7),6216802u);
L5edc64:steps+=8;
r5=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6216804u;goto out_flags;}goto L5edc64;}
L5edc76:steps+=1;
r5=LD(u32,4,(160u+r4),6216822u);
L5edc7d:steps+=2;
{u32 x=LD(u32,4,(164u+r4),6216829u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5edc8b;
L5edc87:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5edc90;
L5edc8b:steps+=2;
ST(u32,4,(0u+r7),r0,6216843u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5edc90:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6216784u;goto out_flags;}goto L5edc50;}
L5edc97:steps+=1;
r6=LD(u32,4,(16u+r4),6216855u);
L5edc9b:steps+=7;
{u32 x=LD(u32,4,r4,6216859u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6216862u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6216863u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6216864u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6216871u);r4+=4;goto out;}
L5edca8:steps+=3;
r2=LD(u32,4,(16u+r4),6216872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6216876u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6216882u,6216877u);r4=p;pc=t;goto out;}
L5edcb2:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6216885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6216886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6216887u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6216890u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6216897u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5edcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6216912u:goto L5edcd0;
case 6216933u:goto L5edce5;
case 6216951u:goto L5edcf7;
case 6216962u:goto L5edd02;
case 6216967u:goto L5edd07;
case 6216980u:goto L5edd14;
case 6216984u:goto L5edd18;
case 6216988u:goto L5edd1c;
case 6216992u:goto L5edd20;
case 6216997u:goto L5edd25;
case 6217002u:goto L5edd2a;
default:goto out_flags;}
L5edcd0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6216912u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6216913u);r4=p;}
r3=LD(u32,4,(0u+r0),6216914u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6216916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6216917u);r4=p;}
r6=LD(u32,4,(4u+r0),6216918u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6216921u);r4=p;}
r1=r6;
ST(u32,4,(16u+r4),r6,6216924u);
{u32 t=6283632u,p=r4-4;ST(u32,4,p,6216933u,6216928u);r4=p;pc=t;goto out;}
L5edce5:steps+=8;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967295u+r3);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6216943u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6216943u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L5edcf7:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
r1=r0;
if(((sf^of)|zf))goto L5edd18;
L5edd02:steps+=2;
r7=(1u+r2);
r6=r3;
L5edd07:steps+=5;
r5=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6216967u;goto out_flags;}goto L5edd07;}
L5edd14:steps+=1;
r6=LD(u32,4,(16u+r4),6216980u);
L5edd18:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5edd25;
L5edd1c:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5edd2a;
L5edd20:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=6216951u;goto out_flags;}goto L5edcf7;}
L5edd25:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=6216951u;goto out_flags;}goto L5edcf7;}
L5edd2a:steps+=7;
{u32 x=LD(u32,4,r4,6217002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6217003u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6217004u);r4+=4;r5=x;}
r0=r2;
{u32 x=LD(u32,4,r4,6217007u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6217008u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6217009u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5edd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6217024u:goto L5edd40;
case 6217047u:goto L5edd57;
case 6217052u:goto L5edd5c;
case 6217060u:goto L5edd64;
case 6217074u:goto L5edd72;
case 6217090u:goto L5edd82;
case 6217114u:goto L5edd9a;
case 6217132u:goto L5eddac;
case 6217161u:goto L5eddc9;
case 6217170u:goto L5eddd2;
case 6217183u:goto L5edddf;
case 6217184u:goto L5edde0;
case 6217190u:goto L5edde6;
case 6217202u:goto L5eddf2;
case 6217225u:goto L5ede09;
case 6217232u:goto L5ede10;
case 6217268u:goto L5ede34;
case 6217281u:goto L5ede41;
case 6217285u:goto L5ede45;
case 6217307u:goto L5ede5b;
case 6217309u:goto L5ede5d;
case 6217332u:goto L5ede74;
case 6217351u:goto L5ede87;
case 6217364u:goto L5ede94;
case 6217372u:goto L5ede9c;
case 6217380u:goto L5edea4;
case 6217414u:goto L5edec6;
case 6217441u:goto L5edee1;
case 6217449u:goto L5edee9;
case 6217451u:goto L5edeeb;
case 6217481u:goto L5edf09;
case 6217488u:goto L5edf10;
case 6217504u:goto L5edf20;
case 6217509u:goto L5edf25;
case 6217516u:goto L5edf2c;
case 6217535u:goto L5edf3f;
case 6217536u:goto L5edf40;
case 6217542u:goto L5edf46;
case 6217554u:goto L5edf52;
case 6217585u:goto L5edf71;
case 6217622u:goto L5edf96;
case 6217635u:goto L5edfa3;
case 6217639u:goto L5edfa7;
case 6217661u:goto L5edfbd;
case 6217663u:goto L5edfbf;
case 6217686u:goto L5edfd6;
case 6217705u:goto L5edfe9;
case 6217718u:goto L5edff6;
case 6217726u:goto L5edffe;
case 6217734u:goto L5ee006;
case 6217768u:goto L5ee028;
case 6217795u:goto L5ee043;
case 6217803u:goto L5ee04b;
case 6217805u:goto L5ee04d;
case 6217848u:goto L5ee078;
case 6217855u:goto L5ee07f;
case 6217871u:goto L5ee08f;
case 6217883u:goto L5ee09b;
case 6217904u:goto L5ee0b0;
case 6217911u:goto L5ee0b7;
case 6217917u:goto L5ee0bd;
case 6217925u:goto L5ee0c5;
case 6217935u:goto L5ee0cf;
default:goto out_flags;}
L5edd40:steps+=9;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6217027u);r4=p;}
r5=LD(u32,4,(72u+r4),6217028u);
r0=LD(u32,4,(12u+r5),6217032u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6217035u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,6217041u);
if(zf)goto L5edd64;
L5edd57:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5edd64;
L5edd5c:steps+=5;
{u32 x=LD(u32,4,r4,6217052u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6217055u);r4+=4;r5=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6217059u);r4+=4;goto out;}
L5edd64:steps+=5;
r1=LD(u32,4,(16u+r5),6217060u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6217063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6217064u);r4=p;}
r6=(40u+r4);
{u32 t=6216448u,p=r4-4;ST(u32,4,p,6217074u,6217069u);r4=p;pc=t;goto out;}
L5edd72:steps+=4;
r1=LD(u32,4,(20u+r5),6217074u);
r6=(52u+r4);
ST(u32,4,(56u+r4),r0,6217081u);
{u32 t=6216448u,p=r4-4;ST(u32,4,p,6217090u,6217085u);r4=p;pc=t;goto out;}
L5edd82:steps+=8;
r6=LD(u32,4,(88u+r4),6217090u);
r3=r0;
r0=LD(u32,4,(0u+r5),6217096u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6217102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6217104u);r4=p;}
ST(u32,4,(44u+r4),r3,6217105u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6217114u,6217109u);r4=p;pc=t;goto out;}
L5edd9a:steps+=6;
r1=LD(u32,4,(0u+r5),6217114u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6217120u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6217122u);r4=p;}
ST(u32,4,(40u+r4),r0,6217123u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6217132u,6217127u);r4=p;pc=t;goto out;}
L5eddac:steps+=8;
r2=LD(u32,4,(56u+r4),6217132u);
ST(u32,4,(44u+r4),r0,6217136u);
r0=LD(u32,4,(112u+r4),6217140u);
ST(u32,4,(0u+r0),r2,6217144u);
r0=LD(u32,4,(12u+r5),6217146u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5edf25;
L5eddc9:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5ee08f;
L5eddd2:steps+=3;
{u32 x=LD(u32,4,(4u+r5),6217170u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6217173u);
if(((sf^of)|zf))goto L5ee08f;
L5edddf:steps+=1;

L5edde0:steps+=2;
{u32 x=LD(u32,4,(92u+r4),6217184u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eddf2;
L5edde6:steps+=3;
r1=LD(u32,4,(8u+r5),6217190u);
{u32 x=LD(u32,4,(0u+r1+(r0<<2)),6217193u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5edf10;
L5eddf2:steps+=6;
ST(u32,4,(44u+r4),r7,6217202u);
ST(u32,4,(48u+r4),r7,6217206u);
ST(u32,4,(84u+r4),r7,6217210u);
r7=LD(u32,4,(0u+r5),6217214u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5edf09;
L5ede09:steps+=1;
r4=(0u+r4);
L5ede10:steps+=15;
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(84u+r4),6217237u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r5),6217241u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6217244u);
r2=(u32)((i32)r0>>31);
r6=r0;
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6283632u,p=r4-4;ST(u32,4,p,6217268u,6217263u);r4=p;pc=t;goto out;}
L5ede34:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ede5b;
L5ede41:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ede5b;
L5ede45:steps+=7;
r1=LD(u32,4,(52u+r4),6217285u);
r2=(32u+r0+(r1<<0));
r0=r6;
ST(u32,4,(32u+r4),r2,6217295u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6217299u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6217299u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,6217301u);
goto L5ede5d;
L5ede5b:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ede5d:steps+=7;
r0=LD(u32,4,(40u+r4),6217309u);
r1=LD(u32,4,(32u+r4),6217313u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6217317u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6217318u);r4=p;}
r0=LD(u32,4,(64u+r4),6217319u);
r3=(40u+r4);
{u32 t=6216288u,p=r4-4;ST(u32,4,p,6217332u,6217327u);r4=p;pc=t;goto out;}
L5ede74:steps+=6;
r1=LD(u32,4,(56u+r4),6217332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6217336u);r4=p;}
r0=LD(u32,4,(56u+r4),6217337u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6217341u);r4=p;}
r1=LD(u32,4,(48u+r4),6217342u);
{u32 t=6216288u,p=r4-4;ST(u32,4,p,6217351u,6217346u);r4=p;pc=t;goto out;}
L5ede87:steps+=4;
r2=LD(u32,4,(48u+r4),6217351u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r5),6217358u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ede9c;
L5ede94:steps+=2;
ST(u32,4,(44u+r4),r0,6217364u);
ST(u32,4,(48u+r4),r2,6217368u);
L5ede9c:steps+=3;
r1=LD(u32,4,(92u+r4),6217372u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5edec6;
L5edea4:steps+=11;
r6=LD(u32,4,(16u+r4),6217380u);
r1=LD(u32,4,(0u+r1+(r6<<2)),6217384u);
r6=LD(u32,4,(24u+r4),6217387u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(84u+r4),6217394u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1+(r6<<0)),r0,6217402u);
r0=LD(u32,4,(28u+r4),6217405u);
ST(u32,4,(0u+r1+(r0<<0)),r2,6217409u);
goto L5edee1;
L5edec6:steps+=8;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6217414u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(84u+r4),6217419u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(24u+r4),6217423u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r7+(r1<<0)),r0,6217431u);
r0=LD(u32,4,(28u+r4),6217434u);
ST(u32,4,(0u+r7+(r0<<0)),r2,6217438u);
L5edee1:steps+=3;
r0=LD(u32,4,(96u+r4),6217441u);
{u32 x=LD(u32,4,(0u+r0),6217445u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5edeeb;
L5edee9:steps+=1;
ST(u32,4,(0u+r0),r2,6217449u);
L5edeeb:steps+=8;
r0=LD(u32,4,(84u+r4),6217451u);
r7=LD(u32,4,(0u+r5),6217455u);
r3=LD(u32,4,(36u+r4),6217458u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,6217465u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6217471u);
if((sf^of)){if(steps>=X->end){pc=6217232u;goto out_flags;}goto L5ede10;}
L5edf09:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6217481u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6217481u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5edf10:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r5),6217491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6217494u);
if((sf^of)){if(steps>=X->end){pc=6217184u;goto out_flags;}goto L5edde0;}
L5edf20:steps+=1;
goto L5ee08f;
L5edf25:steps+=2;
r0=r5;
{u32 t=6216912u,p=r4-4;ST(u32,4,p,6217516u,6217511u);r4=p;pc=t;goto out;}
L5edf2c:steps+=5;
ST(u32,4,(64u+r4),r0,6217516u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r5),6217522u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6217525u);
if(((sf^of)|zf))goto L5ee08f;
L5edf3f:steps+=1;

L5edf40:steps+=2;
{u32 x=LD(u32,4,(92u+r4),6217536u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5edf52;
L5edf46:steps+=3;
r1=LD(u32,4,(8u+r5),6217542u);
{u32 x=LD(u32,4,(0u+r1+(r0<<2)),6217545u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee07f;
L5edf52:steps+=7;
ST(u32,4,(48u+r4),r7,6217554u);
ST(u32,4,(60u+r4),r7,6217558u);
ST(u32,4,(84u+r4),r7,6217562u);
r7=LD(u32,4,(0u+r5),6217566u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),1u,6217571u);
if(((sf^of)|zf))goto L5ee078;
L5edf71:steps+=16;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6217586u;if(X->exec(X->cpu,21,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6217586u;}LOAD_REGS;LOAD_FLAGS;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6217591u;if(X->exec(X->cpu,21,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6217591u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r5),6217595u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6217598u);
r2=(u32)((i32)r0>>31);
r6=r0;
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6283632u,p=r4-4;ST(u32,4,p,6217622u,6217617u);r4=p;pc=t;goto out;}
L5edf96:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5edfbd;
L5edfa3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5edfbd;
L5edfa7:steps+=7;
r1=LD(u32,4,(52u+r4),6217639u);
r2=(32u+r0+(r1<<0));
r0=r6;
ST(u32,4,(32u+r4),r2,6217649u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6217653u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6217653u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r0,6217655u);
goto L5edfbf;
L5edfbd:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5edfbf:steps+=7;
r0=LD(u32,4,(40u+r4),6217663u);
r1=LD(u32,4,(32u+r4),6217667u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6217671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6217672u);r4=p;}
r0=LD(u32,4,(64u+r4),6217673u);
r3=(40u+r4);
{u32 t=6216288u,p=r4-4;ST(u32,4,p,6217686u,6217681u);r4=p;pc=t;goto out;}
L5edfd6:steps+=6;
r1=LD(u32,4,(68u+r4),6217686u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6217690u);r4=p;}
r0=LD(u32,4,(60u+r4),6217691u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6217695u);r4=p;}
r1=LD(u32,4,(48u+r4),6217696u);
{u32 t=6216288u,p=r4-4;ST(u32,4,p,6217705u,6217700u);r4=p;pc=t;goto out;}
L5edfe9:steps+=4;
r2=LD(u32,4,(48u+r4),6217705u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r5),6217712u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5edffe;
L5edff6:steps+=2;
ST(u32,4,(48u+r4),r0,6217718u);
ST(u32,4,(60u+r4),r2,6217722u);
L5edffe:steps+=3;
r1=LD(u32,4,(92u+r4),6217726u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee028;
L5ee006:steps+=11;
r6=LD(u32,4,(16u+r4),6217734u);
r1=LD(u32,4,(0u+r1+(r6<<2)),6217738u);
r6=LD(u32,4,(24u+r4),6217741u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(84u+r4),6217748u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1+(r6<<0)),r0,6217756u);
r0=LD(u32,4,(28u+r4),6217759u);
ST(u32,4,(0u+r1+(r0<<0)),r2,6217763u);
goto L5ee043;
L5ee028:steps+=8;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6217768u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(84u+r4),6217773u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(24u+r4),6217777u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r7+(r1<<0)),r0,6217785u);
r0=LD(u32,4,(28u+r4),6217788u);
ST(u32,4,(0u+r7+(r0<<0)),r2,6217792u);
L5ee043:steps+=3;
r0=LD(u32,4,(96u+r4),6217795u);
{u32 x=LD(u32,4,(0u+r0),6217799u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ee04d;
L5ee04b:steps+=1;
ST(u32,4,(0u+r0),r2,6217803u);
L5ee04d:steps+=11;
r1=LD(u32,4,(44u+r4),6217805u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6217809u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(84u+r4),6217814u);
r7=LD(u32,4,(0u+r5),6217818u);
r3=LD(u32,4,(36u+r4),6217821u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,6217828u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6217834u);
ST(u32,4,(44u+r4),r1,6217838u);
if((sf^of)){if(steps>=X->end){pc=6217585u;goto out_flags;}goto L5edf71;}
L5ee078:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6217848u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6217848u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5ee07f:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r5),6217858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6217861u);
if((sf^of)){if(steps>=X->end){pc=6217536u;goto out_flags;}goto L5edf40;}
L5ee08f:steps+=4;
r5=LD(u32,4,(0u+r5),6217871u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(88u+r4),6217874u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee0c5;
L5ee09b:steps+=6;
r2=LD(u32,4,(96u+r4),6217883u);
r0=LD(u32,4,(24u+r4),6217887u);
r7=LD(u32,4,(28u+r4),6217891u);
r6=LD(u32,4,(0u+r2),6217895u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5ee0b0;
L5ee0b0:steps+=3;
r2=LD(u32,4,(0u+r7+(r0<<0)),6217904u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ee0bd;
L5ee0b7:steps+=3;
r1=r6;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u32,4,(0u+r0),6217915u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6217915u);}}
L5ee0bd:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6217904u;goto out_flags;}goto L5ee0b0;}
L5ee0c5:steps+=3;
r0=LD(u32,4,(28u+r4),6217925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6217929u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6217935u,6217930u);r4=p;pc=t;goto out;}
L5ee0cf:steps+=8;
r0=LD(u32,4,(28u+r4),6217935u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6217942u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6217943u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6217944u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6217945u);r4+=4;r5=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6217949u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
