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
u32 a1_f633540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6501696u:goto L633540;
case 6501713u:goto L633551;
case 6501718u:goto L633556;
case 6501731u:goto L633563;
case 6501745u:goto L633571;
case 6501761u:goto L633581;
case 6501768u:goto L633588;
case 6501781u:goto L633595;
case 6501785u:goto L633599;
case 6501790u:goto L63359e;
case 6501791u:goto L63359f;
case 6501800u:goto L6335a8;
case 6501803u:goto L6335ab;
case 6501817u:goto L6335b9;
case 6501826u:goto L6335c2;
case 6501839u:goto L6335cf;
case 6501843u:goto L6335d3;
case 6501852u:goto L6335dc;
case 6501872u:goto L6335f0;
case 6501876u:goto L6335f4;
case 6501880u:goto L6335f8;
case 6501887u:goto L6335ff;
case 6501900u:goto L63360c;
case 6501908u:goto L633614;
case 6501912u:goto L633618;
case 6501924u:goto L633624;
case 6501939u:goto L633633;
case 6501947u:goto L63363b;
case 6501955u:goto L633643;
case 6501965u:goto L63364d;
case 6501974u:goto L633656;
case 6501982u:goto L63365e;
case 6501990u:goto L633666;
case 6502002u:goto L633672;
case 6502015u:goto L63367f;
case 6502021u:goto L633685;
case 6502031u:goto L63368f;
case 6502064u:goto L6336b0;
case 6502074u:goto L6336ba;
case 6502087u:goto L6336c7;
case 6502093u:goto L6336cd;
case 6502102u:goto L6336d6;
case 6502121u:goto L6336e9;
case 6502130u:goto L6336f2;
case 6502142u:goto L6336fe;
case 6502157u:goto L63370d;
case 6502166u:goto L633716;
case 6502172u:goto L63371c;
case 6502186u:goto L63372a;
case 6502190u:goto L63372e;
case 6502200u:goto L633738;
case 6502213u:goto L633745;
case 6502223u:goto L63374f;
case 6502236u:goto L63375c;
case 6502246u:goto L633766;
case 6502259u:goto L633773;
case 6502269u:goto L63377d;
case 6502282u:goto L63378a;
case 6502287u:goto L63378f;
case 6502291u:goto L633793;
case 6502293u:goto L633795;
case 6502301u:goto L63379d;
case 6502313u:goto L6337a9;
case 6502341u:goto L6337c5;
case 6502344u:goto L6337c8;
case 6502354u:goto L6337d2;
case 6502363u:goto L6337db;
case 6502371u:goto L6337e3;
case 6502380u:goto L6337ec;
case 6502388u:goto L6337f4;
case 6502400u:goto L633800;
case 6502511u:goto L63386f;
case 6502540u:goto L63388c;
case 6502546u:goto L633892;
case 6502552u:goto L633898;
case 6502555u:goto L63389b;
case 6502568u:goto L6338a8;
case 6502580u:goto L6338b4;
case 6502590u:goto L6338be;
case 6502611u:goto L6338d3;
case 6502614u:goto L6338d6;
case 6502618u:goto L6338da;
case 6502642u:goto L6338f2;
case 6502645u:goto L6338f5;
case 6502657u:goto L633901;
case 6502674u:goto L633912;
case 6502684u:goto L63391c;
case 6502693u:goto L633925;
case 6502699u:goto L63392b;
case 6502708u:goto L633934;
case 6502721u:goto L633941;
case 6502731u:goto L63394b;
case 6502741u:goto L633955;
case 6502746u:goto L63395a;
case 6502753u:goto L633961;
case 6502761u:goto L633969;
case 6502773u:goto L633975;
case 6502776u:goto L633978;
case 6502780u:goto L63397c;
case 6502787u:goto L633983;
case 6502794u:goto L63398a;
case 6502797u:goto L63398d;
case 6502804u:goto L633994;
case 6502814u:goto L63399e;
case 6502832u:goto L6339b0;
case 6502835u:goto L6339b3;
default:goto out_flags;}
L633540:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501696u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6501697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6501698u);r4=p;}
r5=LD(u32,4,(20u+r4),6501699u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6501703u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(108u+r6),6501706u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6501710u);r4=p;}
if(!zf)goto L633556;
L633551:steps+=1;
{u32 t=6566480u,p=r4-4;ST(u32,4,p,6501718u,6501713u);r4=p;pc=t;goto out;}
L633556:steps+=2;
{u32 x=LD(u8,1,(291u+r6),6501718u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63367f;
L633563:steps+=3;
r1=2u;
{u32 x=LD(u8,1,(112u+r6),6501736u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63367f;
L633571:steps+=3;
r0=LD(u8,1,(292u+r6),6501745u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63367f;
L633581:steps+=1;
{pc=LD(u32,4,(6502844u+(r0<<2)),6501761u);if(steps>=X->end)goto out_flags;goto dispatch;}
L633588:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6501768u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63367f;
L633595:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6335ab;
L633599:steps+=1;
r0=LD(u32,4,(8486676u),6501785u);
L63359e:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501790u);r4=p;}
L63359f:steps+=3;
r2=r5;
r0=r6;
{u32 t=6563536u,p=r4-4;ST(u32,4,p,6501800u,6501795u);r4=p;pc=t;goto out;}
L6335a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6335ab:steps+=7;
r0=r6;
{u32 x=LD(u32,4,r4,6501805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6501806u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6501807u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6501808u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6565776u;goto out_flags;}
L6335b9:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6501817u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6335cf;
L6335c2:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6501826u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63367f;
L6335cf:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6501803u;goto out_flags;}goto L6335ab;}
L6335d3:steps+=3;
r1=LD(u32,4,(8486680u),6501843u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501849u);r4=p;}
{if(steps>=X->end){pc=6501791u;goto out_flags;}goto L63359f;}
L6335dc:steps+=5;
r0=LD(u32,4,(228u+r6),6501852u);
r2=r0;
{u32 x=((r2>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63367f;
L6335f0:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6501803u;goto out_flags;}goto L6335ab;}
L6335f4:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6501803u;goto out_flags;}goto L6335ab;}
L6335f8:steps+=2;
r0=LD(u32,4,(8486684u),6501880u);
{if(steps>=X->end){pc=6501790u;goto out_flags;}goto L63359e;}
L6335ff:steps+=3;
r0=3u;
{u32 x=LD(u8,1,(228u+r6),6501892u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633614;
L63360c:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6501900u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63367f;
L633614:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6501803u;goto out_flags;}goto L6335ab;}
L633618:steps+=3;
r1=LD(u32,4,(8486688u),6501912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501918u);r4=p;}
{if(steps>=X->end){pc=6501791u;goto out_flags;}goto L63359f;}
L633624:steps+=5;
r0=LD(u32,4,(228u+r6),6501924u);
r2=r0;
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63367f;
L633633:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6501803u;goto out_flags;}goto L6335ab;}
L63363b:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6501803u;goto out_flags;}goto L6335ab;}
L633643:steps+=2;
r0=LD(u32,4,(8486692u),6501955u);
{if(steps>=X->end){pc=6501790u;goto out_flags;}goto L63359e;}
L63364d:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6501965u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63365e;
L633656:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6501974u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63367f;
L63365e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6501803u;goto out_flags;}goto L6335ab;}
L633666:steps+=3;
r1=LD(u32,4,(8486696u),6501990u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501996u);r4=p;}
{if(steps>=X->end){pc=6501791u;goto out_flags;}goto L63359f;}
L633672:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6502002u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6501803u;goto out_flags;}goto L6335ab;}
L63367f:steps+=2;
{u32 x=LD(u8,1,(104u+r6),6502015u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63368f;
L633685:steps+=2;
r7=8124892u;
{pc=6523280u;goto out_flags;}
L63368f:steps+=5;
r2=LD(u32,4,(236u+r6),6502031u);
r0=LD(u32,4,(220u+r6),6502037u);
ST(u32,4,(128u+r6),r2,6502043u);
ST(u32,4,(132u+r6),r0,6502049u);
goto L6336b0;
L6336b0:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6502064u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6337db;
L6336ba:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6502074u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6337a9;
L6336c7:steps+=1;
r3=(284u+r6);
L6336cd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6502093u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6502102u,6502097u);r4=p;pc=t;goto out;}
L6336d6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=4u;
r2=(16u+r4);
r0=r6;
{u32 t=6510144u,p=r4-4;ST(u32,4,p,6502121u,6502116u);r4=p;pc=t;goto out;}
L6336e9:steps+=2;
r1=(16u+r4);
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6502130u,6502125u);r4=p;pc=t;goto out;}
L6336f2:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6502130u);r4=p;}
ST(u32,4,(268u+r6),r0,6502131u);
{u32 t=6509536u,p=r4-4;ST(u32,4,p,6502142u,6502137u);r4=p;pc=t;goto out;}
L6336fe:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=4u;
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6502157u,6502152u);r4=p;pc=t;goto out;}
L63370d:steps+=3;
r0=r7;
r1=8486408u;
r2=r3;
L633716:steps+=3;
r7=LD(u32,4,(0u+r2),6502166u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6502168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63372e;
L63371c:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6502166u;goto out_flags;}goto L633716;}
L63372a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633793;
L63372e:steps+=4;
r5=LD(u8,1,(0u+r1),6502190u);
r7=LD(u8,1,(0u+r2),6502193u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63377d;
L633738:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63378f;
L633745:steps+=4;
r5=LD(u8,1,(0u+r1),6502213u);
r7=LD(u8,1,(0u+r2),6502216u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63377d;
L63374f:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63378f;
L63375c:steps+=4;
r5=LD(u8,1,(0u+r1),6502236u);
r7=LD(u8,1,(0u+r2),6502239u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63377d;
L633766:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63378f;
L633773:steps+=4;
r1=LD(u8,1,(0u+r1),6502259u);
r7=LD(u8,1,(0u+r2),6502262u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L63378f;
L63377d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(28u+r4),6502271u);
r0=1u;
if(!((sf^of)|zf))goto L633795;
L63378a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L633795;
L63378f:steps+=1;
r5=LD(u32,4,(28u+r4),6502287u);
L633793:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L633795:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633912;
L63379d:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6502301u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6502093u;goto out_flags;}goto L6336cd;}
L6337a9:steps+=7;
r0=LD(u32,4,(176u+r6),6502313u);
r1=LD(u32,4,(268u+r6),6502319u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(172u+r6),6502327u);
ST(u32,4,(120u+r6),r0,6502333u);
ST(u32,4,(116u+r6),r3,6502336u);
if((cf|zf))goto L6337c8;
L6337c5:steps+=1;
ST(u32,4,(120u+r6),r1,6502341u);
L6337c8:steps+=3;
r7=LD(u32,4,(120u+r6),6502344u);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6502354u,6502349u);r4=p;pc=t;goto out;}
L6337d2:steps+=2;
r2=LD(u32,4,(120u+r6),6502354u);
{u32 x=LD(u32,4,(268u+r6),6502357u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(268u+r6),z,6502357u);}
L6337db:steps+=2;
r0=(116u+r6);
{u32 t=6554432u,p=r4-4;ST(u32,4,p,6502371u,6502366u);r4=p;pc=t;goto out;}
L6337e3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63391c;
L6337ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63394b;
L6337f4:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6502388u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6502064u;goto out_flags;}goto L6336b0;}
L633800:steps+=25;
r1=LD(u8,1,(298u+r6),6502400u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(294u+r6),6502407u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(295u+r6),6502413u)))<<0)&255u);
ST(u8,1,(266u+r6),((r1>>0)&255u),6502419u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(297u+r6),6502425u)))<<0)&255u);
ST(u8,1,(267u+r6),((r1>>0)&255u),6502431u);
r1=((r1>>0)&255u);
ST(u8,1,(264u+r6),((r0>>0)&255u),6502440u);
r0=LD(u32,4,(224u+r6),6502446u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(265u+r6),((r2>>0)&255u),6502458u);
r2=LD(u32,4,(236u+r6),6502464u);
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(256u+r6);
ST(u32,4,(260u+r6),r1,6502479u);
r1=LD(u32,4,(232u+r6),6502485u);
ST(u32,4,(0u+r7),r0,6502491u);
r0=LD(u8,1,(0u+r2),6502493u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6502499u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6502503u);r4=p;}
r2=r7;
{u32 t=6565328u,p=r4-4;ST(u32,4,p,6502511u,6502506u);r4=p;pc=t;goto out;}
L63386f:steps+=6;
r0=LD(u32,4,(216u+r6),6502511u);
r1=LD(u32,4,(236u+r6),6502517u);
r2=LD(u32,4,(232u+r6),6502523u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6545088u,p=r4-4;ST(u32,4,p,6502540u,6502535u);r4=p;pc=t;goto out;}
L63388c:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6502540u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63389b;
L633892:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6502546u);r4=p;}
{u32 t=6482608u,p=r4-4;ST(u32,4,p,6502552u,6502547u);r4=p;pc=t;goto out;}
L633898:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63389b:steps+=2;
{u32 x=LD(u8,1,(291u+r6),6502555u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633961;
L6338a8:steps+=3;
r1=LD(u32,4,(112u+r6),6502568u);
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633961;
L6338b4:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(292u+r6),6502580u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6338d6;
L6338be:steps+=7;
r2=((r0>>0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6502593u);r4=p;}
r1=LD(u32,4,(236u+r6),6502594u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6502600u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=6564272u,p=r4-4;ST(u32,4,p,6502611u,6502606u);r4=p;pc=t;goto out;}
L6338d3:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6338d6:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6338f5;
L6338da:steps+=6;
r0=LD(u8,1,(292u+r6),6502618u);
r1=LD(u32,4,(8486676u+(r0<<2)),6502625u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6502632u);r4=p;}
r2=r5;
r0=r6;
{u32 t=6563536u,p=r4-4;ST(u32,4,p,6502642u,6502637u);r4=p;pc=t;goto out;}
L6338f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6338f5:steps+=3;
r2=LD(u32,4,(24u+r4),6502645u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63398d;
L633901:steps+=4;
r0=LD(u8,1,(292u+r6),6502657u);
r1=LD(u32,4,(8486648u+(r0<<2)),6502664u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6502671u);r4=p;}
goto L633983;
L633912:steps+=2;
r7=8124928u;
{pc=6523280u;goto out_flags;}
L63391c:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6502684u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633941;
L633925:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6502693u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633941;
L63392b:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6502699u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633941;
L633934:steps+=3;
{u32 x=LD(u32,4,(104u+r6),6502708u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6502708u);}
{u32 x=LD(u32,4,(108u+r6),6502712u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6502712u);}
{if(steps>=X->end){pc=6502400u;goto out_flags;}goto L633800;}
L633941:steps+=2;
r7=8124952u;
{pc=6523280u;goto out_flags;}
L63394b:steps+=3;
r0=LD(u32,4,(140u+r6),6502731u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63395a;
L633955:steps+=1;
r0=8124976u;
L63395a:steps+=2;
r7=r0;
{pc=6523280u;goto out_flags;}
L633961:steps+=3;
r2=LD(u32,4,(24u+r4),6502753u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633978;
L633969:steps+=3;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6502761u);r4=p;}
r0=r6;
{u32 t=6563536u,p=r4-4;ST(u32,4,p,6502773u,6502768u);r4=p;pc=t;goto out;}
L633975:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633978:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63398d;
L63397c:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6502780u);r4=p;}
r2=r5;
L633983:steps+=2;
r0=r6;
{u32 t=6563536u,p=r4-4;ST(u32,4,p,6502794u,6502789u);r4=p;pc=t;goto out;}
L63398a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63398d:steps+=2;
r0=r6;
{u32 t=6565776u,p=r4-4;ST(u32,4,p,6502804u,6502799u);r4=p;pc=t;goto out;}
L633994:steps+=3;
r0=LD(u32,4,(408u+r6),6502804u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6339b3;
L63399e:steps+=6;
r2=LD(u8,1,(292u+r6),6502814u);
r1=LD(u32,4,(228u+r6),6502821u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6502827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6502828u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6502829u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6502832u,6502830u);r4=p;pc=t;goto out;}
L6339b0:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6339b3:steps+=6;
{u32 x=LD(u32,4,r4,6502835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6502836u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6502837u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6502838u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6502839u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6502840u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6339e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6502880u:goto L6339e0;
case 6502884u:goto L6339e4;
case 6502898u:goto L6339f2;
case 6502901u:goto L6339f5;
case 6502944u:goto L633a20;
case 6502952u:goto L633a28;
case 6502960u:goto L633a30;
case 6502972u:goto L633a3c;
case 6502983u:goto L633a47;
case 6502990u:goto L633a4e;
case 6502992u:goto L633a50;
default:goto out_flags;}
L6339e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6339f5;
L6339e4:steps+=5;
r0=LD(u32,4,(0u+r0),6502884u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6502886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502888u);r4=p;}
r0=LD(u32,4,(12u+r4),6502889u);
{u32 t=6501696u,p=r4-4;ST(u32,4,p,6502898u,6502893u);r4=p;pc=t;goto out;}
L6339f2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6339f5:steps+=1;
{pc=LD(u32,4,r4,6502901u);r4+=4;goto out;}
L633a20:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4),6502946u);
if((cf|zf))goto L633a47;
L633a28:steps+=2;
r3=r5;
r3=(0u+r3);
L633a30:steps+=5;
r0=LD(u32,4,(0u+r6),6502960u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6502962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502964u);r4=p;}
r0=r7;
{u32 t=6501696u,p=r4-4;ST(u32,4,p,6502972u,6502967u);r4=p;pc=t;goto out;}
L633a3c:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6502960u;goto out_flags;}goto L633a30;}
L633a47:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6502983u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6502983u);}
if(!zf){if(steps>=X->end){pc=6502944u;goto out_flags;}goto L633a20;}
L633a4e:steps+=2;
{u32 x=LD(u32,4,r4,6502990u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6502991u);r4+=4;r3=x;}
L633a50:steps+=3;
{u32 x=LD(u32,4,r4,6502992u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6502993u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6502994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f633a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6503008u:goto L633a60;
case 6503024u:goto L633a70;
case 6503040u:goto L633a80;
case 6503056u:goto L633a90;
case 6503065u:goto L633a99;
case 6503075u:goto L633aa3;
case 6503090u:goto L633ab2;
case 6503104u:goto L633ac0;
case 6503110u:goto L633ac6;
case 6503124u:goto L633ad4;
case 6503128u:goto L633ad8;
case 6503138u:goto L633ae2;
case 6503151u:goto L633aef;
case 6503161u:goto L633af9;
case 6503174u:goto L633b06;
case 6503184u:goto L633b10;
case 6503197u:goto L633b1d;
case 6503207u:goto L633b27;
case 6503216u:goto L633b30;
case 6503221u:goto L633b35;
case 6503223u:goto L633b37;
case 6503227u:goto L633b3b;
case 6503244u:goto L633b4c;
case 6503252u:goto L633b54;
case 6503264u:goto L633b60;
case 6503270u:goto L633b66;
case 6503284u:goto L633b74;
case 6503288u:goto L633b78;
case 6503298u:goto L633b82;
case 6503311u:goto L633b8f;
case 6503321u:goto L633b99;
case 6503334u:goto L633ba6;
case 6503344u:goto L633bb0;
case 6503357u:goto L633bbd;
case 6503367u:goto L633bc7;
case 6503376u:goto L633bd0;
case 6503381u:goto L633bd5;
case 6503383u:goto L633bd7;
case 6503387u:goto L633bdb;
case 6503397u:goto L633be5;
case 6503407u:goto L633bef;
case 6503415u:goto L633bf7;
case 6503420u:goto L633bfc;
case 6503432u:goto L633c08;
case 6503438u:goto L633c0e;
case 6503452u:goto L633c1c;
case 6503456u:goto L633c20;
case 6503466u:goto L633c2a;
case 6503479u:goto L633c37;
case 6503489u:goto L633c41;
case 6503502u:goto L633c4e;
case 6503512u:goto L633c58;
case 6503525u:goto L633c65;
case 6503535u:goto L633c6f;
case 6503544u:goto L633c78;
case 6503549u:goto L633c7d;
case 6503551u:goto L633c7f;
case 6503555u:goto L633c83;
case 6503571u:goto L633c93;
case 6503576u:goto L633c98;
case 6503588u:goto L633ca4;
case 6503594u:goto L633caa;
case 6503608u:goto L633cb8;
case 6503612u:goto L633cbc;
case 6503622u:goto L633cc6;
case 6503635u:goto L633cd3;
case 6503645u:goto L633cdd;
case 6503658u:goto L633cea;
case 6503668u:goto L633cf4;
case 6503681u:goto L633d01;
case 6503691u:goto L633d0b;
case 6503700u:goto L633d14;
case 6503705u:goto L633d19;
case 6503707u:goto L633d1b;
case 6503711u:goto L633d1f;
case 6503722u:goto L633d2a;
case 6503727u:goto L633d2f;
case 6503744u:goto L633d40;
case 6503750u:goto L633d46;
case 6503764u:goto L633d54;
case 6503768u:goto L633d58;
case 6503778u:goto L633d62;
case 6503791u:goto L633d6f;
case 6503801u:goto L633d79;
case 6503814u:goto L633d86;
case 6503824u:goto L633d90;
case 6503837u:goto L633d9d;
case 6503847u:goto L633da7;
case 6503856u:goto L633db0;
case 6503861u:goto L633db5;
case 6503863u:goto L633db7;
case 6503867u:goto L633dbb;
case 6503884u:goto L633dcc;
case 6503892u:goto L633dd4;
case 6503904u:goto L633de0;
case 6503910u:goto L633de6;
case 6503924u:goto L633df4;
case 6503928u:goto L633df8;
case 6503938u:goto L633e02;
case 6503951u:goto L633e0f;
case 6503961u:goto L633e19;
case 6503974u:goto L633e26;
case 6503984u:goto L633e30;
case 6503997u:goto L633e3d;
case 6504007u:goto L633e47;
case 6504016u:goto L633e50;
case 6504021u:goto L633e55;
case 6504023u:goto L633e57;
case 6504027u:goto L633e5b;
case 6504043u:goto L633e6b;
case 6504048u:goto L633e70;
case 6504064u:goto L633e80;
case 6504070u:goto L633e86;
case 6504084u:goto L633e94;
case 6504088u:goto L633e98;
case 6504098u:goto L633ea2;
case 6504111u:goto L633eaf;
case 6504121u:goto L633eb9;
case 6504134u:goto L633ec6;
case 6504144u:goto L633ed0;
case 6504157u:goto L633edd;
case 6504167u:goto L633ee7;
case 6504176u:goto L633ef0;
case 6504181u:goto L633ef5;
case 6504183u:goto L633ef7;
case 6504187u:goto L633efb;
case 6504203u:goto L633f0b;
case 6504208u:goto L633f10;
case 6504224u:goto L633f20;
case 6504230u:goto L633f26;
case 6504244u:goto L633f34;
case 6504248u:goto L633f38;
case 6504258u:goto L633f42;
case 6504271u:goto L633f4f;
case 6504281u:goto L633f59;
case 6504294u:goto L633f66;
case 6504304u:goto L633f70;
case 6504317u:goto L633f7d;
case 6504327u:goto L633f87;
case 6504336u:goto L633f90;
case 6504341u:goto L633f95;
case 6504343u:goto L633f97;
case 6504347u:goto L633f9b;
case 6504363u:goto L633fab;
case 6504368u:goto L633fb0;
case 6504384u:goto L633fc0;
case 6504390u:goto L633fc6;
case 6504404u:goto L633fd4;
case 6504408u:goto L633fd8;
case 6504418u:goto L633fe2;
case 6504431u:goto L633fef;
case 6504441u:goto L633ff9;
case 6504454u:goto L634006;
case 6504464u:goto L634010;
case 6504477u:goto L63401d;
case 6504487u:goto L634027;
case 6504496u:goto L634030;
case 6504501u:goto L634035;
case 6504503u:goto L634037;
case 6504507u:goto L63403b;
case 6504523u:goto L63404b;
case 6504528u:goto L634050;
case 6504544u:goto L634060;
case 6504550u:goto L634066;
case 6504564u:goto L634074;
case 6504568u:goto L634078;
case 6504578u:goto L634082;
case 6504591u:goto L63408f;
case 6504601u:goto L634099;
case 6504614u:goto L6340a6;
case 6504624u:goto L6340b0;
case 6504637u:goto L6340bd;
case 6504647u:goto L6340c7;
case 6504656u:goto L6340d0;
case 6504661u:goto L6340d5;
case 6504663u:goto L6340d7;
case 6504667u:goto L6340db;
case 6504682u:goto L6340ea;
case 6504690u:goto L6340f2;
case 6504704u:goto L634100;
case 6504710u:goto L634106;
case 6504724u:goto L634114;
case 6504728u:goto L634118;
case 6504738u:goto L634122;
case 6504751u:goto L63412f;
case 6504761u:goto L634139;
case 6504774u:goto L634146;
case 6504784u:goto L634150;
case 6504797u:goto L63415d;
case 6504807u:goto L634167;
case 6504816u:goto L634170;
case 6504821u:goto L634175;
case 6504823u:goto L634177;
case 6504827u:goto L63417b;
case 6504843u:goto L63418b;
case 6504848u:goto L634190;
case 6504864u:goto L6341a0;
case 6504870u:goto L6341a6;
case 6504884u:goto L6341b4;
case 6504888u:goto L6341b8;
case 6504898u:goto L6341c2;
case 6504911u:goto L6341cf;
case 6504921u:goto L6341d9;
case 6504934u:goto L6341e6;
case 6504944u:goto L6341f0;
case 6504957u:goto L6341fd;
case 6504967u:goto L634207;
case 6504976u:goto L634210;
case 6504981u:goto L634215;
case 6504983u:goto L634217;
case 6504987u:goto L63421b;
case 6505003u:goto L63422b;
case 6505008u:goto L634230;
case 6505024u:goto L634240;
case 6505030u:goto L634246;
case 6505044u:goto L634254;
case 6505048u:goto L634258;
case 6505058u:goto L634262;
case 6505071u:goto L63426f;
case 6505081u:goto L634279;
case 6505094u:goto L634286;
case 6505104u:goto L634290;
case 6505117u:goto L63429d;
case 6505127u:goto L6342a7;
case 6505136u:goto L6342b0;
case 6505141u:goto L6342b5;
case 6505143u:goto L6342b7;
case 6505147u:goto L6342bb;
case 6505163u:goto L6342cb;
case 6505168u:goto L6342d0;
case 6505184u:goto L6342e0;
case 6505190u:goto L6342e6;
case 6505204u:goto L6342f4;
case 6505208u:goto L6342f8;
case 6505218u:goto L634302;
case 6505231u:goto L63430f;
case 6505241u:goto L634319;
case 6505254u:goto L634326;
case 6505264u:goto L634330;
case 6505277u:goto L63433d;
case 6505287u:goto L634347;
case 6505296u:goto L634350;
case 6505301u:goto L634355;
case 6505303u:goto L634357;
case 6505307u:goto L63435b;
case 6505322u:goto L63436a;
case 6505330u:goto L634372;
case 6505344u:goto L634380;
case 6505350u:goto L634386;
case 6505364u:goto L634394;
case 6505368u:goto L634398;
case 6505378u:goto L6343a2;
case 6505391u:goto L6343af;
case 6505401u:goto L6343b9;
case 6505414u:goto L6343c6;
case 6505424u:goto L6343d0;
case 6505437u:goto L6343dd;
case 6505447u:goto L6343e7;
case 6505456u:goto L6343f0;
case 6505461u:goto L6343f5;
case 6505463u:goto L6343f7;
case 6505467u:goto L6343fb;
case 6505483u:goto L63440b;
case 6505488u:goto L634410;
case 6505504u:goto L634420;
case 6505510u:goto L634426;
case 6505524u:goto L634434;
case 6505532u:goto L63443c;
case 6505542u:goto L634446;
case 6505555u:goto L634453;
case 6505565u:goto L63445d;
case 6505578u:goto L63446a;
case 6505588u:goto L634474;
case 6505601u:goto L634481;
case 6505611u:goto L63448b;
case 6505620u:goto L634494;
case 6505625u:goto L634499;
case 6505627u:goto L63449b;
case 6505631u:goto L63449f;
case 6505647u:goto L6344af;
case 6505652u:goto L6344b4;
case 6505664u:goto L6344c0;
case 6505670u:goto L6344c6;
case 6505684u:goto L6344d4;
case 6505692u:goto L6344dc;
case 6505702u:goto L6344e6;
case 6505715u:goto L6344f3;
case 6505725u:goto L6344fd;
case 6505738u:goto L63450a;
case 6505748u:goto L634514;
case 6505761u:goto L634521;
case 6505771u:goto L63452b;
case 6505780u:goto L634534;
case 6505785u:goto L634539;
case 6505787u:goto L63453b;
case 6505791u:goto L63453f;
case 6505807u:goto L63454f;
case 6505812u:goto L634554;
case 6505822u:goto L63455e;
case 6505825u:goto L634561;
case 6505835u:goto L63456b;
case 6505843u:goto L634573;
default:goto out_flags;}
L633a60:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6503011u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6503012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6503013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6503014u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6503015u);r4=p;}
r6=r0;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6503024u,6503019u);r4=p;pc=t;goto out;}
L633a70:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(284u+r6);
r4=(0u+r4);
L633a80:steps+=4;
r1=4u;
r2=(20u+r4);
r0=r6;
{u32 t=6510144u,p=r4-4;ST(u32,4,p,6503056u,6503051u);r4=p;pc=t;goto out;}
L633a90:steps+=2;
r1=(20u+r4);
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6503065u,6503060u);r4=p;pc=t;goto out;}
L633a99:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6503065u);r4=p;}
ST(u32,4,(20u+r4),r0,6503066u);
{u32 t=6509536u,p=r4-4;ST(u32,4,p,6503075u,6503070u);r4=p;pc=t;goto out;}
L633aa3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=4u;
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6503090u,6503085u);r4=p;pc=t;goto out;}
L633ab2:steps+=4;
r0=r7;
r1=8486400u;
r2=r3;
goto L633ac0;
L633ac0:steps+=3;
r7=LD(u32,4,(0u+r2),6503104u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6503106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633ad8;
L633ac6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6503104u;goto out_flags;}goto L633ac0;}
L633ad4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633b35;
L633ad8:steps+=4;
r7=LD(u8,1,(0u+r2),6503128u);
r5=LD(u8,1,(0u+r1),6503131u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633b27;
L633ae2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633b35;
L633aef:steps+=4;
r7=LD(u8,1,(0u+r2),6503151u);
r5=LD(u8,1,(0u+r1),6503154u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633b27;
L633af9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633b35;
L633b06:steps+=4;
r7=LD(u8,1,(0u+r2),6503174u);
r5=LD(u8,1,(0u+r1),6503177u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633b27;
L633b10:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633b35;
L633b1d:steps+=4;
r7=LD(u8,1,(0u+r2),6503197u);
r0=LD(u8,1,(0u+r1),6503200u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L633b35;
L633b27:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L633b37;
L633b30:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L633b37;
L633b35:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L633b37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633b54;
L633b3b:steps+=6;
r1=LD(u32,4,(16u+r4),6503227u);
r2=LD(u32,4,(28u+r4),6503231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6503235u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6503236u);r4=p;}
r1=r6;
{u32 t=6556128u,p=r4-4;ST(u32,4,p,6503244u,6503239u);r4=p;pc=t;goto out;}
L633b4c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L634561;
L633b54:steps+=3;
r0=4u;
r1=8486408u;
r2=r3;
L633b60:steps+=3;
r7=LD(u32,4,(0u+r2),6503264u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6503266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633b78;
L633b66:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6503264u;goto out_flags;}goto L633b60;}
L633b74:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633bd5;
L633b78:steps+=4;
r7=LD(u8,1,(0u+r2),6503288u);
r5=LD(u8,1,(0u+r1),6503291u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633bc7;
L633b82:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633bd5;
L633b8f:steps+=4;
r7=LD(u8,1,(0u+r2),6503311u);
r5=LD(u8,1,(0u+r1),6503314u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633bc7;
L633b99:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633bd5;
L633ba6:steps+=4;
r7=LD(u8,1,(0u+r2),6503334u);
r5=LD(u8,1,(0u+r1),6503337u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633bc7;
L633bb0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633bd5;
L633bbd:steps+=4;
r7=LD(u8,1,(0u+r2),6503357u);
r0=LD(u8,1,(0u+r1),6503360u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L633bd5;
L633bc7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L633bd7;
L633bd0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L633bd7;
L633bd5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L633bd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633bfc;
L633bdb:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6503387u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L634573;
L633be5:steps+=2;
{u32 x=LD(u8,1,(104u+r6),6503397u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634573;
L633bef:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503407u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6503415u,6503410u);r4=p;pc=t;goto out;}
L633bf7:steps+=1;
goto L63455e;
L633bfc:steps+=3;
r0=4u;
r1=8486424u;
r2=r3;
L633c08:steps+=3;
r7=LD(u32,4,(0u+r2),6503432u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6503434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633c20;
L633c0e:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6503432u;goto out_flags;}goto L633c08;}
L633c1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633c7d;
L633c20:steps+=4;
r7=LD(u8,1,(0u+r2),6503456u);
r5=LD(u8,1,(0u+r1),6503459u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633c6f;
L633c2a:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633c7d;
L633c37:steps+=4;
r7=LD(u8,1,(0u+r2),6503479u);
r5=LD(u8,1,(0u+r1),6503482u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633c6f;
L633c41:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633c7d;
L633c4e:steps+=4;
r7=LD(u8,1,(0u+r2),6503502u);
r5=LD(u8,1,(0u+r1),6503505u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633c6f;
L633c58:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633c7d;
L633c65:steps+=4;
r7=LD(u8,1,(0u+r2),6503525u);
r1=LD(u8,1,(0u+r1),6503528u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L633c7d;
L633c6f:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L633c7f;
L633c78:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L633c7f;
L633c7d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L633c7f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633c98;
L633c83:steps+=5;
r2=LD(u32,4,(28u+r4),6503555u);
r0=LD(u32,4,(16u+r4),6503559u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6503563u);r4=p;}
r1=r6;
{u32 t=6556672u,p=r4-4;ST(u32,4,p,6503571u,6503566u);r4=p;pc=t;goto out;}
L633c93:steps+=1;
goto L63455e;
L633c98:steps+=3;
r0=4u;
r1=8486416u;
r2=r3;
L633ca4:steps+=3;
r7=LD(u32,4,(0u+r2),6503588u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6503590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633cbc;
L633caa:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6503588u;goto out_flags;}goto L633ca4;}
L633cb8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633d19;
L633cbc:steps+=4;
r7=LD(u8,1,(0u+r2),6503612u);
r5=LD(u8,1,(0u+r1),6503615u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633d0b;
L633cc6:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633d19;
L633cd3:steps+=4;
r7=LD(u8,1,(0u+r2),6503635u);
r5=LD(u8,1,(0u+r1),6503638u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633d0b;
L633cdd:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633d19;
L633cea:steps+=4;
r7=LD(u8,1,(0u+r2),6503658u);
r5=LD(u8,1,(0u+r1),6503661u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633d0b;
L633cf4:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633d19;
L633d01:steps+=4;
r7=LD(u8,1,(0u+r2),6503681u);
r0=LD(u8,1,(0u+r1),6503684u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L633d19;
L633d0b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L633d1b;
L633d14:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L633d1b;
L633d19:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L633d1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633d2f;
L633d1f:steps+=3;
r0=LD(u32,4,(16u+r4),6503711u);
r1=r6;
{u32 t=6557024u,p=r4-4;ST(u32,4,p,6503722u,6503717u);r4=p;pc=t;goto out;}
L633d2a:steps+=1;
goto L634561;
L633d2f:steps+=4;
r0=4u;
r1=8486432u;
r2=r3;
goto L633d40;
L633d40:steps+=3;
r7=LD(u32,4,(0u+r2),6503744u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6503746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633d58;
L633d46:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6503744u;goto out_flags;}goto L633d40;}
L633d54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633db5;
L633d58:steps+=4;
r7=LD(u8,1,(0u+r2),6503768u);
r5=LD(u8,1,(0u+r1),6503771u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633da7;
L633d62:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633db5;
L633d6f:steps+=4;
r7=LD(u8,1,(0u+r2),6503791u);
r5=LD(u8,1,(0u+r1),6503794u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633da7;
L633d79:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633db5;
L633d86:steps+=4;
r7=LD(u8,1,(0u+r2),6503814u);
r5=LD(u8,1,(0u+r1),6503817u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633da7;
L633d90:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633db5;
L633d9d:steps+=4;
r7=LD(u8,1,(0u+r2),6503837u);
r1=LD(u8,1,(0u+r1),6503840u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L633db5;
L633da7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L633db7;
L633db0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L633db7;
L633db5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L633db7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633dd4;
L633dbb:steps+=6;
r2=LD(u32,4,(16u+r4),6503867u);
r0=LD(u32,4,(28u+r4),6503871u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6503875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503876u);r4=p;}
r1=r6;
{u32 t=6560352u,p=r4-4;ST(u32,4,p,6503884u,6503879u);r4=p;pc=t;goto out;}
L633dcc:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L634561;
L633dd4:steps+=3;
r0=4u;
r1=8486440u;
r2=r3;
L633de0:steps+=3;
r7=LD(u32,4,(0u+r2),6503904u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6503906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633df8;
L633de6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6503904u;goto out_flags;}goto L633de0;}
L633df4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633e55;
L633df8:steps+=4;
r7=LD(u8,1,(0u+r2),6503928u);
r5=LD(u8,1,(0u+r1),6503931u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633e47;
L633e02:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633e55;
L633e0f:steps+=4;
r7=LD(u8,1,(0u+r2),6503951u);
r5=LD(u8,1,(0u+r1),6503954u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633e47;
L633e19:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633e55;
L633e26:steps+=4;
r7=LD(u8,1,(0u+r2),6503974u);
r5=LD(u8,1,(0u+r1),6503977u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633e47;
L633e30:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633e55;
L633e3d:steps+=4;
r7=LD(u8,1,(0u+r2),6503997u);
r1=LD(u8,1,(0u+r1),6504000u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L633e55;
L633e47:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L633e57;
L633e50:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L633e57;
L633e55:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L633e57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633e70;
L633e5b:steps+=5;
r2=LD(u32,4,(28u+r4),6504027u);
r0=LD(u32,4,(16u+r4),6504031u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6504035u);r4=p;}
r1=r6;
{u32 t=6557776u,p=r4-4;ST(u32,4,p,6504043u,6504038u);r4=p;pc=t;goto out;}
L633e6b:steps+=1;
goto L63455e;
L633e70:steps+=4;
r0=4u;
r1=8486448u;
r2=r3;
r4=(0u+r4);
L633e80:steps+=3;
r7=LD(u32,4,(0u+r2),6504064u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6504066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633e98;
L633e86:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6504064u;goto out_flags;}goto L633e80;}
L633e94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633ef5;
L633e98:steps+=4;
r7=LD(u8,1,(0u+r2),6504088u);
r5=LD(u8,1,(0u+r1),6504091u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633ee7;
L633ea2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633ef5;
L633eaf:steps+=4;
r7=LD(u8,1,(0u+r2),6504111u);
r5=LD(u8,1,(0u+r1),6504114u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633ee7;
L633eb9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633ef5;
L633ec6:steps+=4;
r7=LD(u8,1,(0u+r2),6504134u);
r5=LD(u8,1,(0u+r1),6504137u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633ee7;
L633ed0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633ef5;
L633edd:steps+=4;
r7=LD(u8,1,(0u+r2),6504157u);
r0=LD(u8,1,(0u+r1),6504160u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L633ef5;
L633ee7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L633ef7;
L633ef0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L633ef7;
L633ef5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L633ef7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633f10;
L633efb:steps+=5;
r1=LD(u32,4,(28u+r4),6504187u);
r0=LD(u32,4,(16u+r4),6504191u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6504195u);r4=p;}
r1=r6;
{u32 t=6557088u,p=r4-4;ST(u32,4,p,6504203u,6504198u);r4=p;pc=t;goto out;}
L633f0b:steps+=1;
goto L63455e;
L633f10:steps+=4;
r0=4u;
r1=8486456u;
r2=r3;
r4=(0u+r4);
L633f20:steps+=3;
r7=LD(u32,4,(0u+r2),6504224u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6504226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633f38;
L633f26:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6504224u;goto out_flags;}goto L633f20;}
L633f34:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633f95;
L633f38:steps+=4;
r7=LD(u8,1,(0u+r2),6504248u);
r5=LD(u8,1,(0u+r1),6504251u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633f87;
L633f42:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633f95;
L633f4f:steps+=4;
r7=LD(u8,1,(0u+r2),6504271u);
r5=LD(u8,1,(0u+r1),6504274u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633f87;
L633f59:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633f95;
L633f66:steps+=4;
r7=LD(u8,1,(0u+r2),6504294u);
r5=LD(u8,1,(0u+r1),6504297u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633f87;
L633f70:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633f95;
L633f7d:steps+=4;
r7=LD(u8,1,(0u+r2),6504317u);
r2=LD(u8,1,(0u+r1),6504320u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L633f95;
L633f87:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L633f97;
L633f90:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L633f97;
L633f95:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L633f97:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633fb0;
L633f9b:steps+=5;
r0=LD(u32,4,(28u+r4),6504347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504351u);r4=p;}
r0=LD(u32,4,(20u+r4),6504352u);
r1=r6;
{u32 t=6560880u,p=r4-4;ST(u32,4,p,6504363u,6504358u);r4=p;pc=t;goto out;}
L633fab:steps+=1;
goto L63455e;
L633fb0:steps+=4;
r0=4u;
r1=8486464u;
r2=r3;
r4=(0u+r4);
L633fc0:steps+=3;
r7=LD(u32,4,(0u+r2),6504384u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6504386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633fd8;
L633fc6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6504384u;goto out_flags;}goto L633fc0;}
L633fd4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634035;
L633fd8:steps+=4;
r7=LD(u8,1,(0u+r2),6504408u);
r5=LD(u8,1,(0u+r1),6504411u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L634027;
L633fe2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634035;
L633fef:steps+=4;
r7=LD(u8,1,(0u+r2),6504431u);
r5=LD(u8,1,(0u+r1),6504434u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L634027;
L633ff9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634035;
L634006:steps+=4;
r7=LD(u8,1,(0u+r2),6504454u);
r5=LD(u8,1,(0u+r1),6504457u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L634027;
L634010:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634035;
L63401d:steps+=4;
r7=LD(u8,1,(0u+r2),6504477u);
r1=LD(u8,1,(0u+r1),6504480u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L634035;
L634027:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L634037;
L634030:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L634037;
L634035:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L634037:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634050;
L63403b:steps+=5;
r2=LD(u32,4,(28u+r4),6504507u);
r1=LD(u32,4,(16u+r4),6504511u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6504515u);r4=p;}
r2=r6;
{u32 t=6561392u,p=r4-4;ST(u32,4,p,6504523u,6504518u);r4=p;pc=t;goto out;}
L63404b:steps+=1;
goto L63455e;
L634050:steps+=4;
r0=4u;
r1=8486472u;
r2=r3;
r4=(0u+r4);
L634060:steps+=3;
r7=LD(u32,4,(0u+r2),6504544u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6504546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634078;
L634066:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6504544u;goto out_flags;}goto L634060;}
L634074:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6340d5;
L634078:steps+=4;
r7=LD(u8,1,(0u+r2),6504568u);
r5=LD(u8,1,(0u+r1),6504571u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6340c7;
L634082:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6340d5;
L63408f:steps+=4;
r7=LD(u8,1,(0u+r2),6504591u);
r5=LD(u8,1,(0u+r1),6504594u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6340c7;
L634099:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6340d5;
L6340a6:steps+=4;
r7=LD(u8,1,(0u+r2),6504614u);
r5=LD(u8,1,(0u+r1),6504617u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6340c7;
L6340b0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6340d5;
L6340bd:steps+=4;
r7=LD(u8,1,(0u+r2),6504637u);
r0=LD(u8,1,(0u+r1),6504640u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6340d5;
L6340c7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L6340d7;
L6340d0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6340d7;
L6340d5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6340d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6340f2;
L6340db:steps+=5;
r1=LD(u32,4,(28u+r4),6504667u);
r0=LD(u32,4,(16u+r4),6504671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6504675u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6504676u);r4=p;}
{u32 t=6561616u,p=r4-4;ST(u32,4,p,6504682u,6504677u);r4=p;pc=t;goto out;}
L6340ea:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L634561;
L6340f2:steps+=4;
r0=4u;
r1=8486480u;
r2=r3;
r7=r7;
L634100:steps+=3;
r7=LD(u32,4,(0u+r2),6504704u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6504706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634118;
L634106:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6504704u;goto out_flags;}goto L634100;}
L634114:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634175;
L634118:steps+=4;
r7=LD(u8,1,(0u+r2),6504728u);
r5=LD(u8,1,(0u+r1),6504731u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L634167;
L634122:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634175;
L63412f:steps+=4;
r7=LD(u8,1,(0u+r2),6504751u);
r5=LD(u8,1,(0u+r1),6504754u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L634167;
L634139:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634175;
L634146:steps+=4;
r7=LD(u8,1,(0u+r2),6504774u);
r5=LD(u8,1,(0u+r1),6504777u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L634167;
L634150:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634175;
L63415d:steps+=4;
r7=LD(u8,1,(0u+r2),6504797u);
r2=LD(u8,1,(0u+r1),6504800u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L634175;
L634167:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L634177;
L634170:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L634177;
L634175:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L634177:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634190;
L63417b:steps+=5;
r0=LD(u32,4,(28u+r4),6504827u);
r1=LD(u32,4,(16u+r4),6504831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504835u);r4=p;}
r2=r6;
{u32 t=6561184u,p=r4-4;ST(u32,4,p,6504843u,6504838u);r4=p;pc=t;goto out;}
L63418b:steps+=1;
goto L63455e;
L634190:steps+=4;
r0=4u;
r1=8486488u;
r2=r3;
r4=(0u+r4);
L6341a0:steps+=3;
r7=LD(u32,4,(0u+r2),6504864u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6504866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6341b8;
L6341a6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6504864u;goto out_flags;}goto L6341a0;}
L6341b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634215;
L6341b8:steps+=4;
r7=LD(u8,1,(0u+r2),6504888u);
r5=LD(u8,1,(0u+r1),6504891u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L634207;
L6341c2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634215;
L6341cf:steps+=4;
r7=LD(u8,1,(0u+r2),6504911u);
r5=LD(u8,1,(0u+r1),6504914u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L634207;
L6341d9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634215;
L6341e6:steps+=4;
r7=LD(u8,1,(0u+r2),6504934u);
r5=LD(u8,1,(0u+r1),6504937u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L634207;
L6341f0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634215;
L6341fd:steps+=4;
r7=LD(u8,1,(0u+r2),6504957u);
r1=LD(u8,1,(0u+r1),6504960u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L634215;
L634207:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L634217;
L634210:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L634217;
L634215:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L634217:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634230;
L63421b:steps+=5;
r2=LD(u32,4,(28u+r4),6504987u);
r0=LD(u32,4,(16u+r4),6504991u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6504995u);r4=p;}
r1=r6;
{u32 t=6557424u,p=r4-4;ST(u32,4,p,6505003u,6504998u);r4=p;pc=t;goto out;}
L63422b:steps+=1;
goto L63455e;
L634230:steps+=4;
r0=4u;
r1=8486496u;
r2=r3;
r4=(0u+r4);
L634240:steps+=3;
r7=LD(u32,4,(0u+r2),6505024u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6505026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634258;
L634246:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6505024u;goto out_flags;}goto L634240;}
L634254:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6342b5;
L634258:steps+=4;
r7=LD(u8,1,(0u+r2),6505048u);
r5=LD(u8,1,(0u+r1),6505051u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6342a7;
L634262:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6342b5;
L63426f:steps+=4;
r7=LD(u8,1,(0u+r2),6505071u);
r5=LD(u8,1,(0u+r1),6505074u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6342a7;
L634279:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6342b5;
L634286:steps+=4;
r7=LD(u8,1,(0u+r2),6505094u);
r5=LD(u8,1,(0u+r1),6505097u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6342a7;
L634290:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6342b5;
L63429d:steps+=4;
r7=LD(u8,1,(0u+r2),6505117u);
r0=LD(u8,1,(0u+r1),6505120u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6342b5;
L6342a7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L6342b7;
L6342b0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6342b7;
L6342b5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6342b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6342d0;
L6342bb:steps+=5;
r1=LD(u32,4,(28u+r4),6505147u);
r0=LD(u32,4,(16u+r4),6505151u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6505155u);r4=p;}
r1=r6;
{u32 t=6559392u,p=r4-4;ST(u32,4,p,6505163u,6505158u);r4=p;pc=t;goto out;}
L6342cb:steps+=1;
goto L63455e;
L6342d0:steps+=4;
r0=4u;
r1=8486504u;
r2=r3;
r4=(0u+r4);
L6342e0:steps+=3;
r7=LD(u32,4,(0u+r2),6505184u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6505186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6342f8;
L6342e6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6505184u;goto out_flags;}goto L6342e0;}
L6342f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634355;
L6342f8:steps+=4;
r7=LD(u8,1,(0u+r2),6505208u);
r5=LD(u8,1,(0u+r1),6505211u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L634347;
L634302:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634355;
L63430f:steps+=4;
r7=LD(u8,1,(0u+r2),6505231u);
r5=LD(u8,1,(0u+r1),6505234u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L634347;
L634319:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634355;
L634326:steps+=4;
r7=LD(u8,1,(0u+r2),6505254u);
r5=LD(u8,1,(0u+r1),6505257u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L634347;
L634330:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634355;
L63433d:steps+=4;
r7=LD(u8,1,(0u+r2),6505277u);
r2=LD(u8,1,(0u+r1),6505280u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L634355;
L634347:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L634357;
L634350:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L634357;
L634355:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L634357:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634372;
L63435b:steps+=5;
r0=LD(u32,4,(28u+r4),6505307u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505311u);r4=p;}
r0=LD(u32,4,(20u+r4),6505312u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6505316u);r4=p;}
{u32 t=6562368u,p=r4-4;ST(u32,4,p,6505322u,6505317u);r4=p;pc=t;goto out;}
L63436a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L634561;
L634372:steps+=4;
r0=4u;
r1=8486512u;
r2=r3;
r7=r7;
L634380:steps+=3;
r7=LD(u32,4,(0u+r2),6505344u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6505346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634398;
L634386:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6505344u;goto out_flags;}goto L634380;}
L634394:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6343f5;
L634398:steps+=4;
r7=LD(u8,1,(0u+r2),6505368u);
r5=LD(u8,1,(0u+r1),6505371u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6343e7;
L6343a2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6343f5;
L6343af:steps+=4;
r7=LD(u8,1,(0u+r2),6505391u);
r5=LD(u8,1,(0u+r1),6505394u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6343e7;
L6343b9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6343f5;
L6343c6:steps+=4;
r7=LD(u8,1,(0u+r2),6505414u);
r5=LD(u8,1,(0u+r1),6505417u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6343e7;
L6343d0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6343f5;
L6343dd:steps+=4;
r7=LD(u8,1,(0u+r2),6505437u);
r1=LD(u8,1,(0u+r1),6505440u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6343f5;
L6343e7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L6343f7;
L6343f0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6343f7;
L6343f5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6343f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634410;
L6343fb:steps+=5;
r2=LD(u32,4,(28u+r4),6505467u);
r1=LD(u32,4,(16u+r4),6505471u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6505475u);r4=p;}
r2=r6;
{u32 t=6562128u,p=r4-4;ST(u32,4,p,6505483u,6505478u);r4=p;pc=t;goto out;}
L63440b:steps+=1;
goto L63455e;
L634410:steps+=4;
r0=4u;
r1=8486520u;
r2=r3;
r4=(0u+r4);
L634420:steps+=3;
r7=LD(u32,4,(0u+r2),6505504u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6505506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63443c;
L634426:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6505504u;goto out_flags;}goto L634420;}
L634434:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634499;
L63443c:steps+=4;
r7=LD(u8,1,(0u+r2),6505532u);
r5=LD(u8,1,(0u+r1),6505535u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63448b;
L634446:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634499;
L634453:steps+=4;
r7=LD(u8,1,(0u+r2),6505555u);
r5=LD(u8,1,(0u+r1),6505558u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63448b;
L63445d:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634499;
L63446a:steps+=4;
r7=LD(u8,1,(0u+r2),6505578u);
r5=LD(u8,1,(0u+r1),6505581u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63448b;
L634474:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634499;
L634481:steps+=4;
r7=LD(u8,1,(0u+r2),6505601u);
r0=LD(u8,1,(0u+r1),6505604u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L634499;
L63448b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L63449b;
L634494:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63449b;
L634499:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63449b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6344b4;
L63449f:steps+=5;
r1=LD(u32,4,(28u+r4),6505631u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6505635u);r4=p;}
r1=LD(u32,4,(20u+r4),6505636u);
r2=r6;
{u32 t=6559904u,p=r4-4;ST(u32,4,p,6505647u,6505642u);r4=p;pc=t;goto out;}
L6344af:steps+=1;
goto L63455e;
L6344b4:steps+=3;
r0=4u;
r1=8486528u;
r2=r3;
L6344c0:steps+=3;
r7=LD(u32,4,(0u+r2),6505664u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6505666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6344dc;
L6344c6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6505664u;goto out_flags;}goto L6344c0;}
L6344d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634539;
L6344dc:steps+=4;
r7=LD(u8,1,(0u+r2),6505692u);
r5=LD(u8,1,(0u+r1),6505695u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63452b;
L6344e6:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634539;
L6344f3:steps+=4;
r7=LD(u8,1,(0u+r2),6505715u);
r5=LD(u8,1,(0u+r1),6505718u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63452b;
L6344fd:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634539;
L63450a:steps+=4;
r7=LD(u8,1,(0u+r2),6505738u);
r5=LD(u8,1,(0u+r1),6505741u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63452b;
L634514:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634539;
L634521:steps+=4;
r7=LD(u8,1,(0u+r2),6505761u);
r2=LD(u8,1,(0u+r1),6505764u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L634539;
L63452b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L63453b;
L634534:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63453b;
L634539:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63453b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634554;
L63453f:steps+=6;
r0=LD(u32,4,(16u+r4),6505791u);
r1=LD(u32,4,(28u+r4),6505795u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505799u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6505800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6505801u);r4=p;}
{u32 t=6562544u,p=r4-4;ST(u32,4,p,6505807u,6505802u);r4=p;pc=t;goto out;}
L63454f:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L634561;
L634554:steps+=3;
r2=LD(u32,4,(16u+r4),6505812u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6505816u);r4=p;}
{u32 t=6563376u,p=r4-4;ST(u32,4,p,6505822u,6505817u);r4=p;pc=t;goto out;}
L63455e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634561:steps+=2;
{u32 x=LD(u8,1,(104u+r6),6505825u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6503040u;goto out_flags;}goto L633a80;}
L63456b:steps+=6;
{u32 x=LD(u32,4,r4,6505835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6505836u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6505837u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6505838u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6505842u);r4+=4;goto out;}
L634573:steps+=2;
r7=8124996u;
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6505856u:goto L634580;
case 6505871u:goto L63458f;
case 6505874u:goto L634592;
case 6505878u:goto L634596;
case 6505880u:goto L634598;
case 6505889u:goto L6345a1;
case 6505893u:goto L6345a5;
case 6505902u:goto L6345ae;
case 6505912u:goto L6345b8;
case 6505918u:goto L6345be;
case 6505922u:goto L6345c2;
case 6505929u:goto L6345c9;
case 6505936u:goto L6345d0;
default:goto out_flags;}
L634580:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6505856u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6505857u);r4=p;}
r5=LD(u32,4,(12u+r4),6505858u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6505862u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634592;
L63458f:steps+=1;
r3=LD(u32,4,(0u+r5),6505871u);
L634592:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634598;
L634596:steps+=1;
r6=LD(u32,4,(0u+r7),6505878u);
L634598:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6505952u,p=r4-4;ST(u32,4,p,6505889u,6505884u);r4=p;pc=t;goto out;}
L6345a1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6345be;
L6345a5:steps+=3;
r0=LD(u32,4,(56u+r6),6505893u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6505896u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6505902u,6505897u);r4=p;pc=t;goto out;}
L6345ae:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6544992u,p=r4-4;ST(u32,4,p,6505912u,6505907u);r4=p;pc=t;goto out;}
L6345b8:steps+=1;
ST(u32,4,(0u+r7),0u,6505912u);
L6345be:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6345d0;
L6345c2:steps+=2;
r0=r3;
{u32 t=6544992u,p=r4-4;ST(u32,4,p,6505929u,6505924u);r4=p;pc=t;goto out;}
L6345c9:steps+=1;
ST(u32,4,(0u+r5),0u,6505929u);
L6345d0:steps+=4;
{u32 x=LD(u32,4,r4,6505936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6505937u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6505938u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6505939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6345e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6505952u:goto L6345e0;
case 6505966u:goto L6345ee;
case 6505972u:goto L6345f4;
case 6505975u:goto L6345f7;
case 6505979u:goto L6345fb;
case 6505987u:goto L634603;
case 6505990u:goto L634606;
case 6506002u:goto L634612;
case 6506014u:goto L63461e;
case 6506026u:goto L63462a;
case 6506038u:goto L634636;
case 6506050u:goto L634642;
case 6506062u:goto L63464e;
case 6506074u:goto L63465a;
case 6506086u:goto L634666;
case 6506098u:goto L634672;
case 6506111u:goto L63467f;
case 6506114u:goto L634682;
case 6506123u:goto L63468b;
case 6506135u:goto L634697;
case 6506138u:goto L63469a;
case 6506147u:goto L6346a3;
case 6506159u:goto L6346af;
case 6506162u:goto L6346b2;
case 6506171u:goto L6346bb;
case 6506195u:goto L6346d3;
case 6506210u:goto L6346e2;
case 6506220u:goto L6346ec;
case 6506232u:goto L6346f8;
case 6506235u:goto L6346fb;
case 6506244u:goto L634704;
case 6506268u:goto L63471c;
case 6506272u:goto L634720;
case 6506287u:goto L63472f;
case 6506297u:goto L634739;
case 6506309u:goto L634745;
case 6506312u:goto L634748;
case 6506321u:goto L634751;
case 6506345u:goto L634769;
case 6506352u:goto L634770;
case 6506367u:goto L63477f;
case 6506377u:goto L634789;
case 6506389u:goto L634795;
case 6506392u:goto L634798;
case 6506404u:goto L6347a4;
case 6506412u:goto L6347ac;
case 6506424u:goto L6347b8;
case 6506459u:goto L6347db;
default:goto out_flags;}
L6345e0:steps+=8;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6505955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6505956u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6505961u);r4=p;}
r7=r0;
if(zf)goto L6345f7;
L6345ee:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6505966u);r4=p;}
{u32 t=6509760u,p=r4-4;ST(u32,4,p,6505972u,6505967u);r4=p;pc=t;goto out;}
L6345f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6345f7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634606;
L6345fb:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6505979u);r4=p;}
r6=r7;
{u32 t=6509760u,p=r4-4;ST(u32,4,p,6505987u,6505982u);r4=p;pc=t;goto out;}
L634603:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634606:steps+=3;
r0=LD(u32,4,(172u+r3),6505990u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6505996u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506002u,6505997u);r4=p;pc=t;goto out;}
L634612:steps+=3;
r0=LD(u32,4,(236u+r3),6506002u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506008u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506014u,6506009u);r4=p;pc=t;goto out;}
L63461e:steps+=3;
r0=LD(u32,4,(232u+r3),6506014u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506020u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506026u,6506021u);r4=p;pc=t;goto out;}
L63462a:steps+=3;
r0=LD(u32,4,(492u+r3),6506026u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506032u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506038u,6506033u);r4=p;pc=t;goto out;}
L634636:steps+=3;
r0=LD(u32,4,(496u+r3),6506038u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506044u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506050u,6506045u);r4=p;pc=t;goto out;}
L634642:steps+=3;
r0=LD(u32,4,(356u+r3),6506050u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506056u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506062u,6506057u);r4=p;pc=t;goto out;}
L63464e:steps+=3;
r0=LD(u32,4,(360u+r3),6506062u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506068u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506074u,6506069u);r4=p;pc=t;goto out;}
L63465a:steps+=3;
r0=LD(u32,4,(364u+r3),6506074u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506080u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506086u,6506081u);r4=p;pc=t;goto out;}
L634666:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(108u+r3),6506089u),y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634682;
L634672:steps+=4;
r0=LD(u32,4,(276u+r3),6506098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506105u);r4=p;}
{u32 t=6509520u,p=r4-4;ST(u32,4,p,6506111u,6506106u);r4=p;pc=t;goto out;}
L63467f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634682:steps+=2;
{u32 x=LD(u32,4,(108u+r3),6506114u),y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63469a;
L63468b:steps+=3;
r0=LD(u32,4,(392u+r3),6506123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506129u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506135u,6506130u);r4=p;pc=t;goto out;}
L634697:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63469a:steps+=2;
{u32 x=LD(u32,4,(108u+r3),6506138u),y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6346b2;
L6346a3:steps+=3;
r0=LD(u32,4,(500u+r3),6506147u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506153u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506159u,6506154u);r4=p;pc=t;goto out;}
L6346af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6346b2:steps+=2;
{u32 x=LD(u32,4,(368u+r3),6506162u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6346fb;
L6346bb:steps+=7;
r1=8u;
{u32 x=r1,y=(LD(u32,4,(344u+r3),6506176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6346ec;
L6346d3:steps+=4;
r1=LD(u32,4,(368u+r3),6506195u);
r0=LD(u32,4,(0u+r1+(r7<<2)),6506201u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506204u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506210u,6506205u);r4=p;pc=t;goto out;}
L6346e2:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6506195u;goto out_flags;}goto L6346d3;}
L6346ec:steps+=3;
r0=LD(u32,4,(368u+r3),6506220u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506226u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506232u,6506227u);r4=p;pc=t;goto out;}
L6346f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6346fb:steps+=2;
{u32 x=LD(u32,4,(372u+r3),6506235u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634748;
L634704:steps+=7;
r1=8u;
{u32 x=r1,y=(LD(u32,4,(344u+r3),6506249u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L634739;
L63471c:steps+=1;
r4=(0u+r4);
L634720:steps+=4;
r2=LD(u32,4,(372u+r3),6506272u);
r0=LD(u32,4,(0u+r2+(r7<<2)),6506278u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506281u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506287u,6506282u);r4=p;pc=t;goto out;}
L63472f:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6506272u;goto out_flags;}goto L634720;}
L634739:steps+=3;
r0=LD(u32,4,(372u+r3),6506297u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506303u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506309u,6506304u);r4=p;pc=t;goto out;}
L634745:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634748:steps+=2;
{u32 x=LD(u32,4,(376u+r3),6506312u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634798;
L634751:steps+=7;
r1=8u;
{u32 x=r1,y=(LD(u32,4,(344u+r3),6506326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L634789;
L634769:steps+=1;
r4=(0u+r4);
L634770:steps+=4;
r0=LD(u32,4,(376u+r3),6506352u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6506358u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506361u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506367u,6506362u);r4=p;pc=t;goto out;}
L63477f:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6506352u;goto out_flags;}goto L634770;}
L634789:steps+=3;
r0=LD(u32,4,(376u+r3),6506377u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506383u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506389u,6506384u);r4=p;pc=t;goto out;}
L634795:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634798:steps+=3;
r0=LD(u32,4,(528u+r3),6506392u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506398u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506404u,6506399u);r4=p;pc=t;goto out;}
L6347a4:steps+=2;
r6=(116u+r3);
{u32 t=6554176u,p=r4-4;ST(u32,4,p,6506412u,6506407u);r4=p;pc=t;goto out;}
L6347ac:steps+=3;
r0=LD(u32,4,(432u+r3),6506412u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506418u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6506424u,6506419u);r4=p;pc=t;goto out;}
L6347b8:steps+=11;
r5=LD(u32,4,(72u+r3),6506424u);
{u32 x=540u,p=r4-4;ST(u32,4,p,x,6506427u);r4=p;}
r1=16u;
r6=r3;
r7=(24u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6506443u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6506443u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(64u+r3),6506445u);
r7=LD(u32,4,(68u+r3),6506448u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6506451u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506453u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6506459u,6506454u);r4=p;pc=t;goto out;}
L6347db:steps+=13;
ST(u32,4,(64u+r3),r6,6506459u);
ST(u32,4,(68u+r3),r7,6506462u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=16u;
r6=(12u+r4);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506479u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6506479u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6506481u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6506482u);r4+=4;r6=x;}
ST(u32,4,(72u+r3),r5,6506483u);
{u32 x=LD(u32,4,r4,6506486u);r4+=4;r5=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6506490u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6506496u:goto L634800;
default:goto out_flags;}
L634800:steps+=2;
ST(u32,4,(408u+r1),r0,6506496u);
{pc=LD(u32,4,r4,6506502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6506512u:goto L634810;
case 6506519u:goto L634817;
case 6506523u:goto L63481b;
case 6506546u:goto L634832;
default:goto out_flags;}
L634810:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6506512u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634832;
L634817:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634832;
L63481b:steps+=7;
r2=LD(u32,4,(0u+r1),6506523u);
ST(u32,4,(90u+r0),r2,6506525u);
r2=LD(u32,4,(4u+r1),6506528u);
ST(u32,4,(94u+r0),r2,6506531u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(8u+r1),6506534u)))<<0)&65535u);
{u32 x=LD(u32,4,(8u+r0),6506538u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6506538u);}
ST(u16,2,(98u+r0),((r1>>0)&65535u),6506542u);
L634832:steps+=1;
{pc=LD(u32,4,r4,6506546u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6506560u:goto L634840;
case 6506567u:goto L634847;
case 6506571u:goto L63484b;
case 6506655u:goto L63489f;
default:goto out_flags;}
L634840:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6506560u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63489f;
L634847:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63489f;
L63484b:steps+=17;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506571u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506571u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r0),6506575u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6506575u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6506579u;if(X->exec(X->cpu,5,66048007078016ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506579u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506585u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506585u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506589u;if(X->exec(X->cpu,5,66048007078020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506595u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506599u;if(X->exec(X->cpu,5,66048007078024ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506599u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506605u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506605u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506609u;if(X->exec(X->cpu,5,66048007078028ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506609u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506615u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506615u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506619u;if(X->exec(X->cpu,5,66048007078032ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506619u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506625u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506629u;if(X->exec(X->cpu,5,66048007078036ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506629u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506635u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506639u;if(X->exec(X->cpu,5,66048007078040ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506645u;if(X->exec(X->cpu,4,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506645u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506649u;if(X->exec(X->cpu,5,66048007078044ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506649u;}LOAD_REGS;LOAD_FLAGS;
L63489f:steps+=1;
{pc=LD(u32,4,r4,6506655u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6348a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6506656u:goto L6348a0;
case 6506663u:goto L6348a7;
case 6506667u:goto L6348ab;
case 6506678u:goto L6348b6;
default:goto out_flags;}
L6348a0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6506656u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6348b6;
L6348a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6348b6;
L6348ab:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506667u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506667u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r0),6506671u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6506671u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6506675u;if(X->exec(X->cpu,5,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506675u;}LOAD_REGS;LOAD_FLAGS;
L6348b6:steps+=1;
{pc=LD(u32,4,r4,6506678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6348c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6506688u:goto L6348c0;
case 6506695u:goto L6348c7;
case 6506699u:goto L6348cb;
case 6506706u:goto L6348d2;
default:goto out_flags;}
L6348c0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6506688u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6348d2;
L6348c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6348d2;
L6348cb:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6506699u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6506699u);}
ST(u32,4,(124u+r0),r1,6506703u);
L6348d2:steps+=1;
{pc=LD(u32,4,r4,6506706u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6348e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6506720u:goto L6348e0;
case 6506737u:goto L6348f1;
case 6506741u:goto L6348f5;
case 6506779u:goto L63491b;
case 6506783u:goto L63491f;
case 6506789u:goto L634925;
case 6506792u:goto L634928;
case 6506796u:goto L63492c;
case 6506799u:goto L63492f;
case 6506831u:goto L63494f;
case 6506843u:goto L63495b;
case 6506852u:goto L634964;
case 6506864u:goto L634970;
default:goto out_flags;}
L6348e0:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r4),6506720u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6506724u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6506728u);r4=p;}
r5=LD(u32,4,(8u+r4),6506729u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634970;
L6348f1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634970;
L6348f5:steps+=13;
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r2,6506743u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6506746u)))<<0)&255u);
ST(u8,1,(26u+r6),((r2>>0)&255u),6506750u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(28u+r4),6506753u)))<<0)&255u);
ST(u8,1,(27u+r6),((r2>>0)&255u),6506757u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6506760u)))<<0)&255u);
ST(u8,1,(28u+r6),((r2>>0)&255u),6506764u);
ST(u32,4,(0u+r6),r7,6506767u);
ST(u8,1,(24u+r6),((r1>>0)&255u),6506769u);
ST(u8,1,(25u+r6),((r0>>0)&255u),6506772u);
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
if(zf)goto L634925;
L63491b:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634925;
L63491f:steps+=2;
ST(u8,1,(29u+r6),3u,6506783u);
goto L634928;
L634925:steps+=1;
ST(u8,1,(29u+r6),((r2>>0)&255u),6506789u);
L634928:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63492f;
L63492c:steps+=1;
{u32 x=LD(u8,1,(29u+r6),6506796u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r6),z,6506796u);}
L63492f:steps+=13;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(29u+r6),6506799u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6506802u;if(X->exec(X->cpu,2,296352743424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506802u;}LOAD_REGS;LOAD_FLAGS;
r1=((r0>>0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506807u);r4=p;}
ST(u8,1,(30u+r6),((r0>>0)&255u),6506808u);
r3=(7u+r1);
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2147483647u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6506824u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6506824u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6506826u);r4+=4;r3=x;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L634964;
L63494f:steps+=3;
r0=8125020u;
r2=r5;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6506843u,6506838u);r4=p;pc=t;goto out;}
L63495b:steps+=3;
ST(u32,4,(12u+r6),0u,6506843u);
{u32 x=LD(u32,4,r4,6506850u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6506851u);r4+=4;goto out;}
L634964:steps+=4;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(12u+r6),r1,6506861u);
L634970:steps+=2;
{u32 x=LD(u32,4,r4,6506864u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6506865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6506880u:goto L634980;
case 6506887u:goto L634987;
case 6506891u:goto L63498b;
case 6506911u:goto L63499f;
default:goto out_flags;}
L634980:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6506880u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63499f;
L634987:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63499f;
L63498b:steps+=5;
{u32 x=LD(u32,4,(8u+r0),6506891u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6506891u);}
ST(u32,4,(100u+r0),r1,6506898u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6506901u)))<<0)&255u);
ST(u32,4,(104u+r0),r2,6506905u);
ST(u8,1,(108u+r0),((r1>>0)&255u),6506908u);
L63499f:steps+=1;
{pc=LD(u32,4,r4,6506911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6349a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6506912u:goto L6349a0;
case 6506925u:goto L6349ad;
case 6506933u:goto L6349b5;
case 6506944u:goto L6349c0;
case 6506953u:goto L6349c9;
case 6506967u:goto L6349d7;
case 6506985u:goto L6349e9;
case 6507031u:goto L634a17;
case 6507040u:goto L634a20;
case 6507054u:goto L634a2e;
case 6507072u:goto L634a40;
case 6507089u:goto L634a51;
case 6507108u:goto L634a64;
case 6507120u:goto L634a70;
case 6507129u:goto L634a79;
case 6507145u:goto L634a89;
case 6507178u:goto L634aaa;
case 6507188u:goto L634ab4;
case 6507196u:goto L634abc;
default:goto out_flags;}
L6349a0:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6506912u);r4=p;}
r5=LD(u32,4,(8u+r4),6506913u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634abc;
L6349ad:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634abc;
L6349b5:steps+=4;
r0=LD(u32,4,(12u+r4),6506933u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6506937u);r4=p;}
r7=(1u+r0);
r1=(0u+r1);
L6349c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6506944u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6506944u;goto out_flags;}goto L6349c0;}
L6349c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(1u+r0);
r0=r7;
r1=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6506967u,6506962u);r4=p;pc=t;goto out;}
L6349d7:steps+=6;
r1=LD(u32,4,(16u+r4),6506967u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6506971u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6506972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506973u);r4=p;}
ST(u32,4,(160u+r6),r0,6506974u);
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6506985u,6506980u);r4=p;pc=t;goto out;}
L6349e9:steps+=10;
r0=LD(u32,4,(36u+r4),6506985u);
r2=LD(u32,4,(32u+r4),6506989u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(40u+r4),6506993u)))<<0)&255u);
ST(u32,4,(168u+r6),r0,6506997u);
r0=LD(u32,4,(44u+r4),6507003u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(164u+r6),r2,6507010u);
ST(u8,1,(180u+r6),((r1>>0)&255u),6507016u);
ST(u8,1,(181u+r6),((r3>>0)&255u),6507022u);
r7=(1u+r0);
L634a17:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6507031u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6507031u;goto out_flags;}goto L634a17;}
L634a20:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(1u+r0);
r0=r7;
r1=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6507054u,6507049u);r4=p;pc=t;goto out;}
L634a2e:steps+=6;
r2=LD(u32,4,(32u+r4),6507054u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6507058u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6507059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507060u);r4=p;}
ST(u32,4,(172u+r6),r0,6507061u);
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6507072u,6507067u);r4=p;pc=t;goto out;}
L634a40:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+(r3<<2));
r1=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6507089u,6507084u);r4=p;pc=t;goto out;}
L634a51:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r6),r0,6507093u);
ST(u32,4,(0u+r0+(r3<<2)),0u,6507099u);
if(((sf^of)|zf))goto L634ab4;
L634a64:steps+=4;
r0=LD(u32,4,(36u+r4),6507108u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6507112u);
r2=(1u+r0);
r7=r7;
L634a70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6507120u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6507120u;goto out_flags;}goto L634a70;}
L634a79:steps+=5;
r1=LD(u32,4,(12u+r4),6507129u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(1u+r0);
r0=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6507145u,6507140u);r4=p;pc=t;goto out;}
L634a89:steps+=10;
r1=LD(u32,4,(176u+r6),6507145u);
r2=LD(u32,4,(36u+r4),6507151u);
ST(u32,4,(0u+r1+(r7<<2)),r0,6507155u);
r0=LD(u32,4,(0u+r2+(r7<<2)),6507158u);
r1=LD(u32,4,(176u+r6),6507161u);
r2=LD(u32,4,(0u+r1+(r7<<2)),6507167u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6507170u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507171u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6507172u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6507178u,6507173u);r4=p;pc=t;goto out;}
L634aaa:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6507108u;goto out_flags;}goto L634a64;}
L634ab4:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6507188u),y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6507188u);}
{u32 x=LD(u32,4,r4,6507195u);r4+=4;r7=x;}
L634abc:steps+=2;
{u32 x=LD(u32,4,r4,6507196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6507197u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6507200u:goto L634ac0;
case 6507207u:goto L634ac7;
case 6507211u:goto L634acb;
case 6507231u:goto L634adf;
default:goto out_flags;}
L634ac0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6507200u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634adf;
L634ac7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634adf;
L634acb:steps+=5;
{u32 x=LD(u32,4,(8u+r0),6507211u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6507211u);}
ST(u32,4,(112u+r0),r1,6507218u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6507221u)))<<0)&255u);
ST(u32,4,(116u+r0),r2,6507225u);
ST(u8,1,(120u+r0),((r1>>0)&255u),6507228u);
L634adf:steps+=1;
{pc=LD(u32,4,r4,6507231u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6507232u:goto L634ae0;
case 6507239u:goto L634ae7;
case 6507243u:goto L634aeb;
case 6507259u:goto L634afb;
default:goto out_flags;}
L634ae0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6507232u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634afb;
L634ae7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634afb;
L634aeb:steps+=4;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(8u+r4),6507243u)))<<0)&65535u);
{u32 x=LD(u32,4,(8u+r0),6507248u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6507248u);}
ST(u32,4,(16u+r0),r1,6507252u);
ST(u16,2,(20u+r0),((r2>>0)&65535u),6507255u);
L634afb:steps+=1;
{pc=LD(u32,4,r4,6507259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6507264u:goto L634b00;
case 6507271u:goto L634b07;
case 6507275u:goto L634b0b;
case 6507290u:goto L634b1a;
default:goto out_flags;}
L634b00:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6507264u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634b1a;
L634b07:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634b1a;
L634b0b:steps+=5;
r2=LD(u32,4,(0u+r1),6507275u);
ST(u32,4,(68u+r0),r2,6507277u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r1),6507280u)))<<0)&255u);
{u32 x=LD(u32,4,(8u+r0),6507283u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6507283u);}
ST(u8,1,(72u+r0),((r1>>0)&255u),6507287u);
L634b1a:steps+=1;
{pc=LD(u32,4,r4,6507290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6507296u:goto L634b20;
case 6507303u:goto L634b27;
case 6507307u:goto L634b2b;
case 6507321u:goto L634b39;
case 6507328u:goto L634b40;
case 6507332u:goto L634b44;
case 6507336u:goto L634b48;
case 6507343u:goto L634b4f;
case 6507358u:goto L634b5e;
case 6507446u:goto L634bb6;
case 6507449u:goto L634bb9;
default:goto out_flags;}
L634b20:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6507296u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634b39;
L634b27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634b39;
L634b2b:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6507307u)))<<0)&255u);
{u32 x=LD(u32,4,(8u+r0),6507311u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6507311u);}
ST(u8,1,(44u+r0),((r1>>0)&255u),6507318u);
L634b39:steps+=1;
{pc=LD(u32,4,r4,6507321u);r4+=4;goto out;}
L634b40:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634bb9;
L634b44:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634bb9;
L634b48:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6507336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6507337u);r4=p;}
{u32 t=6507296u,p=r4-4;ST(u32,4,p,6507343u,6507338u);r4=p;pc=t;goto out;}
L634b4f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507343u;if(X->exec(X->cpu,4,70239903328128ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507343u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507349u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507349u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6507352u);r4=p;}
{u32 t=6506656u,p=r4-4;ST(u32,4,p,6507358u,6507353u);r4=p;pc=t;goto out;}
L634b5e:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507358u;if(X->exec(X->cpu,4,70239903328120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507358u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6507367u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507367u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507371u;if(X->exec(X->cpu,4,70239903328112ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507371u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507377u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507377u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507381u;if(X->exec(X->cpu,4,70239903328104ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507387u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507387u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507391u;if(X->exec(X->cpu,4,70239903328048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507391u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507397u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507397u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507401u;if(X->exec(X->cpu,4,70239903328096ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507401u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507407u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507407u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507411u;if(X->exec(X->cpu,4,70239903328088ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507411u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507417u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507421u;if(X->exec(X->cpu,4,70239903328080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507427u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507431u;if(X->exec(X->cpu,4,70239903328072ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507431u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6507437u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6507437u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6507440u);r4=p;}
{u32 t=6506560u,p=r4-4;ST(u32,4,p,6507446u,6507441u);r4=p;pc=t;goto out;}
L634bb6:steps+=1;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634bb9:steps+=1;
{pc=LD(u32,4,r4,6507449u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6507456u:goto L634bc0;
case 6507467u:goto L634bcb;
case 6507475u:goto L634bd3;
case 6507490u:goto L634be2;
case 6507499u:goto L634beb;
case 6507513u:goto L634bf9;
case 6507527u:goto L634c07;
case 6507535u:goto L634c0f;
case 6507540u:goto L634c14;
case 6507565u:goto L634c2d;
case 6507568u:goto L634c30;
case 6507587u:goto L634c43;
case 6507594u:goto L634c4a;
case 6507602u:goto L634c52;
case 6507632u:goto L634c70;
case 6507637u:goto L634c75;
case 6507646u:goto L634c7e;
case 6507670u:goto L634c96;
default:goto out_flags;}
L634bc0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6507456u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634c96;
L634bcb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634c96;
L634bd3:steps+=7;
r0=LD(u32,4,(48u+r6),6507475u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6507478u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6507479u);r4=p;}
r7=LD(u32,4,(52u+r6),6507480u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L634c30;
L634be2:steps+=4;
r5=LD(u32,4,(56u+r6),6507490u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(zf)goto L634c14;
L634beb:steps+=4;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r6),r0,6507502u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6507513u,6507508u);r4=p;pc=t;goto out;}
L634bf9:steps+=6;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6507516u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6507517u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507518u);r4=p;}
ST(u32,4,(56u+r6),r0,6507519u);
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6507527u,6507522u);r4=p;pc=t;goto out;}
L634c07:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6507527u);r4=p;}
r0=r5;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6507535u,6507530u);r4=p;pc=t;goto out;}
L634c0f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L634c30;
L634c14:steps+=5;
ST(u32,4,(52u+r6),9u,6507540u);
r0=LD(u32,4,(52u+r6),6507547u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(48u+r6),0u,6507553u);
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6507565u,6507560u);r4=p;pc=t;goto out;}
L634c2d:steps+=1;
ST(u32,4,(56u+r6),r0,6507565u);
L634c30:steps+=6;
r1=LD(u32,4,(48u+r6),6507568u);
r7=LD(u32,4,(16u+r4),6507571u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(56u+r6),6507578u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r7),6507581u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634c4a;
L634c43:steps+=1;
ST(u32,4,(8u+r7),8037897u,6507587u);
L634c4a:steps+=3;
r3=LD(u32,4,(8u+r7),6507594u);
{u32 x=LD(u8,1,(0u+r3),6507597u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634c70;
L634c52:steps+=10;
r2=LD(u32,4,(4u+r7),6507602u);
{u32 x=LD(u32,4,r4,6507605u);r4+=4;r7=x;}
ST(u32,4,(8u+r1),r3,6507606u);
{u32 x=LD(u32,4,r4,6507609u);r4+=4;r5=x;}
ST(u32,4,(12u+r1),0u,6507610u);
ST(u32,4,(0u+r1),4294967295u,6507617u);
ST(u32,4,(4u+r1),r2,6507623u);
{u32 x=LD(u32,4,(48u+r6),6507626u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r6),z,6507626u);}
{u32 x=LD(u32,4,r4,6507630u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6507631u);r4+=4;goto out;}
L634c70:steps+=2;
r0=r3;
r5=(1u+r0);
L634c75:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6507637u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6507637u;goto out_flags;}goto L634c75;}
L634c7e:steps+=10;
r2=LD(u32,4,(4u+r7),6507646u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r1),r0,6507651u);
r0=LD(u32,4,(0u+r7),6507654u);
{u32 x=LD(u32,4,r4,6507656u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r0,6507657u);
ST(u32,4,(8u+r1),r3,6507659u);
ST(u32,4,(4u+r1),r2,6507662u);
{u32 x=LD(u32,4,(48u+r6),6507665u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r6),z,6507665u);}
{u32 x=LD(u32,4,r4,6507669u);r4+=4;r5=x;}
L634c96:steps+=2;
{u32 x=LD(u32,4,r4,6507670u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6507671u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6507680u:goto L634ca0;
case 6507684u:goto L634ca4;
case 6507688u:goto L634ca8;
case 6507697u:goto L634cb1;
case 6507715u:goto L634cc3;
default:goto out_flags;}
L634ca0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634cc3;
L634ca4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634cc3;
L634ca8:steps+=2;
{u32 x=LD(u32,4,(108u+r1),6507688u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634cc3;
L634cb1:steps+=5;
r1=LD(u32,4,(0u+r2),6507697u);
r2=LD(u32,4,(4u+r2),6507699u);
{u32 x=LD(u32,4,(8u+r0),6507702u),y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6507702u);}
ST(u32,4,(60u+r0),r1,6507709u);
ST(u32,4,(64u+r0),r2,6507712u);
L634cc3:steps+=1;
{pc=LD(u32,4,r4,6507715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6507728u:goto L634cd0;
case 6507740u:goto L634cdc;
case 6507744u:goto L634ce0;
case 6507748u:goto L634ce4;
case 6507751u:goto L634ce7;
case 6507755u:goto L634ceb;
case 6507778u:goto L634d02;
case 6507783u:goto L634d07;
case 6507791u:goto L634d0f;
case 6507822u:goto L634d2e;
default:goto out_flags;}
L634cd0:steps+=4;
{u32 x=LD(u32,4,(4u+r4),6507728u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6507733u);r4=p;}
r6=LD(u32,4,(12u+r4),6507734u);
if(zf)goto L634d0f;
L634cdc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634d0f;
L634ce0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634ce7;
L634ce4:steps+=1;
ST(u32,4,(76u+r0),r6,6507748u);
L634ce7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634d07;
L634ceb:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r1),6507757u);
ST(u32,4,(80u+r0),r6,6507759u);
r6=LD(u32,4,(4u+r1),6507762u);
ST(u32,4,(84u+r0),r6,6507765u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(8u+r1),6507768u)))<<0)&65535u);
ST(u16,2,(88u+r0),((r1>>0)&65535u),6507772u);
if(!zf)goto L634d07;
L634d02:steps+=1;
r2=1u;
L634d07:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6507783u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6507783u);}
ST(u16,2,(22u+r0),((r2>>0)&65535u),6507787u);
L634d0f:steps+=2;
{u32 x=LD(u32,4,r4,6507791u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6507792u);r4+=4;goto out;}
L634d2e:steps+=1;
{pc=LD(u32,4,r4,6507822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6507824u:goto L634d30;
case 6507852u:goto L634d4c;
case 6507871u:goto L634d5f;
case 6507960u:goto L634db8;
case 6507965u:goto L634dbd;
default:goto out_flags;}
L634d30:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6507824u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6507825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6507826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6507827u);r4=p;}
r6=r0;
r3=LD(u32,4,(0u+r6),6507830u);
r5=LD(u32,4,(12u+r6),6507832u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=432u,p=r4-4;ST(u32,4,p,x,6507837u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6507842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6507843u);r4=p;}
ST(u32,4,(4u+r6),r7,6507844u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6507852u,6507847u);r4=p;pc=t;goto out;}
L634d4c:steps+=6;
ST(u32,4,(0u+r6),r3,6507852u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r6;
ST(u32,4,(12u+r6),r5,6507859u);
ST(u8,1,(16u+r6),1u,6507862u);
{u32 t=6571296u,p=r4-4;ST(u32,4,p,6507871u,6507866u);r4=p;pc=t;goto out;}
L634d5f:steps+=16;
ST(u32,4,(8u+r6),r7,6507871u);
ST(u32,4,(24u+r6),r7,6507874u);
ST(u32,4,(144u+r6),r7,6507877u);
ST(u32,4,(148u+r6),r7,6507883u);
ST(u32,4,(152u+r6),r7,6507889u);
ST(u32,4,(156u+r6),r7,6507895u);
ST(u32,4,(160u+r6),r7,6507901u);
ST(u32,4,(176u+r6),r7,6507907u);
ST(u32,4,(164u+r6),r7,6507913u);
ST(u32,4,(180u+r6),r7,6507919u);
ST(u32,4,(168u+r6),r7,6507925u);
ST(u32,4,(184u+r6),r7,6507931u);
ST(u32,4,(172u+r6),r7,6507937u);
ST(u32,4,(188u+r6),r7,6507943u);
ST(u32,4,(268u+r6),r7,6507949u);
{u32 t=6518480u,p=r4-4;ST(u32,4,p,6507960u,6507955u);r4=p;pc=t;goto out;}
L634db8:steps+=1;
{u32 t=6568528u,p=r4-4;ST(u32,4,p,6507965u,6507960u);r4=p;pc=t;goto out;}
L634dbd:steps+=6;
{u32 x=LD(u32,4,r4,6507965u);r4+=4;r7=x;}
ST(u32,4,(20u+r6),200u,6507966u);
{u32 x=LD(u32,4,r4,6507973u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6507974u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6507975u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6507976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6507984u:goto L634dd0;
default:goto out_flags;}
L634dd0:steps+=1;
{pc=6523792u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6508000u:goto L634de0;
default:goto out_flags;}
L634de0:steps+=1;
{pc=6523728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6508016u:goto L634df0;
case 6508040u:goto L634e08;
case 6508045u:goto L634e0d;
case 6508049u:goto L634e11;
case 6508060u:goto L634e1c;
case 6508073u:goto L634e29;
case 6508084u:goto L634e34;
case 6508089u:goto L634e39;
case 6508120u:goto L634e58;
case 6508123u:goto L634e5b;
case 6508138u:goto L634e6a;
case 6508149u:goto L634e75;
case 6508157u:goto L634e7d;
case 6508181u:goto L634e95;
case 6508189u:goto L634e9d;
case 6508200u:goto L634ea8;
case 6508204u:goto L634eac;
case 6508235u:goto L634ecb;
case 6508262u:goto L634ee6;
case 6508289u:goto L634f01;
case 6508294u:goto L634f06;
case 6508298u:goto L634f0a;
case 6508308u:goto L634f14;
case 6508313u:goto L634f19;
case 6508318u:goto L634f1e;
case 6508323u:goto L634f23;
case 6508344u:goto L634f38;
case 6508376u:goto L634f58;
case 6508396u:goto L634f6c;
case 6508402u:goto L634f72;
default:goto out_flags;}
L634df0:steps+=8;
r0=LD(u32,4,(36u+r6),6508016u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6508019u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6508020u);r4=p;}
r5=1u;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6508028u);r4=p;}
r3=0u;
if(zf)goto L634f6c;
L634e08:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L634e75;
L634e0d:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L634e1c;
L634e11:steps+=3;
ST(u32,4,(40u+r6),r3,6508049u);
ST(u32,4,(44u+r6),r3,6508052u);
goto L634f72;
L634e1c:steps+=3;
{u32 x=LD(u8,1,(264u+r6),6508060u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=4u;
if(zf)goto L634e6a;
L634e29:steps+=3;
r0=LD(u8,1,(265u+r6),6508073u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L634e6a;
L634e34:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L634e5b;
L634e39:steps+=10;
r0=LD(u32,4,(0u+r6),6508089u);
ST(u32,4,(20u+r0),114u,6508091u);
r1=LD(u8,1,(265u+r6),6508098u);
r2=LD(u32,4,(0u+r6),6508105u);
ST(u32,4,(24u+r2),r1,6508107u);
r0=LD(u32,4,(0u+r6),6508110u);
r1=LD(u32,4,(4u+r0),6508112u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6508115u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508117u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6508120u,6508118u);r4=p;pc=t;goto out;}
L634e58:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634e5b:steps+=3;
ST(u32,4,(40u+r6),5u,6508123u);
ST(u32,4,(44u+r6),r7,6508130u);
goto L634f72;
L634e6a:steps+=3;
ST(u32,4,(40u+r6),r7,6508138u);
ST(u32,4,(44u+r6),r7,6508141u);
goto L634f72;
L634e75:steps+=2;
{u32 x=LD(u8,1,(256u+r6),6508149u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634e95;
L634e7d:steps+=4;
ST(u32,4,(40u+r6),3u,6508157u);
ST(u32,4,(44u+r6),2u,6508164u);
r5=1u;
goto L634f72;
L634e95:steps+=2;
{u32 x=LD(u8,1,(264u+r6),6508181u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634ee6;
L634e9d:steps+=3;
r0=LD(u8,1,(265u+r6),6508189u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L634f23;
L634ea8:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6508157u;goto out_flags;}goto L634e7d;}
L634eac:steps+=10;
r2=LD(u32,4,(0u+r6),6508204u);
ST(u32,4,(20u+r2),114u,6508206u);
r0=LD(u8,1,(265u+r6),6508213u);
r1=LD(u32,4,(0u+r6),6508220u);
ST(u32,4,(24u+r1),r0,6508222u);
r2=LD(u32,4,(0u+r6),6508225u);
r0=LD(u32,4,(4u+r2),6508227u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6508230u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508232u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6508235u,6508233u);r4=p;pc=t;goto out;}
L634ecb:steps+=5;
ST(u32,4,(40u+r6),3u,6508235u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r6),2u,6508245u);
r5=1u;
goto L634f72;
L634ee6:steps+=7;
r0=LD(u32,4,(196u+r6),6508262u);
r1=LD(u32,4,(0u+r0),6508268u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(84u+r0),6508273u);
r7=LD(u32,4,(168u+r0),6508276u);
r5=3u;
if(!zf)goto L634f14;
L634f01:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634f38;
L634f06:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634f38;
L634f0a:steps+=4;
ST(u32,4,(40u+r6),r5,6508298u);
ST(u32,4,(44u+r6),r2,6508301u);
r5=r1;
goto L634f72;
L634f14:steps+=2;
{u32 x=r1,y=(82u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634f38;
L634f19:steps+=2;
{u32 x=r2,y=(71u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634f38;
L634f1e:steps+=2;
{u32 x=r7,y=(66u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634f38;
L634f23:steps+=4;
ST(u32,4,(40u+r6),2u,6508323u);
ST(u32,4,(44u+r6),2u,6508330u);
r5=1u;
goto L634f72;
L634f38:steps+=12;
r0=LD(u32,4,(0u+r6),6508344u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6508349u);
ST(u32,4,(4u+r0),r2,6508351u);
ST(u32,4,(8u+r0),r7,6508354u);
r1=LD(u32,4,(0u+r6),6508357u);
ST(u32,4,(20u+r1),111u,6508359u);
r2=LD(u32,4,(0u+r6),6508366u);
r0=LD(u32,4,(4u+r2),6508368u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6508371u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508373u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6508376u,6508374u);r4=p;pc=t;goto out;}
L634f58:steps+=5;
ST(u32,4,(40u+r6),r5,6508376u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r6),2u,6508382u);
r5=1u;
goto L634f72;
L634f6c:steps+=2;
ST(u32,4,(40u+r6),r5,6508396u);
ST(u32,4,(44u+r6),r5,6508399u);
L634f72:steps+=21;
SAVE_REGS;SAVE_FLAGS;*X->eip=6508402u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6508402u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6508404u);r4+=4;r7=x;}
ST(u32,4,(48u+r6),r5,6508405u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6508408u;if(X->exec(X->cpu,5,67765993996344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6508408u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r6),r5,6508411u);
{u32 x=LD(u32,4,r4,6508414u);r4+=4;r5=x;}
ST(u8,1,(64u+r6),((r3>>0)&255u),6508415u);
ST(u8,1,(65u+r6),((r3>>0)&255u),6508418u);
ST(u32,4,(68u+r6),r3,6508421u);
ST(u8,1,(74u+r6),((r3>>0)&255u),6508424u);
ST(u32,4,(116u+r6),r3,6508427u);
ST(u8,1,(88u+r6),((r3>>0)&255u),6508430u);
ST(u8,1,(89u+r6),((r3>>0)&255u),6508433u);
ST(u8,1,(90u+r6),((r3>>0)&255u),6508436u);
ST(u8,1,(72u+r6),1u,6508439u);
ST(u8,1,(73u+r6),1u,6508443u);
ST(u32,4,(76u+r6),2u,6508447u);
ST(u8,1,(80u+r6),1u,6508454u);
ST(u32,4,(84u+r6),256u,6508458u);
{u32 x=LD(u32,4,r4,6508465u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6508466u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f634fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6508480u:goto L634fc0;
case 6508493u:goto L634fcd;
case 6508500u:goto L634fd4;
case 6508524u:goto L634fec;
case 6508527u:goto L634fef;
case 6508534u:goto L634ff6;
case 6508541u:goto L634ffd;
case 6508546u:goto L635002;
case 6508562u:goto L635012;
case 6508570u:goto L63501a;
case 6508577u:goto L635021;
case 6508582u:goto L635026;
default:goto out_flags;}
L634fc0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508480u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r6),6508483u);
{u32 x=r0,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634fef;
L634fcd:steps+=2;
{u32 x=r0,y=(201u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L634fef;
L634fd4:steps+=9;
r0=LD(u32,4,(0u+r6),6508500u);
ST(u32,4,(20u+r0),20u,6508502u);
r1=LD(u32,4,(0u+r6),6508509u);
r2=LD(u32,4,(20u+r6),6508511u);
ST(u32,4,(24u+r1),r2,6508514u);
r0=LD(u32,4,(0u+r6),6508517u);
r1=LD(u32,4,(0u+r0),6508519u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508521u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6508524u,6508522u);r4=p;pc=t;goto out;}
L634fec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634fef:steps+=2;
r0=r6;
{u32 t=6508592u,p=r4-4;ST(u32,4,p,6508534u,6508529u);r4=p;pc=t;goto out;}
L634ff6:steps+=3;
r1=r0;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L635021;
L634ffd:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L635026;
L635002:steps+=6;
r2=LD(u32,4,(0u+r6),6508546u);
ST(u32,4,(20u+r2),51u,6508548u);
r0=LD(u32,4,(0u+r6),6508555u);
r1=LD(u32,4,(0u+r0),6508557u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508559u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6508562u,6508560u);r4=p;pc=t;goto out;}
L635012:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6523728u,p=r4-4;ST(u32,4,p,6508570u,6508565u);r4=p;pc=t;goto out;}
L63501a:steps+=3;
r0=2u;
{u32 x=LD(u32,4,r4,6508575u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6508576u);r4+=4;goto out;}
L635021:steps+=1;
r0=1u;
L635026:steps+=2;
{u32 x=LD(u32,4,r4,6508582u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6508583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6508592u:goto L635030;
case 6508611u:goto L635043;
case 6508625u:goto L635051;
case 6508637u:goto L63505d;
case 6508646u:goto L635066;
case 6508656u:goto L635070;
case 6508667u:goto L63507b;
case 6508677u:goto L635085;
case 6508682u:goto L63508a;
case 6508694u:goto L635096;
case 6508702u:goto L63509e;
case 6508713u:goto L6350a9;
case 6508719u:goto L6350af;
case 6508743u:goto L6350c7;
case 6508746u:goto L6350ca;
case 6508801u:goto L635101;
case 6508825u:goto L635119;
case 6508838u:goto L635126;
case 6508865u:goto L635141;
case 6508889u:goto L635159;
case 6508902u:goto L635166;
default:goto out_flags;}
L635030:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508592u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r6),6508595u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6508598u);r4=p;}
{u32 x=r0,y=(4294967096u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6350af;
L635043:steps+=2;
r0=LD(u8,1,(6508772u+r0),6508611u);
{pc=LD(u32,4,(6508752u+(r0<<2)),6508618u);if(steps>=X->end)goto out_flags;goto dispatch;}
L635051:steps+=4;
r1=LD(u32,4,(400u+r6),6508625u);
r2=LD(u32,4,(4u+r1),6508631u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508634u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6508637u,6508635u);r4=p;pc=t;goto out;}
L63505d:steps+=4;
r0=LD(u32,4,(24u+r6),6508637u);
r1=LD(u32,4,(8u+r0),6508640u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508643u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6508646u,6508644u);r4=p;pc=t;goto out;}
L635066:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),201u,6508649u);
L635070:steps+=4;
r2=LD(u32,4,(400u+r6),6508656u);
r0=LD(u32,4,(0u+r2),6508662u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508664u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6508667u,6508665u);r4=p;pc=t;goto out;}
L63507b:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6350ca;
L635085:steps+=1;
{u32 t=6508016u,p=r4-4;ST(u32,4,p,6508682u,6508677u);r4=p;pc=t;goto out;}
L63508a:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,6508684u);r4+=4;r7=x;}
ST(u32,4,(20u+r6),202u,6508685u);
{u32 x=LD(u32,4,r4,6508692u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6508693u);r4+=4;goto out;}
L635096:steps+=4;
{u32 x=LD(u32,4,r4,6508694u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6508700u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6508701u);r4+=4;goto out;}
L63509e:steps+=4;
r1=LD(u32,4,(400u+r6),6508702u);
r2=LD(u32,4,(0u+r1),6508708u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508710u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6508713u,6508711u);r4=p;pc=t;goto out;}
L6350a9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6508716u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6508717u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6508718u);r4+=4;goto out;}
L6350af:steps+=9;
r0=LD(u32,4,(0u+r6),6508719u);
ST(u32,4,(20u+r0),20u,6508721u);
r1=LD(u32,4,(0u+r6),6508728u);
r2=LD(u32,4,(20u+r6),6508730u);
ST(u32,4,(24u+r1),r2,6508733u);
r0=LD(u32,4,(0u+r6),6508736u);
r1=LD(u32,4,(0u+r0),6508738u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508740u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6508743u,6508741u);r4=p;pc=t;goto out;}
L6350c7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6350ca:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6508748u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6508749u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6508750u);r4+=4;goto out;}
L635101:steps+=9;
r0=LD(u32,4,(0u+r6),6508801u);
ST(u32,4,(20u+r0),20u,6508803u);
r1=LD(u32,4,(0u+r6),6508810u);
r2=LD(u32,4,(20u+r6),6508812u);
ST(u32,4,(24u+r1),r2,6508815u);
r0=LD(u32,4,(0u+r6),6508818u);
r1=LD(u32,4,(0u+r0),6508820u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508822u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6508825u,6508823u);r4=p;pc=t;goto out;}
L635119:steps+=4;
r2=LD(u32,4,(400u+r6),6508825u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(17u+r2),6508831u)))<<0)&255u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6508837u);r4+=4;goto out;}
L635126:steps+=3;
r0=LD(u32,4,(400u+r6),6508838u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(17u+r0),6508844u)))<<0)&255u);
{pc=LD(u32,4,r4,6508847u);r4+=4;goto out;}
L635141:steps+=9;
r0=LD(u32,4,(0u+r6),6508865u);
ST(u32,4,(20u+r0),20u,6508867u);
r1=LD(u32,4,(0u+r6),6508874u);
r2=LD(u32,4,(20u+r6),6508876u);
ST(u32,4,(24u+r1),r2,6508879u);
r0=LD(u32,4,(0u+r6),6508882u);
r1=LD(u32,4,(0u+r0),6508884u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508886u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6508889u,6508887u);r4=p;pc=t;goto out;}
L635159:steps+=4;
r2=LD(u32,4,(400u+r6),6508889u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r2),6508895u)))<<0)&255u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6508901u);r4+=4;goto out;}
L635166:steps+=3;
r0=LD(u32,4,(400u+r6),6508902u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r0),6508908u)))<<0)&255u);
{pc=LD(u32,4,r4,6508911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6508912u:goto L635170;
case 6508925u:goto L63517d;
case 6508932u:goto L635184;
case 6508938u:goto L63518a;
case 6508946u:goto L635192;
case 6508962u:goto L6351a2;
case 6508965u:goto L6351a5;
case 6508977u:goto L6351b1;
case 6508986u:goto L6351ba;
case 6508993u:goto L6351c1;
case 6509002u:goto L6351ca;
case 6509009u:goto L6351d1;
case 6509033u:goto L6351e9;
case 6509036u:goto L6351ec;
case 6509048u:goto L6351f8;
case 6509056u:goto L635200;
case 6509067u:goto L63520b;
case 6509074u:goto L635212;
case 6509086u:goto L63521e;
case 6509095u:goto L635227;
case 6509103u:goto L63522f;
case 6509107u:goto L635233;
default:goto out_flags;}
L635170:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508912u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r6),6508915u);
{u32 x=r0,y=(205u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635184;
L63517d:steps+=2;
{u32 x=r0,y=(206u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6351ba;
L635184:steps+=2;
{u32 x=LD(u8,1,(64u+r6),6508932u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6351ba;
L63518a:steps+=3;
r0=LD(u32,4,(120u+r6),6508938u);
{u32 x=r0,y=(LD(u32,4,(96u+r6),6508941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6351a5;
L635192:steps+=6;
r1=LD(u32,4,(0u+r6),6508946u);
ST(u32,4,(20u+r1),67u,6508948u);
r2=LD(u32,4,(0u+r6),6508955u);
r0=LD(u32,4,(0u+r2),6508957u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508959u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6508962u,6508960u);r4=p;pc=t;goto out;}
L6351a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6351a5:steps+=4;
r1=LD(u32,4,(384u+r6),6508965u);
r2=LD(u32,4,(4u+r1),6508971u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508974u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6508977u,6508975u);r4=p;pc=t;goto out;}
L6351b1:steps+=2;
ST(u32,4,(20u+r6),210u,6508977u);
goto L6351e9;
L6351ba:steps+=2;
{u32 x=r0,y=(207u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6351ca;
L6351c1:steps+=2;
ST(u32,4,(20u+r6),210u,6508993u);
goto L6351ec;
L6351ca:steps+=2;
{u32 x=r0,y=(210u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6351ec;
L6351d1:steps+=9;
r0=LD(u32,4,(0u+r6),6509009u);
ST(u32,4,(20u+r0),20u,6509011u);
r1=LD(u32,4,(0u+r6),6509018u);
r2=LD(u32,4,(20u+r6),6509020u);
ST(u32,4,(24u+r1),r2,6509023u);
r0=LD(u32,4,(0u+r6),6509026u);
r1=LD(u32,4,(0u+r0),6509028u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509030u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6509033u,6509031u);r4=p;pc=t;goto out;}
L6351e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6351ec:steps+=3;
r2=LD(u32,4,(400u+r6),6509036u);
{u32 x=LD(u8,1,(17u+r2),6509042u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63521e;
L6351f8:steps+=1;
goto L635200;
L635200:steps+=4;
r0=LD(u32,4,(400u+r6),6509056u);
r1=LD(u32,4,(0u+r0),6509062u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509064u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6509067u,6509065u);r4=p;pc=t;goto out;}
L63520b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635233;
L635212:steps+=3;
r2=LD(u32,4,(400u+r6),6509074u);
{u32 x=LD(u8,1,(17u+r2),6509080u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6509056u;goto out_flags;}goto L635200;}
L63521e:steps+=4;
r0=LD(u32,4,(24u+r6),6509086u);
r1=LD(u32,4,(24u+r0),6509089u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509092u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6509095u,6509093u);r4=p;pc=t;goto out;}
L635227:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6523728u,p=r4-4;ST(u32,4,p,6509103u,6509098u);r4=p;pc=t;goto out;}
L63522f:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6509105u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6509106u);r4+=4;goto out;}
L635233:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6509109u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6509110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509120u:goto L635240;
case 6509155u:goto L635263;
default:goto out_flags;}
L635240:steps+=2;
r0=8125084u;
{pc=LD(u32,4,r4,6509125u);r4+=4;goto out;}
L635263:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(300u+r6),((r1>>0)&255u),6509165u);
{u32 x=LD(u32,4,r4,6509171u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6509172u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509184u:goto L635280;
case 6509193u:goto L635289;
case 6509198u:goto L63528e;
case 6509207u:goto L635297;
case 6509215u:goto L63529f;
case 6509222u:goto L6352a6;
case 6509241u:goto L6352b9;
case 6509248u:goto L6352c0;
case 6509254u:goto L6352c6;
case 6509268u:goto L6352d4;
case 6509272u:goto L6352d8;
case 6509282u:goto L6352e2;
case 6509295u:goto L6352ef;
case 6509305u:goto L6352f9;
case 6509318u:goto L635306;
case 6509328u:goto L635310;
case 6509341u:goto L63531d;
case 6509351u:goto L635327;
case 6509360u:goto L635330;
case 6509366u:goto L635336;
case 6509375u:goto L63533f;
case 6509378u:goto L635342;
case 6509380u:goto L635344;
default:goto out_flags;}
L635280:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L635336;
L635289:steps+=1;
r0=8u;
L63528e:steps+=2;
{u32 x=r2,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63533f;
L635297:steps+=3;
r1=(0u+r2+(r0<<0));
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6352a6;
L63529f:steps+=2;
r0=8u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6352a6:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509222u);r4=p;}
r6=LD(u32,4,(8u+r4),6509223u);
r1=(8486392u+r2);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6509238u);r4=p;}
if(cf)goto L6352d4;
L6352b9:steps+=1;
r4=(0u+r4);
L6352c0:steps+=3;
r6=LD(u32,4,(0u+r2),6509248u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6509250u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6352d8;
L6352c6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6509248u;goto out_flags;}goto L6352c0;}
L6352d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635342;
L6352d8:steps+=4;
r6=LD(u8,1,(0u+r2),6509272u);
r7=LD(u8,1,(0u+r1),6509275u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L635327;
L6352e2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635342;
L6352ef:steps+=4;
r6=LD(u8,1,(0u+r2),6509295u);
r7=LD(u8,1,(0u+r1),6509298u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L635327;
L6352f9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635342;
L635306:steps+=4;
r6=LD(u8,1,(0u+r2),6509318u);
r7=LD(u8,1,(0u+r1),6509321u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L635327;
L635310:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635342;
L63531d:steps+=4;
r6=LD(u8,1,(0u+r2),6509341u);
r2=LD(u8,1,(0u+r1),6509344u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L635342;
L635327:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L635344;
L635330:steps+=4;
{u32 x=LD(u32,4,r4,6509360u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6509364u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6509365u);r4+=4;goto out;}
L635336:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6509198u;goto out_flags;}goto L63528e;}
L63533f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6509377u);r4+=4;goto out;}
L635342:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L635344:steps+=3;
{u32 x=LD(u32,4,r4,6509380u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6509381u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6509382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509424u:goto L635370;
case 6509446u:goto L635386;
case 6509456u:goto L635390;
case 6509469u:goto L63539d;
case 6509490u:goto L6353b2;
case 6509498u:goto L6353ba;
case 6509507u:goto L6353c3;
default:goto out_flags;}
L635370:steps+=7;
r1=LD(u32,4,(4u+r4),6509424u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509428u);r4=p;}
r6=LD(u32,4,(12u+r4),6509429u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),6509433u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6509438u);r4=p;}
r0=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6509446u,6509441u);r4=p;pc=t;goto out;}
L635386:steps+=3;
{u32 x=r6,y=(32768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L6353ba;
L635390:steps+=4;
{u32 x=32768u,p=r4-4;ST(u32,4,p,x,6509456u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6509461u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6509463u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6509469u,6509464u);r4=p;pc=t;goto out;}
L63539d:steps+=6;
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509475u);r4=p;}
r0=(32768u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6509482u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509484u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6509490u,6509485u);r4=p;pc=t;goto out;}
L6353b2:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6509495u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6509496u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6509497u);r4+=4;goto out;}
L6353ba:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509498u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6509499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6509501u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6509507u,6509502u);r4=p;pc=t;goto out;}
L6353c3:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6509512u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6509513u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6509514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6353d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509520u:goto L6353d0;
case 6509534u:goto L6353de;
default:goto out_flags;}
L6353d0:steps+=4;
r0=LD(u32,4,(4u+r4),6509520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509524u);r4=p;}
r0=LD(u32,4,(12u+r4),6509525u);
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6509534u,6509529u);r4=p;pc=t;goto out;}
L6353de:steps+=2;
{u32 x=LD(u32,4,r4,6509534u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6509535u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6353e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509536u:goto L6353e0;
case 6509547u:goto L6353eb;
default:goto out_flags;}
L6353e0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6571600u,p=r4-4;ST(u32,4,p,6509547u,6509542u);r4=p;pc=t;goto out;}
L6353eb:steps+=3;
r1=LD(u32,4,(4u+r4),6509547u);
ST(u32,4,(272u+r1),r0,6509551u);
{pc=LD(u32,4,r4,6509557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509568u:goto L635400;
case 6509577u:goto L635409;
case 6509592u:goto L635418;
case 6509593u:goto L635419;
case 6509602u:goto L635422;
case 6509617u:goto L635431;
case 6509623u:goto L635437;
default:goto out_flags;}
L635400:steps+=2;
{u32 x=LD(u8,1,(284u+r6),6509568u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635419;
L635409:steps+=4;
r0=LD(u32,4,(108u+r6),6509577u);
{u32 x=r0,y=(768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635422;
L635418:steps+=1;
{pc=LD(u32,4,r4,6509592u);r4+=4;goto out;}
L635419:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6509593u),y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635437;
L635422:steps+=3;
r0=LD(u32,4,(4u+r4),6509602u);
r2=LD(u32,4,(272u+r6),6509606u);
{u32 t=6571600u,p=r4-4;ST(u32,4,p,6509617u,6509612u);r4=p;pc=t;goto out;}
L635431:steps+=1;
ST(u32,4,(272u+r6),r0,6509617u);
L635437:steps+=1;
{pc=LD(u32,4,r4,6509623u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509632u:goto L635440;
case 6509639u:goto L635447;
case 6509642u:goto L63544a;
case 6509653u:goto L635455;
case 6509659u:goto L63545b;
case 6509664u:goto L635460;
case 6509713u:goto L635491;
case 6509714u:goto L635492;
default:goto out_flags;}
L635440:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6509632u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63544a;
L635447:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6509641u);r4+=4;goto out;}
L63544a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509642u);r4=p;}
r0=2u;
{u32 t=6544928u,p=r4-4;ST(u32,4,p,6509653u,6509648u);r4=p;pc=t;goto out;}
L635455:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635460;
L63545b:steps+=1;
{u32 t=6509728u,p=r4-4;ST(u32,4,p,6509664u,6509659u);r4=p;pc=t;goto out;}
L635460:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6509666u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6509667u);r4+=4;goto out;}
L635491:steps+=1;
{u32 x=LD(u32,4,r4,6509713u);r4+=4;r6=x;}
L635492:steps+=1;
{pc=LD(u32,4,r4,6509714u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6354a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509728u:goto L6354a0;
case 6509741u:goto L6354ad;
default:goto out_flags;}
L6354a0:steps+=4;
{u32 x=184u,p=r4-4;ST(u32,4,p,x,6509728u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6509733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509735u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6509741u,6509736u);r4=p;pc=t;goto out;}
L6354ad:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6509744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6354c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509760u:goto L6354c0;
case 6509772u:goto L6354cc;
case 6509779u:goto L6354d3;
case 6509782u:goto L6354d6;
case 6509795u:goto L6354e3;
case 6509809u:goto L6354f1;
case 6509810u:goto L6354f2;
case 6509819u:goto L6354fb;
case 6509822u:goto L6354fe;
case 6509834u:goto L63550a;
case 6509846u:goto L635516;
case 6509858u:goto L635522;
case 6509869u:goto L63552d;
case 6509872u:goto L635530;
case 6509887u:goto L63553f;
case 6509904u:goto L635550;
case 6509916u:goto L63555c;
case 6509919u:goto L63555f;
default:goto out_flags;}
L6354c0:steps+=5;
{u32 x=LD(u32,4,(56u+r6),6509760u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6509764u);r4=p;}
r5=LD(u32,4,(8u+r4),6509765u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6509769u);r4=p;}
if(zf)goto L6354fe;
L6354cc:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(48u+r6),6509774u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6354f2;
L6354d3:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6509779u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6354d6:steps+=4;
r0=LD(u32,4,(56u+r6),6509782u);
r0=LD(u32,4,(4u+r3+(r0<<0)),6509785u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6509789u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6509795u,6509790u);r4=p;pc=t;goto out;}
L6354e3:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(48u+r6),6509804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6509782u;goto out_flags;}goto L6354d6;}
L6354f1:steps+=1;
{u32 x=LD(u32,4,r4,6509809u);r4+=4;r3=x;}
L6354f2:steps+=3;
r0=LD(u32,4,(56u+r6),6509810u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6509813u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6509819u,6509814u);r4=p;pc=t;goto out;}
L6354fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6354fe:steps+=3;
r0=LD(u32,4,(160u+r6),6509822u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6509828u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6509834u,6509829u);r4=p;pc=t;goto out;}
L63550a:steps+=3;
r0=LD(u32,4,(172u+r6),6509834u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6509840u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6509846u,6509841u);r4=p;pc=t;goto out;}
L635516:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(176u+r6),6509849u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63555f;
L635522:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(181u+r6),6509860u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L635550;
L63552d:steps+=1;
r1=(0u+r1);
L635530:steps+=4;
r1=LD(u32,4,(176u+r6),6509872u);
r0=LD(u32,4,(0u+r1+(r7<<2)),6509878u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6509881u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6509887u,6509882u);r4=p;pc=t;goto out;}
L63553f:steps+=5;
r2=LD(u8,1,(181u+r6),6509887u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6509872u;goto out_flags;}goto L635530;}
L635550:steps+=3;
r0=LD(u32,4,(176u+r6),6509904u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6509910u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6509916u,6509911u);r4=p;pc=t;goto out;}
L63555c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63555f:steps+=4;
{u32 x=LD(u32,4,r4,6509919u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6509922u);r4+=4;r5=x;}
{pc=6509728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509936u:goto L635570;
default:goto out_flags;}
L635570:steps+=2;
r0=LD(u32,4,(84u+r0),6509936u);
{pc=LD(u32,4,r4,6509939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509952u:goto L635580;
case 6509995u:goto L6355ab;
case 6510072u:goto L6355f8;
case 6510077u:goto L6355fd;
case 6510095u:goto L63560f;
default:goto out_flags;}
L635580:steps+=2;
ST(u32,4,(84u+r1),r0,6509952u);
{pc=LD(u32,4,r4,6509955u);r4+=4;goto out;}
L6355ab:steps+=27;
r0=LD(u8,1,(6u+r6),6509995u);
r2=(u32)((i32)r0>>31);
r1=61u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6510005u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6510005u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u8,1,(5u+r6),6510007u);
r1=60u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6510016u);r4=p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6510018u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6510018u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u8,1,(4u+r6),6510020u);
r1=24u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6510029u);r4=p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6510031u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6510031u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u8,1,(2u+r6),6510033u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=12u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6510045u);r4=p;}
r2=LD(u16,2,(0u+r6),6510046u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6510049u);r4=p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6510051u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6510051u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u8,1,(3u+r6),6510053u);
{u32 x=r0,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(8033532u+(r2<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6510069u);r4=p;}
if(!sf)goto L6355fd;
L6355f8:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6355fd:steps+=5;
r1=LD(u32,4,(528u+r7),6510077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510083u);r4=p;}
{u32 x=8125172u,p=r4-4;ST(u32,4,p,x,6510084u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6510089u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,6510095u,6510090u);r4=p;pc=t;goto out;}
L63560f:steps+=3;
r0=LD(u32,4,(528u+r7),6510095u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6510104u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510112u:goto L635620;
default:goto out_flags;}
L635620:steps+=2;
r0=8125208u;
{pc=LD(u32,4,r4,6510117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510144u:goto L635640;
case 6510154u:goto L63564a;
case 6510159u:goto L63564f;
case 6510164u:goto L635654;
default:goto out_flags;}
L635640:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510144u);r4=p;}
r6=r0;
r0=LD(u32,4,(80u+r6),6510147u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635654;
L63564a:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6510154u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6510155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510156u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6510159u,6510157u);r4=p;pc=t;goto out;}
L63564f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6510162u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6510163u);r4+=4;goto out;}
L635654:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6510164u);r4=p;}
r7=8125408u;
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510176u:goto L635660;
case 6510203u:goto L63567b;
case 6510210u:goto L635682;
case 6510220u:goto L63568c;
default:goto out_flags;}
L635660:steps+=11;
r1=LD(u32,4,(8u+r4),6510176u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510180u);r4=p;}
r6=LD(u32,4,(8u+r4),6510181u);
r0=LD(u32,4,(84u+r6),6510185u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6510188u);r4=p;}
r7=LD(u32,4,(20u+r4),6510189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510193u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6510194u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6510195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6510197u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,6510203u,6510198u);r4=p;pc=t;goto out;}
L63567b:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63568c;
L635682:steps+=2;
r7=8123400u;
{pc=6523280u;goto out_flags;}
L63568c:steps+=3;
{u32 x=LD(u32,4,r4,6510220u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6510221u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6510222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510224u:goto L635690;
case 6510231u:goto L635697;
case 6510236u:goto L63569c;
case 6510243u:goto L6356a3;
case 6510249u:goto L6356a9;
case 6510268u:goto L6356bc;
case 6510280u:goto L6356c8;
default:goto out_flags;}
L635690:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r6),r1,6510226u);
if(zf)goto L63569c;
L635697:steps+=2;
ST(u32,4,(80u+r6),r0,6510231u);
goto L6356a3;
L63569c:steps+=1;
ST(u32,4,(80u+r6),6510176u,6510236u);
L6356a3:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6510243u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6356c8;
L6356a9:steps+=4;
r0=8125440u;
r2=r6;
ST(u32,4,(76u+r6),0u,6510256u);
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6510268u,6510263u);r4=p;pc=t;goto out;}
L6356bc:steps+=3;
r0=8125508u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6510280u,6510275u);r4=p;pc=t;goto out;}
L6356c8:steps+=2;
ST(u32,4,(332u+r6),0u,6510280u);
{pc=LD(u32,4,r4,6510290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6356e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510304u:goto L6356e0;
case 6510329u:goto L6356f9;
case 6510347u:goto L63570b;
default:goto out_flags;}
L6356e0:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6510304u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6510305u);r4=p;}
r5=LD(u32,4,(12u+r6),6510306u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6510309u);r4=p;}
r7=LD(u32,4,(0u+r6),6510310u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=360u,p=r4-4;ST(u32,4,p,x,6510314u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6510319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510320u);r4=p;}
ST(u32,4,(4u+r6),r3,6510321u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6510329u,6510324u);r4=p;pc=t;goto out;}
L6356f9:steps+=6;
ST(u8,1,(16u+r6),((r3>>0)&255u),6510329u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r6;
ST(u32,4,(0u+r6),r7,6510337u);
ST(u32,4,(12u+r6),r5,6510339u);
{u32 t=6571296u,p=r4-4;ST(u32,4,p,6510347u,6510342u);r4=p;pc=t;goto out;}
L63570b:steps+=24;
SAVE_REGS;SAVE_FLAGS;*X->eip=6510347u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6510347u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6510351u);
ST(u32,4,(24u+r6),r0,6510354u);
ST(u32,4,(68u+r6),r0,6510357u);
ST(u32,4,(72u+r6),r0,6510360u);
ST(u32,4,(76u+r6),r0,6510363u);
ST(u32,4,(80u+r6),r0,6510366u);
ST(u32,4,(84u+r6),r0,6510369u);
{u32 x=LD(u32,4,r4,6510372u);r4+=4;r7=x;}
ST(u32,4,(88u+r6),r0,6510373u);
ST(u32,4,(104u+r6),r0,6510376u);
ST(u32,4,(92u+r6),r0,6510379u);
ST(u32,4,(108u+r6),r0,6510382u);
ST(u32,4,(96u+r6),r0,6510385u);
ST(u32,4,(112u+r6),r0,6510388u);
ST(u32,4,(100u+r6),r0,6510391u);
ST(u32,4,(116u+r6),r0,6510394u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6510397u;if(X->exec(X->cpu,5,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6510397u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6510400u);r4+=4;r5=x;}
ST(u32,4,(352u+r6),r0,6510401u);
ST(u32,4,(20u+r6),100u,6510407u);
{u32 x=LD(u32,4,r4,6510414u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6510415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510416u:goto L635750;
default:goto out_flags;}
L635750:steps+=1;
{pc=6523792u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510432u:goto L635760;
default:goto out_flags;}
L635760:steps+=1;
{pc=6523728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510448u:goto L635770;
case 6510458u:goto L63577a;
case 6510464u:goto L635780;
case 6510471u:goto L635787;
case 6510477u:goto L63578d;
case 6510484u:goto L635794;
case 6510490u:goto L63579a;
case 6510497u:goto L6357a1;
case 6510503u:goto L6357a7;
case 6510512u:goto L6357b0;
case 6510519u:goto L6357b7;
case 6510525u:goto L6357bd;
case 6510531u:goto L6357c3;
case 6510537u:goto L6357c9;
case 6510545u:goto L6357d1;
default:goto out_flags;}
L635770:steps+=5;
r1=LD(u32,4,(72u+r0),6510448u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6510451u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635780;
L63577a:steps+=1;
ST(u8,1,(128u+r1),((r3>>0)&255u),6510458u);
L635780:steps+=3;
r1=LD(u32,4,(76u+r0),6510464u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63578d;
L635787:steps+=1;
ST(u8,1,(128u+r1),((r3>>0)&255u),6510471u);
L63578d:steps+=3;
r1=LD(u32,4,(80u+r0),6510477u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63579a;
L635794:steps+=1;
ST(u8,1,(128u+r1),((r3>>0)&255u),6510484u);
L63579a:steps+=3;
r1=LD(u32,4,(84u+r0),6510490u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6357a7;
L6357a1:steps+=1;
ST(u8,1,(128u+r1),((r3>>0)&255u),6510497u);
L6357a7:steps+=3;
{u32 x=r0,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=4u;

L6357b0:steps+=3;
r1=LD(u32,4,(4294967280u+r0),6510512u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6357bd;
L6357b7:steps+=1;
ST(u8,1,(273u+r1),((r3>>0)&255u),6510519u);
L6357bd:steps+=3;
r1=LD(u32,4,(0u+r0),6510525u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6357c9;
L6357c3:steps+=1;
ST(u8,1,(273u+r1),((r3>>0)&255u),6510531u);
L6357c9:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6510512u;goto out_flags;}goto L6357b0;}
L6357d1:steps+=2;
{u32 x=LD(u32,4,r4,6510545u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6510546u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6357e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510560u:goto L6357e0;
case 6510571u:goto L6357eb;
case 6510576u:goto L6357f0;
case 6510581u:goto L6357f5;
case 6510604u:goto L63580c;
case 6510615u:goto L635817;
case 6510631u:goto L635827;
case 6510634u:goto L63582a;
case 6510643u:goto L635833;
case 6510646u:goto L635836;
case 6510649u:goto L635839;
case 6510665u:goto L635849;
case 6510672u:goto L635850;
case 6510677u:goto L635855;
case 6510690u:goto L635862;
case 6510696u:goto L635868;
case 6510722u:goto L635882;
case 6510725u:goto L635885;
case 6510739u:goto L635893;
case 6510746u:goto L63589a;
case 6510758u:goto L6358a6;
case 6510761u:goto L6358a9;
case 6510772u:goto L6358b4;
case 6510784u:goto L6358c0;
case 6510799u:goto L6358cf;
case 6510801u:goto L6358d1;
case 6510813u:goto L6358dd;
case 6510822u:goto L6358e6;
case 6510830u:goto L6358ee;
default:goto out_flags;}
L6357e0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510560u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r6),6510563u);
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63580c;
L6357eb:steps+=2;
{u32 x=r0,y=(102u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63580c;
L6357f0:steps+=2;
{u32 x=r0,y=(103u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635839;
L6357f5:steps+=8;
r0=LD(u32,4,(0u+r6),6510581u);
ST(u32,4,(20u+r0),20u,6510583u);
r1=LD(u32,4,(0u+r6),6510590u);
r2=LD(u32,4,(20u+r6),6510592u);
ST(u32,4,(24u+r1),r2,6510595u);
r0=LD(u32,4,(0u+r6),6510598u);
r1=LD(u32,4,(0u+r0),6510600u);
goto L635833;
L63580c:steps+=3;
r2=LD(u32,4,(208u+r6),6510604u);
{u32 x=r2,y=(LD(u32,4,(32u+r6),6510610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63582a;
L635817:steps+=6;
r0=LD(u32,4,(0u+r6),6510615u);
ST(u32,4,(20u+r0),67u,6510617u);
r1=LD(u32,4,(0u+r6),6510624u);
r2=LD(u32,4,(0u+r1),6510626u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510628u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6510631u,6510629u);r4=p;pc=t;goto out;}
L635827:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63582a:steps+=2;
r0=LD(u32,4,(316u+r6),6510634u);
r1=LD(u32,4,(8u+r0),6510640u);
L635833:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510643u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6510646u,6510644u);r4=p;pc=t;goto out;}
L635836:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635839:steps+=3;
r0=LD(u32,4,(316u+r6),6510649u);
{u32 x=LD(u8,1,(13u+r0),6510655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6358d1;
L635849:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6510665u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6510666u);r4=p;}
r3=24u;
L635850:steps+=3;
r2=LD(u32,4,(0u+r0),6510672u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510674u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6510677u,6510675u);r4=p;pc=t;goto out;}
L635855:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(224u+r6),6510682u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6358b4;
L635862:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6510690u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635885;
L635868:steps+=9;
r0=LD(u32,4,(8u+r6),6510696u);
ST(u32,4,(4u+r0),r7,6510699u);
r1=LD(u32,4,(8u+r6),6510702u);
r2=LD(u32,4,(224u+r6),6510705u);
ST(u32,4,(8u+r1),r2,6510711u);
r0=LD(u32,4,(8u+r6),6510714u);
r1=LD(u32,4,(0u+r0),6510717u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510719u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6510722u,6510720u);r4=p;pc=t;goto out;}
L635882:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635885:steps+=5;
r2=LD(u32,4,(328u+r6),6510725u);
r0=LD(u32,4,(4u+r2),6510731u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6510734u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510736u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6510739u,6510737u);r4=p;pc=t;goto out;}
L635893:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6358a9;
L63589a:steps+=6;
r1=LD(u32,4,(0u+r6),6510746u);
ST(u32,4,(20u+r1),r3,6510748u);
r2=LD(u32,4,(0u+r6),6510751u);
r0=LD(u32,4,(0u+r2),6510753u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510755u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6510758u,6510756u);r4=p;pc=t;goto out;}
L6358a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6358a9:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(224u+r6),6510764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6510690u;goto out_flags;}goto L635862;}
L6358b4:steps+=4;
r1=LD(u32,4,(316u+r6),6510772u);
r2=LD(u32,4,(8u+r1),6510778u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510781u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6510784u,6510782u);r4=p;pc=t;goto out;}
L6358c0:steps+=4;
r0=LD(u32,4,(316u+r6),6510784u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(13u+r0),6510793u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6510672u;goto out_flags;}goto L635850;}
L6358cf:steps+=2;
{u32 x=LD(u32,4,r4,6510799u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6510800u);r4+=4;r3=x;}
L6358d1:steps+=4;
r0=LD(u32,4,(332u+r6),6510801u);
r1=LD(u32,4,(12u+r0),6510807u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510810u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6510813u,6510811u);r4=p;pc=t;goto out;}
L6358dd:steps+=4;
r2=LD(u32,4,(24u+r6),6510813u);
r0=LD(u32,4,(16u+r2),6510816u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510819u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6510822u,6510820u);r4=p;pc=t;goto out;}
L6358e6:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6523728u,p=r4-4;ST(u32,4,p,6510830u,6510825u);r4=p;pc=t;goto out;}
L6358ee:steps+=2;
{u32 x=LD(u32,4,r4,6510830u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6510831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6358f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510832u:goto L6358f0;
case 6510848u:goto L635900;
case 6510856u:goto L635908;
case 6510861u:goto L63590d;
case 6510866u:goto L635912;
case 6510890u:goto L63592a;
case 6510893u:goto L63592d;
case 6510911u:goto L63593f;
case 6510927u:goto L63594f;
case 6510928u:goto L635950;
case 6510938u:goto L63595a;
case 6510948u:goto L635964;
case 6510987u:goto L63598b;
case 6511011u:goto L6359a3;
case 6511014u:goto L6359a6;
case 6511036u:goto L6359bc;
case 6511108u:goto L635a04;
case 6511116u:goto L635a0c;
case 6511125u:goto L635a15;
case 6511130u:goto L635a1a;
case 6511142u:goto L635a26;
case 6511151u:goto L635a2f;
default:goto out_flags;}
L6358f0:steps+=7;
{u32 x=LD(u32,4,(208u+r6),6510832u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6510839u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6510840u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6510841u);r4=p;}
r7=r0;
r3=r1;
if(!zf)goto L635912;
L635900:steps+=3;
r0=LD(u32,4,(20u+r6),6510848u);
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63592d;
L635908:steps+=2;
{u32 x=r0,y=(102u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63592d;
L63590d:steps+=2;
{u32 x=r0,y=(103u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63592d;
L635912:steps+=9;
r0=LD(u32,4,(0u+r6),6510866u);
ST(u32,4,(20u+r0),20u,6510868u);
r1=LD(u32,4,(0u+r6),6510875u);
r2=LD(u32,4,(20u+r6),6510877u);
ST(u32,4,(24u+r1),r2,6510880u);
r0=LD(u32,4,(0u+r6),6510883u);
r1=LD(u32,4,(0u+r0),6510885u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510887u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6510890u,6510888u);r4=p;pc=t;goto out;}
L63592a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63592d:steps+=7;
r0=LD(u32,4,(16u+r4),6510893u);
r2=LD(u32,4,(332u+r6),6510897u);
r1=LD(u32,4,(20u+r2),6510903u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6510906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510907u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510908u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6510911u,6510909u);r4=p;pc=t;goto out;}
L63593f:steps+=5;
r2=LD(u32,4,(332u+r6),6510911u);
r5=LD(u32,4,(24u+r2),6510917u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635964;
L63594f:steps+=1;

L635950:steps+=5;
r0=LD(u8,1,(0u+r3),6510928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510931u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510932u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r5,p=r4-4;ST(u32,4,p,6510938u,6510936u);r4=p;pc=t;goto out;}
L63595a:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6510928u;goto out_flags;}goto L635950;}
L635964:steps+=4;
{u32 x=LD(u32,4,r4,6510948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6510949u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6510950u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6510951u);r4+=4;goto out;}
L63598b:steps+=9;
r0=LD(u32,4,(0u+r6),6510987u);
ST(u32,4,(20u+r0),20u,6510989u);
r1=LD(u32,4,(0u+r6),6510996u);
r2=LD(u32,4,(20u+r6),6510998u);
ST(u32,4,(24u+r1),r2,6511001u);
r0=LD(u32,4,(0u+r6),6511004u);
r1=LD(u32,4,(0u+r0),6511006u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511008u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6511011u,6511009u);r4=p;pc=t;goto out;}
L6359a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6359a6:steps+=8;
r0=LD(u32,4,(8u+r4),6511014u);
r1=LD(u32,4,(4u+r4),6511018u);
r2=LD(u32,4,(332u+r6),6511022u);
r2=LD(u32,4,(20u+r2),6511028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511031u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6511032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511033u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6511036u,6511034u);r4=p;pc=t;goto out;}
L6359bc:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6511039u);r4+=4;goto out;}
L635a04:steps+=4;
r2=LD(u32,4,(0u+r6),6511108u);
r0=LD(u32,4,(16u+r2),6511110u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511113u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6511116u,6511114u);r4=p;pc=t;goto out;}
L635a0c:steps+=4;
r1=LD(u32,4,(24u+r6),6511116u);
r2=LD(u32,4,(8u+r1),6511119u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511122u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6511125u,6511123u);r4=p;pc=t;goto out;}
L635a15:steps+=1;
{u32 t=6574096u,p=r4-4;ST(u32,4,p,6511130u,6511125u);r4=p;pc=t;goto out;}
L635a1a:steps+=4;
r0=LD(u32,4,(332u+r6),6511130u);
r1=LD(u32,4,(16u+r0),6511136u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511139u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6511142u,6511140u);r4=p;pc=t;goto out;}
L635a26:steps+=4;
r2=LD(u32,4,(24u+r6),6511142u);
r0=LD(u32,4,(16u+r2),6511145u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511148u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6511151u,6511149u);r4=p;pc=t;goto out;}
L635a2f:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6511154u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6511155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6511168u:goto L635a40;
case 6511188u:goto L635a54;
case 6511204u:goto L635a64;
case 6511220u:goto L635a74;
case 6511223u:goto L635a77;
case 6511236u:goto L635a84;
case 6511253u:goto L635a95;
default:goto out_flags;}
L635a40:steps+=8;
r0=LD(u32,4,(0u+r6),6511168u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6511170u);r4=p;}
ST(u32,4,(20u+r0),102u,6511171u);
r1=LD(u32,4,(0u+r6),6511178u);
r2=LD(u32,4,(4u+r1),6511180u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6511183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511185u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6511188u,6511186u);r4=p;pc=t;goto out;}
L635a54:steps+=5;
r0=LD(u32,4,(404u+r6),6511188u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(12u+r0),6511199u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635a77;
L635a64:steps+=6;
r1=LD(u32,4,(0u+r6),6511204u);
ST(u32,4,(20u+r1),61u,6511206u);
r2=LD(u32,4,(0u+r6),6511213u);
r0=LD(u32,4,(0u+r2),6511215u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511217u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6511220u,6511218u);r4=p;pc=t;goto out;}
L635a74:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635a77:steps+=3;
r0=(218u+r6);
r1=16u;
r2=(r2&4294967040u)|((((u32)(5u))<<0)&255u);
L635a84:steps+=6;
ST(u8,1,(4294967280u+r0),((r3>>0)&255u),6511236u);
ST(u8,1,(0u+r0),1u,6511239u);
ST(u8,1,(16u+r0),((r2>>0)&255u),6511242u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6511236u;goto out_flags;}goto L635a84;}
L635a95:steps+=16;
r1=LD(u32,4,(404u+r6),6511253u);
ST(u32,4,(252u+r6),r3,6511259u);
ST(u32,4,(40u+r6),r3,6511265u);
ST(u8,1,(266u+r6),((r3>>0)&255u),6511268u);
ST(u8,1,(256u+r6),((r3>>0)&255u),6511274u);
ST(u8,1,(259u+r6),((r3>>0)&255u),6511280u);
ST(u8,1,(264u+r6),((r3>>0)&255u),6511286u);
ST(u8,1,(265u+r6),((r3>>0)&255u),6511292u);
ST(u8,1,(257u+r6),1u,6511298u);
ST(u8,1,(258u+r6),1u,6511305u);
ST(u16,2,(260u+r6),1u,6511312u);
ST(u16,2,(262u+r6),1u,6511321u);
ST(u8,1,(12u+r1),1u,6511330u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6511336u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6511337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6511344u:goto L635af0;
case 6511379u:goto L635b13;
case 6511385u:goto L635b19;
case 6511392u:goto L635b20;
case 6511401u:goto L635b29;
case 6511407u:goto L635b2f;
case 6511425u:goto L635b41;
case 6511431u:goto L635b47;
case 6511438u:goto L635b4e;
case 6511444u:goto L635b54;
case 6511461u:goto L635b65;
case 6511467u:goto L635b6b;
case 6511474u:goto L635b72;
case 6511480u:goto L635b78;
case 6511499u:goto L635b8b;
case 6511505u:goto L635b91;
case 6511512u:goto L635b98;
case 6511518u:goto L635b9e;
case 6511535u:goto L635baf;
case 6511541u:goto L635bb5;
case 6511552u:goto L635bc0;
case 6511558u:goto L635bc6;
case 6511574u:goto L635bd6;
case 6511580u:goto L635bdc;
case 6511591u:goto L635be7;
case 6511597u:goto L635bed;
case 6511614u:goto L635bfe;
case 6511620u:goto L635c04;
case 6511631u:goto L635c0f;
case 6511637u:goto L635c15;
case 6511653u:goto L635c25;
case 6511659u:goto L635c2b;
case 6511670u:goto L635c36;
case 6511676u:goto L635c3c;
case 6511743u:goto L635c7f;
case 6511758u:goto L635c8e;
case 6511774u:goto L635c9e;
case 6511777u:goto L635ca1;
case 6511783u:goto L635ca7;
case 6511789u:goto L635cad;
case 6511795u:goto L635cb3;
case 6511811u:goto L635cc3;
case 6511814u:goto L635cc6;
case 6511826u:goto L635cd2;
case 6511842u:goto L635ce2;
case 6511845u:goto L635ce5;
case 6511854u:goto L635cee;
case 6511871u:goto L635cff;
case 6511880u:goto L635d08;
case 6511904u:goto L635d20;
case 6511915u:goto L635d2b;
case 6511925u:goto L635d35;
case 6511936u:goto L635d40;
case 6511941u:goto L635d45;
case 6511957u:goto L635d55;
case 6511967u:goto L635d5f;
case 6511978u:goto L635d6a;
case 6511983u:goto L635d6f;
case 6512013u:goto L635d8d;
case 6512023u:goto L635d97;
case 6512034u:goto L635da2;
case 6512039u:goto L635da7;
case 6512098u:goto L635de2;
case 6512124u:goto L635dfc;
default:goto out_flags;}
L635af0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6511347u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6511348u);r4=p;}
r5=LD(u32,4,(24u+r6),6511349u);
r3=LD(u32,4,(4u+r5),6511352u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6511357u);r4=p;}
r7=LD(u32,4,(0u+r5),6511358u);
ST(u32,4,(16u+r4),r5,6511361u);
ST(u8,1,(200u+r6),((r0>>0)&255u),6511365u);
ST(u8,1,(201u+r6),((r1>>0)&255u),6511371u);
if(!zf)goto L635b2f;
L635b13:steps+=3;
r2=LD(u32,4,(12u+r5),6511379u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511382u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6511385u,6511383u);r4=p;pc=t;goto out;}
L635b19:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635b29;
L635b20:steps+=6;
{u32 x=LD(u32,4,r4,6511392u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6511393u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6511396u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6511400u);r4+=4;goto out;}
L635b29:steps+=2;
r7=LD(u32,4,(0u+r5),6511401u);
r3=LD(u32,4,(4u+r5),6511404u);
L635b2f:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r7),6511409u)))<<8)&65280u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6511419u);
if(!zf)goto L635b54;
L635b41:steps+=3;
r1=LD(u32,4,(12u+r5),6511425u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511428u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6511431u,6511429u);r4=p;pc=t;goto out;}
L635b47:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6511392u;goto out_flags;}goto L635b20;}
L635b4e:steps+=2;
r7=LD(u32,4,(0u+r5),6511438u);
r3=LD(u32,4,(4u+r5),6511441u);
L635b54:steps+=6;
r2=LD(u8,1,(0u+r7),6511444u);
{u32 x=LD(u32,4,(12u+r4),6511447u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6511447u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635b78;
L635b65:steps+=3;
r0=LD(u32,4,(12u+r5),6511461u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511464u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6511467u,6511465u);r4=p;pc=t;goto out;}
L635b6b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6511392u;goto out_flags;}goto L635b20;}
L635b72:steps+=2;
r7=LD(u32,4,(0u+r5),6511474u);
r3=LD(u32,4,(4u+r5),6511477u);
L635b78:steps+=6;
r1=LD(u8,1,(0u+r7),6511480u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r6),r1,6511491u);
if(!zf)goto L635b9e;
L635b8b:steps+=3;
r2=LD(u32,4,(12u+r5),6511499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511502u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6511505u,6511503u);r4=p;pc=t;goto out;}
L635b91:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6511392u;goto out_flags;}goto L635b20;}
L635b98:steps+=2;
r7=LD(u32,4,(0u+r5),6511512u);
r3=LD(u32,4,(4u+r5),6511515u);
L635b9e:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r7),6511520u)))<<8)&65280u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r6),r0,6511530u);
if(!zf)goto L635bc6;
L635baf:steps+=3;
r1=LD(u32,4,(12u+r5),6511535u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511538u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6511541u,6511539u);r4=p;pc=t;goto out;}
L635bb5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6511392u;goto out_flags;}goto L635b20;}
L635bc0:steps+=2;
r7=LD(u32,4,(0u+r5),6511552u);
r3=LD(u32,4,(4u+r5),6511555u);
L635bc6:steps+=6;
r2=LD(u8,1,(0u+r7),6511558u);
{u32 x=LD(u32,4,(32u+r6),6511561u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r6),z,6511561u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635bed;
L635bd6:steps+=3;
r0=LD(u32,4,(12u+r5),6511574u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511577u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6511580u,6511578u);r4=p;pc=t;goto out;}
L635bdc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6511392u;goto out_flags;}goto L635b20;}
L635be7:steps+=2;
r7=LD(u32,4,(0u+r5),6511591u);
r3=LD(u32,4,(4u+r5),6511594u);
L635bed:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r7),6511599u)))<<8)&65280u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r6),r1,6511609u);
if(!zf)goto L635c15;
L635bfe:steps+=3;
r2=LD(u32,4,(12u+r5),6511614u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511617u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6511620u,6511618u);r4=p;pc=t;goto out;}
L635c04:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6511392u;goto out_flags;}goto L635b20;}
L635c0f:steps+=2;
r7=LD(u32,4,(0u+r5),6511631u);
r3=LD(u32,4,(4u+r5),6511634u);
L635c15:steps+=6;
r0=LD(u8,1,(0u+r7),6511637u);
{u32 x=LD(u32,4,(28u+r6),6511640u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,6511640u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635c3c;
L635c25:steps+=3;
r1=LD(u32,4,(12u+r5),6511653u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511656u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6511659u,6511657u);r4=p;pc=t;goto out;}
L635c2b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6511392u;goto out_flags;}goto L635b20;}
L635c36:steps+=2;
r7=LD(u32,4,(0u+r5),6511670u);
r3=LD(u32,4,(4u+r5),6511673u);
L635c3c:steps+=22;
r2=LD(u8,1,(0u+r7),6511676u);
r0=LD(u32,4,(0u+r6),6511679u);
r1=LD(u32,4,(380u+r6),6511681u);
{u32 x=LD(u32,4,(12u+r4),6511687u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6511687u);}
ST(u32,4,(36u+r6),r2,6511692u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6511698u);
r2=LD(u32,4,(28u+r6),6511700u);
ST(u32,4,(4u+r0),r2,6511703u);
r1=LD(u32,4,(32u+r6),6511706u);
ST(u32,4,(8u+r0),r1,6511709u);
r2=LD(u32,4,(36u+r6),6511712u);
ST(u32,4,(12u+r0),r2,6511715u);
r0=LD(u32,4,(0u+r6),6511718u);
ST(u32,4,(20u+r0),100u,6511720u);
r1=LD(u32,4,(0u+r6),6511727u);
r2=LD(u32,4,(4u+r1),6511729u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6511732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511734u);r4=p;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6511743u,6511741u);r4=p;pc=t;goto out;}
L635c7f:steps+=4;
r0=LD(u32,4,(404u+r6),6511743u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(13u+r0),6511752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635ca1;
L635c8e:steps+=6;
r1=LD(u32,4,(0u+r6),6511758u);
ST(u32,4,(20u+r1),58u,6511760u);
r2=LD(u32,4,(0u+r6),6511767u);
r0=LD(u32,4,(0u+r2),6511769u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511771u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6511774u,6511772u);r4=p;pc=t;goto out;}
L635c9e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635ca1:steps+=2;
{u32 x=LD(u32,4,(32u+r6),6511777u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L635cb3;
L635ca7:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6511783u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L635cb3;
L635cad:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6511789u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L635cc6;
L635cb3:steps+=6;
r1=LD(u32,4,(0u+r6),6511795u);
ST(u32,4,(20u+r1),32u,6511797u);
r2=LD(u32,4,(0u+r6),6511804u);
r0=LD(u32,4,(0u+r2),6511806u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511808u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6511811u,6511809u);r4=p;pc=t;goto out;}
L635cc3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635cc6:steps+=4;
r0=LD(u32,4,(36u+r6),6511814u);
r1=(0u+r0+(r0<<1));
{u32 x=LD(u32,4,(12u+r4),6511820u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635ce5;
L635cd2:steps+=6;
r2=LD(u32,4,(0u+r6),6511826u);
ST(u32,4,(20u+r2),11u,6511828u);
r0=LD(u32,4,(0u+r6),6511835u);
r1=LD(u32,4,(0u+r0),6511837u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511839u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6511842u,6511840u);r4=p;pc=t;goto out;}
L635ce2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635ce5:steps+=2;
{u32 x=LD(u32,4,(196u+r6),6511845u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635d08;
L635cee:steps+=8;
r0=LD(u32,4,(36u+r6),6511854u);
r2=LD(u32,4,(4u+r6),6511857u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(0u+r2),6511863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511865u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6511866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511868u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6511871u,6511869u);r4=p;pc=t;goto out;}
L635cff:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(196u+r6),r0,6511874u);
L635d08:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6511880u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(196u+r6),6511884u);
ST(u32,4,(12u+r4),0u,6511890u);
if(((sf^of)|zf))goto L635dfc;
L635d20:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r4),6511906u);
ST(u32,4,(4u+r5),r2,6511910u);
if(!zf)goto L635d45;
L635d2b:steps+=4;
r3=LD(u32,4,(16u+r4),6511915u);
r0=LD(u32,4,(12u+r3),6511919u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511922u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6511925u,6511923u);r4=p;pc=t;goto out;}
L635d35:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6511392u;goto out_flags;}goto L635b20;}
L635d40:steps+=2;
r7=LD(u32,4,(0u+r3),6511936u);
r3=LD(u32,4,(4u+r3),6511938u);
L635d45:steps+=6;
r1=LD(u8,1,(0u+r7),6511941u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r1,6511952u);
if(!zf)goto L635d6f;
L635d55:steps+=4;
r3=LD(u32,4,(16u+r4),6511957u);
r2=LD(u32,4,(12u+r3),6511961u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511964u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6511967u,6511965u);r4=p;pc=t;goto out;}
L635d5f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6511392u;goto out_flags;}goto L635b20;}
L635d6a:steps+=2;
r7=LD(u32,4,(0u+r3),6511978u);
r3=LD(u32,4,(4u+r3),6511980u);
L635d6f:steps+=11;
r0=LD(u8,1,(0u+r7),6511983u);
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r1,6512005u);
ST(u32,4,(12u+r5),r0,6512008u);
if(!zf)goto L635da7;
L635d8d:steps+=4;
r3=LD(u32,4,(16u+r4),6512013u);
r2=LD(u32,4,(12u+r3),6512017u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512020u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6512023u,6512021u);r4=p;pc=t;goto out;}
L635d97:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6511392u;goto out_flags;}goto L635b20;}
L635da2:steps+=2;
r7=LD(u32,4,(0u+r3),6512034u);
r3=LD(u32,4,(4u+r3),6512036u);
L635da7:steps+=21;
r0=LD(u8,1,(0u+r7),6512039u);
r1=LD(u32,4,(0u+r5),6512042u);
ST(u32,4,(16u+r5),r0,6512045u);
r0=LD(u32,4,(0u+r6),6512048u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6512053u);
r2=LD(u32,4,(8u+r5),6512055u);
ST(u32,4,(4u+r0),r2,6512058u);
r1=LD(u32,4,(12u+r5),6512061u);
ST(u32,4,(8u+r0),r1,6512064u);
r2=LD(u32,4,(16u+r5),6512067u);
ST(u32,4,(12u+r0),r2,6512070u);
r0=LD(u32,4,(0u+r6),6512073u);
ST(u32,4,(20u+r0),101u,6512075u);
r1=LD(u32,4,(0u+r6),6512082u);
r2=LD(u32,4,(4u+r1),6512084u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6512087u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512089u);r4=p;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6512098u,6512096u);r4=p;pc=t;goto out;}
L635de2:steps+=7;
r0=LD(u32,4,(20u+r4),6512098u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),6512111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6512114u);
if((sf^of)){if(steps>=X->end){pc=6511904u;goto out_flags;}goto L635d20;}
L635dfc:steps+=11;
r0=LD(u32,4,(404u+r6),6512124u);
ST(u8,1,(13u+r0),1u,6512130u);
r0=LD(u32,4,(16u+r4),6512134u);
ST(u32,4,(0u+r0),r7,6512138u);
{u32 x=LD(u32,4,r4,6512140u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r3,6512141u);
{u32 x=LD(u32,4,r4,6512144u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6512147u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6512151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f635e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6512160u:goto L635e20;
case 6512191u:goto L635e3f;
case 6512207u:goto L635e4f;
case 6512210u:goto L635e52;
case 6512214u:goto L635e56;
case 6512220u:goto L635e5c;
case 6512227u:goto L635e63;
case 6512236u:goto L635e6c;
case 6512244u:goto L635e74;
case 6512262u:goto L635e86;
case 6512268u:goto L635e8c;
case 6512275u:goto L635e93;
case 6512283u:goto L635e9b;
case 6512300u:goto L635eac;
case 6512306u:goto L635eb2;
case 6512313u:goto L635eb9;
case 6512321u:goto L635ec1;
case 6512358u:goto L635ee6;
case 6512375u:goto L635ef7;
case 6512380u:goto L635efc;
case 6512385u:goto L635f01;
case 6512401u:goto L635f11;
case 6512408u:goto L635f18;
case 6512430u:goto L635f2e;
case 6512440u:goto L635f38;
case 6512444u:goto L635f3c;
case 6512450u:goto L635f42;
case 6512461u:goto L635f4d;
case 6512473u:goto L635f59;
case 6512490u:goto L635f6a;
case 6512496u:goto L635f70;
case 6512507u:goto L635f7b;
case 6512519u:goto L635f87;
case 6512545u:goto L635fa1;
case 6512553u:goto L635fa9;
case 6512564u:goto L635fb4;
case 6512589u:goto L635fcd;
case 6512592u:goto L635fd0;
case 6512657u:goto L636011;
case 6512694u:goto L636036;
case 6512698u:goto L63603a;
case 6512704u:goto L636040;
case 6512715u:goto L63604b;
case 6512727u:goto L636057;
case 6512746u:goto L63606a;
case 6512752u:goto L636070;
case 6512763u:goto L63607b;
case 6512775u:goto L636087;
case 6512794u:goto L63609a;
case 6512800u:goto L6360a0;
case 6512811u:goto L6360ab;
case 6512823u:goto L6360b7;
case 6512908u:goto L63610c;
default:goto out_flags;}
L635e20:steps+=11;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(404u+r6),6512163u);
{u32 x=LD(u8,1,(13u+r0),6512169u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6512173u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6512174u);r4=p;}
r5=LD(u32,4,(24u+r6),6512175u);
r3=LD(u32,4,(0u+r5),6512178u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6512181u);r4=p;}
r7=LD(u32,4,(4u+r5),6512182u);
ST(u32,4,(32u+r4),r5,6512185u);
if(!zf)goto L635e52;
L635e3f:steps+=6;
r1=LD(u32,4,(0u+r6),6512191u);
ST(u32,4,(20u+r1),62u,6512193u);
r2=LD(u32,4,(0u+r6),6512200u);
r0=LD(u32,4,(0u+r2),6512202u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512204u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6512207u,6512205u);r4=p;pc=t;goto out;}
L635e4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635e52:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635e74;
L635e56:steps+=3;
r1=LD(u32,4,(12u+r5),6512214u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512217u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6512220u,6512218u);r4=p;pc=t;goto out;}
L635e5c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635e6c;
L635e63:steps+=6;
{u32 x=LD(u32,4,r4,6512227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6512228u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6512231u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6512235u);r4+=4;goto out;}
L635e6c:steps+=3;
r2=LD(u32,4,(4u+r5),6512236u);
r3=LD(u32,4,(0u+r5),6512239u);
r7=r2;
L635e74:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r3),6512246u)))<<8)&65280u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6512256u);
if(!zf)goto L635e9b;
L635e86:steps+=3;
r1=LD(u32,4,(12u+r5),6512262u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512265u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6512268u,6512266u);r4=p;pc=t;goto out;}
L635e8c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6512227u;goto out_flags;}goto L635e63;}
L635e93:steps+=3;
r2=LD(u32,4,(4u+r5),6512275u);
r3=LD(u32,4,(0u+r5),6512278u);
r7=r2;
L635e9b:steps+=6;
r0=LD(u8,1,(0u+r3),6512283u);
{u32 x=LD(u32,4,(16u+r4),6512286u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6512286u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635ec1;
L635eac:steps+=3;
r1=LD(u32,4,(12u+r5),6512300u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512303u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6512306u,6512304u);r4=p;pc=t;goto out;}
L635eb2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6512227u;goto out_flags;}goto L635e63;}
L635eb9:steps+=3;
r2=LD(u32,4,(4u+r5),6512313u);
r3=LD(u32,4,(0u+r5),6512316u);
r7=r2;
L635ec1:steps+=13;
r0=LD(u8,1,(0u+r3),6512321u);
r1=LD(u32,4,(0u+r6),6512324u);
ST(u32,4,(20u+r1),103u,6512326u);
r2=LD(u32,4,(0u+r6),6512333u);
ST(u32,4,(24u+r2),r0,6512335u);
ST(u32,4,(24u+r4),r0,6512338u);
r0=LD(u32,4,(0u+r6),6512342u);
r1=LD(u32,4,(4u+r0),6512344u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6512347u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512349u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6512358u,6512356u);r4=p;pc=t;goto out;}
L635ee6:steps+=5;
r0=LD(u32,4,(32u+r4),6512358u);
r2=(6u+r0+(r0<<0));
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r4),6512369u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635f01;
L635ef7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L635f01;
L635efc:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L635f18;
L635f01:steps+=6;
r0=LD(u32,4,(0u+r6),6512385u);
ST(u32,4,(20u+r0),11u,6512387u);
r1=LD(u32,4,(0u+r6),6512394u);
r2=LD(u32,4,(0u+r1),6512396u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512398u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6512401u,6512399u);r4=p;pc=t;goto out;}
L635f11:steps+=2;
r0=LD(u32,4,(28u+r4),6512401u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635f18:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r6),r0,6512410u);
ST(u32,4,(28u+r4),0u,6512416u);
if(((sf^of)|zf))goto L636036;
L635f2e:steps+=2;
r0=(296u+r6);
ST(u32,4,(20u+r4),r0,6512436u);
L635f38:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635f59;
L635f3c:steps+=3;
r1=LD(u32,4,(12u+r5),6512444u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512447u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6512450u,6512448u);r4=p;pc=t;goto out;}
L635f42:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6512227u;goto out_flags;}goto L635e63;}
L635f4d:steps+=4;
r2=LD(u32,4,(4u+r5),6512461u);
r3=LD(u32,4,(0u+r5),6512464u);
ST(u32,4,(12u+r4),r2,6512467u);
r7=r2;
L635f59:steps+=6;
r0=LD(u8,1,(0u+r3),6512473u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6512484u);
if(!zf)goto L635f87;
L635f6a:steps+=3;
r1=LD(u32,4,(12u+r5),6512490u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512493u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6512496u,6512494u);r4=p;pc=t;goto out;}
L635f70:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6512227u;goto out_flags;}goto L635e63;}
L635f7b:steps+=4;
r2=LD(u32,4,(4u+r5),6512507u);
r3=LD(u32,4,(0u+r5),6512510u);
ST(u32,4,(12u+r4),r2,6512513u);
r7=r2;
L635f87:steps+=8;
r5=LD(u8,1,(0u+r3),6512519u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r6),6512530u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,6512533u);
r7=LD(u32,4,(196u+r6),6512537u);
if(((sf^of)|zf))goto L635fb4;
L635fa1:steps+=3;
r1=LD(u32,4,(16u+r4),6512545u);
{u32 x=r1,y=(LD(u32,4,(0u+r7),6512549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L635fd0;
L635fa9:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),6512559u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6512545u;goto out_flags;}goto L635fa1;}
L635fb4:steps+=9;
r2=LD(u32,4,(0u+r6),6512564u);
r1=LD(u32,4,(16u+r4),6512566u);
ST(u32,4,(20u+r2),5u,6512570u);
r0=LD(u32,4,(0u+r6),6512577u);
ST(u32,4,(24u+r0),r1,6512579u);
r2=LD(u32,4,(0u+r6),6512582u);
r0=LD(u32,4,(0u+r2),6512584u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512586u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6512589u,6512587u);r4=p;pc=t;goto out;}
L635fcd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635fd0:steps+=23;
r1=LD(u32,4,(20u+r4),6512592u);
ST(u32,4,(0u+r1),r7,6512596u);
r1=LD(u32,4,(16u+r4),6512598u);
r2=r5;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r7),r2,6512610u);
{u32 x=r5,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r7),r5,6512616u);
r0=LD(u32,4,(0u+r6),6512619u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6512624u);
r2=LD(u32,4,(20u+r7),6512626u);
ST(u32,4,(4u+r0),r2,6512629u);
r1=LD(u32,4,(24u+r7),6512632u);
ST(u32,4,(8u+r0),r1,6512635u);
r2=LD(u32,4,(0u+r6),6512638u);
ST(u32,4,(20u+r2),104u,6512640u);
r0=LD(u32,4,(0u+r6),6512647u);
r1=LD(u32,4,(4u+r0),6512649u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6512652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512654u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6512657u,6512655u);r4=p;pc=t;goto out;}
L636011:steps+=9;
r0=LD(u32,4,(36u+r4),6512657u);
{u32 x=LD(u32,4,(28u+r4),6512661u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6512661u);}
r7=LD(u32,4,(20u+r4),6512666u);
r5=LD(u32,4,(40u+r4),6512670u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6512680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6512684u);
if((sf^of)){if(steps>=X->end){pc=6512440u;goto out_flags;}goto L635f38;}
L636036:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636057;
L63603a:steps+=3;
r2=LD(u32,4,(12u+r5),6512698u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512701u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6512704u,6512702u);r4=p;pc=t;goto out;}
L636040:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6512227u;goto out_flags;}goto L635e63;}
L63604b:steps+=4;
r0=LD(u32,4,(4u+r5),6512715u);
r3=LD(u32,4,(0u+r5),6512718u);
ST(u32,4,(12u+r4),r0,6512721u);
r7=r0;
L636057:steps+=6;
r0=LD(u8,1,(0u+r3),6512727u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(364u+r6),r0,6512738u);
if(!zf)goto L636087;
L63606a:steps+=3;
r1=LD(u32,4,(12u+r5),6512746u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512749u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6512752u,6512750u);r4=p;pc=t;goto out;}
L636070:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6512227u;goto out_flags;}goto L635e63;}
L63607b:steps+=4;
r2=LD(u32,4,(4u+r5),6512763u);
r3=LD(u32,4,(0u+r5),6512766u);
ST(u32,4,(12u+r4),r2,6512769u);
r7=r2;
L636087:steps+=6;
r0=LD(u8,1,(0u+r3),6512775u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(368u+r6),r0,6512786u);
if(!zf)goto L6360b7;
L63609a:steps+=3;
r0=LD(u32,4,(12u+r5),6512794u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512797u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6512800u,6512798u);r4=p;pc=t;goto out;}
L6360a0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6512227u;goto out_flags;}goto L635e63;}
L6360ab:steps+=4;
r1=LD(u32,4,(4u+r5),6512811u);
r3=LD(u32,4,(0u+r5),6512814u);
ST(u32,4,(12u+r4),r1,6512817u);
r7=r1;
L6360b7:steps+=24;
r0=LD(u8,1,(0u+r3),6512823u);
r1=LD(u32,4,(364u+r6),6512826u);
r2=r0;
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(376u+r6),r0,6512837u);
r0=LD(u32,4,(0u+r6),6512843u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(372u+r6),r2,6512851u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6512860u);
r2=LD(u32,4,(368u+r6),6512862u);
ST(u32,4,(4u+r0),r2,6512868u);
r1=LD(u32,4,(372u+r6),6512871u);
ST(u32,4,(8u+r0),r1,6512877u);
r2=LD(u32,4,(376u+r6),6512880u);
ST(u32,4,(12u+r0),r2,6512886u);
r0=LD(u32,4,(0u+r6),6512889u);
ST(u32,4,(20u+r0),105u,6512891u);
r1=LD(u32,4,(0u+r6),6512898u);
r2=LD(u32,4,(4u+r1),6512900u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6512903u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512905u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6512908u,6512906u);r4=p;pc=t;goto out;}
L63610c:steps+=14;
r0=LD(u32,4,(404u+r6),6512908u);
ST(u32,4,(16u+r0),0u,6512914u);
{u32 x=LD(u32,4,(124u+r6),6512921u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r6),z,6512921u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r5),r7,6512934u);
{u32 x=LD(u32,4,r4,6512937u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r3,6512938u);
{u32 x=LD(u32,4,r4,6512941u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6512944u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6512948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f636140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6512960u:goto L636140;
case 6513007u:goto L63616f;
case 6513013u:goto L636175;
case 6513020u:goto L63617c;
case 6513027u:goto L636183;
case 6513034u:goto L63618a;
case 6513052u:goto L63619c;
case 6513058u:goto L6361a2;
case 6513065u:goto L6361a9;
case 6513076u:goto L6361b4;
case 6513103u:goto L6361cf;
case 6513104u:goto L6361d0;
case 6513108u:goto L6361d4;
case 6513114u:goto L6361da;
case 6513121u:goto L6361e1;
case 6513132u:goto L6361ec;
case 6513172u:goto L636214;
case 6513200u:goto L636230;
case 6513204u:goto L636234;
case 6513214u:goto L63623e;
case 6513225u:goto L636249;
case 6513232u:goto L636250;
case 6513263u:goto L63626f;
case 6513359u:goto L6362cf;
case 6513445u:goto L636325;
case 6513459u:goto L636333;
case 6513465u:goto L636339;
case 6513483u:goto L63634b;
case 6513486u:goto L63634e;
case 6513496u:goto L636358;
case 6513500u:goto L63635c;
case 6513510u:goto L636366;
case 6513521u:goto L636371;
case 6513532u:goto L63637c;
case 6513555u:goto L636393;
case 6513567u:goto L63639f;
case 6513579u:goto L6363ab;
case 6513586u:goto L6363b2;
case 6513590u:goto L6363b6;
case 6513595u:goto L6363bb;
case 6513619u:goto L6363d3;
case 6513622u:goto L6363d6;
case 6513627u:goto L6363db;
case 6513634u:goto L6363e2;
case 6513636u:goto L6363e4;
case 6513707u:goto L63642b;
case 6513711u:goto L63642f;
case 6513715u:goto L636433;
case 6513733u:goto L636445;
case 6513736u:goto L636448;
case 6513743u:goto L63644f;
case 6513761u:goto L636461;
default:goto out_flags;}
L636140:steps+=15;
{u32 x=r4,y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6512966u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(296u+r4),r0,6512973u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6512980u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6512981u);r4=p;}
r5=LD(u32,4,(312u+r4),6512982u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512989u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6512990u);r4=p;}
r7=LD(u32,4,(24u+r5),6512991u);
r6=LD(u32,4,(4u+r7),6512994u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r7),6512999u);
ST(u32,4,(28u+r4),r7,6513001u);
if(!zf)goto L63618a;
L63616f:steps+=3;
r0=LD(u32,4,(12u+r7),6513007u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6513010u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6513013u,6513011u);r4=p;pc=t;goto out;}
L636175:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636183;
L63617c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L63644f;
L636183:steps+=3;
r1=LD(u32,4,(4u+r7),6513027u);
r3=LD(u32,4,(0u+r7),6513030u);
r6=r1;
L63618a:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r3),6513036u)))<<8)&65280u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6513046u);
if(!zf)goto L6361b4;
L63619c:steps+=3;
r2=LD(u32,4,(12u+r7),6513052u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6513055u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6513058u,6513056u);r4=p;pc=t;goto out;}
L6361a2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6513020u;goto out_flags;}goto L63617c;}
L6361a9:steps+=4;
r0=LD(u32,4,(4u+r7),6513065u);
r3=LD(u32,4,(0u+r7),6513068u);
r6=r0;
r0=LD(u32,4,(20u+r4),6513072u);
L6361b4:steps+=8;
r1=LD(u8,1,(0u+r3),6513076u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6513093u);
if(((sf^of)|zf))goto L63642f;
L6361cf:steps+=1;

L6361d0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6361ec;
L6361d4:steps+=3;
r2=LD(u32,4,(12u+r7),6513108u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6513111u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6513114u,6513112u);r4=p;pc=t;goto out;}
L6361da:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6513020u;goto out_flags;}goto L63617c;}
L6361e1:steps+=4;
r0=LD(u32,4,(4u+r7),6513121u);
r3=LD(u32,4,(0u+r7),6513124u);
ST(u32,4,(16u+r4),r0,6513126u);
r6=r0;
L6361ec:steps+=13;
r0=LD(u8,1,(0u+r3),6513132u);
r1=LD(u32,4,(0u+r5),6513135u);
ST(u32,4,(20u+r1),80u,6513138u);
r2=LD(u32,4,(0u+r5),6513145u);
ST(u32,4,(24u+r2),r0,6513148u);
ST(u32,4,(32u+r4),r0,6513151u);
r0=LD(u32,4,(0u+r5),6513155u);
r1=LD(u32,4,(4u+r0),6513158u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6513161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6513163u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6513172u,6513170u);r4=p;pc=t;goto out;}
L636214:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(36u+r4),0u,6513175u);
ST(u32,4,(24u+r4),0u,6513180u);
r7=1u;
r4=(0u+r4);
L636230:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636250;
L636234:steps+=4;
r6=LD(u32,4,(28u+r4),6513204u);
r2=LD(u32,4,(12u+r6),6513208u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6513211u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6513214u,6513212u);r4=p;pc=t;goto out;}
L63623e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6513020u;goto out_flags;}goto L63617c;}
L636249:steps+=3;
r0=LD(u32,4,(4u+r6),6513225u);
r3=LD(u32,4,(0u+r6),6513228u);
r6=r0;
L636250:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6513232u)))<<0)&255u);
r2=((r1>>0)&255u);
{u32 x=LD(u32,4,(24u+r4),6513237u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6513237u);}
ST(u8,1,(36u+r4+(r7<<0)),((r1>>0)&255u),6513241u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6513257u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6513200u;goto out_flags;}goto L636230;}
L63626f:steps+=27;
r0=LD(u32,4,(0u+r5),6513263u);
r1=LD(u8,1,(37u+r4),6513266u);
r2=LD(u8,1,(38u+r4),6513271u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6513279u),y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6513279u);}
ST(u32,4,(0u+r0),r1,6513284u);
r1=LD(u8,1,(39u+r4),6513286u);
ST(u32,4,(4u+r0),r2,6513291u);
r2=LD(u8,1,(40u+r4),6513294u);
ST(u32,4,(8u+r0),r1,6513299u);
r1=LD(u8,1,(41u+r4),6513302u);
ST(u32,4,(12u+r0),r2,6513307u);
r2=LD(u8,1,(42u+r4),6513310u);
ST(u32,4,(16u+r0),r1,6513315u);
r1=LD(u8,1,(43u+r4),6513318u);
ST(u32,4,(20u+r0),r2,6513323u);
r2=LD(u8,1,(44u+r4),6513326u);
ST(u32,4,(24u+r0),r1,6513331u);
ST(u32,4,(28u+r0),r2,6513334u);
r0=LD(u32,4,(0u+r5),6513337u);
r7=86u;
ST(u32,4,(20u+r0),r7,6513345u);
r1=LD(u32,4,(0u+r5),6513348u);
r2=LD(u32,4,(4u+r1),6513351u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6513354u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6513356u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6513359u,6513357u);r4=p;pc=t;goto out;}
L6362cf:steps+=25;
r0=LD(u32,4,(0u+r5),6513359u);
r1=LD(u8,1,(53u+r4),6513362u);
r2=LD(u8,1,(54u+r4),6513367u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6513375u);
r1=LD(u8,1,(55u+r4),6513377u);
ST(u32,4,(4u+r0),r2,6513382u);
r2=LD(u8,1,(56u+r4),6513385u);
ST(u32,4,(8u+r0),r1,6513390u);
r1=LD(u8,1,(57u+r4),6513393u);
ST(u32,4,(12u+r0),r2,6513398u);
r2=LD(u8,1,(58u+r4),6513401u);
ST(u32,4,(16u+r0),r1,6513406u);
r1=LD(u8,1,(59u+r4),6513409u);
ST(u32,4,(20u+r0),r2,6513414u);
r2=LD(u8,1,(60u+r4),6513417u);
ST(u32,4,(24u+r0),r1,6513422u);
ST(u32,4,(28u+r0),r2,6513425u);
r0=LD(u32,4,(0u+r5),6513428u);
ST(u32,4,(20u+r0),r7,6513431u);
r1=LD(u32,4,(0u+r5),6513434u);
r2=LD(u32,4,(4u+r1),6513437u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6513440u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6513442u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6513445u,6513443u);r4=p;pc=t;goto out;}
L636325:steps+=4;
r0=LD(u32,4,(40u+r4),6513445u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L636339;
L636333:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6513459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63634e;
L636339:steps+=6;
r0=LD(u32,4,(0u+r5),6513465u);
ST(u32,4,(20u+r0),8u,6513468u);
r1=LD(u32,4,(0u+r5),6513475u);
r2=LD(u32,4,(0u+r1),6513478u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6513480u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6513483u,6513481u);r4=p;pc=t;goto out;}
L63634b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63634e:steps+=4;
r0=LD(u32,4,(24u+r4),6513486u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L636393;
L636358:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63637c;
L63635c:steps+=4;
r6=LD(u32,4,(28u+r4),6513500u);
r0=LD(u32,4,(12u+r6),6513504u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6513507u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6513510u,6513508u);r4=p;pc=t;goto out;}
L636366:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6513020u;goto out_flags;}goto L63617c;}
L636371:steps+=4;
r1=LD(u32,4,(4u+r6),6513521u);
r3=LD(u32,4,(0u+r6),6513524u);
r0=LD(u32,4,(24u+r4),6513526u);
r6=r1;
L63637c:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6513532u)))<<0)&255u);
ST(u8,1,(56u+r4+(r7<<0)),((r2>>0)&255u),6513534u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6513549u);
if((sf^of)){if(steps>=X->end){pc=6513496u;goto out_flags;}goto L636358;}
L636393:steps+=4;
{u32 x=LD(u32,4,(20u+r4),6513555u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6513555u);}
r0=LD(u32,4,(32u+r4),6513559u);
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6363ab;
L63639f:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(176u+r5+(r0<<2));
goto L6363b2;
L6363ab:steps+=1;
r6=(160u+r5+(r0<<2));
L6363b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6363bb;
L6363b6:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6363d6;
L6363bb:steps+=8;
r1=LD(u32,4,(0u+r5),6513595u);
ST(u32,4,(20u+r1),30u,6513598u);
r2=LD(u32,4,(0u+r5),6513605u);
ST(u32,4,(24u+r2),r0,6513608u);
r0=LD(u32,4,(0u+r5),6513611u);
r1=LD(u32,4,(0u+r0),6513614u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6513616u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6513619u,6513617u);r4=p;pc=t;goto out;}
L6363d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6363d6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6513622u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6363e4;
L6363db:steps+=2;
r0=r5;
{u32 t=6523856u,p=r4-4;ST(u32,4,p,6513634u,6513629u);r4=p;pc=t;goto out;}
L6363e2:steps+=1;
ST(u32,4,(0u+r6),r0,6513634u);
L6363e4:steps+=20;
r0=LD(u32,4,(0u+r6),6513636u);
r2=LD(u32,4,(36u+r4),6513638u);
r1=LD(u32,4,(40u+r4),6513642u);
ST(u32,4,(0u+r0),r2,6513646u);
r2=LD(u32,4,(44u+r4),6513648u);
ST(u32,4,(4u+r0),r1,6513652u);
r1=LD(u32,4,(48u+r4),6513655u);
ST(u32,4,(8u+r0),r2,6513659u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(52u+r4),6513662u)))<<0)&255u);
ST(u32,4,(12u+r0),r1,6513666u);
ST(u8,1,(16u+r0),((r2>>0)&255u),6513669u);
r7=LD(u32,4,(0u+r6),6513672u);
{u32 x=r7,y=(17u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),6513677u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=64u;
r6=(56u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6513691u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6513691u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(16u+r4),6513693u);
r7=LD(u32,4,(28u+r4),6513697u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6513104u;goto out_flags;}goto L6361d0;}
L63642b:steps+=1;
r0=LD(u32,4,(20u+r4),6513707u);
L63642f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L636448;
L636433:steps+=6;
r0=LD(u32,4,(0u+r5),6513715u);
ST(u32,4,(20u+r0),11u,6513718u);
r1=LD(u32,4,(0u+r5),6513725u);
r2=LD(u32,4,(0u+r1),6513728u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6513730u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6513733u,6513731u);r4=p;pc=t;goto out;}
L636445:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636448:steps+=3;
ST(u32,4,(0u+r7),r3,6513736u);
ST(u32,4,(4u+r7),r6,6513738u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L63644f:steps+=7;
r1=LD(u32,4,(312u+r4),6513743u);
{u32 x=LD(u32,4,r4,6513750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6513751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6513752u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6513753u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6513761u,6513756u);r4=p;pc=t;goto out;}
L636461:steps+=2;
{u32 x=r4,y=(300u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6513767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f636470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6513776u:goto L636470;
case 6513798u:goto L636486;
case 6513804u:goto L63648c;
case 6513811u:goto L636493;
case 6513820u:goto L63649c;
case 6513825u:goto L6364a1;
case 6513843u:goto L6364b3;
case 6513849u:goto L6364b9;
case 6513856u:goto L6364c0;
case 6513865u:goto L6364c9;
case 6513891u:goto L6364e3;
case 6513895u:goto L6364e7;
case 6513901u:goto L6364ed;
case 6513908u:goto L6364f4;
case 6513913u:goto L6364f9;
case 6513963u:goto L63652b;
case 6513971u:goto L636533;
case 6513988u:goto L636544;
case 6513992u:goto L636548;
case 6513995u:goto L63654b;
case 6514005u:goto L636555;
case 6514012u:goto L63655c;
case 6514019u:goto L636563;
case 6514035u:goto L636573;
case 6514039u:goto L636577;
case 6514046u:goto L63657e;
case 6514054u:goto L636586;
case 6514060u:goto L63658c;
case 6514071u:goto L636597;
case 6514076u:goto L63659c;
case 6514094u:goto L6365ae;
case 6514100u:goto L6365b4;
case 6514111u:goto L6365bf;
case 6514116u:goto L6365c4;
case 6514129u:goto L6365d1;
case 6514133u:goto L6365d5;
case 6514143u:goto L6365df;
case 6514154u:goto L6365ea;
case 6514160u:goto L6365f0;
case 6514167u:goto L6365f7;
case 6514207u:goto L63661f;
case 6514215u:goto L636627;
case 6514226u:goto L636632;
case 6514304u:goto L636680;
case 6514317u:goto L63668d;
case 6514329u:goto L636699;
case 6514334u:goto L63669e;
case 6514349u:goto L6366ad;
case 6514355u:goto L6366b3;
case 6514357u:goto L6366b5;
case 6514373u:goto L6366c5;
case 6514376u:goto L6366c8;
default:goto out_flags;}
L636470:steps+=10;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6513779u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6513780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6513781u);r4=p;}
r6=LD(u32,4,(24u+r7),6513782u);
r5=LD(u32,4,(4u+r6),6513785u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r6),6513790u);
ST(u32,4,(16u+r4),r6,6513792u);
if(!zf)goto L6364a1;
L636486:steps+=3;
r0=LD(u32,4,(12u+r6),6513798u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6513801u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6513804u,6513802u);r4=p;pc=t;goto out;}
L63648c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63649c;
L636493:steps+=6;
{u32 x=LD(u32,4,r4,6513811u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6513812u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6513815u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6513819u);r4+=4;goto out;}
L63649c:steps+=2;
r3=LD(u32,4,(0u+r6),6513820u);
r5=LD(u32,4,(4u+r6),6513822u);
L6364a1:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r3),6513827u)))<<8)&65280u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6513837u);
if(!zf)goto L6364c9;
L6364b3:steps+=3;
r1=LD(u32,4,(12u+r6),6513843u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6513846u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6513849u,6513847u);r4=p;pc=t;goto out;}
L6364b9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6513811u;goto out_flags;}goto L636493;}
L6364c0:steps+=3;
r3=LD(u32,4,(0u+r6),6513856u);
r5=LD(u32,4,(4u+r6),6513858u);
r0=LD(u32,4,(12u+r4),6513861u);
L6364c9:steps+=8;
r2=LD(u8,1,(0u+r3),6513865u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6513881u);
if(((sf^of)|zf))goto L6366b3;
L6364e3:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6364f9;
L6364e7:steps+=3;
r0=LD(u32,4,(12u+r6),6513895u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6513898u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6513901u,6513899u);r4=p;pc=t;goto out;}
L6364ed:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6513811u;goto out_flags;}goto L636493;}
L6364f4:steps+=2;
r3=LD(u32,4,(0u+r6),6513908u);
r5=LD(u32,4,(4u+r6),6513910u);
L6364f9:steps+=18;
r6=LD(u8,1,(0u+r3),6513913u);
r1=LD(u32,4,(0u+r7),6513916u);
ST(u32,4,(20u+r1),81u,6513918u);
r2=LD(u32,4,(0u+r7),6513925u);
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r2),r6,6513935u);
r1=LD(u32,4,(0u+r7),6513938u);
ST(u32,4,(28u+r1),r0,6513940u);
r2=LD(u32,4,(0u+r7),6513943u);
ST(u32,4,(28u+r4),r0,6513945u);
r0=LD(u32,4,(4u+r2),6513949u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6513952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6513954u);r4=p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6513963u,6513961u);r4=p;pc=t;goto out;}
L63652b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63654b;
L636533:steps+=8;
r1=LD(u32,4,(0u+r7),6513971u);
ST(u32,4,(20u+r1),31u,6513973u);
r2=LD(u32,4,(0u+r7),6513980u);
ST(u32,4,(24u+r2),r6,6513982u);
r0=LD(u32,4,(0u+r7),6513985u);
r1=LD(u32,4,(0u+r0),6513987u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6513989u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6513992u,6513990u);r4=p;pc=t;goto out;}
L636544:steps+=6;
{u32 x=LD(u8,1,(4294967295u+r7),6513988u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r7),z,6513988u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6513991u;if(X->exec(X->cpu,3,66875803501764ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 6513991u;}LOAD_REGS;LOAD_FLAGS;
r3=(r3&4294902015u)|((((u32)(144u))<<8)&65280u);
{u32 x=LD(u8,1,(0u+r0),6513999u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6513999u);}
{u32 x=LD(u8,1,(0u+r0),6514001u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6514001u);}
if(!zf)goto L636563;
goto L636555;
L636548:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63654b:steps+=2;
{u32 x=LD(u32,4,(144u+r7+(r6<<2)),6513995u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636563;
L636555:steps+=2;
r0=r7;
{u32 t=6523824u,p=r4-4;ST(u32,4,p,6514012u,6514007u);r4=p;pc=t;goto out;}
L63655c:steps+=1;
ST(u32,4,(144u+r7+(r6<<2)),r0,6514012u);
L636563:steps+=3;
r2=LD(u32,4,(144u+r7+(r6<<2)),6514019u);
r6=8030632u;
ST(u32,4,(32u+r4),r2,6514031u);
L636573:steps+=1;
ST(u32,4,(24u+r4),r6,6514035u);
L636577:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6514039u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6365d1;
L63657e:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),6514048u);
if(!zf)goto L63659c;
L636586:steps+=3;
r0=LD(u32,4,(12u+r6),6514054u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6514057u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6514060u,6514058u);r4=p;pc=t;goto out;}
L63658c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6513811u;goto out_flags;}goto L636493;}
L636597:steps+=2;
r3=LD(u32,4,(0u+r6),6514071u);
r5=LD(u32,4,(4u+r6),6514073u);
L63659c:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r3),6514078u)))<<8)&65280u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6514088u);
if(!zf)goto L6365c4;
L6365ae:steps+=3;
r2=LD(u32,4,(12u+r6),6514094u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6514097u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6514100u,6514098u);r4=p;pc=t;goto out;}
L6365b4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6513811u;goto out_flags;}goto L636493;}
L6365bf:steps+=2;
r3=LD(u32,4,(0u+r6),6514111u);
r5=LD(u32,4,(4u+r6),6514113u);
L6365c4:steps+=4;
r0=LD(u8,1,(0u+r3),6514116u);
{u32 x=LD(u32,4,(20u+r4),6514119u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6514119u);}
r6=LD(u32,4,(24u+r4),6514123u);
goto L6365f7;
L6365d1:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6365f0;
L6365d5:steps+=4;
r5=LD(u32,4,(16u+r4),6514133u);
r1=LD(u32,4,(12u+r5),6514137u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6514140u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6514143u,6514141u);r4=p;pc=t;goto out;}
L6365df:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6513811u;goto out_flags;}goto L636493;}
L6365ea:steps+=2;
r3=LD(u32,4,(0u+r5),6514154u);
r5=LD(u32,4,(4u+r5),6514157u);
L6365f0:steps+=2;
r2=LD(u8,1,(0u+r3),6514160u);
ST(u32,4,(20u+r4),r2,6514163u);
L6365f7:steps+=10;
r1=LD(u32,4,(0u+r6),6514167u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(20u+r4),6514169u)))<<0)&65535u);
r0=LD(u32,4,(32u+r4),6514174u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(8030888u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r0+(r1<<1)),((r2>>0)&65535u),6514193u);
ST(u32,4,(24u+r4),r6,6514197u);
if((sf^of)){if(steps>=X->end){pc=6514039u;goto out_flags;}goto L636577;}
L63661f:steps+=3;
r1=LD(u32,4,(0u+r7),6514207u);
{u32 x=LD(u32,4,(104u+r1),6514209u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63668d;
L636627:steps+=2;
r6=(4u+r0);
ST(u32,4,(24u+r4),8u,6514218u);
L636632:steps+=25;
r0=LD(u32,4,(0u+r7),6514226u);
r2=LD(u16,2,(4294967292u+r6),6514228u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,6514235u);
r1=LD(u16,2,(4294967294u+r6),6514237u);
ST(u32,4,(4u+r0),r1,6514241u);
r2=LD(u16,2,(0u+r6),6514244u);
ST(u32,4,(8u+r0),r2,6514247u);
r1=LD(u16,2,(2u+r6),6514250u);
ST(u32,4,(12u+r0),r1,6514254u);
r2=LD(u16,2,(4u+r6),6514257u);
ST(u32,4,(16u+r0),r2,6514261u);
r1=LD(u16,2,(6u+r6),6514264u);
ST(u32,4,(20u+r0),r1,6514268u);
r2=LD(u16,2,(8u+r6),6514271u);
ST(u32,4,(24u+r0),r2,6514275u);
r1=LD(u16,2,(10u+r6),6514278u);
ST(u32,4,(28u+r0),r1,6514282u);
r2=LD(u32,4,(0u+r7),6514285u);
ST(u32,4,(20u+r2),93u,6514287u);
r0=LD(u32,4,(0u+r7),6514294u);
r1=LD(u32,4,(4u+r0),6514296u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6514299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6514301u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6514304u,6514302u);r4=p;pc=t;goto out;}
L636680:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),6514310u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6514310u);}
if(!zf){if(steps>=X->end){pc=6514226u;goto out_flags;}goto L636632;}
L63668d:steps+=3;
{u32 x=LD(u32,4,(12u+r4),6514317u),y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6514317u);}
{u32 x=LD(u32,4,(28u+r4),6514322u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63669e;
L636699:steps+=1;
{u32 x=LD(u32,4,(12u+r4),6514329u),y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6514329u);}
L63669e:steps+=3;
{u32 x=LD(u32,4,(12u+r4),6514334u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),6514339u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6513891u;goto out_flags;}goto L6364e3;}
L6366ad:steps+=2;
r0=LD(u32,4,(12u+r4),6514349u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6366b3:steps+=1;
if(zf)goto L6366c8;
L6366b5:steps+=6;
r2=LD(u32,4,(0u+r7),6514357u);
ST(u32,4,(20u+r2),11u,6514359u);
r0=LD(u32,4,(0u+r7),6514366u);
r1=LD(u32,4,(0u+r0),6514368u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6514370u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6514373u,6514371u);r4=p;pc=t;goto out;}
L6366c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6366c8:steps+=8;
ST(u32,4,(0u+r6),r3,6514376u);
ST(u32,4,(4u+r6),r5,6514378u);
{u32 x=LD(u32,4,r4,6514381u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6514382u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6514385u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6514389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6366e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6514400u:goto L6366e0;
case 6514420u:goto L6366f4;
case 6514426u:goto L6366fa;
case 6514433u:goto L636701;
case 6514440u:goto L636708;
case 6514445u:goto L63670d;
case 6514463u:goto L63671f;
case 6514469u:goto L636725;
case 6514476u:goto L63672c;
case 6514485u:goto L636735;
case 6514501u:goto L636745;
case 6514519u:goto L636757;
case 6514522u:goto L63675a;
case 6514526u:goto L63675e;
case 6514532u:goto L636764;
case 6514539u:goto L63676b;
case 6514544u:goto L636770;
case 6514562u:goto L636782;
case 6514568u:goto L636788;
case 6514579u:goto L636793;
case 6514584u:goto L636798;
case 6514624u:goto L6367c0;
default:goto out_flags;}
L6366e0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6514400u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6514401u);r4=p;}
r5=LD(u32,4,(12u+r4),6514402u);
r3=LD(u32,4,(24u+r5),6514406u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6514409u);r4=p;}
r6=LD(u32,4,(0u+r3),6514410u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6514412u);r4=p;}
r7=LD(u32,4,(4u+r3),6514413u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63670d;
L6366f4:steps+=3;
r0=LD(u32,4,(12u+r3),6514420u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6514423u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6514426u,6514424u);r4=p;pc=t;goto out;}
L6366fa:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636708;
L636701:steps+=6;
{u32 x=LD(u32,4,r4,6514433u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6514434u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6514435u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6514438u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6514439u);r4+=4;goto out;}
L636708:steps+=2;
r6=LD(u32,4,(0u+r3),6514440u);
r7=LD(u32,4,(4u+r3),6514442u);
L63670d:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r6),6514447u)))<<8)&65280u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6514457u);
if(!zf)goto L636735;
L63671f:steps+=3;
r1=LD(u32,4,(12u+r3),6514463u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6514466u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6514469u,6514467u);r4=p;pc=t;goto out;}
L636725:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6514433u;goto out_flags;}goto L636701;}
L63672c:steps+=3;
r6=LD(u32,4,(0u+r3),6514476u);
r7=LD(u32,4,(4u+r3),6514478u);
r0=LD(u32,4,(20u+r4),6514481u);
L636735:steps+=6;
r2=LD(u8,1,(0u+r6),6514485u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63675a;
L636745:steps+=6;
r0=LD(u32,4,(0u+r5),6514501u);
ST(u32,4,(20u+r0),11u,6514504u);
r1=LD(u32,4,(0u+r5),6514511u);
r2=LD(u32,4,(0u+r1),6514514u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6514516u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6514519u,6514517u);r4=p;pc=t;goto out;}
L636757:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63675a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636770;
L63675e:steps+=3;
r0=LD(u32,4,(12u+r3),6514526u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6514529u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6514532u,6514530u);r4=p;pc=t;goto out;}
L636764:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6514433u;goto out_flags;}goto L636701;}
L63676b:steps+=2;
r6=LD(u32,4,(0u+r3),6514539u);
r7=LD(u32,4,(4u+r3),6514541u);
L636770:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r6),6514546u)))<<8)&65280u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6514556u);
if(!zf)goto L636798;
L636782:steps+=3;
r2=LD(u32,4,(12u+r3),6514562u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6514565u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6514568u,6514566u);r4=p;pc=t;goto out;}
L636788:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6514433u;goto out_flags;}goto L636701;}
L636793:steps+=2;
r6=LD(u32,4,(0u+r3),6514579u);
r7=LD(u32,4,(4u+r3),6514581u);
L636798:steps+=13;
r1=LD(u8,1,(0u+r6),6514584u);
r2=LD(u32,4,(0u+r5),6514587u);
r0=LD(u32,4,(20u+r4),6514590u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r2),82u,6514596u);
r1=LD(u32,4,(0u+r5),6514603u);
ST(u32,4,(24u+r1),r0,6514606u);
r2=LD(u32,4,(0u+r5),6514609u);
ST(u32,4,(20u+r4),r0,6514612u);
r0=LD(u32,4,(4u+r2),6514616u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6514619u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6514621u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6514624u,6514622u);r4=p;pc=t;goto out;}
L6367c0:steps+=13;
r1=LD(u32,4,(28u+r4),6514624u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(252u+r5),r1,6514631u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r3),r7,6514643u);
{u32 x=LD(u32,4,r4,6514646u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,6514647u);
{u32 x=LD(u32,4,r4,6514649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6514650u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6514653u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6514654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6367e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6514656u:goto L6367e0;
case 6514671u:goto L6367ef;
case 6514680u:goto L6367f8;
case 6514689u:goto L636801;
case 6514699u:goto L63680b;
case 6514708u:goto L636814;
case 6514718u:goto L63681e;
case 6514807u:goto L636877;
case 6514850u:goto L6368a2;
case 6514853u:goto L6368a5;
case 6514926u:goto L6368ee;
case 6514937u:goto L6368f9;
case 6514974u:goto L63691e;
case 6514977u:goto L636921;
case 6515002u:goto L63693a;
case 6515026u:goto L636952;
case 6515031u:goto L636957;
case 6515040u:goto L636960;
case 6515049u:goto L636969;
case 6515058u:goto L636972;
case 6515069u:goto L63697d;
case 6515078u:goto L636986;
case 6515088u:goto L636990;
case 6515100u:goto L63699c;
case 6515105u:goto L6369a1;
case 6515112u:goto L6369a8;
case 6515140u:goto L6369c4;
case 6515145u:goto L6369c9;
case 6515164u:goto L6369dc;
case 6515169u:goto L6369e1;
case 6515190u:goto L6369f6;
case 6515195u:goto L6369fb;
case 6515216u:goto L636a10;
case 6515221u:goto L636a15;
case 6515245u:goto L636a2d;
case 6515248u:goto L636a30;
default:goto out_flags;}
L6367e0:steps+=5;
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6514659u);r4=p;}
r3=(0u+r0+(r1<<0));
r1=(r1&4294967040u)|((((u32)(70u))<<0)&255u);
if(cf)goto L636957;
L6367ef:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6514671u),y=(74u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636957;
L6367f8:steps+=2;
{u32 x=LD(u8,1,(1u+r7),6514680u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636957;
L636801:steps+=2;
{u32 x=LD(u8,1,(2u+r7),6514689u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636957;
L63680b:steps+=2;
{u32 x=LD(u8,1,(3u+r7),6514699u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636957;
L636814:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6514708u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636957;
L63681e:steps+=19;
ST(u8,1,(256u+r6),1u,6514718u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5u+r7),6514725u)))<<0)&255u);
ST(u8,1,(257u+r6),((r2>>0)&255u),6514728u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(6u+r7),6514734u)))<<0)&255u);
ST(u8,1,(258u+r6),((r0>>0)&255u),6514737u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(7u+r7),6514743u)))<<0)&255u);
ST(u8,1,(259u+r6),((r1>>0)&255u),6514746u);
r2=LD(u8,1,(8u+r7),6514752u);
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(9u+r7),6514756u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(260u+r6),((r2>>0)&65535u),6514768u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(10u+r7),6514775u)))<<0)&65535u);
r2=LD(u8,1,(11u+r7),6514780u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u8,1,(257u+r6),6514791u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(262u+r6),((r1>>0)&65535u),6514798u);
if(zf)goto L6368a5;
L636877:steps+=13;
r0=LD(u32,4,(0u+r6),6514807u);
ST(u32,4,(20u+r0),119u,6514809u);
r1=LD(u8,1,(257u+r6),6514816u);
r2=LD(u32,4,(0u+r6),6514823u);
ST(u32,4,(24u+r2),r1,6514825u);
r0=LD(u8,1,(258u+r6),6514828u);
r1=LD(u32,4,(0u+r6),6514835u);
ST(u32,4,(28u+r1),r0,6514837u);
r2=LD(u32,4,(0u+r6),6514840u);
r0=LD(u32,4,(4u+r2),6514842u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6514845u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6514847u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6514850u,6514848u);r4=p;pc=t;goto out;}
L6368a2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6368a5:steps+=19;
r0=LD(u32,4,(0u+r6),6514853u);
r1=LD(u8,1,(257u+r6),6514855u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6514865u);
r2=LD(u8,1,(258u+r6),6514867u);
ST(u32,4,(4u+r0),r2,6514874u);
r1=LD(u16,2,(260u+r6),6514877u);
ST(u32,4,(8u+r0),r1,6514884u);
r2=LD(u16,2,(262u+r6),6514887u);
ST(u32,4,(12u+r0),r2,6514894u);
r1=LD(u8,1,(259u+r6),6514897u);
ST(u32,4,(16u+r0),r1,6514904u);
r2=LD(u32,4,(0u+r6),6514907u);
ST(u32,4,(20u+r2),87u,6514909u);
r0=LD(u32,4,(0u+r6),6514916u);
r1=LD(u32,4,(4u+r0),6514918u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6514921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6514923u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6514926u,6514924u);r4=p;pc=t;goto out;}
L6368ee:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(12u+r7),6514926u)))<<0)&255u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(13u+r7),6514932u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L636921;
L6368f9:steps+=13;
r0=LD(u32,4,(0u+r6),6514937u);
ST(u32,4,(20u+r0),90u,6514939u);
r1=LD(u8,1,(12u+r7),6514946u);
r2=LD(u32,4,(0u+r6),6514950u);
ST(u32,4,(24u+r2),r1,6514952u);
r0=LD(u8,1,(13u+r7),6514955u);
r1=LD(u32,4,(0u+r6),6514959u);
ST(u32,4,(28u+r1),r0,6514961u);
r2=LD(u32,4,(0u+r6),6514964u);
r0=LD(u32,4,(4u+r2),6514966u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6514969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6514971u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6514974u,6514972u);r4=p;pc=t;goto out;}
L63691e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636921:steps+=7;
r0=LD(u8,1,(12u+r7),6514977u);
r1=LD(u8,1,(13u+r7),6514981u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(0u+r0+(r0<<1));
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L636a30;
L63693a:steps+=9;
r0=LD(u32,4,(0u+r6),6515002u);
ST(u32,4,(20u+r0),88u,6515004u);
r1=LD(u32,4,(0u+r6),6515011u);
ST(u32,4,(24u+r1),r3,6515013u);
r2=LD(u32,4,(0u+r6),6515016u);
r0=LD(u32,4,(4u+r2),6515018u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6515021u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515023u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6515026u,6515024u);r4=p;pc=t;goto out;}
L636952:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6515029u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6515030u);r4+=4;goto out;}
L636957:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L636a15;
L636960:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6515040u),y=(74u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636a15;
L636969:steps+=2;
{u32 x=LD(u8,1,(1u+r7),6515049u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636a15;
L636972:steps+=3;
r0=(r0&4294967040u)|((((u32)(88u))<<0)&255u);
{u32 x=LD(u8,1,(2u+r7),6515060u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636a15;
L63697d:steps+=2;
{u32 x=LD(u8,1,(3u+r7),6515069u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636a15;
L636986:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6515078u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636a15;
L636990:steps+=5;
r0=LD(u8,1,(5u+r7),6515088u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6515095u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515097u);r4=p;}
if(zf)goto L6369fb;
L63699c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6369e1;
L6369a1:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6515108u);
if(zf)goto L6369c9;
L6369a8:steps+=9;
ST(u32,4,(20u+r1),89u,6515112u);
r2=LD(u8,1,(5u+r7),6515119u);
r0=LD(u32,4,(0u+r6),6515123u);
ST(u32,4,(24u+r0),r2,6515125u);
r1=LD(u32,4,(0u+r6),6515128u);
ST(u32,4,(28u+r1),r3,6515130u);
r2=LD(u32,4,(0u+r6),6515133u);
r0=LD(u32,4,(4u+r2),6515135u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6515140u,6515138u);r4=p;pc=t;goto out;}
L6369c4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6515143u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6515144u);r4+=4;goto out;}
L6369c9:steps+=6;
ST(u32,4,(20u+r1),110u,6515145u);
r2=LD(u32,4,(0u+r6),6515152u);
ST(u32,4,(24u+r2),r3,6515154u);
r0=LD(u32,4,(0u+r6),6515157u);
r1=LD(u32,4,(4u+r0),6515159u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6515164u,6515162u);r4=p;pc=t;goto out;}
L6369dc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6515167u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6515168u);r4+=4;goto out;}
L6369e1:steps+=7;
r2=LD(u32,4,(0u+r6),6515169u);
ST(u32,4,(20u+r2),109u,6515171u);
r0=LD(u32,4,(0u+r6),6515178u);
ST(u32,4,(24u+r0),r3,6515180u);
r1=LD(u32,4,(0u+r6),6515183u);
r2=LD(u32,4,(4u+r1),6515185u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6515190u,6515188u);r4=p;pc=t;goto out;}
L6369f6:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6515193u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6515194u);r4+=4;goto out;}
L6369fb:steps+=7;
r0=LD(u32,4,(0u+r6),6515195u);
ST(u32,4,(20u+r0),108u,6515197u);
r1=LD(u32,4,(0u+r6),6515204u);
ST(u32,4,(24u+r1),r3,6515206u);
r2=LD(u32,4,(0u+r6),6515209u);
r0=LD(u32,4,(4u+r2),6515211u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6515216u,6515214u);r4=p;pc=t;goto out;}
L636a10:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6515219u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6515220u);r4+=4;goto out;}
L636a15:steps+=9;
r1=LD(u32,4,(0u+r6),6515221u);
ST(u32,4,(20u+r1),77u,6515223u);
r2=LD(u32,4,(0u+r6),6515230u);
ST(u32,4,(24u+r2),r3,6515232u);
r0=LD(u32,4,(0u+r6),6515235u);
r1=LD(u32,4,(4u+r0),6515237u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6515240u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515242u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6515245u,6515243u);r4=p;pc=t;goto out;}
L636a2d:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636a30:steps+=2;
{u32 x=LD(u32,4,r4,6515248u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6515249u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f636a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6515264u:goto L636a40;
case 6515273u:goto L636a49;
case 6515278u:goto L636a4e;
case 6515284u:goto L636a54;
case 6515290u:goto L636a5a;
case 6515296u:goto L636a60;
case 6515302u:goto L636a66;
case 6515383u:goto L636ab7;
case 6515403u:goto L636acb;
case 6515433u:goto L636ae9;
default:goto out_flags;}
L636a40:steps+=2;
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L636acb;
L636a49:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6515273u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636acb;
L636a4e:steps+=2;
{u32 x=LD(u8,1,(1u+r0),6515278u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636acb;
L636a54:steps+=2;
{u32 x=LD(u8,1,(2u+r0),6515284u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636acb;
L636a5a:steps+=2;
{u32 x=LD(u8,1,(3u+r0),6515290u),y=(98u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636acb;
L636a60:steps+=2;
{u32 x=LD(u8,1,(4u+r0),6515296u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636acb;
L636a66:steps+=29;
r2=LD(u8,1,(7u+r0),6515302u);
r1=LD(u8,1,(8u+r0),6515306u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6515310u);r4=p;}
r3=LD(u8,1,(11u+r0),6515311u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6515315u);r4=p;}
r5=LD(u8,1,(5u+r0),6515316u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6515320u);r4=p;}
r7=LD(u8,1,(9u+r0),6515321u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u8,1,(10u+r0),6515330u);
r0=LD(u8,1,(6u+r0),6515334u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(0u+r6),6515343u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r1),r5,6515353u);
ST(u32,4,(4u+r1),r2,6515355u);
ST(u32,4,(8u+r1),r7,6515358u);
ST(u32,4,(12u+r1),r3,6515361u);
r1=LD(u32,4,(0u+r6),6515364u);
ST(u32,4,(20u+r1),76u,6515366u);
r2=LD(u32,4,(0u+r6),6515373u);
r0=LD(u32,4,(4u+r2),6515375u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6515378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515380u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6515383u,6515381u);r4=p;pc=t;goto out;}
L636ab7:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6515386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6515387u);r4+=4;r5=x;}
ST(u8,1,(265u+r6),((r3>>0)&255u),6515388u);
ST(u8,1,(264u+r6),1u,6515394u);
{u32 x=LD(u32,4,r4,6515401u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6515402u);r4+=4;goto out;}
L636acb:steps+=11;
r2=LD(u32,4,(0u+r6),6515403u);
r0=LD(u32,4,(4u+r4),6515405u);
ST(u32,4,(20u+r2),78u,6515409u);
r2=LD(u32,4,(0u+r6),6515416u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r2),r1,6515420u);
r0=LD(u32,4,(0u+r6),6515423u);
r1=LD(u32,4,(4u+r0),6515425u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6515428u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515430u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6515433u,6515431u);r4=p;pc=t;goto out;}
L636ae9:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6515436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f636af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6515440u:goto L636af0;
case 6515481u:goto L636b19;
case 6515487u:goto L636b1f;
case 6515494u:goto L636b26;
case 6515508u:goto L636b34;
case 6515512u:goto L636b38;
case 6515517u:goto L636b3d;
case 6515534u:goto L636b4e;
case 6515544u:goto L636b58;
case 6515555u:goto L636b63;
case 6515560u:goto L636b68;
case 6515579u:goto L636b7b;
case 6515590u:goto L636b86;
case 6515608u:goto L636b98;
case 6515618u:goto L636ba2;
case 6515622u:goto L636ba6;
case 6515632u:goto L636bb0;
case 6515639u:goto L636bb7;
case 6515652u:goto L636bc4;
case 6515675u:goto L636bdb;
case 6515699u:goto L636bf3;
case 6515704u:goto L636bf8;
case 6515731u:goto L636c13;
case 6515736u:goto L636c18;
case 6515753u:goto L636c29;
case 6515757u:goto L636c2d;
case 6515771u:goto L636c3b;
case 6515776u:goto L636c40;
case 6515789u:goto L636c4d;
case 6515793u:goto L636c51;
case 6515797u:goto L636c55;
case 6515806u:goto L636c5e;
case 6515820u:goto L636c6c;
case 6515823u:goto L636c6f;
case 6515840u:goto L636c80;
default:goto out_flags;}
L636af0:steps+=15;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6515443u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6515450u);
r0=LD(u32,4,(40u+r4),6515454u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6515458u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6515459u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6515460u);r4=p;}
r7=LD(u32,4,(24u+r0),6515461u);
r5=LD(u32,4,(4u+r7),6515464u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r7),6515469u);
ST(u32,4,(16u+r4),r0,6515471u);
ST(u32,4,(24u+r4),r7,6515475u);
if(!zf)goto L636b3d;
L636b19:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515481u);r4=p;}
r0=LD(u32,4,(12u+r7),6515482u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6515487u,6515485u);r4=p;pc=t;goto out;}
L636b1f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636b38;
L636b26:steps+=6;
{u32 x=LD(u32,4,r4,6515494u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6515495u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6515496u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),6515497u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6515508u,6515503u);r4=p;pc=t;goto out;}
L636b34:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6515511u);r4+=4;goto out;}
L636b38:steps+=2;
r3=LD(u32,4,(0u+r7),6515512u);
r5=LD(u32,4,(4u+r7),6515514u);
L636b3d:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r3),6515519u)))<<8)&65280u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515529u);r4=p;}
r6=r1;
if(!zf)goto L636b68;
L636b4e:steps+=4;
r2=LD(u32,4,(20u+r4),6515534u);
r0=LD(u32,4,(12u+r7),6515538u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6515541u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6515544u,6515542u);r4=p;pc=t;goto out;}
L636b58:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L636c18;
L636b63:steps+=2;
r3=LD(u32,4,(0u+r7),6515555u);
r5=LD(u32,4,(4u+r7),6515557u);
L636b68:steps+=7;
r1=LD(u8,1,(0u+r3),6515560u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L636b86;
L636b7b:steps+=3;
r0=14u;
ST(u32,4,(24u+r4),r0,6515584u);
goto L636b98;
L636b86:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,6515602u);
r0=r2;
L636b98:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6515612u);
if((cf|zf))goto L636bdb;
L636ba2:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636bc4;
L636ba6:steps+=4;
r0=LD(u32,4,(20u+r4),6515622u);
r1=LD(u32,4,(12u+r7),6515626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515629u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6515632u,6515630u);r4=p;pc=t;goto out;}
L636bb0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L636c18;
L636bb7:steps+=4;
r3=LD(u32,4,(0u+r7),6515639u);
r5=LD(u32,4,(4u+r7),6515641u);
r0=LD(u32,4,(24u+r4),6515644u);
r1=LD(u32,4,(16u+r4),6515648u);
L636bc4:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6515652u)))<<0)&255u);
ST(u8,1,(32u+r4+(r1<<0)),((r2>>0)&255u),6515654u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6515669u);
if(cf){if(steps>=X->end){pc=6515618u;goto out_flags;}goto L636ba2;}
L636bdb:steps+=6;
r2=LD(u32,4,(20u+r4),6515675u);
r1=LD(u32,4,(380u+r2),6515679u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r6,6515693u);
if(zf)goto L636c40;
L636bf3:steps+=2;
{u32 x=r1,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L636c2d;
L636bf8:steps+=9;
r0=LD(u32,4,(0u+r2),6515704u);
ST(u32,4,(20u+r0),68u,6515706u);
r1=LD(u32,4,(0u+r2),6515713u);
r0=LD(u32,4,(380u+r2),6515715u);
ST(u32,4,(24u+r1),r0,6515721u);
r1=LD(u32,4,(0u+r2),6515724u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6515726u);r4=p;}
r2=LD(u32,4,(0u+r1),6515727u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6515731u,6515729u);r4=p;pc=t;goto out;}
L636c13:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L636c55;
L636c18:steps+=8;
{u32 x=LD(u32,4,r4,6515736u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6515737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6515738u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6515741u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),6515742u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6515753u,6515748u);r4=p;pc=t;goto out;}
L636c29:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6515756u);r4+=4;goto out;}
L636c2d:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515757u);r4=p;}
r1=r0;
r0=(36u+r4);
r6=r2;
{u32 t=6515264u,p=r4-4;ST(u32,4,p,6515771u,6515766u);r4=p;pc=t;goto out;}
L636c3b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L636c51;
L636c40:steps+=4;
r1=r6;
r7=(32u+r4);
r6=r2;
{u32 t=6514656u,p=r4-4;ST(u32,4,p,6515789u,6515784u);r4=p;pc=t;goto out;}
L636c4d:steps+=1;
r7=LD(u32,4,(28u+r4),6515789u);
L636c51:steps+=1;
r6=LD(u32,4,(16u+r4),6515793u);
L636c55:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r3,6515799u);
ST(u32,4,(4u+r7),r5,6515801u);
if(((sf^of)|zf))goto L636c6f;
L636c5e:steps+=6;
r0=LD(u32,4,(20u+r4),6515806u);
r1=LD(u32,4,(24u+r0),6515810u);
r2=LD(u32,4,(16u+r1),6515813u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515816u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515817u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6515820u,6515818u);r4=p;pc=t;goto out;}
L636c6c:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636c6f:steps+=8;
r1=LD(u32,4,(48u+r4),6515823u);
{u32 x=LD(u32,4,r4,6515827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6515828u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6515829u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6515830u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6515840u,6515835u);r4=p;pc=t;goto out;}
L636c80:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6515843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f636c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6515856u:goto L636c90;
case 6515907u:goto L636cc3;
case 6515911u:goto L636cc7;
case 6515917u:goto L636ccd;
case 6515924u:goto L636cd4;
case 6515934u:goto L636cde;
case 6515945u:goto L636ce9;
case 6515960u:goto L636cf8;
case 6515966u:goto L636cfe;
case 6515973u:goto L636d05;
case 6515992u:goto L636d18;
case 6516017u:goto L636d31;
case 6516030u:goto L636d3e;
case 6516039u:goto L636d47;
case 6516052u:goto L636d54;
case 6516056u:goto L636d58;
case 6516062u:goto L636d5e;
case 6516077u:goto L636d6d;
case 6516141u:goto L636dad;
case 6516154u:goto L636dba;
case 6516168u:goto L636dc8;
case 6516176u:goto L636dd0;
case 6516199u:goto L636de7;
case 6516209u:goto L636df1;
case 6516220u:goto L636dfc;
case 6516239u:goto L636e0f;
case 6516243u:goto L636e13;
case 6516247u:goto L636e17;
case 6516276u:goto L636e34;
case 6516278u:goto L636e36;
case 6516282u:goto L636e3a;
case 6516292u:goto L636e44;
case 6516300u:goto L636e4c;
case 6516305u:goto L636e51;
case 6516312u:goto L636e58;
case 6516314u:goto L636e5a;
case 6516330u:goto L636e6a;
case 6516354u:goto L636e82;
case 6516359u:goto L636e87;
case 6516396u:goto L636eac;
case 6516401u:goto L636eb1;
case 6516413u:goto L636ebd;
case 6516418u:goto L636ec2;
case 6516429u:goto L636ecd;
case 6516446u:goto L636ede;
case 6516460u:goto L636eec;
case 6516463u:goto L636eef;
default:goto out_flags;}
L636c90:steps+=16;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(24u+r4),6515859u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6515863u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6515864u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515865u);r4=p;}
r6=LD(u32,4,(24u+r2),6515866u);
r1=LD(u32,4,(4u+r6),6515869u);
r5=LD(u32,4,(0u+r6),6515872u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6515874u);r4=p;}
r7=LD(u32,4,(404u+r2),6515875u);
r3=LD(u32,4,(160u+r7),6515881u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6515889u);
ST(u32,4,(24u+r4),r6,6515893u);
ST(u32,4,(16u+r4),r1,6515897u);
if(!zf)goto L636dba;
L636cc3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636ce9;
L636cc7:steps+=3;
r0=LD(u32,4,(12u+r6),6515911u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6515914u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6515917u,6515915u);r4=p;pc=t;goto out;}
L636ccd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636cde;
L636cd4:steps+=7;
{u32 x=LD(u32,4,r4,6515924u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6515925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6515926u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6515929u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6515933u);r4+=4;goto out;}
L636cde:steps+=4;
r2=LD(u32,4,(40u+r4),6515934u);
r0=r6;
r5=LD(u32,4,(0u+r0),6515940u);
r1=LD(u32,4,(4u+r0),6515942u);
L636ce9:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294902015u)|((((u32)(LD(u8,1,(0u+r5),6515947u)))<<8)&65280u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636d18;
L636cf8:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6515960u);r4=p;}
r2=LD(u32,4,(12u+r6),6515961u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6515966u,6515964u);r4=p;pc=t;goto out;}
L636cfe:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6515924u;goto out_flags;}goto L636cd4;}
L636d05:steps+=6;
r0=LD(u32,4,(24u+r4),6515973u);
r5=LD(u32,4,(0u+r0),6515977u);
r0=LD(u32,4,(4u+r0),6515979u);
r7=LD(u32,4,(28u+r4),6515982u);
r2=LD(u32,4,(40u+r4),6515986u);
r1=r0;
L636d18:steps+=8;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6515995u);
r1=LD(u8,1,(0u+r5),6515999u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,6516011u);
if(sf)goto L636dad;
L636d31:steps+=3;
r0=LD(u32,4,(380u+r2),6516017u);
{u32 x=r0,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636d47;
L636d3e:steps+=3;
r6=LD(u32,4,(92u+r7),6516030u);
ST(u32,4,(20u+r4),r6,6516033u);
goto L636d54;
L636d47:steps+=3;
r0=LD(u32,4,(4294966496u+r7+(r0<<2)),6516039u);
ST(u32,4,(20u+r4),r0,6516046u);
r6=r0;
L636d54:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L636d5e;
L636d58:steps+=2;
ST(u32,4,(20u+r4),r3,6516056u);
r6=r3;
L636d5e:steps+=7;
r1=LD(u32,4,(4u+r2),6516062u);
r1=LD(u32,4,(4u+r1),6516065u);
r0=(20u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516071u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6516072u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6516074u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6516077u,6516075u);r4=p;pc=t;goto out;}
L636d6d:steps+=18;
r2=LD(u32,4,(52u+r4),6516077u);
r1=LD(u32,4,(44u+r4),6516081u);
r3=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r3),r7,6516092u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(380u+r2),6516094u)))<<0)&255u);
ST(u8,1,(4u+r3),((r0>>0)&255u),6516100u);
r0=LD(u32,4,(28u+r4),6516103u);
ST(u32,4,(12u+r3),r6,6516107u);
ST(u32,4,(8u+r3),r1,6516110u);
r1=LD(u32,4,(16u+r4),6516113u);
r6=(20u+r3);
ST(u32,4,(16u+r3),r6,6516120u);
ST(u32,4,(160u+r0),r3,6516123u);
ST(u32,4,(164u+r0),r7,6516129u);
r0=LD(u32,4,(20u+r4),6516135u);
goto L636dc8;
L636dad:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,6516143u);
r0=r6;
goto L636e6a;
L636dba:steps+=4;
r7=LD(u32,4,(164u+r7),6516154u);
r6=LD(u32,4,(16u+r3),6516160u);
r0=LD(u32,4,(12u+r3),6516163u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L636dc8:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6516170u);
if(!cf)goto L636e3a;
L636dd0:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),6516178u);
ST(u32,4,(0u+r0),r5,6516182u);
ST(u32,4,(4u+r0),r1,6516184u);
r0=LD(u32,4,(28u+r4),6516187u);
ST(u32,4,(164u+r0),r7,6516191u);
if(!zf)goto L636e0f;
L636de7:steps+=4;
r1=LD(u32,4,(24u+r4),6516199u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6516203u);r4=p;}
r2=LD(u32,4,(12u+r1),6516204u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6516209u,6516207u);r4=p;pc=t;goto out;}
L636df1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6515924u;goto out_flags;}goto L636cd4;}
L636dfc:steps+=6;
r0=LD(u32,4,(24u+r4),6516220u);
r5=LD(u32,4,(0u+r0),6516224u);
r0=LD(u32,4,(4u+r0),6516226u);
r2=LD(u32,4,(40u+r4),6516229u);
ST(u32,4,(16u+r4),r0,6516233u);
r1=r0;
L636e0f:steps+=1;
r0=LD(u32,4,(20u+r4),6516239u);
L636e13:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L636e36;
L636e17:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r5),6516247u)))<<0)&255u);
ST(u8,1,(0u+r6),((r0>>0)&255u),6516250u);
r0=LD(u32,4,(20u+r4),6516252u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6516270u);
if(cf){if(steps>=X->end){pc=6516243u;goto out_flags;}goto L636e13;}
L636e34:steps+=1;
goto L636e3a;
L636e36:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6516176u;goto out_flags;}goto L636dd0;}
L636e3a:steps+=3;
r1=LD(u32,4,(268u+r2),6516282u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636e4c;
L636e44:steps+=2;
ST(u32,4,(268u+r2),r3,6516292u);
goto L636e5a;
L636e4c:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6516300u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L636e58;
L636e51:steps+=3;
r1=LD(u32,4,(0u+r1),6516305u);
{u32 x=LD(u32,4,(0u+r1),6516307u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6516305u;goto out_flags;}goto L636e51;}
L636e58:steps+=1;
ST(u32,4,(0u+r1),r3,6516312u);
L636e5a:steps+=5;
r6=LD(u32,4,(16u+r3),6516314u);
r3=LD(u32,4,(8u+r3),6516317u);
r7=LD(u32,4,(28u+r4),6516320u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,6516326u);
L636e6a:steps+=4;
ST(u32,4,(160u+r7),0u,6516330u);
r1=LD(u32,4,(380u+r2),6516340u);
{u32 x=r1,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L636ec2;
L636e82:steps+=2;
{u32 x=r1,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L636eb1;
L636e87:steps+=13;
r1=LD(u32,4,(0u+r2),6516359u);
ST(u32,4,(20u+r1),91u,6516361u);
r1=LD(u32,4,(0u+r2),6516368u);
r6=LD(u32,4,(380u+r2),6516370u);
ST(u32,4,(24u+r1),r6,6516376u);
r1=LD(u32,4,(0u+r2),6516379u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r1),r0,6516383u);
r0=LD(u32,4,(0u+r2),6516386u);
r1=LD(u32,4,(4u+r0),6516388u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6516391u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6516393u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6516396u,6516394u);r4=p;pc=t;goto out;}
L636eac:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L636ecd;
L636eb1:steps+=5;
r1=r0;
r0=r6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6516405u);r4=p;}
r6=r2;
{u32 t=6515264u,p=r4-4;ST(u32,4,p,6516413u,6516408u);r4=p;pc=t;goto out;}
L636ebd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L636ecd;
L636ec2:steps+=4;
r7=r6;
r1=r3;
r6=r2;
{u32 t=6514656u,p=r4-4;ST(u32,4,p,6516429u,6516424u);r4=p;pc=t;goto out;}
L636ecd:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),6516431u);
r2=LD(u32,4,(16u+r4),6516435u);
ST(u32,4,(0u+r0),r5,6516439u);
ST(u32,4,(4u+r0),r2,6516441u);
if(((sf^of)|zf))goto L636eef;
L636ede:steps+=6;
r0=LD(u32,4,(40u+r4),6516446u);
r1=LD(u32,4,(24u+r0),6516450u);
r2=LD(u32,4,(16u+r1),6516453u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6516456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516457u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6516460u,6516458u);r4=p;pc=t;goto out;}
L636eec:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636eef:steps+=7;
{u32 x=LD(u32,4,r4,6516463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6516464u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6516465u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6516468u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6516472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f636f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6516480u:goto L636f00;
case 6516500u:goto L636f14;
case 6516506u:goto L636f1a;
case 6516513u:goto L636f21;
case 6516520u:goto L636f28;
case 6516525u:goto L636f2d;
case 6516543u:goto L636f3f;
case 6516549u:goto L636f45;
case 6516556u:goto L636f4c;
case 6516561u:goto L636f51;
case 6516588u:goto L636f6c;
case 6516611u:goto L636f83;
case 6516633u:goto L636f99;
case 6516643u:goto L636fa3;
case 6516646u:goto L636fa6;
default:goto out_flags;}
L636f00:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6516480u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6516481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516482u);r4=p;}
r6=LD(u32,4,(16u+r4),6516483u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6516487u);r4=p;}
r7=LD(u32,4,(24u+r6),6516488u);
r5=LD(u32,4,(4u+r7),6516491u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r7),6516496u);
if(!zf)goto L636f2d;
L636f14:steps+=3;
r0=LD(u32,4,(12u+r7),6516500u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516503u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6516506u,6516504u);r4=p;pc=t;goto out;}
L636f1a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636f28;
L636f21:steps+=6;
{u32 x=LD(u32,4,r4,6516513u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6516514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6516515u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6516518u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6516519u);r4+=4;goto out;}
L636f28:steps+=2;
r3=LD(u32,4,(0u+r7),6516520u);
r5=LD(u32,4,(4u+r7),6516522u);
L636f2d:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r3),6516527u)))<<8)&65280u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6516537u);
if(!zf)goto L636f51;
L636f3f:steps+=3;
r2=LD(u32,4,(12u+r7),6516543u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516546u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6516549u,6516547u);r4=p;pc=t;goto out;}
L636f45:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6516513u;goto out_flags;}goto L636f21;}
L636f4c:steps+=2;
r3=LD(u32,4,(0u+r7),6516556u);
r5=LD(u32,4,(4u+r7),6516558u);
L636f51:steps+=16;
r0=LD(u8,1,(0u+r3),6516561u);
r2=LD(u32,4,(0u+r6),6516564u);
r1=LD(u32,4,(20u+r4),6516566u);
ST(u32,4,(20u+r2),91u,6516570u);
r2=LD(u32,4,(380u+r6),6516577u);
r0=(4294967294u+r1+(r0<<0));
r1=LD(u32,4,(0u+r6),6516587u);
ST(u32,4,(24u+r1),r2,6516589u);
r1=LD(u32,4,(0u+r6),6516592u);
ST(u32,4,(28u+r1),r0,6516594u);
r2=LD(u32,4,(0u+r6),6516597u);
ST(u32,4,(20u+r4),r0,6516599u);
r0=LD(u32,4,(4u+r2),6516603u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6516606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516608u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6516611u,6516609u);r4=p;pc=t;goto out;}
L636f6c:steps+=10;
{u32 x=35u,p=r4-2;ST(u16,2,p,x,6516588u);r4=p;}
ST(u32,4,(24u+r1),r2,6516589u);
r1=LD(u32,4,(0u+r6),6516592u);
ST(u32,4,(28u+r1),r0,6516594u);
r2=LD(u32,4,(0u+r6),6516597u);
ST(u32,4,(20u+r4),r0,6516599u);
r0=LD(u32,4,(4u+r2),6516603u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6516606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516608u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6516611u,6516609u);r4=p;pc=t;goto out;}
L636f83:steps+=8;
r0=LD(u32,4,(28u+r4),6516611u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r3,6516626u);
ST(u32,4,(4u+r7),r5,6516628u);
if(((sf^of)|zf))goto L636fa6;
L636f99:steps+=5;
r1=LD(u32,4,(24u+r6),6516633u);
r2=LD(u32,4,(16u+r1),6516636u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516639u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516640u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6516643u,6516641u);r4=p;pc=t;goto out;}
L636fa3:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636fa6:steps+=6;
{u32 x=LD(u32,4,r4,6516646u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6516647u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6516648u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6516651u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6516652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f636fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6516656u:goto L636fb0;
case 6516673u:goto L636fc1;
case 6516677u:goto L636fc5;
case 6516683u:goto L636fcb;
case 6516694u:goto L636fd6;
case 6516700u:goto L636fdc;
case 6516716u:goto L636fec;
case 6516720u:goto L636ff0;
case 6516740u:goto L637004;
case 6516746u:goto L63700a;
case 6516753u:goto L637011;
case 6516759u:goto L637017;
case 6516775u:goto L637027;
case 6516784u:goto L637030;
case 6516788u:goto L637034;
case 6516792u:goto L637038;
case 6516798u:goto L63703e;
case 6516805u:goto L637045;
case 6516811u:goto L63704b;
case 6516828u:goto L63705c;
case 6516836u:goto L637064;
case 6516861u:goto L63707d;
case 6516868u:goto L637084;
case 6516880u:goto L637090;
case 6516918u:goto L6370b6;
case 6516938u:goto L6370ca;
default:goto out_flags;}
L636fb0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6516656u);r4=p;}
r3=LD(u32,4,(8u+r4),6516657u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6516661u);r4=p;}
r5=LD(u32,4,(24u+r3),6516662u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516665u);r4=p;}
r6=LD(u32,4,(0u+r5),6516666u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6516669u);r4=p;}
r7=LD(u32,4,(4u+r5),6516670u);
L636fc1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636fdc;
L636fc5:steps+=3;
r0=LD(u32,4,(12u+r5),6516677u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6516680u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6516683u,6516681u);r4=p;pc=t;goto out;}
L636fcb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63707d;
L636fd6:steps+=2;
r6=LD(u32,4,(0u+r5),6516694u);
r7=LD(u32,4,(4u+r5),6516697u);
L636fdc:steps+=5;
r0=LD(u8,1,(0u+r6),6516700u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L637034;
L636fec:steps+=1;
r4=(0u+r4);
L636ff0:steps+=6;
r0=LD(u32,4,(404u+r3),6516720u);
{u32 x=LD(u32,4,(20u+r0),6516726u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6516726u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r6,6516732u);
ST(u32,4,(4u+r5),r7,6516735u);
if(!zf)goto L637017;
L637004:steps+=3;
r1=LD(u32,4,(12u+r5),6516740u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6516743u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6516746u,6516744u);r4=p;pc=t;goto out;}
L63700a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63707d;
L637011:steps+=2;
r6=LD(u32,4,(0u+r5),6516753u);
r7=LD(u32,4,(4u+r5),6516756u);
L637017:steps+=5;
r0=LD(u8,1,(0u+r6),6516759u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6516720u;goto out_flags;}goto L636ff0;}
L637027:steps+=1;
goto L637034;
L637030:steps+=1;
r3=LD(u32,4,(20u+r4),6516784u);
L637034:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63704b;
L637038:steps+=3;
r2=LD(u32,4,(12u+r5),6516792u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6516795u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6516798u,6516796u);r4=p;pc=t;goto out;}
L63703e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63707d;
L637045:steps+=2;
r6=LD(u32,4,(0u+r5),6516805u);
r7=LD(u32,4,(4u+r5),6516808u);
L63704b:steps+=5;
r3=LD(u8,1,(0u+r6),6516811u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6516784u;goto out_flags;}goto L637030;}
L63705c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6516830u);
if(!zf)goto L637084;
L637064:steps+=6;
r0=LD(u32,4,(404u+r0),6516836u);
{u32 x=LD(u32,4,(20u+r0),6516842u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6516842u);}
r3=LD(u32,4,(20u+r4),6516846u);
ST(u32,4,(0u+r5),r6,6516850u);
ST(u32,4,(4u+r5),r7,6516853u);
{if(steps>=X->end){pc=6516673u;goto out_flags;}goto L636fc1;}
L63707d:steps+=6;
{u32 x=LD(u32,4,r4,6516861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6516862u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6516863u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6516866u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6516867u);r4+=4;goto out;}
L637084:steps+=3;
r1=LD(u32,4,(404u+r0),6516868u);
{u32 x=LD(u32,4,(20u+r1),6516874u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6370ca;
L637090:steps+=13;
r2=LD(u32,4,(0u+r0),6516880u);
ST(u32,4,(20u+r2),116u,6516882u);
r1=LD(u32,4,(404u+r0),6516889u);
r2=LD(u32,4,(0u+r0),6516895u);
r1=LD(u32,4,(20u+r1),6516897u);
ST(u32,4,(24u+r2),r1,6516900u);
r2=LD(u32,4,(0u+r0),6516903u);
ST(u32,4,(28u+r2),r3,6516905u);
r1=LD(u32,4,(0u+r0),6516908u);
r2=LD(u32,4,(4u+r1),6516910u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6516913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516915u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6516918u,6516916u);r4=p;pc=t;goto out;}
L6370b6:steps+=4;
r0=LD(u32,4,(28u+r4),6516918u);
r1=LD(u32,4,(404u+r0),6516922u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r1),0u,6516931u);
L6370ca:steps+=9;
ST(u32,4,(380u+r0),r3,6516938u);
ST(u32,4,(4u+r5),r7,6516944u);
{u32 x=LD(u32,4,r4,6516947u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,6516948u);
{u32 x=LD(u32,4,r4,6516951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6516952u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6516955u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6516956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6370e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6516960u:goto L6370e0;
case 6516980u:goto L6370f4;
case 6516986u:goto L6370fa;
case 6516993u:goto L637101;
case 6517000u:goto L637108;
case 6517005u:goto L63710d;
case 6517022u:goto L63711e;
case 6517028u:goto L637124;
case 6517035u:goto L63712b;
case 6517044u:goto L637134;
case 6517065u:goto L637149;
case 6517072u:goto L637150;
case 6517102u:goto L63716e;
case 6517109u:goto L637175;
default:goto out_flags;}
L6370e0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6516960u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6516961u);r4=p;}
r5=LD(u32,4,(12u+r4),6516962u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516966u);r4=p;}
r6=LD(u32,4,(24u+r5),6516967u);
r3=LD(u32,4,(0u+r6),6516970u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6516972u);r4=p;}
r7=LD(u32,4,(4u+r6),6516973u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63710d;
L6370f4:steps+=3;
r0=LD(u32,4,(12u+r6),6516980u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6516983u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6516986u,6516984u);r4=p;pc=t;goto out;}
L6370fa:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637108;
L637101:steps+=6;
{u32 x=LD(u32,4,r4,6516993u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6516994u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6516995u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6516998u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6516999u);r4+=4;goto out;}
L637108:steps+=2;
r3=LD(u32,4,(0u+r6),6517000u);
r7=LD(u32,4,(4u+r6),6517002u);
L63710d:steps+=6;
r1=LD(u8,1,(0u+r3),6517005u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6517016u);
if(!zf)goto L637134;
L63711e:steps+=3;
r1=LD(u32,4,(12u+r6),6517022u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6517025u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6517028u,6517026u);r4=p;pc=t;goto out;}
L637124:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6516993u;goto out_flags;}goto L637101;}
L63712b:steps+=3;
r3=LD(u32,4,(0u+r6),6517035u);
r7=LD(u32,4,(4u+r6),6517037u);
r1=LD(u32,4,(20u+r4),6517040u);
L637134:steps+=6;
r0=LD(u8,1,(0u+r3),6517044u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6517059u);
if(!zf)goto L637150;
L637149:steps+=2;
{u32 x=r0,y=(216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L637175;
L637150:steps+=10;
r2=LD(u32,4,(0u+r5),6517072u);
ST(u32,4,(20u+r2),53u,6517075u);
r2=LD(u32,4,(0u+r5),6517082u);
ST(u32,4,(24u+r2),r1,6517085u);
r1=LD(u32,4,(0u+r5),6517088u);
ST(u32,4,(28u+r1),r0,6517091u);
r2=LD(u32,4,(0u+r5),6517094u);
r0=LD(u32,4,(0u+r2),6517097u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6517099u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6517102u,6517100u);r4=p;pc=t;goto out;}
L63716e:steps+=2;
r0=LD(u32,4,(24u+r4),6517102u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637175:steps+=9;
ST(u32,4,(380u+r5),r0,6517109u);
ST(u32,4,(4u+r6),r7,6517115u);
{u32 x=LD(u32,4,r4,6517118u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r3,6517119u);
{u32 x=LD(u32,4,r4,6517121u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6517122u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6517125u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6517126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6517136u:goto L637190;
case 6517152u:goto L6371a0;
case 6517160u:goto L6371a8;
case 6517172u:goto L6371b4;
case 6517177u:goto L6371b9;
case 6517179u:goto L6371bb;
case 6517184u:goto L6371c0;
case 6517191u:goto L6371c7;
case 6517212u:goto L6371dc;
case 6517226u:goto L6371ea;
case 6517231u:goto L6371ef;
case 6517239u:goto L6371f7;
case 6517245u:goto L6371fd;
case 6517254u:goto L637206;
case 6517258u:goto L63720a;
case 6517266u:goto L637212;
case 6517275u:goto L63721b;
case 6517279u:goto L63721f;
case 6517290u:goto L63722a;
case 6517299u:goto L637233;
case 6517303u:goto L637237;
case 6517314u:goto L637242;
case 6517323u:goto L63724b;
case 6517327u:goto L63724f;
case 6517338u:goto L63725a;
case 6517365u:goto L637275;
case 6517379u:goto L637283;
case 6517385u:goto L637289;
case 6517396u:goto L637294;
case 6517407u:goto L63729f;
case 6517413u:goto L6372a5;
case 6517424u:goto L6372b0;
case 6517435u:goto L6372bb;
case 6517442u:goto L6372c2;
case 6517450u:goto L6372ca;
case 6517461u:goto L6372d5;
case 6517467u:goto L6372db;
case 6517478u:goto L6372e6;
case 6517489u:goto L6372f1;
case 6517505u:goto L637301;
case 6517516u:goto L63730c;
case 6517527u:goto L637317;
case 6517539u:goto L637323;
case 6517550u:goto L63732e;
case 6517561u:goto L637339;
case 6517591u:goto L637357;
case 6517605u:goto L637365;
case 6517632u:goto L637380;
case 6517635u:goto L637383;
case 6517646u:goto L63738e;
case 6517651u:goto L637393;
case 6517659u:goto L63739b;
case 6517674u:goto L6373aa;
case 6517693u:goto L6373bd;
case 6518032u:goto L637510;
case 6518046u:goto L63751e;
case 6518052u:goto L637524;
case 6518059u:goto L63752b;
case 6518063u:goto L63752f;
case 6518086u:goto L637546;
case 6518119u:goto L637567;
case 6518134u:goto L637576;
case 6518144u:goto L637580;
case 6518151u:goto L637587;
default:goto out_flags;}
L637190:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6517136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517137u);r4=p;}
r6=LD(u32,4,(12u+r4),6517138u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6517142u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L6371a0:steps+=2;
{u32 x=LD(u32,4,(380u+r6),6517152u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6371c7;
L6371a8:steps+=4;
r0=LD(u32,4,(404u+r6),6517160u);
{u32 x=LD(u8,1,(12u+r0),6517166u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517169u);r4=p;}
if(!zf)goto L6371bb;
L6371b4:steps+=1;
{u32 t=6516960u,p=r4-4;ST(u32,4,p,6517177u,6517172u);r4=p;pc=t;goto out;}
L6371b9:steps+=1;
goto L6371c0;
L6371bb:steps+=1;
{u32 t=6516656u,p=r4-4;ST(u32,4,p,6517184u,6517179u);r4=p;pc=t;goto out;}
L6371c0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6371f7;
L6371c7:steps+=4;
r0=LD(u32,4,(380u+r6),6517191u);
r1=(4294967295u+r0);
{u32 x=r1,y=(253u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L637365;
L6371dc:steps+=2;
r1=LD(u8,1,(6517776u+r1),6517212u);
{pc=LD(u32,4,(6517712u+(r1<<2)),6517219u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6371ea:steps+=1;
{u32 t=6511168u,p=r4-4;ST(u32,4,p,6517231u,6517226u);r4=p;pc=t;goto out;}
L6371ef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637383;
L6371f7:steps+=5;
{u32 x=LD(u32,4,r4,6517239u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6517240u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6517243u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6517244u);r4+=4;goto out;}
L6371fd:steps+=3;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=6511344u,p=r4-4;ST(u32,4,p,6517254u,6517249u);r4=p;pc=t;goto out;}
L637206:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6517239u;goto out_flags;}goto L6371f7;}
L63720a:steps+=2;
ST(u32,4,(380u+r6),r3,6517258u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L637212:steps+=3;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=6511344u,p=r4-4;ST(u32,4,p,6517275u,6517270u);r4=p;pc=t;goto out;}
L63721b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6517239u;goto out_flags;}goto L6371f7;}
L63721f:steps+=2;
ST(u32,4,(380u+r6),r3,6517279u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L63722a:steps+=3;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=6511344u,p=r4-4;ST(u32,4,p,6517299u,6517294u);r4=p;pc=t;goto out;}
L637233:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6517239u;goto out_flags;}goto L6371f7;}
L637237:steps+=2;
ST(u32,4,(380u+r6),r3,6517303u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L637242:steps+=3;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 t=6511344u,p=r4-4;ST(u32,4,p,6517323u,6517318u);r4=p;pc=t;goto out;}
L63724b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6517239u;goto out_flags;}goto L6371f7;}
L63724f:steps+=2;
ST(u32,4,(380u+r6),r3,6517327u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L63725a:steps+=9;
r2=LD(u32,4,(0u+r6),6517338u);
ST(u32,4,(20u+r2),60u,6517340u);
r0=LD(u32,4,(0u+r6),6517347u);
r1=LD(u32,4,(380u+r6),6517349u);
ST(u32,4,(24u+r0),r1,6517355u);
r2=LD(u32,4,(0u+r6),6517358u);
r0=LD(u32,4,(0u+r2),6517360u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517362u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6517365u,6517363u);r4=p;pc=t;goto out;}
L637275:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(380u+r6),r3,6517368u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L637283:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517379u);r4=p;}
{u32 t=6516480u,p=r4-4;ST(u32,4,p,6517385u,6517380u);r4=p;pc=t;goto out;}
L637289:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6517239u;goto out_flags;}goto L6371f7;}
L637294:steps+=2;
ST(u32,4,(380u+r6),r3,6517396u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L63729f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517407u);r4=p;}
{u32 t=6512960u,p=r4-4;ST(u32,4,p,6517413u,6517408u);r4=p;pc=t;goto out;}
L6372a5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6517239u;goto out_flags;}goto L6371f7;}
L6372b0:steps+=2;
ST(u32,4,(380u+r6),r3,6517424u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L6372bb:steps+=2;
r7=r6;
{u32 t=6513776u,p=r4-4;ST(u32,4,p,6517442u,6517437u);r4=p;pc=t;goto out;}
L6372c2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6517239u;goto out_flags;}goto L6371f7;}
L6372ca:steps+=2;
ST(u32,4,(380u+r6),r3,6517450u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L6372d5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517461u);r4=p;}
{u32 t=6514400u,p=r4-4;ST(u32,4,p,6517467u,6517462u);r4=p;pc=t;goto out;}
L6372db:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6517239u;goto out_flags;}goto L6371f7;}
L6372e6:steps+=2;
ST(u32,4,(380u+r6),r3,6517478u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L6372f1:steps+=4;
r1=LD(u32,4,(404u+r6),6517489u);
r2=LD(u32,4,(4294966428u+r1+(r0<<2)),6517495u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517502u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6517505u,6517503u);r4=p;pc=t;goto out;}
L637301:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6517239u;goto out_flags;}goto L6371f7;}
L63730c:steps+=2;
ST(u32,4,(380u+r6),r3,6517516u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L637317:steps+=4;
r0=LD(u32,4,(404u+r6),6517527u);
r1=LD(u32,4,(24u+r0),6517533u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517536u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6517539u,6517537u);r4=p;pc=t;goto out;}
L637323:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6517239u;goto out_flags;}goto L6371f7;}
L63732e:steps+=2;
ST(u32,4,(380u+r6),r3,6517550u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L637339:steps+=10;
r2=LD(u32,4,(0u+r6),6517561u);
ST(u32,4,(20u+r2),92u,6517563u);
r0=LD(u32,4,(0u+r6),6517570u);
r1=LD(u32,4,(380u+r6),6517572u);
ST(u32,4,(24u+r0),r1,6517578u);
r2=LD(u32,4,(0u+r6),6517581u);
r0=LD(u32,4,(4u+r2),6517583u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6517586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517588u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6517591u,6517589u);r4=p;pc=t;goto out;}
L637357:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(380u+r6),r3,6517594u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L637365:steps+=9;
r1=LD(u32,4,(0u+r6),6517605u);
ST(u32,4,(20u+r1),68u,6517607u);
r2=LD(u32,4,(0u+r6),6517614u);
r0=LD(u32,4,(380u+r6),6517616u);
ST(u32,4,(24u+r2),r0,6517622u);
r1=LD(u32,4,(0u+r6),6517625u);
r2=LD(u32,4,(0u+r1),6517627u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517629u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6517632u,6517630u);r4=p;pc=t;goto out;}
L637380:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637383:steps+=2;
ST(u32,4,(380u+r6),r3,6517635u);
{if(steps>=X->end){pc=6517152u;goto out_flags;}goto L6371a0;}
L63738e:steps+=1;
{u32 t=6512160u,p=r4-4;ST(u32,4,p,6517651u,6517646u);r4=p;pc=t;goto out;}
L637393:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6517239u;goto out_flags;}goto L6371f7;}
L63739b:steps+=6;
{u32 x=LD(u32,4,r4,6517659u);r4+=4;r7=x;}
ST(u32,4,(380u+r6),r3,6517660u);
{u32 x=LD(u32,4,r4,6517666u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6517672u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6517673u);r4+=4;goto out;}
L6373aa:steps+=7;
r0=LD(u32,4,(0u+r6),6517674u);
ST(u32,4,(20u+r0),85u,6517676u);
r1=LD(u32,4,(0u+r6),6517683u);
r2=LD(u32,4,(4u+r1),6517685u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6517688u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517690u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6517693u,6517691u);r4=p;pc=t;goto out;}
L6373bd:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6517696u);r4+=4;r7=x;}
ST(u32,4,(380u+r6),r3,6517697u);
{u32 x=LD(u32,4,r4,6517703u);r4+=4;r6=x;}
r0=2u;
{u32 x=LD(u32,4,r4,6517709u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6517710u);r4+=4;goto out;}
L637510:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518032u);r4=p;}
r6=LD(u32,4,(8u+r4),6518033u);
{u32 x=LD(u32,4,(380u+r6),6518037u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63752f;
L63751e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518046u);r4=p;}
{u32 t=6516656u,p=r4-4;ST(u32,4,p,6518052u,6518047u);r4=p;pc=t;goto out;}
L637524:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63752f;
L63752b:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6518061u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6518062u);r4+=4;goto out;}
L63752f:steps+=5;
r0=LD(u32,4,(404u+r6),6518063u);
r0=LD(u32,4,(16u+r0),6518069u);
r1=(208u+r0);
{u32 x=LD(u32,4,(380u+r6),6518078u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637576;
L637546:steps+=11;
r2=LD(u32,4,(0u+r6),6518086u);
ST(u32,4,(20u+r2),98u,6518088u);
r0=LD(u32,4,(404u+r6),6518095u);
r1=LD(u32,4,(0u+r6),6518101u);
r2=LD(u32,4,(16u+r0),6518103u);
ST(u32,4,(24u+r1),r2,6518106u);
r0=LD(u32,4,(0u+r6),6518109u);
r1=LD(u32,4,(4u+r0),6518111u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6518114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518116u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6518119u,6518117u);r4=p;pc=t;goto out;}
L637567:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(380u+r6),0u,6518122u);
goto L637587;
L637576:steps+=5;
r2=LD(u32,4,(24u+r6),6518134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518137u);r4=p;}
r0=LD(u32,4,(20u+r2),6518138u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518141u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6518144u,6518142u);r4=p;pc=t;goto out;}
L637580:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6518059u;goto out_flags;}goto L63752b;}
L637587:steps+=8;
r6=LD(u32,4,(404u+r6),6518151u);
r1=LD(u32,4,(16u+r6),6518157u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r6),r1,6518166u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6518171u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6518172u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
