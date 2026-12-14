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
u32 a1_f6815f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6821360u:goto L6815f0;
case 6821417u:goto L681629;
case 6821424u:goto L681630;
case 6821439u:goto L68163f;
case 6821454u:goto L68164e;
case 6821460u:goto L681654;
case 6821464u:goto L681658;
case 6821496u:goto L681678;
case 6821505u:goto L681681;
case 6821522u:goto L681692;
case 6821556u:goto L6816b4;
case 6821565u:goto L6816bd;
case 6821578u:goto L6816ca;
case 6821615u:goto L6816ef;
case 6821626u:goto L6816fa;
case 6821636u:goto L681704;
case 6821639u:goto L681707;
case 6821661u:goto L68171d;
case 6821671u:goto L681727;
case 6821674u:goto L68172a;
case 6821677u:goto L68172d;
default:goto out_flags;}
L6815f0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6821360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6821366u);r4=p;}
{u32 x=7924123u,p=r4-4;ST(u32,4,p,x,6821368u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6821373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821379u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6821383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6821384u);r4=p;}
r0=LD(u32,4,(8474856u),6821385u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821392u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6821397u);
r0=LD(u32,4,(8u+r5),6821403u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6821408u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68172d;
L681629:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6821417u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6821424u,6821419u);r4=p;pc=t;goto out;}
L681630:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6821427u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6821433u);
if(zf)goto L681654;
L68163f:steps+=6;
r1=LD(u32,4,(16u+r5),6821439u);
r2=LD(u32,4,(12u+r5),6821442u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821445u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6821446u);r4=p;}
r6=r0;
{u32 t=6851328u,p=r4-4;ST(u32,4,p,6821454u,6821449u);r4=p;pc=t;goto out;}
L68164e:steps+=2;
ST(u32,4,(16u+r4),r0,6821454u);
goto L681658;
L681654:steps+=1;
ST(u32,4,(16u+r4),r3,6821460u);
L681658:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6821464u);
r0=8039272u;
ST(u32,4,(72u+r4),15u,6821477u);
ST(u32,4,(68u+r4),r3,6821485u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6821489u);
r2=(1u+r0);
L681678:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6821496u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6821496u;goto out_flags;}goto L681678;}
L681681:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821507u);r4=p;}
{u32 x=8039272u,p=r4-4;ST(u32,4,p,x,6821508u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6821522u,6821517u);r4=p;pc=t;goto out;}
L681692:steps+=8;
r0=LD(u32,4,(8u+r5),6821522u);
ST(u32,4,(88u+r4),1u,6821525u);
r1=LD(u32,4,(0u+r0),6821533u);
r0=r1;
ST(u32,4,(44u+r4),15u,6821537u);
ST(u32,4,(40u+r4),r3,6821545u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6821549u);
r6=(1u+r0);
L6816b4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6821556u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6821556u;goto out_flags;}goto L6816b4;}
L6816bd:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821567u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821568u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6821578u,6821573u);r4=p;pc=t;goto out;}
L6816ca:steps+=11;
ST(u8,1,(88u+r4),2u,6821578u);
r1=LD(u32,4,(16u+r4),6821583u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821587u);r4=p;}
r1=LD(u32,4,(8547524u),6821588u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6821594u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6821603u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821608u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821609u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6821615u,6821610u);r4=p;pc=t;goto out;}
L6816ef:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6821620u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L681707;
L6816fa:steps+=3;
r2=LD(u32,4,(24u+r4),6821626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6821630u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6821636u,6821631u);r4=p;pc=t;goto out;}
L681704:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681707:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6821639u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6821643u);
ST(u32,4,(40u+r4),r3,6821651u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6821655u);
if(cf)goto L68172a;
L68171d:steps+=3;
r0=LD(u32,4,(52u+r4),6821661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821665u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6821671u,6821666u);r4=p;pc=t;goto out;}
L681727:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68172a:steps+=1;
r0=LD(u32,4,(8u+r5),6821674u);
L68172d:steps+=8;
r1=LD(u32,4,(80u+r4),6821677u);
ST(u32,4,(0u+X->fs),r1,6821681u);
{u32 x=LD(u32,4,r4,6821688u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6821689u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821690u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6821693u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6821694u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f681750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6821712u:goto L681750;
case 6821769u:goto L681789;
case 6821776u:goto L681790;
case 6821791u:goto L68179f;
case 6821806u:goto L6817ae;
case 6821812u:goto L6817b4;
case 6821816u:goto L6817b8;
case 6821848u:goto L6817d8;
case 6821857u:goto L6817e1;
case 6821874u:goto L6817f2;
case 6821908u:goto L681814;
case 6821917u:goto L68181d;
case 6821930u:goto L68182a;
case 6821967u:goto L68184f;
case 6821978u:goto L68185a;
case 6821988u:goto L681864;
case 6821991u:goto L681867;
case 6822013u:goto L68187d;
case 6822023u:goto L681887;
case 6822026u:goto L68188a;
case 6822029u:goto L68188d;
default:goto out_flags;}
L681750:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6821712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6821718u);r4=p;}
{u32 x=7924059u,p=r4-4;ST(u32,4,p,x,6821720u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6821725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821731u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6821735u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6821736u);r4=p;}
r0=LD(u32,4,(8474856u),6821737u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821744u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6821749u);
r0=LD(u32,4,(8u+r5),6821755u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6821760u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68188d;
L681789:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6821769u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6821776u,6821771u);r4=p;pc=t;goto out;}
L681790:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6821779u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6821785u);
if(zf)goto L6817b4;
L68179f:steps+=6;
r1=LD(u32,4,(16u+r5),6821791u);
r2=LD(u32,4,(12u+r5),6821794u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821797u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6821798u);r4=p;}
r6=r0;
{u32 t=6851424u,p=r4-4;ST(u32,4,p,6821806u,6821801u);r4=p;pc=t;goto out;}
L6817ae:steps+=2;
ST(u32,4,(16u+r4),r0,6821806u);
goto L6817b8;
L6817b4:steps+=1;
ST(u32,4,(16u+r4),r3,6821812u);
L6817b8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6821816u);
r0=8038708u;
ST(u32,4,(72u+r4),15u,6821829u);
ST(u32,4,(68u+r4),r3,6821837u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6821841u);
r2=(1u+r0);
L6817d8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6821848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6821848u;goto out_flags;}goto L6817d8;}
L6817e1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821859u);r4=p;}
{u32 x=8038708u,p=r4-4;ST(u32,4,p,x,6821860u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6821874u,6821869u);r4=p;pc=t;goto out;}
L6817f2:steps+=8;
r0=LD(u32,4,(8u+r5),6821874u);
ST(u32,4,(88u+r4),1u,6821877u);
r1=LD(u32,4,(0u+r0),6821885u);
r0=r1;
ST(u32,4,(44u+r4),15u,6821889u);
ST(u32,4,(40u+r4),r3,6821897u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6821901u);
r6=(1u+r0);
L681814:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6821908u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6821908u;goto out_flags;}goto L681814;}
L68181d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821919u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821920u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6821930u,6821925u);r4=p;pc=t;goto out;}
L68182a:steps+=11;
ST(u8,1,(88u+r4),2u,6821930u);
r1=LD(u32,4,(16u+r4),6821935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821939u);r4=p;}
r1=LD(u32,4,(8547524u),6821940u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6821946u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6821955u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821960u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821961u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6821967u,6821962u);r4=p;pc=t;goto out;}
L68184f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6821972u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L681867;
L68185a:steps+=3;
r2=LD(u32,4,(24u+r4),6821978u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6821982u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6821988u,6821983u);r4=p;pc=t;goto out;}
L681864:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681867:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6821991u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6821995u);
ST(u32,4,(40u+r4),r3,6822003u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6822007u);
if(cf)goto L68188a;
L68187d:steps+=3;
r0=LD(u32,4,(52u+r4),6822013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822017u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6822023u,6822018u);r4=p;pc=t;goto out;}
L681887:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68188a:steps+=1;
r0=LD(u32,4,(8u+r5),6822026u);
L68188d:steps+=8;
r1=LD(u32,4,(80u+r4),6822029u);
ST(u32,4,(0u+X->fs),r1,6822033u);
{u32 x=LD(u32,4,r4,6822040u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6822041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6822042u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6822045u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6822046u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6818b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6822064u:goto L6818b0;
case 6822121u:goto L6818e9;
case 6822128u:goto L6818f0;
case 6822143u:goto L6818ff;
case 6822158u:goto L68190e;
case 6822167u:goto L681917;
case 6822171u:goto L68191b;
case 6822200u:goto L681938;
case 6822209u:goto L681941;
case 6822222u:goto L68194e;
case 6822256u:goto L681970;
case 6822265u:goto L681979;
case 6822278u:goto L681986;
case 6822314u:goto L6819aa;
case 6822325u:goto L6819b5;
case 6822335u:goto L6819bf;
case 6822338u:goto L6819c2;
case 6822360u:goto L6819d8;
case 6822370u:goto L6819e2;
case 6822373u:goto L6819e5;
case 6822396u:goto L6819fc;
default:goto out_flags;}
L6818b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6822064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6822070u);r4=p;}
{u32 x=7923995u,p=r4-4;ST(u32,4,p,x,6822072u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6822077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822083u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6822087u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6822088u);r4=p;}
r0=LD(u32,4,(8474856u),6822089u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822096u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6822101u);
r6=LD(u32,4,(8u+r5),6822107u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6822112u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6819fc;
L6818e9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6822121u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6822128u,6822123u);r4=p;pc=t;goto out;}
L6818f0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6822131u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6822137u);
if(zf)goto L681917;
L6818ff:steps+=6;
r1=LD(u32,4,(16u+r5),6822143u);
r2=LD(u32,4,(12u+r5),6822146u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822149u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822150u);r4=p;}
r6=r0;
{u32 t=6851552u,p=r4-4;ST(u32,4,p,6822158u,6822153u);r4=p;pc=t;goto out;}
L68190e:steps+=3;
r6=LD(u32,4,(8u+r5),6822158u);
ST(u32,4,(16u+r4),r0,6822161u);
goto L68191b;
L681917:steps+=1;
ST(u32,4,(16u+r4),r3,6822167u);
L68191b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6822171u);
r0=r7;
ST(u32,4,(72u+r4),15u,6822181u);
ST(u32,4,(68u+r4),r3,6822189u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6822193u);
r2=(1u+r0);
L681938:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6822200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6822200u;goto out_flags;}goto L681938;}
L681941:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6822212u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6822222u,6822217u);r4=p;pc=t;goto out;}
L68194e:steps+=8;
ST(u32,4,(88u+r4),1u,6822222u);
r1=LD(u32,4,(0u+r6),6822230u);
r0=r1;
ST(u32,4,(44u+r4),15u,6822234u);
ST(u32,4,(40u+r4),r3,6822242u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6822246u);
r6=(1u+r0);
r1=(0u+r1);
L681970:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6822256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6822256u;goto out_flags;}goto L681970;}
L681979:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822267u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822268u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6822278u,6822273u);r4=p;pc=t;goto out;}
L681986:steps+=11;
ST(u8,1,(88u+r4),2u,6822278u);
r0=LD(u32,4,(16u+r4),6822283u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822287u);r4=p;}
r0=LD(u32,4,(8547524u),6822288u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6822293u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822302u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822308u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6822314u,6822309u);r4=p;pc=t;goto out;}
L6819aa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6822319u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6819c2;
L6819b5:steps+=3;
r1=LD(u32,4,(24u+r4),6822325u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822329u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6822335u,6822330u);r4=p;pc=t;goto out;}
L6819bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6819c2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6822338u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6822342u);
ST(u32,4,(40u+r4),r3,6822350u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6822354u);
if(cf)goto L6819e5;
L6819d8:steps+=3;
r2=LD(u32,4,(52u+r4),6822360u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822364u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6822370u,6822365u);r4=p;pc=t;goto out;}
L6819e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6819e5:steps+=9;
r0=LD(u32,4,(8u+r5),6822373u);
r1=LD(u32,4,(80u+r4),6822376u);
ST(u32,4,(0u+X->fs),r1,6822380u);
{u32 x=LD(u32,4,r4,6822387u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6822388u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6822389u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6822392u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6822393u);r4+=16;goto out;}
L6819fc:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6822398u);
ST(u32,4,(0u+X->fs),r1,6822402u);
{u32 x=LD(u32,4,r4,6822409u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6822410u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6822411u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6822414u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6822415u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f681a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6822432u:goto L681a20;
case 6822489u:goto L681a59;
case 6822496u:goto L681a60;
case 6822511u:goto L681a6f;
case 6822526u:goto L681a7e;
case 6822535u:goto L681a87;
case 6822539u:goto L681a8b;
case 6822568u:goto L681aa8;
case 6822577u:goto L681ab1;
case 6822590u:goto L681abe;
case 6822624u:goto L681ae0;
case 6822633u:goto L681ae9;
case 6822646u:goto L681af6;
case 6822656u:goto L681b00;
case 6822682u:goto L681b1a;
case 6822693u:goto L681b25;
case 6822703u:goto L681b2f;
case 6822706u:goto L681b32;
case 6822728u:goto L681b48;
case 6822738u:goto L681b52;
case 6822741u:goto L681b55;
case 6822764u:goto L681b6c;
default:goto out_flags;}
L681a20:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6822432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6822438u);r4=p;}
{u32 x=7923931u,p=r4-4;ST(u32,4,p,x,6822440u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6822445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822451u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6822455u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6822456u);r4=p;}
r0=LD(u32,4,(8474856u),6822457u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822464u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6822469u);
r6=LD(u32,4,(8u+r5),6822475u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6822480u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681b6c;
L681a59:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6822489u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6822496u,6822491u);r4=p;pc=t;goto out;}
L681a60:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6822499u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6822505u);
if(zf)goto L681a87;
L681a6f:steps+=6;
r1=LD(u32,4,(16u+r5),6822511u);
r2=LD(u32,4,(12u+r5),6822514u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822517u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822518u);r4=p;}
r6=r0;
{u32 t=6851648u,p=r4-4;ST(u32,4,p,6822526u,6822521u);r4=p;pc=t;goto out;}
L681a7e:steps+=3;
r6=LD(u32,4,(8u+r5),6822526u);
ST(u32,4,(16u+r4),r0,6822529u);
goto L681a8b;
L681a87:steps+=1;
ST(u32,4,(16u+r4),r3,6822535u);
L681a8b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6822539u);
r0=r7;
ST(u32,4,(72u+r4),15u,6822549u);
ST(u32,4,(68u+r4),r3,6822557u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6822561u);
r2=(1u+r0);
L681aa8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6822568u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6822568u;goto out_flags;}goto L681aa8;}
L681ab1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6822580u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6822590u,6822585u);r4=p;pc=t;goto out;}
L681abe:steps+=8;
ST(u32,4,(88u+r4),1u,6822590u);
r1=LD(u32,4,(0u+r6),6822598u);
r0=r1;
ST(u32,4,(44u+r4),15u,6822602u);
ST(u32,4,(40u+r4),r3,6822610u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6822614u);
r6=(1u+r0);
r1=(0u+r1);
L681ae0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6822624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6822624u;goto out_flags;}goto L681ae0;}
L681ae9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822636u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6822646u,6822641u);r4=p;pc=t;goto out;}
L681af6:steps+=3;
ST(u8,1,(88u+r4),2u,6822646u);
r0=LD(u32,4,(16u+r4),6822651u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822655u);r4=p;}
L681b00:steps+=8;
r0=LD(u32,4,(8547524u),6822656u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6822661u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822670u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822676u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6822682u,6822677u);r4=p;pc=t;goto out;}
L681b1a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6822687u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L681b32;
L681b25:steps+=3;
r1=LD(u32,4,(24u+r4),6822693u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822697u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6822703u,6822698u);r4=p;pc=t;goto out;}
L681b2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681b32:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6822706u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6822710u);
ST(u32,4,(40u+r4),r3,6822718u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6822722u);
if(cf)goto L681b55;
L681b48:steps+=3;
r2=LD(u32,4,(52u+r4),6822728u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822732u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6822738u,6822733u);r4=p;pc=t;goto out;}
L681b52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681b55:steps+=9;
r0=LD(u32,4,(8u+r5),6822741u);
r1=LD(u32,4,(80u+r4),6822744u);
ST(u32,4,(0u+X->fs),r1,6822748u);
{u32 x=LD(u32,4,r4,6822755u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6822756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6822757u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6822760u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6822761u);r4+=16;goto out;}
L681b6c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6822766u);
ST(u32,4,(0u+X->fs),r1,6822770u);
{u32 x=LD(u32,4,r4,6822777u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6822778u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6822779u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6822782u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6822783u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f681b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6822800u:goto L681b90;
case 6822857u:goto L681bc9;
case 6822864u:goto L681bd0;
case 6822879u:goto L681bdf;
case 6822894u:goto L681bee;
case 6822903u:goto L681bf7;
case 6822907u:goto L681bfb;
case 6822936u:goto L681c18;
case 6822945u:goto L681c21;
case 6822958u:goto L681c2e;
case 6822992u:goto L681c50;
case 6823001u:goto L681c59;
case 6823014u:goto L681c66;
case 6823050u:goto L681c8a;
case 6823061u:goto L681c95;
case 6823071u:goto L681c9f;
case 6823074u:goto L681ca2;
case 6823096u:goto L681cb8;
case 6823106u:goto L681cc2;
case 6823109u:goto L681cc5;
case 6823132u:goto L681cdc;
default:goto out_flags;}
L681b90:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6822800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6822806u);r4=p;}
{u32 x=7923867u,p=r4-4;ST(u32,4,p,x,6822808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6822813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822819u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6822823u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6822824u);r4=p;}
r0=LD(u32,4,(8474856u),6822825u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822832u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6822837u);
r6=LD(u32,4,(8u+r5),6822843u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6822848u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681cdc;
L681bc9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6822857u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6822864u,6822859u);r4=p;pc=t;goto out;}
L681bd0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6822867u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6822873u);
if(zf)goto L681bf7;
L681bdf:steps+=6;
r1=LD(u32,4,(16u+r5),6822879u);
r2=LD(u32,4,(12u+r5),6822882u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822885u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822886u);r4=p;}
r6=r0;
{u32 t=6851776u,p=r4-4;ST(u32,4,p,6822894u,6822889u);r4=p;pc=t;goto out;}
L681bee:steps+=3;
r6=LD(u32,4,(8u+r5),6822894u);
ST(u32,4,(16u+r4),r0,6822897u);
goto L681bfb;
L681bf7:steps+=1;
ST(u32,4,(16u+r4),r3,6822903u);
L681bfb:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6822907u);
r0=r7;
ST(u32,4,(72u+r4),15u,6822917u);
ST(u32,4,(68u+r4),r3,6822925u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6822929u);
r2=(1u+r0);
L681c18:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6822936u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6822936u;goto out_flags;}goto L681c18;}
L681c21:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6822948u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6822958u,6822953u);r4=p;pc=t;goto out;}
L681c2e:steps+=8;
ST(u32,4,(88u+r4),1u,6822958u);
r1=LD(u32,4,(0u+r6),6822966u);
r0=r1;
ST(u32,4,(44u+r4),15u,6822970u);
ST(u32,4,(40u+r4),r3,6822978u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6822982u);
r6=(1u+r0);
r1=(0u+r1);
L681c50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6822992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6822992u;goto out_flags;}goto L681c50;}
L681c59:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823004u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6823014u,6823009u);r4=p;pc=t;goto out;}
L681c66:steps+=11;
ST(u8,1,(88u+r4),2u,6823014u);
r0=LD(u32,4,(16u+r4),6823019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823023u);r4=p;}
r0=LD(u32,4,(8547524u),6823024u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6823029u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823038u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6823043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823044u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6823050u,6823045u);r4=p;pc=t;goto out;}
L681c8a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6823055u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L681ca2;
L681c95:steps+=3;
r1=LD(u32,4,(24u+r4),6823061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823065u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6823071u,6823066u);r4=p;pc=t;goto out;}
L681c9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681ca2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6823074u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6823078u);
ST(u32,4,(40u+r4),r3,6823086u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6823090u);
if(cf)goto L681cc5;
L681cb8:steps+=3;
r2=LD(u32,4,(52u+r4),6823096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6823100u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6823106u,6823101u);r4=p;pc=t;goto out;}
L681cc2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681cc5:steps+=9;
r0=LD(u32,4,(8u+r5),6823109u);
r1=LD(u32,4,(80u+r4),6823112u);
ST(u32,4,(0u+X->fs),r1,6823116u);
{u32 x=LD(u32,4,r4,6823123u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6823124u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6823125u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6823128u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6823129u);r4+=16;goto out;}
L681cdc:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6823134u);
ST(u32,4,(0u+X->fs),r1,6823138u);
{u32 x=LD(u32,4,r4,6823145u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6823146u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6823147u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6823150u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6823151u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f681d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6823168u:goto L681d00;
case 6823225u:goto L681d39;
case 6823232u:goto L681d40;
case 6823247u:goto L681d4f;
case 6823262u:goto L681d5e;
case 6823271u:goto L681d67;
case 6823275u:goto L681d6b;
case 6823304u:goto L681d88;
case 6823313u:goto L681d91;
case 6823326u:goto L681d9e;
case 6823360u:goto L681dc0;
case 6823369u:goto L681dc9;
case 6823382u:goto L681dd6;
case 6823418u:goto L681dfa;
case 6823429u:goto L681e05;
case 6823439u:goto L681e0f;
case 6823442u:goto L681e12;
case 6823464u:goto L681e28;
case 6823474u:goto L681e32;
case 6823477u:goto L681e35;
case 6823500u:goto L681e4c;
default:goto out_flags;}
L681d00:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6823174u);r4=p;}
{u32 x=7923803u,p=r4-4;ST(u32,4,p,x,6823176u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6823181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823187u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823191u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6823192u);r4=p;}
r0=LD(u32,4,(8474856u),6823193u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823200u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6823205u);
r6=LD(u32,4,(8u+r5),6823211u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6823216u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681e4c;
L681d39:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6823225u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6823232u,6823227u);r4=p;pc=t;goto out;}
L681d40:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6823235u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6823241u);
if(zf)goto L681d67;
L681d4f:steps+=6;
r1=LD(u32,4,(16u+r5),6823247u);
r2=LD(u32,4,(12u+r5),6823250u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823253u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6823254u);r4=p;}
r6=r0;
{u32 t=6851888u,p=r4-4;ST(u32,4,p,6823262u,6823257u);r4=p;pc=t;goto out;}
L681d5e:steps+=3;
r6=LD(u32,4,(8u+r5),6823262u);
ST(u32,4,(16u+r4),r0,6823265u);
goto L681d6b;
L681d67:steps+=1;
ST(u32,4,(16u+r4),r3,6823271u);
L681d6b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6823275u);
r0=r7;
ST(u32,4,(72u+r4),15u,6823285u);
ST(u32,4,(68u+r4),r3,6823293u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6823297u);
r2=(1u+r0);
L681d88:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6823304u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6823304u;goto out_flags;}goto L681d88;}
L681d91:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823315u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6823316u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6823326u,6823321u);r4=p;pc=t;goto out;}
L681d9e:steps+=8;
ST(u32,4,(88u+r4),1u,6823326u);
r1=LD(u32,4,(0u+r6),6823334u);
r0=r1;
ST(u32,4,(44u+r4),15u,6823338u);
ST(u32,4,(40u+r4),r3,6823346u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6823350u);
r6=(1u+r0);
r1=(0u+r1);
L681dc0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6823360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6823360u;goto out_flags;}goto L681dc0;}
L681dc9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823372u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6823382u,6823377u);r4=p;pc=t;goto out;}
L681dd6:steps+=11;
ST(u8,1,(88u+r4),2u,6823382u);
r0=LD(u32,4,(16u+r4),6823387u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823391u);r4=p;}
r0=LD(u32,4,(8547524u),6823392u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6823397u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823406u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6823411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823412u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6823418u,6823413u);r4=p;pc=t;goto out;}
L681dfa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6823423u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L681e12;
L681e05:steps+=3;
r1=LD(u32,4,(24u+r4),6823429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823433u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6823439u,6823434u);r4=p;pc=t;goto out;}
L681e0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681e12:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6823442u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6823446u);
ST(u32,4,(40u+r4),r3,6823454u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6823458u);
if(cf)goto L681e35;
L681e28:steps+=3;
r2=LD(u32,4,(52u+r4),6823464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6823468u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6823474u,6823469u);r4=p;pc=t;goto out;}
L681e32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681e35:steps+=9;
r0=LD(u32,4,(8u+r5),6823477u);
r1=LD(u32,4,(80u+r4),6823480u);
ST(u32,4,(0u+X->fs),r1,6823484u);
{u32 x=LD(u32,4,r4,6823491u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6823492u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6823493u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6823496u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6823497u);r4+=16;goto out;}
L681e4c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6823502u);
ST(u32,4,(0u+X->fs),r1,6823506u);
{u32 x=LD(u32,4,r4,6823513u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6823514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6823515u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6823518u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6823519u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f681e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6823536u:goto L681e70;
case 6823593u:goto L681ea9;
case 6823600u:goto L681eb0;
case 6823615u:goto L681ebf;
case 6823630u:goto L681ece;
case 6823639u:goto L681ed7;
case 6823643u:goto L681edb;
case 6823672u:goto L681ef8;
case 6823681u:goto L681f01;
case 6823694u:goto L681f0e;
case 6823728u:goto L681f30;
case 6823737u:goto L681f39;
case 6823750u:goto L681f46;
case 6823786u:goto L681f6a;
case 6823797u:goto L681f75;
case 6823807u:goto L681f7f;
case 6823810u:goto L681f82;
case 6823832u:goto L681f98;
case 6823842u:goto L681fa2;
case 6823845u:goto L681fa5;
case 6823868u:goto L681fbc;
default:goto out_flags;}
L681e70:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6823542u);r4=p;}
{u32 x=7923739u,p=r4-4;ST(u32,4,p,x,6823544u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6823549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823555u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6823560u);r4=p;}
r0=LD(u32,4,(8474856u),6823561u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823568u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6823573u);
r6=LD(u32,4,(8u+r5),6823579u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6823584u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681fbc;
L681ea9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6823593u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6823600u,6823595u);r4=p;pc=t;goto out;}
L681eb0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6823603u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6823609u);
if(zf)goto L681ed7;
L681ebf:steps+=6;
r1=LD(u32,4,(16u+r5),6823615u);
r2=LD(u32,4,(12u+r5),6823618u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823621u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6823622u);r4=p;}
r6=r0;
{u32 t=6851984u,p=r4-4;ST(u32,4,p,6823630u,6823625u);r4=p;pc=t;goto out;}
L681ece:steps+=3;
r6=LD(u32,4,(8u+r5),6823630u);
ST(u32,4,(16u+r4),r0,6823633u);
goto L681edb;
L681ed7:steps+=1;
ST(u32,4,(16u+r4),r3,6823639u);
L681edb:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6823643u);
r0=r7;
ST(u32,4,(72u+r4),15u,6823653u);
ST(u32,4,(68u+r4),r3,6823661u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6823665u);
r2=(1u+r0);
L681ef8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6823672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6823672u;goto out_flags;}goto L681ef8;}
L681f01:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6823684u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6823694u,6823689u);r4=p;pc=t;goto out;}
L681f0e:steps+=8;
ST(u32,4,(88u+r4),1u,6823694u);
r1=LD(u32,4,(0u+r6),6823702u);
r0=r1;
ST(u32,4,(44u+r4),15u,6823706u);
ST(u32,4,(40u+r4),r3,6823714u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6823718u);
r6=(1u+r0);
r1=(0u+r1);
L681f30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6823728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6823728u;goto out_flags;}goto L681f30;}
L681f39:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823740u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6823750u,6823745u);r4=p;pc=t;goto out;}
L681f46:steps+=11;
ST(u8,1,(88u+r4),2u,6823750u);
r0=LD(u32,4,(16u+r4),6823755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823759u);r4=p;}
r0=LD(u32,4,(8547524u),6823760u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6823765u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823774u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6823779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823780u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6823786u,6823781u);r4=p;pc=t;goto out;}
L681f6a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6823791u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L681f82;
L681f75:steps+=3;
r1=LD(u32,4,(24u+r4),6823797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823801u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6823807u,6823802u);r4=p;pc=t;goto out;}
L681f7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681f82:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6823810u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6823814u);
ST(u32,4,(40u+r4),r3,6823822u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6823826u);
if(cf)goto L681fa5;
L681f98:steps+=3;
r2=LD(u32,4,(52u+r4),6823832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6823836u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6823842u,6823837u);r4=p;pc=t;goto out;}
L681fa2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L681fa5:steps+=9;
r0=LD(u32,4,(8u+r5),6823845u);
r1=LD(u32,4,(80u+r4),6823848u);
ST(u32,4,(0u+X->fs),r1,6823852u);
{u32 x=LD(u32,4,r4,6823859u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6823860u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6823861u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6823864u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6823865u);r4+=16;goto out;}
L681fbc:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6823870u);
ST(u32,4,(0u+X->fs),r1,6823874u);
{u32 x=LD(u32,4,r4,6823881u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6823882u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6823883u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6823886u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6823887u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f681fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6823904u:goto L681fe0;
case 6823961u:goto L682019;
case 6823968u:goto L682020;
case 6823983u:goto L68202f;
case 6823998u:goto L68203e;
case 6824007u:goto L682047;
case 6824011u:goto L68204b;
case 6824040u:goto L682068;
case 6824049u:goto L682071;
case 6824062u:goto L68207e;
case 6824096u:goto L6820a0;
case 6824105u:goto L6820a9;
case 6824118u:goto L6820b6;
case 6824154u:goto L6820da;
case 6824165u:goto L6820e5;
case 6824175u:goto L6820ef;
case 6824178u:goto L6820f2;
case 6824200u:goto L682108;
case 6824210u:goto L682112;
case 6824213u:goto L682115;
case 6824236u:goto L68212c;
default:goto out_flags;}
L681fe0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6823910u);r4=p;}
{u32 x=7923675u,p=r4-4;ST(u32,4,p,x,6823912u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6823917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823923u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823927u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6823928u);r4=p;}
r0=LD(u32,4,(8474856u),6823929u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823936u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6823941u);
r6=LD(u32,4,(8u+r5),6823947u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6823952u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68212c;
L682019:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6823961u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6823968u,6823963u);r4=p;pc=t;goto out;}
L682020:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6823971u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6823977u);
if(zf)goto L682047;
L68202f:steps+=6;
r1=LD(u32,4,(16u+r5),6823983u);
r2=LD(u32,4,(12u+r5),6823986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823989u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6823990u);r4=p;}
r6=r0;
{u32 t=6852112u,p=r4-4;ST(u32,4,p,6823998u,6823993u);r4=p;pc=t;goto out;}
L68203e:steps+=3;
r6=LD(u32,4,(8u+r5),6823998u);
ST(u32,4,(16u+r4),r0,6824001u);
goto L68204b;
L682047:steps+=1;
ST(u32,4,(16u+r4),r3,6824007u);
L68204b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6824011u);
r0=r7;
ST(u32,4,(72u+r4),15u,6824021u);
ST(u32,4,(68u+r4),r3,6824029u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6824033u);
r2=(1u+r0);
L682068:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6824040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6824040u;goto out_flags;}goto L682068;}
L682071:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6824052u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6824062u,6824057u);r4=p;pc=t;goto out;}
L68207e:steps+=8;
ST(u32,4,(88u+r4),1u,6824062u);
r1=LD(u32,4,(0u+r6),6824070u);
r0=r1;
ST(u32,4,(44u+r4),15u,6824074u);
ST(u32,4,(40u+r4),r3,6824082u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6824086u);
r6=(1u+r0);
r1=(0u+r1);
L6820a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6824096u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6824096u;goto out_flags;}goto L6820a0;}
L6820a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824108u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6824118u,6824113u);r4=p;pc=t;goto out;}
L6820b6:steps+=11;
ST(u8,1,(88u+r4),2u,6824118u);
r0=LD(u32,4,(16u+r4),6824123u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824127u);r4=p;}
r0=LD(u32,4,(8547524u),6824128u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6824133u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824142u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6824147u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824148u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6824154u,6824149u);r4=p;pc=t;goto out;}
L6820da:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6824159u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6820f2;
L6820e5:steps+=3;
r1=LD(u32,4,(24u+r4),6824165u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824169u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6824175u,6824170u);r4=p;pc=t;goto out;}
L6820ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6820f2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6824178u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6824182u);
ST(u32,4,(40u+r4),r3,6824190u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6824194u);
if(cf)goto L682115;
L682108:steps+=3;
r2=LD(u32,4,(52u+r4),6824200u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6824204u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6824210u,6824205u);r4=p;pc=t;goto out;}
L682112:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682115:steps+=9;
r0=LD(u32,4,(8u+r5),6824213u);
r1=LD(u32,4,(80u+r4),6824216u);
ST(u32,4,(0u+X->fs),r1,6824220u);
{u32 x=LD(u32,4,r4,6824227u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6824228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6824229u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6824232u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6824233u);r4+=16;goto out;}
L68212c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6824238u);
ST(u32,4,(0u+X->fs),r1,6824242u);
{u32 x=LD(u32,4,r4,6824249u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6824250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6824251u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6824254u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6824255u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f682150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6824272u:goto L682150;
case 6824320u:goto L682180;
case 6824340u:goto L682194;
case 6824504u:goto L682238;
default:goto out_flags;}
L682150:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6824272u);r4=p;}
{u32 x=7923606u,p=r4-4;ST(u32,4,p,x,6824274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6824279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824285u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824286u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6824287u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6824288u);r4=p;}
r0=LD(u32,4,(8474856u),6824289u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824296u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6824301u);
r6=LD(u32,4,(32u+r4),6824307u);
r0=LD(u32,4,(36u+r4),6824311u);
{u32 t=5382368u,p=r4-4;ST(u32,4,p,6824320u,6824315u);r4=p;pc=t;goto out;}
L682180:steps+=4;
r7=(328u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6824326u);r4=p;}
ST(u32,4,(28u+r4),0u,6824327u);
{u32 t=7119120u,p=r4-4;ST(u32,4,p,6824340u,6824335u);r4=p;pc=t;goto out;}
L682194:steps+=19;
ST(u8,1,(24u+r4),1u,6824340u);
ST(u32,4,(372u+r6),8040108u,6824345u);
ST(u32,4,(376u+r6),8040128u,6824355u);
ST(u32,4,(380u+r6),8040152u,6824365u);
ST(u32,4,(384u+r6),8040136u,6824375u);
ST(u32,4,(368u+r6),8040160u,6824385u);
ST(u32,4,(372u+r6),8040200u,6824395u);
ST(u32,4,(376u+r6),8040220u,6824405u);
ST(u32,4,(380u+r6),8040228u,6824415u);
ST(u32,4,(384u+r6),8040236u,6824425u);
r0=r6;
ST(u32,4,(0u+r6),8142476u,6824437u);
ST(u32,4,(0u+r7),8142888u,6824443u);
ST(u32,4,(368u+r6),8142928u,6824449u);
ST(u32,4,(372u+r6),8142968u,6824459u);
ST(u32,4,(376u+r6),8142988u,6824469u);
ST(u32,4,(380u+r6),8142996u,6824479u);
ST(u32,4,(384u+r6),8143004u,6824489u);
{u32 t=6845504u,p=r4-4;ST(u32,4,p,6824504u,6824499u);r4=p;pc=t;goto out;}
L682238:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),6824506u);
ST(u32,4,(0u+X->fs),r1,6824510u);
{u32 x=LD(u32,4,r4,6824517u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6824518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6824519u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6824523u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f682250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6824528u:goto L682250;
case 6824585u:goto L682289;
case 6824592u:goto L682290;
case 6824607u:goto L68229f;
case 6824622u:goto L6822ae;
case 6824628u:goto L6822b4;
case 6824632u:goto L6822b8;
case 6824664u:goto L6822d8;
case 6824673u:goto L6822e1;
case 6824690u:goto L6822f2;
case 6824724u:goto L682314;
case 6824733u:goto L68231d;
case 6824746u:goto L68232a;
case 6824783u:goto L68234f;
case 6824794u:goto L68235a;
case 6824804u:goto L682364;
case 6824807u:goto L682367;
case 6824829u:goto L68237d;
case 6824839u:goto L682387;
case 6824842u:goto L68238a;
case 6824845u:goto L68238d;
default:goto out_flags;}
L682250:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6824528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6824534u);r4=p;}
{u32 x=7923547u,p=r4-4;ST(u32,4,p,x,6824536u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6824541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824547u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6824551u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6824552u);r4=p;}
r0=LD(u32,4,(8474856u),6824553u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824560u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6824565u);
r0=LD(u32,4,(8u+r5),6824571u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6824576u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68238d;
L682289:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6824585u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6824592u,6824587u);r4=p;pc=t;goto out;}
L682290:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6824595u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6824601u);
if(zf)goto L6822b4;
L68229f:steps+=6;
r1=LD(u32,4,(16u+r5),6824607u);
r2=LD(u32,4,(12u+r5),6824610u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824613u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6824614u);r4=p;}
r6=r0;
{u32 t=6852208u,p=r4-4;ST(u32,4,p,6824622u,6824617u);r4=p;pc=t;goto out;}
L6822ae:steps+=2;
ST(u32,4,(16u+r4),r0,6824622u);
goto L6822b8;
L6822b4:steps+=1;
ST(u32,4,(16u+r4),r3,6824628u);
L6822b8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6824632u);
r0=8138916u;
ST(u32,4,(72u+r4),15u,6824645u);
ST(u32,4,(68u+r4),r3,6824653u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6824657u);
r2=(1u+r0);
L6822d8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6824664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6824664u;goto out_flags;}goto L6822d8;}
L6822e1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824675u);r4=p;}
{u32 x=8138916u,p=r4-4;ST(u32,4,p,x,6824676u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6824690u,6824685u);r4=p;pc=t;goto out;}
L6822f2:steps+=8;
r0=LD(u32,4,(8u+r5),6824690u);
ST(u32,4,(88u+r4),1u,6824693u);
r1=LD(u32,4,(0u+r0),6824701u);
r0=r1;
ST(u32,4,(44u+r4),15u,6824705u);
ST(u32,4,(40u+r4),r3,6824713u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6824717u);
r6=(1u+r0);
L682314:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6824724u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6824724u;goto out_flags;}goto L682314;}
L68231d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824735u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824736u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6824746u,6824741u);r4=p;pc=t;goto out;}
L68232a:steps+=11;
ST(u8,1,(88u+r4),2u,6824746u);
r1=LD(u32,4,(16u+r4),6824751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824755u);r4=p;}
r1=LD(u32,4,(8547524u),6824756u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6824762u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6824771u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824776u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824777u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6824783u,6824778u);r4=p;pc=t;goto out;}
L68234f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6824788u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L682367;
L68235a:steps+=3;
r2=LD(u32,4,(24u+r4),6824794u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6824798u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6824804u,6824799u);r4=p;pc=t;goto out;}
L682364:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682367:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6824807u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6824811u);
ST(u32,4,(40u+r4),r3,6824819u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6824823u);
if(cf)goto L68238a;
L68237d:steps+=3;
r0=LD(u32,4,(52u+r4),6824829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824833u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6824839u,6824834u);r4=p;pc=t;goto out;}
L682387:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68238a:steps+=1;
r0=LD(u32,4,(8u+r5),6824842u);
L68238d:steps+=8;
r1=LD(u32,4,(80u+r4),6824845u);
ST(u32,4,(0u+X->fs),r1,6824849u);
{u32 x=LD(u32,4,r4,6824856u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6824857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6824858u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6824861u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6824862u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6823b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6824880u:goto L6823b0;
case 6824937u:goto L6823e9;
case 6824944u:goto L6823f0;
case 6824959u:goto L6823ff;
case 6824974u:goto L68240e;
case 6824980u:goto L682414;
case 6824984u:goto L682418;
case 6825016u:goto L682438;
case 6825025u:goto L682441;
case 6825042u:goto L682452;
case 6825076u:goto L682474;
case 6825085u:goto L68247d;
case 6825098u:goto L68248a;
case 6825135u:goto L6824af;
case 6825146u:goto L6824ba;
case 6825156u:goto L6824c4;
case 6825159u:goto L6824c7;
case 6825181u:goto L6824dd;
case 6825191u:goto L6824e7;
case 6825194u:goto L6824ea;
case 6825197u:goto L6824ed;
default:goto out_flags;}
L6823b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6824880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6824886u);r4=p;}
{u32 x=7923483u,p=r4-4;ST(u32,4,p,x,6824888u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6824893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824899u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6824903u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6824904u);r4=p;}
r0=LD(u32,4,(8474856u),6824905u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824912u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6824917u);
r0=LD(u32,4,(8u+r5),6824923u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6824928u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6824ed;
L6823e9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6824937u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6824944u,6824939u);r4=p;pc=t;goto out;}
L6823f0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6824947u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6824953u);
if(zf)goto L682414;
L6823ff:steps+=6;
r1=LD(u32,4,(16u+r5),6824959u);
r2=LD(u32,4,(12u+r5),6824962u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824965u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6824966u);r4=p;}
r6=r0;
{u32 t=6852304u,p=r4-4;ST(u32,4,p,6824974u,6824969u);r4=p;pc=t;goto out;}
L68240e:steps+=2;
ST(u32,4,(16u+r4),r0,6824974u);
goto L682418;
L682414:steps+=1;
ST(u32,4,(16u+r4),r3,6824980u);
L682418:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6824984u);
r0=8039272u;
ST(u32,4,(72u+r4),15u,6824997u);
ST(u32,4,(68u+r4),r3,6825005u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6825009u);
r2=(1u+r0);
L682438:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6825016u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6825016u;goto out_flags;}goto L682438;}
L682441:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825027u);r4=p;}
{u32 x=8039272u,p=r4-4;ST(u32,4,p,x,6825028u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6825042u,6825037u);r4=p;pc=t;goto out;}
L682452:steps+=8;
r0=LD(u32,4,(8u+r5),6825042u);
ST(u32,4,(88u+r4),1u,6825045u);
r1=LD(u32,4,(0u+r0),6825053u);
r0=r1;
ST(u32,4,(44u+r4),15u,6825057u);
ST(u32,4,(40u+r4),r3,6825065u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6825069u);
r6=(1u+r0);
L682474:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6825076u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6825076u;goto out_flags;}goto L682474;}
L68247d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825087u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825088u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6825098u,6825093u);r4=p;pc=t;goto out;}
L68248a:steps+=11;
ST(u8,1,(88u+r4),2u,6825098u);
r1=LD(u32,4,(16u+r4),6825103u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825107u);r4=p;}
r1=LD(u32,4,(8547524u),6825108u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6825114u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825123u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825128u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825129u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6825135u,6825130u);r4=p;pc=t;goto out;}
L6824af:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6825140u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6824c7;
L6824ba:steps+=3;
r2=LD(u32,4,(24u+r4),6825146u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825150u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6825156u,6825151u);r4=p;pc=t;goto out;}
L6824c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6824c7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6825159u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6825163u);
ST(u32,4,(40u+r4),r3,6825171u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6825175u);
if(cf)goto L6824ea;
L6824dd:steps+=3;
r0=LD(u32,4,(52u+r4),6825181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825185u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6825191u,6825186u);r4=p;pc=t;goto out;}
L6824e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6824ea:steps+=1;
r0=LD(u32,4,(8u+r5),6825194u);
L6824ed:steps+=8;
r1=LD(u32,4,(80u+r4),6825197u);
ST(u32,4,(0u+X->fs),r1,6825201u);
{u32 x=LD(u32,4,r4,6825208u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6825209u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6825210u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6825213u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6825214u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f682510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6825232u:goto L682510;
case 6825289u:goto L682549;
case 6825296u:goto L682550;
case 6825311u:goto L68255f;
case 6825326u:goto L68256e;
case 6825335u:goto L682577;
case 6825339u:goto L68257b;
case 6825368u:goto L682598;
case 6825377u:goto L6825a1;
case 6825390u:goto L6825ae;
case 6825424u:goto L6825d0;
case 6825433u:goto L6825d9;
case 6825446u:goto L6825e6;
case 6825482u:goto L68260a;
case 6825493u:goto L682615;
case 6825503u:goto L68261f;
case 6825506u:goto L682622;
case 6825528u:goto L682638;
case 6825538u:goto L682642;
case 6825541u:goto L682645;
case 6825564u:goto L68265c;
default:goto out_flags;}
L682510:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6825232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6825238u);r4=p;}
{u32 x=7923419u,p=r4-4;ST(u32,4,p,x,6825240u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6825245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825251u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6825255u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6825256u);r4=p;}
r0=LD(u32,4,(8474856u),6825257u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825264u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6825269u);
r6=LD(u32,4,(8u+r5),6825275u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6825280u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68265c;
L682549:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6825289u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6825296u,6825291u);r4=p;pc=t;goto out;}
L682550:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6825299u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6825305u);
if(zf)goto L682577;
L68255f:steps+=6;
r1=LD(u32,4,(16u+r5),6825311u);
r2=LD(u32,4,(12u+r5),6825314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825317u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825318u);r4=p;}
r6=r0;
{u32 t=6852400u,p=r4-4;ST(u32,4,p,6825326u,6825321u);r4=p;pc=t;goto out;}
L68256e:steps+=3;
r6=LD(u32,4,(8u+r5),6825326u);
ST(u32,4,(16u+r4),r0,6825329u);
goto L68257b;
L682577:steps+=1;
ST(u32,4,(16u+r4),r3,6825335u);
L68257b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6825339u);
r0=r7;
ST(u32,4,(72u+r4),15u,6825349u);
ST(u32,4,(68u+r4),r3,6825357u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6825361u);
r2=(1u+r0);
L682598:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6825368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6825368u;goto out_flags;}goto L682598;}
L6825a1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6825380u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6825390u,6825385u);r4=p;pc=t;goto out;}
L6825ae:steps+=8;
ST(u32,4,(88u+r4),1u,6825390u);
r1=LD(u32,4,(0u+r6),6825398u);
r0=r1;
ST(u32,4,(44u+r4),15u,6825402u);
ST(u32,4,(40u+r4),r3,6825410u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6825414u);
r6=(1u+r0);
r1=(0u+r1);
L6825d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6825424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6825424u;goto out_flags;}goto L6825d0;}
L6825d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825436u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6825446u,6825441u);r4=p;pc=t;goto out;}
L6825e6:steps+=11;
ST(u8,1,(88u+r4),2u,6825446u);
r0=LD(u32,4,(16u+r4),6825451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825455u);r4=p;}
r0=LD(u32,4,(8547524u),6825456u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6825461u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825470u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825476u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6825482u,6825477u);r4=p;pc=t;goto out;}
L68260a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6825487u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L682622;
L682615:steps+=3;
r1=LD(u32,4,(24u+r4),6825493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825497u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6825503u,6825498u);r4=p;pc=t;goto out;}
L68261f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682622:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6825506u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6825510u);
ST(u32,4,(40u+r4),r3,6825518u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6825522u);
if(cf)goto L682645;
L682638:steps+=3;
r2=LD(u32,4,(52u+r4),6825528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825532u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6825538u,6825533u);r4=p;pc=t;goto out;}
L682642:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682645:steps+=9;
r0=LD(u32,4,(8u+r5),6825541u);
r1=LD(u32,4,(80u+r4),6825544u);
ST(u32,4,(0u+X->fs),r1,6825548u);
{u32 x=LD(u32,4,r4,6825555u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6825556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6825557u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6825560u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6825561u);r4+=16;goto out;}
L68265c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6825566u);
ST(u32,4,(0u+X->fs),r1,6825570u);
{u32 x=LD(u32,4,r4,6825577u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6825578u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6825579u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6825582u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6825583u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f682680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6825600u:goto L682680;
case 6825657u:goto L6826b9;
case 6825664u:goto L6826c0;
case 6825679u:goto L6826cf;
case 6825694u:goto L6826de;
case 6825703u:goto L6826e7;
case 6825707u:goto L6826eb;
case 6825736u:goto L682708;
case 6825745u:goto L682711;
case 6825758u:goto L68271e;
case 6825792u:goto L682740;
case 6825801u:goto L682749;
case 6825814u:goto L682756;
case 6825850u:goto L68277a;
case 6825861u:goto L682785;
case 6825871u:goto L68278f;
case 6825874u:goto L682792;
case 6825896u:goto L6827a8;
case 6825906u:goto L6827b2;
case 6825909u:goto L6827b5;
case 6825932u:goto L6827cc;
default:goto out_flags;}
L682680:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6825600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6825606u);r4=p;}
{u32 x=7923355u,p=r4-4;ST(u32,4,p,x,6825608u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6825613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825619u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6825623u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6825624u);r4=p;}
r0=LD(u32,4,(8474856u),6825625u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825632u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6825637u);
r6=LD(u32,4,(8u+r5),6825643u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6825648u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6827cc;
L6826b9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6825657u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6825664u,6825659u);r4=p;pc=t;goto out;}
L6826c0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6825667u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6825673u);
if(zf)goto L6826e7;
L6826cf:steps+=6;
r1=LD(u32,4,(16u+r5),6825679u);
r2=LD(u32,4,(12u+r5),6825682u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825685u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825686u);r4=p;}
r6=r0;
{u32 t=6852512u,p=r4-4;ST(u32,4,p,6825694u,6825689u);r4=p;pc=t;goto out;}
L6826de:steps+=3;
r6=LD(u32,4,(8u+r5),6825694u);
ST(u32,4,(16u+r4),r0,6825697u);
goto L6826eb;
L6826e7:steps+=1;
ST(u32,4,(16u+r4),r3,6825703u);
L6826eb:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6825707u);
r0=r7;
ST(u32,4,(72u+r4),15u,6825717u);
ST(u32,4,(68u+r4),r3,6825725u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6825729u);
r2=(1u+r0);
L682708:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6825736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6825736u;goto out_flags;}goto L682708;}
L682711:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825747u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6825748u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6825758u,6825753u);r4=p;pc=t;goto out;}
L68271e:steps+=8;
ST(u32,4,(88u+r4),1u,6825758u);
r1=LD(u32,4,(0u+r6),6825766u);
r0=r1;
ST(u32,4,(44u+r4),15u,6825770u);
ST(u32,4,(40u+r4),r3,6825778u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6825782u);
r6=(1u+r0);
r1=(0u+r1);
L682740:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6825792u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6825792u;goto out_flags;}goto L682740;}
L682749:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825804u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6825814u,6825809u);r4=p;pc=t;goto out;}
L682756:steps+=11;
ST(u8,1,(88u+r4),2u,6825814u);
r0=LD(u32,4,(16u+r4),6825819u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825823u);r4=p;}
r0=LD(u32,4,(8547524u),6825824u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6825829u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825838u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825843u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825844u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6825850u,6825845u);r4=p;pc=t;goto out;}
L68277a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6825855u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L682792;
L682785:steps+=3;
r1=LD(u32,4,(24u+r4),6825861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825865u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6825871u,6825866u);r4=p;pc=t;goto out;}
L68278f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682792:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6825874u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6825878u);
ST(u32,4,(40u+r4),r3,6825886u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6825890u);
if(cf)goto L6827b5;
L6827a8:steps+=3;
r2=LD(u32,4,(52u+r4),6825896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825900u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6825906u,6825901u);r4=p;pc=t;goto out;}
L6827b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6827b5:steps+=9;
r0=LD(u32,4,(8u+r5),6825909u);
r1=LD(u32,4,(80u+r4),6825912u);
ST(u32,4,(0u+X->fs),r1,6825916u);
{u32 x=LD(u32,4,r4,6825923u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6825924u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6825925u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6825928u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6825929u);r4+=16;goto out;}
L6827cc:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6825934u);
ST(u32,4,(0u+X->fs),r1,6825938u);
{u32 x=LD(u32,4,r4,6825945u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6825946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6825947u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6825950u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6825951u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6827f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6825968u:goto L6827f0;
case 6826025u:goto L682829;
case 6826032u:goto L682830;
case 6826047u:goto L68283f;
case 6826062u:goto L68284e;
case 6826068u:goto L682854;
case 6826072u:goto L682858;
case 6826104u:goto L682878;
case 6826113u:goto L682881;
case 6826130u:goto L682892;
case 6826164u:goto L6828b4;
case 6826173u:goto L6828bd;
case 6826186u:goto L6828ca;
case 6826223u:goto L6828ef;
case 6826234u:goto L6828fa;
case 6826244u:goto L682904;
case 6826247u:goto L682907;
case 6826269u:goto L68291d;
case 6826279u:goto L682927;
case 6826282u:goto L68292a;
case 6826285u:goto L68292d;
default:goto out_flags;}
L6827f0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6825968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6825974u);r4=p;}
{u32 x=7923291u,p=r4-4;ST(u32,4,p,x,6825976u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6825981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825987u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6825991u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6825992u);r4=p;}
r0=LD(u32,4,(8474856u),6825993u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826000u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6826005u);
r0=LD(u32,4,(8u+r5),6826011u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6826016u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68292d;
L682829:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6826025u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6826032u,6826027u);r4=p;pc=t;goto out;}
L682830:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6826035u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6826041u);
if(zf)goto L682854;
L68283f:steps+=6;
r1=LD(u32,4,(16u+r5),6826047u);
r2=LD(u32,4,(12u+r5),6826050u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6826053u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6826054u);r4=p;}
r6=r0;
{u32 t=6852608u,p=r4-4;ST(u32,4,p,6826062u,6826057u);r4=p;pc=t;goto out;}
L68284e:steps+=2;
ST(u32,4,(16u+r4),r0,6826062u);
goto L682858;
L682854:steps+=1;
ST(u32,4,(16u+r4),r3,6826068u);
L682858:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6826072u);
r0=8038708u;
ST(u32,4,(72u+r4),15u,6826085u);
ST(u32,4,(68u+r4),r3,6826093u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6826097u);
r2=(1u+r0);
L682878:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6826104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6826104u;goto out_flags;}goto L682878;}
L682881:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826115u);r4=p;}
{u32 x=8038708u,p=r4-4;ST(u32,4,p,x,6826116u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6826130u,6826125u);r4=p;pc=t;goto out;}
L682892:steps+=8;
r0=LD(u32,4,(8u+r5),6826130u);
ST(u32,4,(88u+r4),1u,6826133u);
r1=LD(u32,4,(0u+r0),6826141u);
r0=r1;
ST(u32,4,(44u+r4),15u,6826145u);
ST(u32,4,(40u+r4),r3,6826153u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6826157u);
r6=(1u+r0);
L6828b4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6826164u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6826164u;goto out_flags;}goto L6828b4;}
L6828bd:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826175u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6826176u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6826186u,6826181u);r4=p;pc=t;goto out;}
L6828ca:steps+=11;
ST(u8,1,(88u+r4),2u,6826186u);
r1=LD(u32,4,(16u+r4),6826191u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6826195u);r4=p;}
r1=LD(u32,4,(8547524u),6826196u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6826202u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6826211u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826216u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6826217u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6826223u,6826218u);r4=p;pc=t;goto out;}
L6828ef:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6826228u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L682907;
L6828fa:steps+=3;
r2=LD(u32,4,(24u+r4),6826234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6826238u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6826244u,6826239u);r4=p;pc=t;goto out;}
L682904:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682907:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6826247u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6826251u);
ST(u32,4,(40u+r4),r3,6826259u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6826263u);
if(cf)goto L68292a;
L68291d:steps+=3;
r0=LD(u32,4,(52u+r4),6826269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826273u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6826279u,6826274u);r4=p;pc=t;goto out;}
L682927:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68292a:steps+=1;
r0=LD(u32,4,(8u+r5),6826282u);
L68292d:steps+=8;
r1=LD(u32,4,(80u+r4),6826285u);
ST(u32,4,(0u+X->fs),r1,6826289u);
{u32 x=LD(u32,4,r4,6826296u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6826297u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6826298u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6826301u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6826302u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f682950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6826320u:goto L682950;
case 6826371u:goto L682983;
case 6826391u:goto L682997;
case 6826555u:goto L682a3b;
default:goto out_flags;}
L682950:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6826320u);r4=p;}
{u32 x=7923222u,p=r4-4;ST(u32,4,p,x,6826322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6826327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826333u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6826334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6826335u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6826336u);r4=p;}
r0=LD(u32,4,(8474856u),6826337u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826344u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6826349u);
r6=LD(u32,4,(32u+r4),6826355u);
r0=LD(u32,4,(36u+r4),6826359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6826364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6826365u);r4=p;}
{u32 t=5383008u,p=r4-4;ST(u32,4,p,6826371u,6826366u);r4=p;pc=t;goto out;}
L682983:steps+=4;
r7=(292u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6826377u);r4=p;}
ST(u32,4,(28u+r4),0u,6826378u);
{u32 t=7119120u,p=r4-4;ST(u32,4,p,6826391u,6826386u);r4=p;pc=t;goto out;}
L682997:steps+=19;
ST(u8,1,(24u+r4),1u,6826391u);
ST(u32,4,(336u+r6),8040108u,6826396u);
ST(u32,4,(340u+r6),8040128u,6826406u);
ST(u32,4,(344u+r6),8040152u,6826416u);
ST(u32,4,(348u+r6),8040136u,6826426u);
ST(u32,4,(332u+r6),8040160u,6826436u);
ST(u32,4,(336u+r6),8040200u,6826446u);
ST(u32,4,(340u+r6),8040220u,6826456u);
ST(u32,4,(344u+r6),8040228u,6826466u);
ST(u32,4,(348u+r6),8040236u,6826476u);
r0=r6;
ST(u32,4,(0u+r6),8143580u,6826488u);
ST(u32,4,(0u+r7),8144008u,6826494u);
ST(u32,4,(332u+r6),8144048u,6826500u);
ST(u32,4,(336u+r6),8144088u,6826510u);
ST(u32,4,(340u+r6),8144108u,6826520u);
ST(u32,4,(344u+r6),8144116u,6826530u);
ST(u32,4,(348u+r6),8144124u,6826540u);
{u32 t=6846368u,p=r4-4;ST(u32,4,p,6826555u,6826550u);r4=p;pc=t;goto out;}
L682a3b:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),6826557u);
ST(u32,4,(0u+X->fs),r1,6826561u);
{u32 x=LD(u32,4,r4,6826568u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6826569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6826570u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6826574u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f682a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6826592u:goto L682a60;
case 6826647u:goto L682a97;
case 6826654u:goto L682a9e;
case 6826671u:goto L682aaf;
case 6826690u:goto L682ac2;
case 6826708u:goto L682ad4;
case 6826710u:goto L682ad6;
case 6826742u:goto L682af6;
case 6826751u:goto L682aff;
case 6826768u:goto L682b10;
case 6826801u:goto L682b31;
case 6826810u:goto L682b3a;
case 6826823u:goto L682b47;
case 6826856u:goto L682b68;
case 6826867u:goto L682b73;
case 6826877u:goto L682b7d;
case 6826880u:goto L682b80;
case 6826902u:goto L682b96;
case 6826912u:goto L682ba0;
case 6826915u:goto L682ba3;
case 6826940u:goto L682bbc;
default:goto out_flags;}
L682a60:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6826592u);r4=p;}
{u32 x=7923163u,p=r4-4;ST(u32,4,p,x,6826594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6826599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826605u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6826609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6826610u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6826611u);r4=p;}
r0=LD(u32,4,(8474856u),6826612u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826619u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6826624u);
r7=LD(u32,4,(100u+r4),6826630u);
r0=LD(u32,4,(0u+r7),6826634u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6826638u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682bbc;
L682a97:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6826647u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6826654u,6826649u);r4=p;pc=t;goto out;}
L682a9e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6826659u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6826665u);
if(zf)goto L682ad4;
L682aaf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6826675u);
ST(u32,4,(20u+r4),r6,6826681u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6826690u,6826685u);r4=p;pc=t;goto out;}
L682ac2:steps+=4;
ST(u32,4,(0u+r6),8149092u,6826690u);
ST(u32,4,(4u+r6),5383632u,6826696u);
ST(u32,4,(8u+r6),r3,6826703u);
goto L682ad6;
L682ad4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L682ad6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6826710u);
r0=8139352u;
ST(u32,4,(80u+r4),15u,6826723u);
ST(u32,4,(76u+r4),r3,6826731u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6826735u);
r2=(1u+r0);
L682af6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6826742u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6826742u;goto out_flags;}goto L682af6;}
L682aff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826753u);r4=p;}
{u32 x=8139352u,p=r4-4;ST(u32,4,p,x,6826754u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6826768u,6826763u);r4=p;pc=t;goto out;}
L682b10:steps+=8;
ST(u32,4,(92u+r4),1u,6826768u);
r1=LD(u32,4,(0u+r7),6826776u);
r1=LD(u32,4,(0u+r1),6826778u);
r0=r1;
ST(u32,4,(52u+r4),15u,6826782u);
ST(u32,4,(48u+r4),r3,6826790u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6826794u);
r7=(1u+r0);
L682b31:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6826801u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6826801u;goto out_flags;}goto L682b31;}
L682b3a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826812u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6826813u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6826823u,6826818u);r4=p;pc=t;goto out;}
L682b47:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6826823u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6826824u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6826833u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6826838u);
r1=LD(u32,4,(8547524u),6826843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826849u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6826850u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6826856u,6826851u);r4=p;pc=t;goto out;}
L682b68:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6826861u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L682b80;
L682b73:steps+=3;
r2=LD(u32,4,(32u+r4),6826867u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6826871u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6826877u,6826872u);r4=p;pc=t;goto out;}
L682b7d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682b80:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6826880u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6826884u);
ST(u32,4,(48u+r4),r3,6826892u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6826896u);
if(cf)goto L682ba3;
L682b96:steps+=3;
r0=LD(u32,4,(60u+r4),6826902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826906u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6826912u,6826907u);r4=p;pc=t;goto out;}
L682ba0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682ba3:steps+=9;
r0=LD(u32,4,(100u+r4),6826915u);
r1=LD(u32,4,(84u+r4),6826919u);
ST(u32,4,(0u+X->fs),r1,6826923u);
{u32 x=LD(u32,4,r4,6826930u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6826931u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6826932u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6826933u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6826937u);r4+=8;goto out;}
L682bbc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6826942u);
ST(u32,4,(0u+X->fs),r1,6826946u);
{u32 x=LD(u32,4,r4,6826953u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6826954u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6826955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6826956u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6826960u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f682be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6826976u:goto L682be0;
case 6827033u:goto L682c19;
case 6827040u:goto L682c20;
case 6827055u:goto L682c2f;
case 6827070u:goto L682c3e;
case 6827076u:goto L682c44;
case 6827080u:goto L682c48;
case 6827112u:goto L682c68;
case 6827121u:goto L682c71;
case 6827138u:goto L682c82;
case 6827172u:goto L682ca4;
case 6827181u:goto L682cad;
case 6827194u:goto L682cba;
case 6827231u:goto L682cdf;
case 6827242u:goto L682cea;
case 6827252u:goto L682cf4;
case 6827255u:goto L682cf7;
case 6827277u:goto L682d0d;
case 6827287u:goto L682d17;
case 6827290u:goto L682d1a;
case 6827293u:goto L682d1d;
default:goto out_flags;}
L682be0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6826976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6826982u);r4=p;}
{u32 x=7923099u,p=r4-4;ST(u32,4,p,x,6826984u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6826989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826995u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6826999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827000u);r4=p;}
r0=LD(u32,4,(8474856u),6827001u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827008u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6827013u);
r0=LD(u32,4,(8u+r5),6827019u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6827024u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682d1d;
L682c19:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6827033u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6827040u,6827035u);r4=p;pc=t;goto out;}
L682c20:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6827043u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6827049u);
if(zf)goto L682c44;
L682c2f:steps+=6;
r1=LD(u32,4,(16u+r5),6827055u);
r2=LD(u32,4,(12u+r5),6827058u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827061u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6827062u);r4=p;}
r6=r0;
{u32 t=6852800u,p=r4-4;ST(u32,4,p,6827070u,6827065u);r4=p;pc=t;goto out;}
L682c3e:steps+=2;
ST(u32,4,(16u+r4),r0,6827070u);
goto L682c48;
L682c44:steps+=1;
ST(u32,4,(16u+r4),r3,6827076u);
L682c48:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6827080u);
r0=8039272u;
ST(u32,4,(72u+r4),15u,6827093u);
ST(u32,4,(68u+r4),r3,6827101u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6827105u);
r2=(1u+r0);
L682c68:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6827112u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6827112u;goto out_flags;}goto L682c68;}
L682c71:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827123u);r4=p;}
{u32 x=8039272u,p=r4-4;ST(u32,4,p,x,6827124u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6827138u,6827133u);r4=p;pc=t;goto out;}
L682c82:steps+=8;
r0=LD(u32,4,(8u+r5),6827138u);
ST(u32,4,(88u+r4),1u,6827141u);
r1=LD(u32,4,(0u+r0),6827149u);
r0=r1;
ST(u32,4,(44u+r4),15u,6827153u);
ST(u32,4,(40u+r4),r3,6827161u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6827165u);
r6=(1u+r0);
L682ca4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6827172u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6827172u;goto out_flags;}goto L682ca4;}
L682cad:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827183u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827184u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6827194u,6827189u);r4=p;pc=t;goto out;}
L682cba:steps+=11;
ST(u8,1,(88u+r4),2u,6827194u);
r1=LD(u32,4,(16u+r4),6827199u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827203u);r4=p;}
r1=LD(u32,4,(8547524u),6827204u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6827210u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6827219u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827224u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827225u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6827231u,6827226u);r4=p;pc=t;goto out;}
L682cdf:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6827236u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L682cf7;
L682cea:steps+=3;
r2=LD(u32,4,(24u+r4),6827242u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6827246u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6827252u,6827247u);r4=p;pc=t;goto out;}
L682cf4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682cf7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6827255u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6827259u);
ST(u32,4,(40u+r4),r3,6827267u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6827271u);
if(cf)goto L682d1a;
L682d0d:steps+=3;
r0=LD(u32,4,(52u+r4),6827277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827281u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6827287u,6827282u);r4=p;pc=t;goto out;}
L682d17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682d1a:steps+=1;
r0=LD(u32,4,(8u+r5),6827290u);
L682d1d:steps+=8;
r1=LD(u32,4,(80u+r4),6827293u);
ST(u32,4,(0u+X->fs),r1,6827297u);
{u32 x=LD(u32,4,r4,6827304u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6827305u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6827306u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6827309u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6827310u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f682d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6827328u:goto L682d40;
case 6827385u:goto L682d79;
case 6827392u:goto L682d80;
case 6827407u:goto L682d8f;
case 6827422u:goto L682d9e;
case 6827428u:goto L682da4;
case 6827432u:goto L682da8;
case 6827464u:goto L682dc8;
case 6827473u:goto L682dd1;
case 6827490u:goto L682de2;
case 6827524u:goto L682e04;
case 6827533u:goto L682e0d;
case 6827546u:goto L682e1a;
case 6827583u:goto L682e3f;
case 6827594u:goto L682e4a;
case 6827604u:goto L682e54;
case 6827607u:goto L682e57;
case 6827629u:goto L682e6d;
case 6827639u:goto L682e77;
case 6827642u:goto L682e7a;
case 6827645u:goto L682e7d;
default:goto out_flags;}
L682d40:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6827328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6827334u);r4=p;}
{u32 x=7923035u,p=r4-4;ST(u32,4,p,x,6827336u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6827341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827347u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6827351u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827352u);r4=p;}
r0=LD(u32,4,(8474856u),6827353u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827360u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6827365u);
r0=LD(u32,4,(8u+r5),6827371u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6827376u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682e7d;
L682d79:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6827385u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6827392u,6827387u);r4=p;pc=t;goto out;}
L682d80:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6827395u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6827401u);
if(zf)goto L682da4;
L682d8f:steps+=6;
r1=LD(u32,4,(16u+r5),6827407u);
r2=LD(u32,4,(12u+r5),6827410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827413u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6827414u);r4=p;}
r6=r0;
{u32 t=6852896u,p=r4-4;ST(u32,4,p,6827422u,6827417u);r4=p;pc=t;goto out;}
L682d9e:steps+=2;
ST(u32,4,(16u+r4),r0,6827422u);
goto L682da8;
L682da4:steps+=1;
ST(u32,4,(16u+r4),r3,6827428u);
L682da8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6827432u);
r0=8038708u;
ST(u32,4,(72u+r4),15u,6827445u);
ST(u32,4,(68u+r4),r3,6827453u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6827457u);
r2=(1u+r0);
L682dc8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6827464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6827464u;goto out_flags;}goto L682dc8;}
L682dd1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827475u);r4=p;}
{u32 x=8038708u,p=r4-4;ST(u32,4,p,x,6827476u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6827490u,6827485u);r4=p;pc=t;goto out;}
L682de2:steps+=8;
r0=LD(u32,4,(8u+r5),6827490u);
ST(u32,4,(88u+r4),1u,6827493u);
r1=LD(u32,4,(0u+r0),6827501u);
r0=r1;
ST(u32,4,(44u+r4),15u,6827505u);
ST(u32,4,(40u+r4),r3,6827513u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6827517u);
r6=(1u+r0);
L682e04:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6827524u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6827524u;goto out_flags;}goto L682e04;}
L682e0d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827535u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827536u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6827546u,6827541u);r4=p;pc=t;goto out;}
L682e1a:steps+=11;
ST(u8,1,(88u+r4),2u,6827546u);
r1=LD(u32,4,(16u+r4),6827551u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827555u);r4=p;}
r1=LD(u32,4,(8547524u),6827556u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6827562u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6827571u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827576u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827577u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6827583u,6827578u);r4=p;pc=t;goto out;}
L682e3f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6827588u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L682e57;
L682e4a:steps+=3;
r2=LD(u32,4,(24u+r4),6827594u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6827598u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6827604u,6827599u);r4=p;pc=t;goto out;}
L682e54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682e57:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6827607u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6827611u);
ST(u32,4,(40u+r4),r3,6827619u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6827623u);
if(cf)goto L682e7a;
L682e6d:steps+=3;
r0=LD(u32,4,(52u+r4),6827629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827633u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6827639u,6827634u);r4=p;pc=t;goto out;}
L682e77:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682e7a:steps+=1;
r0=LD(u32,4,(8u+r5),6827642u);
L682e7d:steps+=8;
r1=LD(u32,4,(80u+r4),6827645u);
ST(u32,4,(0u+X->fs),r1,6827649u);
{u32 x=LD(u32,4,r4,6827656u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6827657u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6827658u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6827661u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6827662u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f682ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6827680u:goto L682ea0;
case 6827737u:goto L682ed9;
case 6827744u:goto L682ee0;
case 6827759u:goto L682eef;
case 6827774u:goto L682efe;
case 6827780u:goto L682f04;
case 6827784u:goto L682f08;
case 6827816u:goto L682f28;
case 6827825u:goto L682f31;
case 6827842u:goto L682f42;
case 6827876u:goto L682f64;
case 6827885u:goto L682f6d;
case 6827898u:goto L682f7a;
case 6827935u:goto L682f9f;
case 6827946u:goto L682faa;
case 6827956u:goto L682fb4;
case 6827959u:goto L682fb7;
case 6827981u:goto L682fcd;
case 6827991u:goto L682fd7;
case 6827994u:goto L682fda;
case 6827997u:goto L682fdd;
default:goto out_flags;}
L682ea0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6827680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6827686u);r4=p;}
{u32 x=7922971u,p=r4-4;ST(u32,4,p,x,6827688u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6827693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827699u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6827703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827704u);r4=p;}
r0=LD(u32,4,(8474856u),6827705u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827712u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6827717u);
r0=LD(u32,4,(8u+r5),6827723u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6827728u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682fdd;
L682ed9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6827737u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6827744u,6827739u);r4=p;pc=t;goto out;}
L682ee0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6827747u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6827753u);
if(zf)goto L682f04;
L682eef:steps+=6;
r1=LD(u32,4,(16u+r5),6827759u);
r2=LD(u32,4,(12u+r5),6827762u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827765u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6827766u);r4=p;}
r6=r0;
{u32 t=6853024u,p=r4-4;ST(u32,4,p,6827774u,6827769u);r4=p;pc=t;goto out;}
L682efe:steps+=2;
ST(u32,4,(16u+r4),r0,6827774u);
goto L682f08;
L682f04:steps+=1;
ST(u32,4,(16u+r4),r3,6827780u);
L682f08:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6827784u);
r0=8139376u;
ST(u32,4,(72u+r4),15u,6827797u);
ST(u32,4,(68u+r4),r3,6827805u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6827809u);
r2=(1u+r0);
L682f28:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6827816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6827816u;goto out_flags;}goto L682f28;}
L682f31:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827827u);r4=p;}
{u32 x=8139376u,p=r4-4;ST(u32,4,p,x,6827828u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6827842u,6827837u);r4=p;pc=t;goto out;}
L682f42:steps+=8;
r0=LD(u32,4,(8u+r5),6827842u);
ST(u32,4,(88u+r4),1u,6827845u);
r1=LD(u32,4,(0u+r0),6827853u);
r0=r1;
ST(u32,4,(44u+r4),15u,6827857u);
ST(u32,4,(40u+r4),r3,6827865u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6827869u);
r6=(1u+r0);
L682f64:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6827876u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6827876u;goto out_flags;}goto L682f64;}
L682f6d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827888u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6827898u,6827893u);r4=p;pc=t;goto out;}
L682f7a:steps+=11;
ST(u8,1,(88u+r4),2u,6827898u);
r1=LD(u32,4,(16u+r4),6827903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827907u);r4=p;}
r1=LD(u32,4,(8547524u),6827908u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6827914u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6827923u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827928u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827929u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6827935u,6827930u);r4=p;pc=t;goto out;}
L682f9f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6827940u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L682fb7;
L682faa:steps+=3;
r2=LD(u32,4,(24u+r4),6827946u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6827950u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6827956u,6827951u);r4=p;pc=t;goto out;}
L682fb4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682fb7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6827959u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6827963u);
ST(u32,4,(40u+r4),r3,6827971u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6827975u);
if(cf)goto L682fda;
L682fcd:steps+=3;
r0=LD(u32,4,(52u+r4),6827981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827985u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6827991u,6827986u);r4=p;pc=t;goto out;}
L682fd7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682fda:steps+=1;
r0=LD(u32,4,(8u+r5),6827994u);
L682fdd:steps+=8;
r1=LD(u32,4,(80u+r4),6827997u);
ST(u32,4,(0u+X->fs),r1,6828001u);
{u32 x=LD(u32,4,r4,6828008u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6828009u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6828010u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6828013u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6828014u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f683000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6828032u:goto L683000;
case 6828089u:goto L683039;
case 6828096u:goto L683040;
case 6828111u:goto L68304f;
case 6828126u:goto L68305e;
case 6828132u:goto L683064;
case 6828136u:goto L683068;
case 6828168u:goto L683088;
case 6828177u:goto L683091;
case 6828194u:goto L6830a2;
case 6828228u:goto L6830c4;
case 6828237u:goto L6830cd;
case 6828250u:goto L6830da;
case 6828287u:goto L6830ff;
case 6828298u:goto L68310a;
case 6828308u:goto L683114;
case 6828311u:goto L683117;
case 6828333u:goto L68312d;
case 6828343u:goto L683137;
case 6828346u:goto L68313a;
case 6828349u:goto L68313d;
default:goto out_flags;}
L683000:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6828032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6828038u);r4=p;}
{u32 x=7922907u,p=r4-4;ST(u32,4,p,x,6828040u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6828045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828051u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6828055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828056u);r4=p;}
r0=LD(u32,4,(8474856u),6828057u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828064u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6828069u);
r0=LD(u32,4,(8u+r5),6828075u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6828080u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68313d;
L683039:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6828089u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6828096u,6828091u);r4=p;pc=t;goto out;}
L683040:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6828099u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6828105u);
if(zf)goto L683064;
L68304f:steps+=6;
r1=LD(u32,4,(16u+r5),6828111u);
r2=LD(u32,4,(12u+r5),6828114u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828117u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6828118u);r4=p;}
r6=r0;
{u32 t=6853120u,p=r4-4;ST(u32,4,p,6828126u,6828121u);r4=p;pc=t;goto out;}
L68305e:steps+=2;
ST(u32,4,(16u+r4),r0,6828126u);
goto L683068;
L683064:steps+=1;
ST(u32,4,(16u+r4),r3,6828132u);
L683068:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6828136u);
r0=8139384u;
ST(u32,4,(72u+r4),15u,6828149u);
ST(u32,4,(68u+r4),r3,6828157u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6828161u);
r2=(1u+r0);
L683088:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6828168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6828168u;goto out_flags;}goto L683088;}
L683091:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828179u);r4=p;}
{u32 x=8139384u,p=r4-4;ST(u32,4,p,x,6828180u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6828194u,6828189u);r4=p;pc=t;goto out;}
L6830a2:steps+=8;
r0=LD(u32,4,(8u+r5),6828194u);
ST(u32,4,(88u+r4),1u,6828197u);
r1=LD(u32,4,(0u+r0),6828205u);
r0=r1;
ST(u32,4,(44u+r4),15u,6828209u);
ST(u32,4,(40u+r4),r3,6828217u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6828221u);
r6=(1u+r0);
L6830c4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6828228u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6828228u;goto out_flags;}goto L6830c4;}
L6830cd:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828239u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828240u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6828250u,6828245u);r4=p;pc=t;goto out;}
L6830da:steps+=11;
ST(u8,1,(88u+r4),2u,6828250u);
r1=LD(u32,4,(16u+r4),6828255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828259u);r4=p;}
r1=LD(u32,4,(8547524u),6828260u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6828266u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6828275u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828280u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828281u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6828287u,6828282u);r4=p;pc=t;goto out;}
L6830ff:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6828292u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L683117;
L68310a:steps+=3;
r2=LD(u32,4,(24u+r4),6828298u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6828302u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6828308u,6828303u);r4=p;pc=t;goto out;}
L683114:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683117:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6828311u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6828315u);
ST(u32,4,(40u+r4),r3,6828323u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6828327u);
if(cf)goto L68313a;
L68312d:steps+=3;
r0=LD(u32,4,(52u+r4),6828333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828337u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6828343u,6828338u);r4=p;pc=t;goto out;}
L683137:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68313a:steps+=1;
r0=LD(u32,4,(8u+r5),6828346u);
L68313d:steps+=8;
r1=LD(u32,4,(80u+r4),6828349u);
ST(u32,4,(0u+X->fs),r1,6828353u);
{u32 x=LD(u32,4,r4,6828360u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6828361u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6828362u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6828365u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6828366u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f683160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6828384u:goto L683160;
case 6828441u:goto L683199;
case 6828448u:goto L6831a0;
case 6828463u:goto L6831af;
case 6828478u:goto L6831be;
case 6828484u:goto L6831c4;
case 6828488u:goto L6831c8;
case 6828520u:goto L6831e8;
case 6828529u:goto L6831f1;
case 6828546u:goto L683202;
case 6828580u:goto L683224;
case 6828589u:goto L68322d;
case 6828602u:goto L68323a;
case 6828639u:goto L68325f;
case 6828650u:goto L68326a;
case 6828660u:goto L683274;
case 6828663u:goto L683277;
case 6828685u:goto L68328d;
case 6828695u:goto L683297;
case 6828698u:goto L68329a;
case 6828701u:goto L68329d;
default:goto out_flags;}
L683160:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6828384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6828390u);r4=p;}
{u32 x=7922843u,p=r4-4;ST(u32,4,p,x,6828392u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6828397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828403u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6828407u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828408u);r4=p;}
r0=LD(u32,4,(8474856u),6828409u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828416u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6828421u);
r0=LD(u32,4,(8u+r5),6828427u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6828432u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68329d;
L683199:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6828441u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6828448u,6828443u);r4=p;pc=t;goto out;}
L6831a0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6828451u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6828457u);
if(zf)goto L6831c4;
L6831af:steps+=6;
r1=LD(u32,4,(16u+r5),6828463u);
r2=LD(u32,4,(12u+r5),6828466u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828469u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6828470u);r4=p;}
r6=r0;
{u32 t=6853232u,p=r4-4;ST(u32,4,p,6828478u,6828473u);r4=p;pc=t;goto out;}
L6831be:steps+=2;
ST(u32,4,(16u+r4),r0,6828478u);
goto L6831c8;
L6831c4:steps+=1;
ST(u32,4,(16u+r4),r3,6828484u);
L6831c8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6828488u);
r0=8139392u;
ST(u32,4,(72u+r4),15u,6828501u);
ST(u32,4,(68u+r4),r3,6828509u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6828513u);
r2=(1u+r0);
L6831e8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6828520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6828520u;goto out_flags;}goto L6831e8;}
L6831f1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828531u);r4=p;}
{u32 x=8139392u,p=r4-4;ST(u32,4,p,x,6828532u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6828546u,6828541u);r4=p;pc=t;goto out;}
L683202:steps+=8;
r0=LD(u32,4,(8u+r5),6828546u);
ST(u32,4,(88u+r4),1u,6828549u);
r1=LD(u32,4,(0u+r0),6828557u);
r0=r1;
ST(u32,4,(44u+r4),15u,6828561u);
ST(u32,4,(40u+r4),r3,6828569u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6828573u);
r6=(1u+r0);
L683224:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6828580u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6828580u;goto out_flags;}goto L683224;}
L68322d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828591u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828592u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6828602u,6828597u);r4=p;pc=t;goto out;}
L68323a:steps+=11;
ST(u8,1,(88u+r4),2u,6828602u);
r1=LD(u32,4,(16u+r4),6828607u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828611u);r4=p;}
r1=LD(u32,4,(8547524u),6828612u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6828618u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6828627u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828632u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828633u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6828639u,6828634u);r4=p;pc=t;goto out;}
L68325f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6828644u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L683277;
L68326a:steps+=3;
r2=LD(u32,4,(24u+r4),6828650u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6828654u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6828660u,6828655u);r4=p;pc=t;goto out;}
L683274:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683277:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6828663u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6828667u);
ST(u32,4,(40u+r4),r3,6828675u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6828679u);
if(cf)goto L68329a;
L68328d:steps+=3;
r0=LD(u32,4,(52u+r4),6828685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828689u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6828695u,6828690u);r4=p;pc=t;goto out;}
L683297:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68329a:steps+=1;
r0=LD(u32,4,(8u+r5),6828698u);
L68329d:steps+=8;
r1=LD(u32,4,(80u+r4),6828701u);
ST(u32,4,(0u+X->fs),r1,6828705u);
{u32 x=LD(u32,4,r4,6828712u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6828713u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6828714u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6828717u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6828718u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6832c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6828736u:goto L6832c0;
case 6828793u:goto L6832f9;
case 6828800u:goto L683300;
case 6828815u:goto L68330f;
case 6828830u:goto L68331e;
case 6828839u:goto L683327;
case 6828843u:goto L68332b;
case 6828872u:goto L683348;
case 6828881u:goto L683351;
case 6828894u:goto L68335e;
case 6828928u:goto L683380;
case 6828937u:goto L683389;
case 6828950u:goto L683396;
case 6828986u:goto L6833ba;
case 6828997u:goto L6833c5;
case 6829007u:goto L6833cf;
case 6829010u:goto L6833d2;
case 6829032u:goto L6833e8;
case 6829042u:goto L6833f2;
case 6829045u:goto L6833f5;
case 6829068u:goto L68340c;
default:goto out_flags;}
L6832c0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6828736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6828742u);r4=p;}
{u32 x=7922779u,p=r4-4;ST(u32,4,p,x,6828744u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6828749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828755u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6828759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828760u);r4=p;}
r0=LD(u32,4,(8474856u),6828761u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828768u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6828773u);
r6=LD(u32,4,(8u+r5),6828779u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6828784u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68340c;
L6832f9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6828793u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6828800u,6828795u);r4=p;pc=t;goto out;}
L683300:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6828803u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6828809u);
if(zf)goto L683327;
L68330f:steps+=6;
r1=LD(u32,4,(16u+r5),6828815u);
r2=LD(u32,4,(12u+r5),6828818u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828821u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6828822u);r4=p;}
r6=r0;
{u32 t=6853328u,p=r4-4;ST(u32,4,p,6828830u,6828825u);r4=p;pc=t;goto out;}
L68331e:steps+=3;
r6=LD(u32,4,(8u+r5),6828830u);
ST(u32,4,(16u+r4),r0,6828833u);
goto L68332b;
L683327:steps+=1;
ST(u32,4,(16u+r4),r3,6828839u);
L68332b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6828843u);
r0=r7;
ST(u32,4,(72u+r4),15u,6828853u);
ST(u32,4,(68u+r4),r3,6828861u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6828865u);
r2=(1u+r0);
L683348:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6828872u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6828872u;goto out_flags;}goto L683348;}
L683351:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828883u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828884u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6828894u,6828889u);r4=p;pc=t;goto out;}
L68335e:steps+=8;
ST(u32,4,(88u+r4),1u,6828894u);
r1=LD(u32,4,(0u+r6),6828902u);
r0=r1;
ST(u32,4,(44u+r4),15u,6828906u);
ST(u32,4,(40u+r4),r3,6828914u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6828918u);
r6=(1u+r0);
r1=(0u+r1);
L683380:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6828928u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6828928u;goto out_flags;}goto L683380;}
L683389:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828940u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6828950u,6828945u);r4=p;pc=t;goto out;}
L683396:steps+=11;
ST(u8,1,(88u+r4),2u,6828950u);
r0=LD(u32,4,(16u+r4),6828955u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828959u);r4=p;}
r0=LD(u32,4,(8547524u),6828960u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6828965u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828974u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6828979u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828980u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6828986u,6828981u);r4=p;pc=t;goto out;}
L6833ba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6828991u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6833d2;
L6833c5:steps+=3;
r1=LD(u32,4,(24u+r4),6828997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6829001u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6829007u,6829002u);r4=p;pc=t;goto out;}
L6833cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6833d2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6829010u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6829014u);
ST(u32,4,(40u+r4),r3,6829022u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6829026u);
if(cf)goto L6833f5;
L6833e8:steps+=3;
r2=LD(u32,4,(52u+r4),6829032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6829036u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6829042u,6829037u);r4=p;pc=t;goto out;}
L6833f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6833f5:steps+=9;
r0=LD(u32,4,(8u+r5),6829045u);
r1=LD(u32,4,(80u+r4),6829048u);
ST(u32,4,(0u+X->fs),r1,6829052u);
{u32 x=LD(u32,4,r4,6829059u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6829060u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6829061u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6829064u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6829065u);r4+=16;goto out;}
L68340c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6829070u);
ST(u32,4,(0u+X->fs),r1,6829074u);
{u32 x=LD(u32,4,r4,6829081u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6829082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6829083u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6829086u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6829087u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f683430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6829104u:goto L683430;
case 6829161u:goto L683469;
case 6829168u:goto L683470;
case 6829183u:goto L68347f;
case 6829198u:goto L68348e;
case 6829207u:goto L683497;
case 6829211u:goto L68349b;
case 6829240u:goto L6834b8;
case 6829249u:goto L6834c1;
case 6829262u:goto L6834ce;
case 6829296u:goto L6834f0;
case 6829305u:goto L6834f9;
case 6829318u:goto L683506;
case 6829354u:goto L68352a;
case 6829365u:goto L683535;
case 6829375u:goto L68353f;
case 6829378u:goto L683542;
case 6829400u:goto L683558;
case 6829410u:goto L683562;
case 6829413u:goto L683565;
case 6829436u:goto L68357c;
default:goto out_flags;}
L683430:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6829104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6829110u);r4=p;}
{u32 x=7922715u,p=r4-4;ST(u32,4,p,x,6829112u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6829117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829123u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6829127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829128u);r4=p;}
r0=LD(u32,4,(8474856u),6829129u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829136u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6829141u);
r6=LD(u32,4,(8u+r5),6829147u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6829152u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68357c;
L683469:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6829161u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6829168u,6829163u);r4=p;pc=t;goto out;}
L683470:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6829171u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6829177u);
if(zf)goto L683497;
L68347f:steps+=6;
r1=LD(u32,4,(16u+r5),6829183u);
r2=LD(u32,4,(12u+r5),6829186u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6829189u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6829190u);r4=p;}
r6=r0;
{u32 t=6853440u,p=r4-4;ST(u32,4,p,6829198u,6829193u);r4=p;pc=t;goto out;}
L68348e:steps+=3;
r6=LD(u32,4,(8u+r5),6829198u);
ST(u32,4,(16u+r4),r0,6829201u);
goto L68349b;
L683497:steps+=1;
ST(u32,4,(16u+r4),r3,6829207u);
L68349b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6829211u);
r0=r7;
ST(u32,4,(72u+r4),15u,6829221u);
ST(u32,4,(68u+r4),r3,6829229u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6829233u);
r2=(1u+r0);
L6834b8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6829240u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6829240u;goto out_flags;}goto L6834b8;}
L6834c1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829251u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6829252u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6829262u,6829257u);r4=p;pc=t;goto out;}
L6834ce:steps+=8;
ST(u32,4,(88u+r4),1u,6829262u);
r1=LD(u32,4,(0u+r6),6829270u);
r0=r1;
ST(u32,4,(44u+r4),15u,6829274u);
ST(u32,4,(40u+r4),r3,6829282u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6829286u);
r6=(1u+r0);
r1=(0u+r1);
L6834f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6829296u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6829296u;goto out_flags;}goto L6834f0;}
L6834f9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829307u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6829308u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6829318u,6829313u);r4=p;pc=t;goto out;}
L683506:steps+=11;
ST(u8,1,(88u+r4),2u,6829318u);
r0=LD(u32,4,(16u+r4),6829323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829327u);r4=p;}
r0=LD(u32,4,(8547524u),6829328u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6829333u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6829342u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6829347u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829348u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6829354u,6829349u);r4=p;pc=t;goto out;}
L68352a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6829359u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L683542;
L683535:steps+=3;
r1=LD(u32,4,(24u+r4),6829365u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6829369u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6829375u,6829370u);r4=p;pc=t;goto out;}
L68353f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683542:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6829378u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6829382u);
ST(u32,4,(40u+r4),r3,6829390u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6829394u);
if(cf)goto L683565;
L683558:steps+=3;
r2=LD(u32,4,(52u+r4),6829400u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6829404u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6829410u,6829405u);r4=p;pc=t;goto out;}
L683562:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683565:steps+=9;
r0=LD(u32,4,(8u+r5),6829413u);
r1=LD(u32,4,(80u+r4),6829416u);
ST(u32,4,(0u+X->fs),r1,6829420u);
{u32 x=LD(u32,4,r4,6829427u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6829428u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6829429u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6829432u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6829433u);r4+=16;goto out;}
L68357c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6829438u);
ST(u32,4,(0u+X->fs),r1,6829442u);
{u32 x=LD(u32,4,r4,6829449u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6829450u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6829451u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6829454u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6829455u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6835a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6829472u:goto L6835a0;
case 6829529u:goto L6835d9;
case 6829536u:goto L6835e0;
case 6829551u:goto L6835ef;
case 6829566u:goto L6835fe;
case 6829572u:goto L683604;
case 6829576u:goto L683608;
case 6829608u:goto L683628;
case 6829617u:goto L683631;
case 6829634u:goto L683642;
case 6829668u:goto L683664;
case 6829677u:goto L68366d;
case 6829690u:goto L68367a;
case 6829727u:goto L68369f;
case 6829738u:goto L6836aa;
case 6829748u:goto L6836b4;
case 6829751u:goto L6836b7;
case 6829773u:goto L6836cd;
case 6829783u:goto L6836d7;
case 6829786u:goto L6836da;
case 6829789u:goto L6836dd;
default:goto out_flags;}
L6835a0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6829472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6829478u);r4=p;}
{u32 x=7922651u,p=r4-4;ST(u32,4,p,x,6829480u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6829485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829491u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6829495u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829496u);r4=p;}
r0=LD(u32,4,(8474856u),6829497u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829504u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6829509u);
r0=LD(u32,4,(8u+r5),6829515u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6829520u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6836dd;
L6835d9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6829529u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6829536u,6829531u);r4=p;pc=t;goto out;}
L6835e0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6829539u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6829545u);
if(zf)goto L683604;
L6835ef:steps+=6;
r1=LD(u32,4,(16u+r5),6829551u);
r2=LD(u32,4,(12u+r5),6829554u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6829557u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6829558u);r4=p;}
r6=r0;
{u32 t=6853536u,p=r4-4;ST(u32,4,p,6829566u,6829561u);r4=p;pc=t;goto out;}
L6835fe:steps+=2;
ST(u32,4,(16u+r4),r0,6829566u);
goto L683608;
L683604:steps+=1;
ST(u32,4,(16u+r4),r3,6829572u);
L683608:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6829576u);
r0=8139464u;
ST(u32,4,(72u+r4),15u,6829589u);
ST(u32,4,(68u+r4),r3,6829597u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6829601u);
r2=(1u+r0);
L683628:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6829608u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6829608u;goto out_flags;}goto L683628;}
L683631:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829619u);r4=p;}
{u32 x=8139464u,p=r4-4;ST(u32,4,p,x,6829620u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6829634u,6829629u);r4=p;pc=t;goto out;}
L683642:steps+=8;
r0=LD(u32,4,(8u+r5),6829634u);
ST(u32,4,(88u+r4),1u,6829637u);
r1=LD(u32,4,(0u+r0),6829645u);
r0=r1;
ST(u32,4,(44u+r4),15u,6829649u);
ST(u32,4,(40u+r4),r3,6829657u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6829661u);
r6=(1u+r0);
L683664:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6829668u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6829668u;goto out_flags;}goto L683664;}
L68366d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829679u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6829680u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6829690u,6829685u);r4=p;pc=t;goto out;}
L68367a:steps+=11;
ST(u8,1,(88u+r4),2u,6829690u);
r1=LD(u32,4,(16u+r4),6829695u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6829699u);r4=p;}
r1=LD(u32,4,(8547524u),6829700u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6829706u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6829715u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829720u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6829721u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6829727u,6829722u);r4=p;pc=t;goto out;}
L68369f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6829732u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6836b7;
L6836aa:steps+=3;
r2=LD(u32,4,(24u+r4),6829738u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6829742u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6829748u,6829743u);r4=p;pc=t;goto out;}
L6836b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6836b7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6829751u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6829755u);
ST(u32,4,(40u+r4),r3,6829763u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6829767u);
if(cf)goto L6836da;
L6836cd:steps+=3;
r0=LD(u32,4,(52u+r4),6829773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829777u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6829783u,6829778u);r4=p;pc=t;goto out;}
L6836d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6836da:steps+=1;
r0=LD(u32,4,(8u+r5),6829786u);
L6836dd:steps+=8;
r1=LD(u32,4,(80u+r4),6829789u);
ST(u32,4,(0u+X->fs),r1,6829793u);
{u32 x=LD(u32,4,r4,6829800u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6829801u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6829802u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6829805u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6829806u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f683700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6829824u:goto L683700;
case 6829881u:goto L683739;
case 6829888u:goto L683740;
case 6829903u:goto L68374f;
case 6829918u:goto L68375e;
case 6829924u:goto L683764;
case 6829928u:goto L683768;
case 6829960u:goto L683788;
case 6829969u:goto L683791;
case 6829986u:goto L6837a2;
case 6830020u:goto L6837c4;
case 6830029u:goto L6837cd;
case 6830042u:goto L6837da;
case 6830079u:goto L6837ff;
case 6830090u:goto L68380a;
case 6830100u:goto L683814;
case 6830103u:goto L683817;
case 6830125u:goto L68382d;
case 6830135u:goto L683837;
case 6830138u:goto L68383a;
case 6830141u:goto L68383d;
default:goto out_flags;}
L683700:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6829824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6829830u);r4=p;}
{u32 x=7922587u,p=r4-4;ST(u32,4,p,x,6829832u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6829837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829843u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6829847u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829848u);r4=p;}
r0=LD(u32,4,(8474856u),6829849u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829856u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6829861u);
r0=LD(u32,4,(8u+r5),6829867u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6829872u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68383d;
L683739:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6829881u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6829888u,6829883u);r4=p;pc=t;goto out;}
L683740:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6829891u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6829897u);
if(zf)goto L683764;
L68374f:steps+=6;
r1=LD(u32,4,(16u+r5),6829903u);
r2=LD(u32,4,(12u+r5),6829906u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6829909u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6829910u);r4=p;}
r6=r0;
{u32 t=6853664u,p=r4-4;ST(u32,4,p,6829918u,6829913u);r4=p;pc=t;goto out;}
L68375e:steps+=2;
ST(u32,4,(16u+r4),r0,6829918u);
goto L683768;
L683764:steps+=1;
ST(u32,4,(16u+r4),r3,6829924u);
L683768:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6829928u);
r0=8139484u;
ST(u32,4,(72u+r4),15u,6829941u);
ST(u32,4,(68u+r4),r3,6829949u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6829953u);
r2=(1u+r0);
L683788:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6829960u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6829960u;goto out_flags;}goto L683788;}
L683791:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829971u);r4=p;}
{u32 x=8139484u,p=r4-4;ST(u32,4,p,x,6829972u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6829986u,6829981u);r4=p;pc=t;goto out;}
L6837a2:steps+=8;
r0=LD(u32,4,(8u+r5),6829986u);
ST(u32,4,(88u+r4),1u,6829989u);
r1=LD(u32,4,(0u+r0),6829997u);
r0=r1;
ST(u32,4,(44u+r4),15u,6830001u);
ST(u32,4,(40u+r4),r3,6830009u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6830013u);
r6=(1u+r0);
L6837c4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6830020u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6830020u;goto out_flags;}goto L6837c4;}
L6837cd:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830031u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6830032u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6830042u,6830037u);r4=p;pc=t;goto out;}
L6837da:steps+=11;
ST(u8,1,(88u+r4),2u,6830042u);
r1=LD(u32,4,(16u+r4),6830047u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6830051u);r4=p;}
r1=LD(u32,4,(8547524u),6830052u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6830058u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6830067u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830072u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6830073u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6830079u,6830074u);r4=p;pc=t;goto out;}
L6837ff:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6830084u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L683817;
L68380a:steps+=3;
r2=LD(u32,4,(24u+r4),6830090u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6830094u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6830100u,6830095u);r4=p;pc=t;goto out;}
L683814:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683817:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6830103u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6830107u);
ST(u32,4,(40u+r4),r3,6830115u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6830119u);
if(cf)goto L68383a;
L68382d:steps+=3;
r0=LD(u32,4,(52u+r4),6830125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830129u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6830135u,6830130u);r4=p;pc=t;goto out;}
L683837:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68383a:steps+=1;
r0=LD(u32,4,(8u+r5),6830138u);
L68383d:steps+=8;
r1=LD(u32,4,(80u+r4),6830141u);
ST(u32,4,(0u+X->fs),r1,6830145u);
{u32 x=LD(u32,4,r4,6830152u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6830153u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6830154u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6830157u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6830158u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f683860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6830176u:goto L683860;
case 6830229u:goto L683895;
case 6830249u:goto L6838a9;
case 6830423u:goto L683957;
default:goto out_flags;}
L683860:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6830176u);r4=p;}
{u32 x=7922518u,p=r4-4;ST(u32,4,p,x,6830178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6830183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830189u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6830190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830191u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830192u);r4=p;}
r0=LD(u32,4,(8474856u),6830193u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830200u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6830205u);
r6=LD(u32,4,(32u+r4),6830211u);
r0=LD(u32,4,(36u+r4),6830215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6830220u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830221u);r4=p;}
r7=r2;
{u32 t=5374880u,p=r4-4;ST(u32,4,p,6830229u,6830224u);r4=p;pc=t;goto out;}
L683895:steps+=4;
r7=(248u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830235u);r4=p;}
ST(u32,4,(28u+r4),0u,6830236u);
{u32 t=7119120u,p=r4-4;ST(u32,4,p,6830249u,6830244u);r4=p;pc=t;goto out;}
L6838a9:steps+=20;
ST(u8,1,(24u+r4),1u,6830249u);
ST(u32,4,(292u+r6),8040108u,6830254u);
ST(u32,4,(296u+r6),8040128u,6830264u);
ST(u32,4,(300u+r6),8040152u,6830274u);
ST(u32,4,(304u+r6),8040136u,6830284u);
ST(u32,4,(288u+r6),8040160u,6830294u);
ST(u32,4,(292u+r6),8040200u,6830304u);
ST(u32,4,(296u+r6),8040220u,6830314u);
ST(u32,4,(300u+r6),8040228u,6830324u);
ST(u32,4,(304u+r6),8040236u,6830334u);
r0=r6;
ST(u32,4,(0u+r6),8144740u,6830346u);
ST(u32,4,(136u+r6),8145196u,6830352u);
ST(u32,4,(0u+r7),8145204u,6830362u);
ST(u32,4,(288u+r6),8145244u,6830368u);
ST(u32,4,(292u+r6),8145284u,6830378u);
ST(u32,4,(296u+r6),8145304u,6830388u);
ST(u32,4,(300u+r6),8145312u,6830398u);
ST(u32,4,(304u+r6),8145320u,6830408u);
{u32 t=6847232u,p=r4-4;ST(u32,4,p,6830423u,6830418u);r4=p;pc=t;goto out;}
L683957:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),6830425u);
ST(u32,4,(0u+X->fs),r1,6830429u);
{u32 x=LD(u32,4,r4,6830436u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6830437u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6830438u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6830442u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f683970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6830448u:goto L683970;
case 6830507u:goto L6839ab;
case 6830514u:goto L6839b2;
case 6830529u:goto L6839c1;
case 6830544u:goto L6839d0;
case 6830550u:goto L6839d6;
case 6830554u:goto L6839da;
case 6830592u:goto L683a00;
case 6830601u:goto L683a09;
case 6830618u:goto L683a1a;
case 6830656u:goto L683a40;
case 6830665u:goto L683a49;
case 6830678u:goto L683a56;
case 6830715u:goto L683a7b;
case 6830726u:goto L683a86;
case 6830736u:goto L683a90;
case 6830739u:goto L683a93;
case 6830761u:goto L683aa9;
case 6830771u:goto L683ab3;
case 6830774u:goto L683ab6;
case 6830777u:goto L683ab9;
default:goto out_flags;}
L683970:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6830448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6830454u);r4=p;}
{u32 x=7922459u,p=r4-4;ST(u32,4,p,x,6830456u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6830461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830467u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6830471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830472u);r4=p;}
r0=LD(u32,4,(8474856u),6830473u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830480u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6830485u);
r0=LD(u32,4,(8u+r5),6830491u);
r1=LD(u32,4,(0u+r0),6830494u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6830498u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683ab9;
L6839ab:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6830507u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6830514u,6830509u);r4=p;pc=t;goto out;}
L6839b2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6830517u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6830523u);
if(zf)goto L6839d6;
L6839c1:steps+=6;
r2=LD(u32,4,(16u+r5),6830529u);
r1=LD(u32,4,(12u+r5),6830532u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6830535u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6830536u);r4=p;}
r6=r0;
{u32 t=6853760u,p=r4-4;ST(u32,4,p,6830544u,6830539u);r4=p;pc=t;goto out;}
L6839d0:steps+=2;
ST(u32,4,(16u+r4),r0,6830544u);
goto L6839da;
L6839d6:steps+=1;
ST(u32,4,(16u+r4),r3,6830550u);
L6839da:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6830554u);
r0=8139532u;
ST(u32,4,(72u+r4),15u,6830567u);
ST(u32,4,(68u+r4),r3,6830575u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6830579u);
r2=(1u+r0);
r3=(0u+r3);
L683a00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6830592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6830592u;goto out_flags;}goto L683a00;}
L683a09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830603u);r4=p;}
{u32 x=8139532u,p=r4-4;ST(u32,4,p,x,6830604u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6830618u,6830613u);r4=p;pc=t;goto out;}
L683a1a:steps+=10;
r2=LD(u32,4,(8u+r5),6830618u);
ST(u32,4,(88u+r4),1u,6830621u);
r0=LD(u32,4,(0u+r2),6830629u);
r1=LD(u32,4,(0u+r0),6830631u);
r0=r1;
ST(u32,4,(44u+r4),15u,6830635u);
ST(u32,4,(40u+r4),r3,6830643u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6830647u);
r6=(1u+r0);
r7=r7;
L683a40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6830656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6830656u;goto out_flags;}goto L683a40;}
L683a49:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6830668u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6830678u,6830673u);r4=p;pc=t;goto out;}
L683a56:steps+=11;
ST(u8,1,(88u+r4),2u,6830678u);
r1=LD(u32,4,(16u+r4),6830683u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6830687u);r4=p;}
r1=LD(u32,4,(8547524u),6830688u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6830694u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6830703u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830708u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6830709u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6830715u,6830710u);r4=p;pc=t;goto out;}
L683a7b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6830720u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L683a93;
L683a86:steps+=3;
r2=LD(u32,4,(24u+r4),6830726u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6830730u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6830736u,6830731u);r4=p;pc=t;goto out;}
L683a90:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683a93:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6830739u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6830743u);
ST(u32,4,(40u+r4),r3,6830751u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6830755u);
if(cf)goto L683ab6;
L683aa9:steps+=3;
r0=LD(u32,4,(52u+r4),6830761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830765u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6830771u,6830766u);r4=p;pc=t;goto out;}
L683ab3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683ab6:steps+=1;
r0=LD(u32,4,(8u+r5),6830774u);
L683ab9:steps+=8;
r1=LD(u32,4,(80u+r4),6830777u);
ST(u32,4,(0u+X->fs),r1,6830781u);
{u32 x=LD(u32,4,r4,6830788u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6830789u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6830790u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6830793u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6830794u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f683ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6830800u:goto L683ad0;
case 6830859u:goto L683b0b;
case 6830866u:goto L683b12;
case 6830881u:goto L683b21;
case 6830896u:goto L683b30;
case 6830902u:goto L683b36;
case 6830906u:goto L683b3a;
case 6830944u:goto L683b60;
case 6830953u:goto L683b69;
case 6830970u:goto L683b7a;
case 6831008u:goto L683ba0;
case 6831017u:goto L683ba9;
case 6831030u:goto L683bb6;
case 6831067u:goto L683bdb;
case 6831078u:goto L683be6;
case 6831088u:goto L683bf0;
case 6831091u:goto L683bf3;
case 6831113u:goto L683c09;
case 6831123u:goto L683c13;
case 6831126u:goto L683c16;
case 6831129u:goto L683c19;
default:goto out_flags;}
L683ad0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6830800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6830806u);r4=p;}
{u32 x=7922395u,p=r4-4;ST(u32,4,p,x,6830808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6830813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830819u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6830823u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830824u);r4=p;}
r0=LD(u32,4,(8474856u),6830825u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830832u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6830837u);
r0=LD(u32,4,(8u+r5),6830843u);
r1=LD(u32,4,(0u+r0),6830846u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6830850u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683c19;
L683b0b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6830859u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6830866u,6830861u);r4=p;pc=t;goto out;}
L683b12:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6830869u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6830875u);
if(zf)goto L683b36;
L683b21:steps+=6;
r2=LD(u32,4,(16u+r5),6830881u);
r1=LD(u32,4,(12u+r5),6830884u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6830887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6830888u);r4=p;}
r6=r0;
{u32 t=6853856u,p=r4-4;ST(u32,4,p,6830896u,6830891u);r4=p;pc=t;goto out;}
L683b30:steps+=2;
ST(u32,4,(16u+r4),r0,6830896u);
goto L683b3a;
L683b36:steps+=1;
ST(u32,4,(16u+r4),r3,6830902u);
L683b3a:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6830906u);
r0=8067268u;
ST(u32,4,(72u+r4),15u,6830919u);
ST(u32,4,(68u+r4),r3,6830927u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6830931u);
r2=(1u+r0);
r3=(0u+r3);
L683b60:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6830944u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6830944u;goto out_flags;}goto L683b60;}
L683b69:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830955u);r4=p;}
{u32 x=8067268u,p=r4-4;ST(u32,4,p,x,6830956u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6830970u,6830965u);r4=p;pc=t;goto out;}
L683b7a:steps+=10;
r2=LD(u32,4,(8u+r5),6830970u);
ST(u32,4,(88u+r4),1u,6830973u);
r0=LD(u32,4,(0u+r2),6830981u);
r1=LD(u32,4,(0u+r0),6830983u);
r0=r1;
ST(u32,4,(44u+r4),15u,6830987u);
ST(u32,4,(40u+r4),r3,6830995u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6830999u);
r6=(1u+r0);
r7=r7;
L683ba0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6831008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6831008u;goto out_flags;}goto L683ba0;}
L683ba9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831019u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6831020u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6831030u,6831025u);r4=p;pc=t;goto out;}
L683bb6:steps+=11;
ST(u8,1,(88u+r4),2u,6831030u);
r1=LD(u32,4,(16u+r4),6831035u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6831039u);r4=p;}
r1=LD(u32,4,(8547524u),6831040u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6831046u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6831055u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831060u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6831061u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6831067u,6831062u);r4=p;pc=t;goto out;}
L683bdb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6831072u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L683bf3;
L683be6:steps+=3;
r2=LD(u32,4,(24u+r4),6831078u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6831082u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6831088u,6831083u);r4=p;pc=t;goto out;}
L683bf0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683bf3:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6831091u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6831095u);
ST(u32,4,(40u+r4),r3,6831103u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6831107u);
if(cf)goto L683c16;
L683c09:steps+=3;
r0=LD(u32,4,(52u+r4),6831113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831117u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6831123u,6831118u);r4=p;pc=t;goto out;}
L683c13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683c16:steps+=1;
r0=LD(u32,4,(8u+r5),6831126u);
L683c19:steps+=8;
r1=LD(u32,4,(80u+r4),6831129u);
ST(u32,4,(0u+X->fs),r1,6831133u);
{u32 x=LD(u32,4,r4,6831140u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6831141u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6831142u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6831145u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6831146u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f683c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6831152u:goto L683c30;
case 6831211u:goto L683c6b;
case 6831218u:goto L683c72;
case 6831233u:goto L683c81;
case 6831248u:goto L683c90;
case 6831254u:goto L683c96;
case 6831258u:goto L683c9a;
case 6831296u:goto L683cc0;
case 6831305u:goto L683cc9;
case 6831322u:goto L683cda;
case 6831360u:goto L683d00;
case 6831369u:goto L683d09;
case 6831382u:goto L683d16;
case 6831419u:goto L683d3b;
case 6831430u:goto L683d46;
case 6831440u:goto L683d50;
case 6831443u:goto L683d53;
case 6831465u:goto L683d69;
case 6831475u:goto L683d73;
case 6831478u:goto L683d76;
case 6831481u:goto L683d79;
default:goto out_flags;}
L683c30:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6831152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6831158u);r4=p;}
{u32 x=7922331u,p=r4-4;ST(u32,4,p,x,6831160u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6831165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831171u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6831175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6831176u);r4=p;}
r0=LD(u32,4,(8474856u),6831177u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831184u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6831189u);
r0=LD(u32,4,(8u+r5),6831195u);
r1=LD(u32,4,(0u+r0),6831198u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6831202u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683d79;
L683c6b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6831211u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6831218u,6831213u);r4=p;pc=t;goto out;}
L683c72:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6831221u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6831227u);
if(zf)goto L683c96;
L683c81:steps+=6;
r2=LD(u32,4,(16u+r5),6831233u);
r1=LD(u32,4,(12u+r5),6831236u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6831239u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6831240u);r4=p;}
r6=r0;
{u32 t=6853952u,p=r4-4;ST(u32,4,p,6831248u,6831243u);r4=p;pc=t;goto out;}
L683c90:steps+=2;
ST(u32,4,(16u+r4),r0,6831248u);
goto L683c9a;
L683c96:steps+=1;
ST(u32,4,(16u+r4),r3,6831254u);
L683c9a:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6831258u);
r0=8139544u;
ST(u32,4,(72u+r4),15u,6831271u);
ST(u32,4,(68u+r4),r3,6831279u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6831283u);
r2=(1u+r0);
r3=(0u+r3);
L683cc0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6831296u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6831296u;goto out_flags;}goto L683cc0;}
L683cc9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831307u);r4=p;}
{u32 x=8139544u,p=r4-4;ST(u32,4,p,x,6831308u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6831322u,6831317u);r4=p;pc=t;goto out;}
L683cda:steps+=10;
r2=LD(u32,4,(8u+r5),6831322u);
ST(u32,4,(88u+r4),1u,6831325u);
r0=LD(u32,4,(0u+r2),6831333u);
r1=LD(u32,4,(0u+r0),6831335u);
r0=r1;
ST(u32,4,(44u+r4),15u,6831339u);
ST(u32,4,(40u+r4),r3,6831347u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6831351u);
r6=(1u+r0);
r7=r7;
L683d00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6831360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6831360u;goto out_flags;}goto L683d00;}
L683d09:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6831372u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6831382u,6831377u);r4=p;pc=t;goto out;}
L683d16:steps+=11;
ST(u8,1,(88u+r4),2u,6831382u);
r1=LD(u32,4,(16u+r4),6831387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6831391u);r4=p;}
r1=LD(u32,4,(8547524u),6831392u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6831398u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6831407u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831412u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6831413u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6831419u,6831414u);r4=p;pc=t;goto out;}
L683d3b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6831424u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L683d53;
L683d46:steps+=3;
r2=LD(u32,4,(24u+r4),6831430u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6831434u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6831440u,6831435u);r4=p;pc=t;goto out;}
L683d50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683d53:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6831443u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6831447u);
ST(u32,4,(40u+r4),r3,6831455u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6831459u);
if(cf)goto L683d76;
L683d69:steps+=3;
r0=LD(u32,4,(52u+r4),6831465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831469u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6831475u,6831470u);r4=p;pc=t;goto out;}
L683d73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683d76:steps+=1;
r0=LD(u32,4,(8u+r5),6831478u);
L683d79:steps+=8;
r1=LD(u32,4,(80u+r4),6831481u);
ST(u32,4,(0u+X->fs),r1,6831485u);
{u32 x=LD(u32,4,r4,6831492u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6831493u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6831494u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6831497u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6831498u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f683d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6831504u:goto L683d90;
case 6831563u:goto L683dcb;
case 6831570u:goto L683dd2;
case 6831585u:goto L683de1;
case 6831600u:goto L683df0;
case 6831609u:goto L683df9;
case 6831613u:goto L683dfd;
case 6831648u:goto L683e20;
case 6831657u:goto L683e29;
case 6831670u:goto L683e36;
case 6831703u:goto L683e57;
case 6831712u:goto L683e60;
case 6831725u:goto L683e6d;
case 6831762u:goto L683e92;
case 6831773u:goto L683e9d;
case 6831783u:goto L683ea7;
case 6831786u:goto L683eaa;
case 6831808u:goto L683ec0;
case 6831818u:goto L683eca;
case 6831821u:goto L683ecd;
case 6831844u:goto L683ee4;
default:goto out_flags;}
L683d90:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6831504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6831510u);r4=p;}
{u32 x=7922267u,p=r4-4;ST(u32,4,p,x,6831512u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6831517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831523u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6831527u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6831528u);r4=p;}
r0=LD(u32,4,(8474856u),6831529u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831536u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6831541u);
r6=LD(u32,4,(8u+r5),6831547u);
r0=LD(u32,4,(0u+r6),6831550u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6831554u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683ee4;
L683dcb:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6831563u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6831570u,6831565u);r4=p;pc=t;goto out;}
L683dd2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6831573u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6831579u);
if(zf)goto L683df9;
L683de1:steps+=6;
r1=LD(u32,4,(16u+r5),6831585u);
r2=LD(u32,4,(12u+r5),6831588u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6831591u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6831592u);r4=p;}
r6=r0;
{u32 t=6854048u,p=r4-4;ST(u32,4,p,6831600u,6831595u);r4=p;pc=t;goto out;}
L683df0:steps+=3;
r6=LD(u32,4,(8u+r5),6831600u);
ST(u32,4,(16u+r4),r0,6831603u);
goto L683dfd;
L683df9:steps+=1;
ST(u32,4,(16u+r4),r3,6831609u);
L683dfd:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6831613u);
r0=r7;
ST(u32,4,(72u+r4),15u,6831623u);
ST(u32,4,(68u+r4),r3,6831631u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6831635u);
r2=(1u+r0);
r3=(0u+r3);
L683e20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6831648u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6831648u;goto out_flags;}goto L683e20;}
L683e29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6831660u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6831670u,6831665u);r4=p;pc=t;goto out;}
L683e36:steps+=8;
ST(u32,4,(88u+r4),1u,6831670u);
r0=LD(u32,4,(0u+r6),6831678u);
r1=LD(u32,4,(0u+r0),6831680u);
r0=r1;
ST(u32,4,(44u+r4),15u,6831684u);
ST(u32,4,(40u+r4),r3,6831692u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6831696u);
r6=(1u+r0);
L683e57:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6831703u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6831703u;goto out_flags;}goto L683e57;}
L683e60:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831714u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6831715u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6831725u,6831720u);r4=p;pc=t;goto out;}
L683e6d:steps+=11;
ST(u8,1,(88u+r4),2u,6831725u);
r1=LD(u32,4,(16u+r4),6831730u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6831734u);r4=p;}
r1=LD(u32,4,(8547524u),6831735u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6831741u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6831750u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6831756u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6831762u,6831757u);r4=p;pc=t;goto out;}
L683e92:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6831767u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L683eaa;
L683e9d:steps+=3;
r2=LD(u32,4,(24u+r4),6831773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6831777u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6831783u,6831778u);r4=p;pc=t;goto out;}
L683ea7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683eaa:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6831786u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6831790u);
ST(u32,4,(40u+r4),r3,6831798u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6831802u);
if(cf)goto L683ecd;
L683ec0:steps+=3;
r0=LD(u32,4,(52u+r4),6831808u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831812u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6831818u,6831813u);r4=p;pc=t;goto out;}
L683eca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683ecd:steps+=9;
r0=LD(u32,4,(8u+r5),6831821u);
r1=LD(u32,4,(80u+r4),6831824u);
ST(u32,4,(0u+X->fs),r1,6831828u);
{u32 x=LD(u32,4,r4,6831835u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6831836u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6831837u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6831840u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6831841u);r4+=16;goto out;}
L683ee4:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6831846u);
ST(u32,4,(0u+X->fs),r1,6831850u);
{u32 x=LD(u32,4,r4,6831857u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6831858u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6831859u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6831862u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6831863u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f683f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6831872u:goto L683f00;
case 6831931u:goto L683f3b;
case 6831938u:goto L683f42;
case 6831953u:goto L683f51;
case 6831968u:goto L683f60;
case 6831974u:goto L683f66;
case 6831978u:goto L683f6a;
case 6832016u:goto L683f90;
case 6832025u:goto L683f99;
case 6832042u:goto L683faa;
case 6832080u:goto L683fd0;
case 6832089u:goto L683fd9;
case 6832102u:goto L683fe6;
case 6832139u:goto L68400b;
case 6832150u:goto L684016;
case 6832160u:goto L684020;
case 6832163u:goto L684023;
case 6832185u:goto L684039;
case 6832195u:goto L684043;
case 6832198u:goto L684046;
case 6832201u:goto L684049;
default:goto out_flags;}
L683f00:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6831872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6831878u);r4=p;}
{u32 x=7922203u,p=r4-4;ST(u32,4,p,x,6831880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6831885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831891u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6831895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6831896u);r4=p;}
r0=LD(u32,4,(8474856u),6831897u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831904u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6831909u);
r0=LD(u32,4,(8u+r5),6831915u);
r1=LD(u32,4,(0u+r0),6831918u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6831922u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684049;
L683f3b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6831931u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6831938u,6831933u);r4=p;pc=t;goto out;}
L683f42:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6831941u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6831947u);
if(zf)goto L683f66;
L683f51:steps+=6;
r2=LD(u32,4,(16u+r5),6831953u);
r1=LD(u32,4,(12u+r5),6831956u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6831959u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6831960u);r4=p;}
r6=r0;
{u32 t=6854160u,p=r4-4;ST(u32,4,p,6831968u,6831963u);r4=p;pc=t;goto out;}
L683f60:steps+=2;
ST(u32,4,(16u+r4),r0,6831968u);
goto L683f6a;
L683f66:steps+=1;
ST(u32,4,(16u+r4),r3,6831974u);
L683f6a:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6831978u);
r0=8139568u;
ST(u32,4,(72u+r4),15u,6831991u);
ST(u32,4,(68u+r4),r3,6831999u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6832003u);
r2=(1u+r0);
r3=(0u+r3);
L683f90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6832016u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6832016u;goto out_flags;}goto L683f90;}
L683f99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832027u);r4=p;}
{u32 x=8139568u,p=r4-4;ST(u32,4,p,x,6832028u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6832042u,6832037u);r4=p;pc=t;goto out;}
L683faa:steps+=10;
r2=LD(u32,4,(8u+r5),6832042u);
ST(u32,4,(88u+r4),1u,6832045u);
r0=LD(u32,4,(0u+r2),6832053u);
r1=LD(u32,4,(0u+r0),6832055u);
r0=r1;
ST(u32,4,(44u+r4),15u,6832059u);
ST(u32,4,(40u+r4),r3,6832067u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6832071u);
r6=(1u+r0);
r7=r7;
L683fd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6832080u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6832080u;goto out_flags;}goto L683fd0;}
L683fd9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832091u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6832092u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6832102u,6832097u);r4=p;pc=t;goto out;}
L683fe6:steps+=11;
ST(u8,1,(88u+r4),2u,6832102u);
r1=LD(u32,4,(16u+r4),6832107u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6832111u);r4=p;}
r1=LD(u32,4,(8547524u),6832112u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6832118u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6832127u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832132u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6832133u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6832139u,6832134u);r4=p;pc=t;goto out;}
L68400b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6832144u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L684023;
L684016:steps+=3;
r2=LD(u32,4,(24u+r4),6832150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6832154u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6832160u,6832155u);r4=p;pc=t;goto out;}
L684020:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684023:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6832163u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6832167u);
ST(u32,4,(40u+r4),r3,6832175u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6832179u);
if(cf)goto L684046;
L684039:steps+=3;
r0=LD(u32,4,(52u+r4),6832185u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832189u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6832195u,6832190u);r4=p;pc=t;goto out;}
L684043:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684046:steps+=1;
r0=LD(u32,4,(8u+r5),6832198u);
L684049:steps+=8;
r1=LD(u32,4,(80u+r4),6832201u);
ST(u32,4,(0u+X->fs),r1,6832205u);
{u32 x=LD(u32,4,r4,6832212u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6832213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6832214u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6832217u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6832218u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f684060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6832224u:goto L684060;
case 6832283u:goto L68409b;
case 6832290u:goto L6840a2;
case 6832305u:goto L6840b1;
case 6832320u:goto L6840c0;
case 6832326u:goto L6840c6;
case 6832330u:goto L6840ca;
case 6832368u:goto L6840f0;
case 6832377u:goto L6840f9;
case 6832394u:goto L68410a;
case 6832432u:goto L684130;
case 6832441u:goto L684139;
case 6832454u:goto L684146;
case 6832491u:goto L68416b;
case 6832502u:goto L684176;
case 6832512u:goto L684180;
case 6832515u:goto L684183;
case 6832537u:goto L684199;
case 6832547u:goto L6841a3;
case 6832550u:goto L6841a6;
case 6832553u:goto L6841a9;
default:goto out_flags;}
L684060:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6832224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6832230u);r4=p;}
{u32 x=7922139u,p=r4-4;ST(u32,4,p,x,6832232u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6832237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832243u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832247u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6832248u);r4=p;}
r0=LD(u32,4,(8474856u),6832249u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832256u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6832261u);
r0=LD(u32,4,(8u+r5),6832267u);
r1=LD(u32,4,(0u+r0),6832270u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6832274u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6841a9;
L68409b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6832283u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6832290u,6832285u);r4=p;pc=t;goto out;}
L6840a2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6832293u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6832299u);
if(zf)goto L6840c6;
L6840b1:steps+=6;
r2=LD(u32,4,(16u+r5),6832305u);
r1=LD(u32,4,(12u+r5),6832308u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6832311u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6832312u);r4=p;}
r6=r0;
{u32 t=6854256u,p=r4-4;ST(u32,4,p,6832320u,6832315u);r4=p;pc=t;goto out;}
L6840c0:steps+=2;
ST(u32,4,(16u+r4),r0,6832320u);
goto L6840ca;
L6840c6:steps+=1;
ST(u32,4,(16u+r4),r3,6832326u);
L6840ca:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6832330u);
r0=8139580u;
ST(u32,4,(72u+r4),15u,6832343u);
ST(u32,4,(68u+r4),r3,6832351u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6832355u);
r2=(1u+r0);
r3=(0u+r3);
L6840f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6832368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6832368u;goto out_flags;}goto L6840f0;}
L6840f9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832379u);r4=p;}
{u32 x=8139580u,p=r4-4;ST(u32,4,p,x,6832380u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6832394u,6832389u);r4=p;pc=t;goto out;}
L68410a:steps+=10;
r2=LD(u32,4,(8u+r5),6832394u);
ST(u32,4,(88u+r4),1u,6832397u);
r0=LD(u32,4,(0u+r2),6832405u);
r1=LD(u32,4,(0u+r0),6832407u);
r0=r1;
ST(u32,4,(44u+r4),15u,6832411u);
ST(u32,4,(40u+r4),r3,6832419u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6832423u);
r6=(1u+r0);
r7=r7;
L684130:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6832432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6832432u;goto out_flags;}goto L684130;}
L684139:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6832444u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6832454u,6832449u);r4=p;pc=t;goto out;}
L684146:steps+=11;
ST(u8,1,(88u+r4),2u,6832454u);
r1=LD(u32,4,(16u+r4),6832459u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6832463u);r4=p;}
r1=LD(u32,4,(8547524u),6832464u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6832470u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6832479u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832484u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6832485u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6832491u,6832486u);r4=p;pc=t;goto out;}
L68416b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6832496u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L684183;
L684176:steps+=3;
r2=LD(u32,4,(24u+r4),6832502u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6832506u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6832512u,6832507u);r4=p;pc=t;goto out;}
L684180:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684183:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6832515u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6832519u);
ST(u32,4,(40u+r4),r3,6832527u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6832531u);
if(cf)goto L6841a6;
L684199:steps+=3;
r0=LD(u32,4,(52u+r4),6832537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832541u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6832547u,6832542u);r4=p;pc=t;goto out;}
L6841a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6841a6:steps+=1;
r0=LD(u32,4,(8u+r5),6832550u);
L6841a9:steps+=8;
r1=LD(u32,4,(80u+r4),6832553u);
ST(u32,4,(0u+X->fs),r1,6832557u);
{u32 x=LD(u32,4,r4,6832564u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6832565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6832566u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6832569u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6832570u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6841c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6832576u:goto L6841c0;
case 6832635u:goto L6841fb;
case 6832642u:goto L684202;
case 6832657u:goto L684211;
case 6832672u:goto L684220;
case 6832678u:goto L684226;
case 6832682u:goto L68422a;
case 6832720u:goto L684250;
case 6832729u:goto L684259;
case 6832746u:goto L68426a;
case 6832784u:goto L684290;
case 6832793u:goto L684299;
case 6832806u:goto L6842a6;
case 6832843u:goto L6842cb;
case 6832854u:goto L6842d6;
case 6832864u:goto L6842e0;
case 6832867u:goto L6842e3;
case 6832889u:goto L6842f9;
case 6832899u:goto L684303;
case 6832902u:goto L684306;
case 6832905u:goto L684309;
default:goto out_flags;}
L6841c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6832576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6832582u);r4=p;}
{u32 x=7922075u,p=r4-4;ST(u32,4,p,x,6832584u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6832589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832595u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832599u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6832600u);r4=p;}
r0=LD(u32,4,(8474856u),6832601u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832608u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6832613u);
r0=LD(u32,4,(8u+r5),6832619u);
r1=LD(u32,4,(0u+r0),6832622u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6832626u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684309;
L6841fb:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6832635u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6832642u,6832637u);r4=p;pc=t;goto out;}
L684202:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6832645u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6832651u);
if(zf)goto L684226;
L684211:steps+=6;
r2=LD(u32,4,(16u+r5),6832657u);
r1=LD(u32,4,(12u+r5),6832660u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6832663u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6832664u);r4=p;}
r6=r0;
{u32 t=6854352u,p=r4-4;ST(u32,4,p,6832672u,6832667u);r4=p;pc=t;goto out;}
L684220:steps+=2;
ST(u32,4,(16u+r4),r0,6832672u);
goto L68422a;
L684226:steps+=1;
ST(u32,4,(16u+r4),r3,6832678u);
L68422a:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6832682u);
r0=8139588u;
ST(u32,4,(72u+r4),15u,6832695u);
ST(u32,4,(68u+r4),r3,6832703u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6832707u);
r2=(1u+r0);
r3=(0u+r3);
L684250:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6832720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6832720u;goto out_flags;}goto L684250;}
L684259:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832731u);r4=p;}
{u32 x=8139588u,p=r4-4;ST(u32,4,p,x,6832732u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6832746u,6832741u);r4=p;pc=t;goto out;}
L68426a:steps+=10;
r2=LD(u32,4,(8u+r5),6832746u);
ST(u32,4,(88u+r4),1u,6832749u);
r0=LD(u32,4,(0u+r2),6832757u);
r1=LD(u32,4,(0u+r0),6832759u);
r0=r1;
ST(u32,4,(44u+r4),15u,6832763u);
ST(u32,4,(40u+r4),r3,6832771u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6832775u);
r6=(1u+r0);
r7=r7;
L684290:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6832784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6832784u;goto out_flags;}goto L684290;}
L684299:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6832796u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6832806u,6832801u);r4=p;pc=t;goto out;}
L6842a6:steps+=11;
ST(u8,1,(88u+r4),2u,6832806u);
r1=LD(u32,4,(16u+r4),6832811u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6832815u);r4=p;}
r1=LD(u32,4,(8547524u),6832816u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6832822u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6832831u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832836u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6832837u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6832843u,6832838u);r4=p;pc=t;goto out;}
L6842cb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6832848u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6842e3;
L6842d6:steps+=3;
r2=LD(u32,4,(24u+r4),6832854u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6832858u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6832864u,6832859u);r4=p;pc=t;goto out;}
L6842e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6842e3:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6832867u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6832871u);
ST(u32,4,(40u+r4),r3,6832879u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6832883u);
if(cf)goto L684306;
L6842f9:steps+=3;
r0=LD(u32,4,(52u+r4),6832889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832893u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6832899u,6832894u);r4=p;pc=t;goto out;}
L684303:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684306:steps+=1;
r0=LD(u32,4,(8u+r5),6832902u);
L684309:steps+=8;
r1=LD(u32,4,(80u+r4),6832905u);
ST(u32,4,(0u+X->fs),r1,6832909u);
{u32 x=LD(u32,4,r4,6832916u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6832917u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6832918u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6832921u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6832922u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f684320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6832928u:goto L684320;
case 6832987u:goto L68435b;
case 6832994u:goto L684362;
case 6833009u:goto L684371;
case 6833024u:goto L684380;
case 6833030u:goto L684386;
case 6833034u:goto L68438a;
case 6833072u:goto L6843b0;
case 6833081u:goto L6843b9;
case 6833098u:goto L6843ca;
case 6833136u:goto L6843f0;
case 6833145u:goto L6843f9;
case 6833158u:goto L684406;
case 6833195u:goto L68442b;
case 6833206u:goto L684436;
case 6833216u:goto L684440;
case 6833219u:goto L684443;
case 6833241u:goto L684459;
case 6833251u:goto L684463;
case 6833254u:goto L684466;
case 6833257u:goto L684469;
default:goto out_flags;}
L684320:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6832928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6832934u);r4=p;}
{u32 x=7922011u,p=r4-4;ST(u32,4,p,x,6832936u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6832941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832947u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6832952u);r4=p;}
r0=LD(u32,4,(8474856u),6832953u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6832960u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6832965u);
r0=LD(u32,4,(8u+r5),6832971u);
r1=LD(u32,4,(0u+r0),6832974u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6832978u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684469;
L68435b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6832987u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6832994u,6832989u);r4=p;pc=t;goto out;}
L684362:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6832997u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6833003u);
if(zf)goto L684386;
L684371:steps+=6;
r2=LD(u32,4,(16u+r5),6833009u);
r1=LD(u32,4,(12u+r5),6833012u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6833015u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833016u);r4=p;}
r6=r0;
{u32 t=6854448u,p=r4-4;ST(u32,4,p,6833024u,6833019u);r4=p;pc=t;goto out;}
L684380:steps+=2;
ST(u32,4,(16u+r4),r0,6833024u);
goto L68438a;
L684386:steps+=1;
ST(u32,4,(16u+r4),r3,6833030u);
L68438a:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6833034u);
r0=8139600u;
ST(u32,4,(72u+r4),15u,6833047u);
ST(u32,4,(68u+r4),r3,6833055u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6833059u);
r2=(1u+r0);
r3=(0u+r3);
L6843b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6833072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6833072u;goto out_flags;}goto L6843b0;}
L6843b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833083u);r4=p;}
{u32 x=8139600u,p=r4-4;ST(u32,4,p,x,6833084u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6833098u,6833093u);r4=p;pc=t;goto out;}
L6843ca:steps+=10;
r2=LD(u32,4,(8u+r5),6833098u);
ST(u32,4,(88u+r4),1u,6833101u);
r0=LD(u32,4,(0u+r2),6833109u);
r1=LD(u32,4,(0u+r0),6833111u);
r0=r1;
ST(u32,4,(44u+r4),15u,6833115u);
ST(u32,4,(40u+r4),r3,6833123u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6833127u);
r6=(1u+r0);
r7=r7;
L6843f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6833136u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6833136u;goto out_flags;}goto L6843f0;}
L6843f9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833148u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6833158u,6833153u);r4=p;pc=t;goto out;}
L684406:steps+=11;
ST(u8,1,(88u+r4),2u,6833158u);
r1=LD(u32,4,(16u+r4),6833163u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833167u);r4=p;}
r1=LD(u32,4,(8547524u),6833168u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6833174u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6833183u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833188u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833189u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6833195u,6833190u);r4=p;pc=t;goto out;}
L68442b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6833200u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L684443;
L684436:steps+=3;
r2=LD(u32,4,(24u+r4),6833206u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6833210u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6833216u,6833211u);r4=p;pc=t;goto out;}
L684440:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684443:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6833219u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6833223u);
ST(u32,4,(40u+r4),r3,6833231u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6833235u);
if(cf)goto L684466;
L684459:steps+=3;
r0=LD(u32,4,(52u+r4),6833241u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833245u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6833251u,6833246u);r4=p;pc=t;goto out;}
L684463:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684466:steps+=1;
r0=LD(u32,4,(8u+r5),6833254u);
L684469:steps+=8;
r1=LD(u32,4,(80u+r4),6833257u);
ST(u32,4,(0u+X->fs),r1,6833261u);
{u32 x=LD(u32,4,r4,6833268u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6833269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6833270u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6833273u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6833274u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f684480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6833280u:goto L684480;
case 6833337u:goto L6844b9;
case 6833344u:goto L6844c0;
case 6833359u:goto L6844cf;
case 6833374u:goto L6844de;
case 6833380u:goto L6844e4;
case 6833384u:goto L6844e8;
case 6833416u:goto L684508;
case 6833425u:goto L684511;
case 6833442u:goto L684522;
case 6833476u:goto L684544;
case 6833485u:goto L68454d;
case 6833498u:goto L68455a;
case 6833535u:goto L68457f;
case 6833546u:goto L68458a;
case 6833556u:goto L684594;
case 6833559u:goto L684597;
case 6833581u:goto L6845ad;
case 6833591u:goto L6845b7;
case 6833594u:goto L6845ba;
case 6833597u:goto L6845bd;
default:goto out_flags;}
L684480:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6833280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6833286u);r4=p;}
{u32 x=7921947u,p=r4-4;ST(u32,4,p,x,6833288u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6833293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833299u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6833303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6833304u);r4=p;}
r0=LD(u32,4,(8474856u),6833305u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833312u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6833317u);
r0=LD(u32,4,(8u+r5),6833323u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6833328u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6845bd;
L6844b9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6833337u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6833344u,6833339u);r4=p;pc=t;goto out;}
L6844c0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6833347u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6833353u);
if(zf)goto L6844e4;
L6844cf:steps+=6;
r1=LD(u32,4,(16u+r5),6833359u);
r2=LD(u32,4,(12u+r5),6833362u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833365u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6833366u);r4=p;}
r6=r0;
{u32 t=6854544u,p=r4-4;ST(u32,4,p,6833374u,6833369u);r4=p;pc=t;goto out;}
L6844de:steps+=2;
ST(u32,4,(16u+r4),r0,6833374u);
goto L6844e8;
L6844e4:steps+=1;
ST(u32,4,(16u+r4),r3,6833380u);
L6844e8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6833384u);
r0=8039272u;
ST(u32,4,(72u+r4),15u,6833397u);
ST(u32,4,(68u+r4),r3,6833405u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6833409u);
r2=(1u+r0);
L684508:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6833416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6833416u;goto out_flags;}goto L684508;}
L684511:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833427u);r4=p;}
{u32 x=8039272u,p=r4-4;ST(u32,4,p,x,6833428u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6833442u,6833437u);r4=p;pc=t;goto out;}
L684522:steps+=8;
r0=LD(u32,4,(8u+r5),6833442u);
ST(u32,4,(88u+r4),1u,6833445u);
r1=LD(u32,4,(0u+r0),6833453u);
r0=r1;
ST(u32,4,(44u+r4),15u,6833457u);
ST(u32,4,(40u+r4),r3,6833465u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6833469u);
r6=(1u+r0);
L684544:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6833476u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6833476u;goto out_flags;}goto L684544;}
L68454d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833487u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833488u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6833498u,6833493u);r4=p;pc=t;goto out;}
L68455a:steps+=11;
ST(u8,1,(88u+r4),2u,6833498u);
r1=LD(u32,4,(16u+r4),6833503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833507u);r4=p;}
r1=LD(u32,4,(8547524u),6833508u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6833514u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6833523u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833528u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833529u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6833535u,6833530u);r4=p;pc=t;goto out;}
L68457f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6833540u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L684597;
L68458a:steps+=3;
r2=LD(u32,4,(24u+r4),6833546u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6833550u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6833556u,6833551u);r4=p;pc=t;goto out;}
L684594:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684597:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6833559u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6833563u);
ST(u32,4,(40u+r4),r3,6833571u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6833575u);
if(cf)goto L6845ba;
L6845ad:steps+=3;
r0=LD(u32,4,(52u+r4),6833581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6833591u,6833586u);r4=p;pc=t;goto out;}
L6845b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6845ba:steps+=1;
r0=LD(u32,4,(8u+r5),6833594u);
L6845bd:steps+=8;
r1=LD(u32,4,(80u+r4),6833597u);
ST(u32,4,(0u+X->fs),r1,6833601u);
{u32 x=LD(u32,4,r4,6833608u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6833609u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6833610u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6833613u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6833614u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6845e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6833632u:goto L6845e0;
case 6833689u:goto L684619;
case 6833696u:goto L684620;
case 6833711u:goto L68462f;
case 6833726u:goto L68463e;
case 6833732u:goto L684644;
case 6833736u:goto L684648;
case 6833768u:goto L684668;
case 6833777u:goto L684671;
case 6833794u:goto L684682;
case 6833828u:goto L6846a4;
case 6833837u:goto L6846ad;
case 6833850u:goto L6846ba;
case 6833887u:goto L6846df;
case 6833898u:goto L6846ea;
case 6833908u:goto L6846f4;
case 6833911u:goto L6846f7;
case 6833933u:goto L68470d;
case 6833943u:goto L684717;
case 6833946u:goto L68471a;
case 6833949u:goto L68471d;
default:goto out_flags;}
L6845e0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6833632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6833638u);r4=p;}
{u32 x=7921883u,p=r4-4;ST(u32,4,p,x,6833640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6833645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833651u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6833655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6833656u);r4=p;}
r0=LD(u32,4,(8474856u),6833657u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833664u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6833669u);
r0=LD(u32,4,(8u+r5),6833675u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6833680u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68471d;
L684619:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6833689u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6833696u,6833691u);r4=p;pc=t;goto out;}
L684620:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6833699u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6833705u);
if(zf)goto L684644;
L68462f:steps+=6;
r1=LD(u32,4,(16u+r5),6833711u);
r2=LD(u32,4,(12u+r5),6833714u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833717u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6833718u);r4=p;}
r6=r0;
{u32 t=6854640u,p=r4-4;ST(u32,4,p,6833726u,6833721u);r4=p;pc=t;goto out;}
L68463e:steps+=2;
ST(u32,4,(16u+r4),r0,6833726u);
goto L684648;
L684644:steps+=1;
ST(u32,4,(16u+r4),r3,6833732u);
L684648:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6833736u);
r0=8038708u;
ST(u32,4,(72u+r4),15u,6833749u);
ST(u32,4,(68u+r4),r3,6833757u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6833761u);
r2=(1u+r0);
L684668:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6833768u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6833768u;goto out_flags;}goto L684668;}
L684671:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833779u);r4=p;}
{u32 x=8038708u,p=r4-4;ST(u32,4,p,x,6833780u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6833794u,6833789u);r4=p;pc=t;goto out;}
L684682:steps+=8;
r0=LD(u32,4,(8u+r5),6833794u);
ST(u32,4,(88u+r4),1u,6833797u);
r1=LD(u32,4,(0u+r0),6833805u);
r0=r1;
ST(u32,4,(44u+r4),15u,6833809u);
ST(u32,4,(40u+r4),r3,6833817u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6833821u);
r6=(1u+r0);
L6846a4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6833828u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6833828u;goto out_flags;}goto L6846a4;}
L6846ad:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833840u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6833850u,6833845u);r4=p;pc=t;goto out;}
L6846ba:steps+=11;
ST(u8,1,(88u+r4),2u,6833850u);
r1=LD(u32,4,(16u+r4),6833855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833859u);r4=p;}
r1=LD(u32,4,(8547524u),6833860u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6833866u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6833875u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833880u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833881u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6833887u,6833882u);r4=p;pc=t;goto out;}
L6846df:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6833892u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6846f7;
L6846ea:steps+=3;
r2=LD(u32,4,(24u+r4),6833898u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6833902u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6833908u,6833903u);r4=p;pc=t;goto out;}
L6846f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6846f7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6833911u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6833915u);
ST(u32,4,(40u+r4),r3,6833923u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6833927u);
if(cf)goto L68471a;
L68470d:steps+=3;
r0=LD(u32,4,(52u+r4),6833933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833937u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6833943u,6833938u);r4=p;pc=t;goto out;}
L684717:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68471a:steps+=1;
r0=LD(u32,4,(8u+r5),6833946u);
L68471d:steps+=8;
r1=LD(u32,4,(80u+r4),6833949u);
ST(u32,4,(0u+X->fs),r1,6833953u);
{u32 x=LD(u32,4,r4,6833960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6833961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6833962u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6833965u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6833966u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f684740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6833984u:goto L684740;
case 6834041u:goto L684779;
case 6834048u:goto L684780;
case 6834063u:goto L68478f;
case 6834078u:goto L68479e;
case 6834084u:goto L6847a4;
case 6834088u:goto L6847a8;
case 6834120u:goto L6847c8;
case 6834129u:goto L6847d1;
case 6834146u:goto L6847e2;
case 6834180u:goto L684804;
case 6834189u:goto L68480d;
case 6834202u:goto L68481a;
case 6834239u:goto L68483f;
case 6834250u:goto L68484a;
case 6834260u:goto L684854;
case 6834263u:goto L684857;
case 6834285u:goto L68486d;
case 6834295u:goto L684877;
case 6834298u:goto L68487a;
case 6834301u:goto L68487d;
default:goto out_flags;}
L684740:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6833984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6833990u);r4=p;}
{u32 x=7921819u,p=r4-4;ST(u32,4,p,x,6833992u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6833997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834003u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6834007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6834008u);r4=p;}
r0=LD(u32,4,(8474856u),6834009u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834016u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6834021u);
r0=LD(u32,4,(8u+r5),6834027u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6834032u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68487d;
L684779:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6834041u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6834048u,6834043u);r4=p;pc=t;goto out;}
L684780:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6834051u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6834057u);
if(zf)goto L6847a4;
L68478f:steps+=6;
r1=LD(u32,4,(16u+r5),6834063u);
r2=LD(u32,4,(12u+r5),6834066u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834069u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6834070u);r4=p;}
r6=r0;
{u32 t=6854768u,p=r4-4;ST(u32,4,p,6834078u,6834073u);r4=p;pc=t;goto out;}
L68479e:steps+=2;
ST(u32,4,(16u+r4),r0,6834078u);
goto L6847a8;
L6847a4:steps+=1;
ST(u32,4,(16u+r4),r3,6834084u);
L6847a8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6834088u);
r0=8139648u;
ST(u32,4,(72u+r4),15u,6834101u);
ST(u32,4,(68u+r4),r3,6834109u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6834113u);
r2=(1u+r0);
L6847c8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6834120u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6834120u;goto out_flags;}goto L6847c8;}
L6847d1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834131u);r4=p;}
{u32 x=8139648u,p=r4-4;ST(u32,4,p,x,6834132u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6834146u,6834141u);r4=p;pc=t;goto out;}
L6847e2:steps+=8;
r0=LD(u32,4,(8u+r5),6834146u);
ST(u32,4,(88u+r4),1u,6834149u);
r1=LD(u32,4,(0u+r0),6834157u);
r0=r1;
ST(u32,4,(44u+r4),15u,6834161u);
ST(u32,4,(40u+r4),r3,6834169u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6834173u);
r6=(1u+r0);
L684804:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6834180u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6834180u;goto out_flags;}goto L684804;}
L68480d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834191u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834192u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6834202u,6834197u);r4=p;pc=t;goto out;}
L68481a:steps+=11;
ST(u8,1,(88u+r4),2u,6834202u);
r1=LD(u32,4,(16u+r4),6834207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834211u);r4=p;}
r1=LD(u32,4,(8547524u),6834212u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6834218u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6834227u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834232u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834233u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6834239u,6834234u);r4=p;pc=t;goto out;}
L68483f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6834244u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L684857;
L68484a:steps+=3;
r2=LD(u32,4,(24u+r4),6834250u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6834254u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6834260u,6834255u);r4=p;pc=t;goto out;}
L684854:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684857:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6834263u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6834267u);
ST(u32,4,(40u+r4),r3,6834275u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6834279u);
if(cf)goto L68487a;
L68486d:steps+=3;
r0=LD(u32,4,(52u+r4),6834285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834289u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6834295u,6834290u);r4=p;pc=t;goto out;}
L684877:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68487a:steps+=1;
r0=LD(u32,4,(8u+r5),6834298u);
L68487d:steps+=8;
r1=LD(u32,4,(80u+r4),6834301u);
ST(u32,4,(0u+X->fs),r1,6834305u);
{u32 x=LD(u32,4,r4,6834312u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6834313u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6834314u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6834317u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6834318u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6848a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6834336u:goto L6848a0;
case 6834393u:goto L6848d9;
case 6834400u:goto L6848e0;
case 6834415u:goto L6848ef;
case 6834430u:goto L6848fe;
case 6834436u:goto L684904;
case 6834440u:goto L684908;
case 6834472u:goto L684928;
case 6834481u:goto L684931;
case 6834498u:goto L684942;
case 6834532u:goto L684964;
case 6834541u:goto L68496d;
case 6834554u:goto L68497a;
case 6834591u:goto L68499f;
case 6834602u:goto L6849aa;
case 6834612u:goto L6849b4;
case 6834615u:goto L6849b7;
case 6834637u:goto L6849cd;
case 6834647u:goto L6849d7;
case 6834650u:goto L6849da;
case 6834653u:goto L6849dd;
default:goto out_flags;}
L6848a0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6834336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6834342u);r4=p;}
{u32 x=7921755u,p=r4-4;ST(u32,4,p,x,6834344u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6834349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834355u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6834359u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6834360u);r4=p;}
r0=LD(u32,4,(8474856u),6834361u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834368u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6834373u);
r0=LD(u32,4,(8u+r5),6834379u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6834384u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6849dd;
L6848d9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6834393u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6834400u,6834395u);r4=p;pc=t;goto out;}
L6848e0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6834403u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6834409u);
if(zf)goto L684904;
L6848ef:steps+=6;
r1=LD(u32,4,(16u+r5),6834415u);
r2=LD(u32,4,(12u+r5),6834418u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834421u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6834422u);r4=p;}
r6=r0;
{u32 t=6854864u,p=r4-4;ST(u32,4,p,6834430u,6834425u);r4=p;pc=t;goto out;}
L6848fe:steps+=2;
ST(u32,4,(16u+r4),r0,6834430u);
goto L684908;
L684904:steps+=1;
ST(u32,4,(16u+r4),r3,6834436u);
L684908:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6834440u);
r0=8139660u;
ST(u32,4,(72u+r4),15u,6834453u);
ST(u32,4,(68u+r4),r3,6834461u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6834465u);
r2=(1u+r0);
L684928:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6834472u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6834472u;goto out_flags;}goto L684928;}
L684931:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834483u);r4=p;}
{u32 x=8139660u,p=r4-4;ST(u32,4,p,x,6834484u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6834498u,6834493u);r4=p;pc=t;goto out;}
L684942:steps+=8;
r0=LD(u32,4,(8u+r5),6834498u);
ST(u32,4,(88u+r4),1u,6834501u);
r1=LD(u32,4,(0u+r0),6834509u);
r0=r1;
ST(u32,4,(44u+r4),15u,6834513u);
ST(u32,4,(40u+r4),r3,6834521u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6834525u);
r6=(1u+r0);
L684964:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6834532u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6834532u;goto out_flags;}goto L684964;}
L68496d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834543u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834544u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6834554u,6834549u);r4=p;pc=t;goto out;}
L68497a:steps+=11;
ST(u8,1,(88u+r4),2u,6834554u);
r1=LD(u32,4,(16u+r4),6834559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834563u);r4=p;}
r1=LD(u32,4,(8547524u),6834564u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6834570u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6834579u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834584u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834585u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6834591u,6834586u);r4=p;pc=t;goto out;}
L68499f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6834596u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6849b7;
L6849aa:steps+=3;
r2=LD(u32,4,(24u+r4),6834602u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6834606u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6834612u,6834607u);r4=p;pc=t;goto out;}
L6849b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6849b7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6834615u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6834619u);
ST(u32,4,(40u+r4),r3,6834627u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6834631u);
if(cf)goto L6849da;
L6849cd:steps+=3;
r0=LD(u32,4,(52u+r4),6834637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834641u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6834647u,6834642u);r4=p;pc=t;goto out;}
L6849d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6849da:steps+=1;
r0=LD(u32,4,(8u+r5),6834650u);
L6849dd:steps+=8;
r1=LD(u32,4,(80u+r4),6834653u);
ST(u32,4,(0u+X->fs),r1,6834657u);
{u32 x=LD(u32,4,r4,6834664u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6834665u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6834666u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6834669u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6834670u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f684a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6834688u:goto L684a00;
case 6834745u:goto L684a39;
case 6834752u:goto L684a40;
case 6834767u:goto L684a4f;
case 6834782u:goto L684a5e;
case 6834791u:goto L684a67;
case 6834795u:goto L684a6b;
case 6834824u:goto L684a88;
case 6834833u:goto L684a91;
case 6834846u:goto L684a9e;
case 6834880u:goto L684ac0;
case 6834889u:goto L684ac9;
case 6834902u:goto L684ad6;
case 6834938u:goto L684afa;
case 6834949u:goto L684b05;
case 6834959u:goto L684b0f;
case 6834962u:goto L684b12;
case 6834984u:goto L684b28;
case 6834994u:goto L684b32;
case 6834997u:goto L684b35;
case 6835020u:goto L684b4c;
default:goto out_flags;}
L684a00:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6834688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6834694u);r4=p;}
{u32 x=7921691u,p=r4-4;ST(u32,4,p,x,6834696u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6834701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834707u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6834711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6834712u);r4=p;}
r0=LD(u32,4,(8474856u),6834713u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834720u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6834725u);
r6=LD(u32,4,(8u+r5),6834731u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6834736u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684b4c;
L684a39:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6834745u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6834752u,6834747u);r4=p;pc=t;goto out;}
L684a40:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6834755u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6834761u);
if(zf)goto L684a67;
L684a4f:steps+=6;
r1=LD(u32,4,(16u+r5),6834767u);
r2=LD(u32,4,(12u+r5),6834770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834773u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6834774u);r4=p;}
r6=r0;
{u32 t=6854960u,p=r4-4;ST(u32,4,p,6834782u,6834777u);r4=p;pc=t;goto out;}
L684a5e:steps+=3;
r6=LD(u32,4,(8u+r5),6834782u);
ST(u32,4,(16u+r4),r0,6834785u);
goto L684a6b;
L684a67:steps+=1;
ST(u32,4,(16u+r4),r3,6834791u);
L684a6b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6834795u);
r0=r7;
ST(u32,4,(72u+r4),15u,6834805u);
ST(u32,4,(68u+r4),r3,6834813u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6834817u);
r2=(1u+r0);
L684a88:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6834824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6834824u;goto out_flags;}goto L684a88;}
L684a91:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834835u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6834836u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6834846u,6834841u);r4=p;pc=t;goto out;}
L684a9e:steps+=8;
ST(u32,4,(88u+r4),1u,6834846u);
r1=LD(u32,4,(0u+r6),6834854u);
r0=r1;
ST(u32,4,(44u+r4),15u,6834858u);
ST(u32,4,(40u+r4),r3,6834866u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6834870u);
r6=(1u+r0);
r1=(0u+r1);
L684ac0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6834880u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6834880u;goto out_flags;}goto L684ac0;}
L684ac9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834891u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834892u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6834902u,6834897u);r4=p;pc=t;goto out;}
L684ad6:steps+=11;
ST(u8,1,(88u+r4),2u,6834902u);
r0=LD(u32,4,(16u+r4),6834907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834911u);r4=p;}
r0=LD(u32,4,(8547524u),6834912u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6834917u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834926u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6834931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6834932u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6834938u,6834933u);r4=p;pc=t;goto out;}
L684afa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6834943u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L684b12;
L684b05:steps+=3;
r1=LD(u32,4,(24u+r4),6834949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6834953u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6834959u,6834954u);r4=p;pc=t;goto out;}
L684b0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684b12:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6834962u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6834966u);
ST(u32,4,(40u+r4),r3,6834974u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6834978u);
if(cf)goto L684b35;
L684b28:steps+=3;
r2=LD(u32,4,(52u+r4),6834984u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6834988u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6834994u,6834989u);r4=p;pc=t;goto out;}
L684b32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684b35:steps+=9;
r0=LD(u32,4,(8u+r5),6834997u);
r1=LD(u32,4,(80u+r4),6835000u);
ST(u32,4,(0u+X->fs),r1,6835004u);
{u32 x=LD(u32,4,r4,6835011u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6835012u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6835013u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6835016u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6835017u);r4+=16;goto out;}
L684b4c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6835022u);
ST(u32,4,(0u+X->fs),r1,6835026u);
{u32 x=LD(u32,4,r4,6835033u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6835034u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6835035u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6835038u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6835039u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f684b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6835056u:goto L684b70;
case 6835113u:goto L684ba9;
case 6835120u:goto L684bb0;
case 6835135u:goto L684bbf;
case 6835150u:goto L684bce;
case 6835159u:goto L684bd7;
case 6835163u:goto L684bdb;
case 6835192u:goto L684bf8;
case 6835201u:goto L684c01;
case 6835214u:goto L684c0e;
case 6835248u:goto L684c30;
case 6835257u:goto L684c39;
case 6835270u:goto L684c46;
case 6835306u:goto L684c6a;
case 6835317u:goto L684c75;
case 6835327u:goto L684c7f;
case 6835330u:goto L684c82;
case 6835352u:goto L684c98;
case 6835362u:goto L684ca2;
case 6835365u:goto L684ca5;
case 6835388u:goto L684cbc;
default:goto out_flags;}
L684b70:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6835056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6835062u);r4=p;}
{u32 x=7921627u,p=r4-4;ST(u32,4,p,x,6835064u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6835069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835075u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6835080u);r4=p;}
r0=LD(u32,4,(8474856u),6835081u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835088u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6835093u);
r6=LD(u32,4,(8u+r5),6835099u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6835104u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684cbc;
L684ba9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6835113u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6835120u,6835115u);r4=p;pc=t;goto out;}
L684bb0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6835123u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6835129u);
if(zf)goto L684bd7;
L684bbf:steps+=6;
r1=LD(u32,4,(16u+r5),6835135u);
r2=LD(u32,4,(12u+r5),6835138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835141u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6835142u);r4=p;}
r6=r0;
{u32 t=6855072u,p=r4-4;ST(u32,4,p,6835150u,6835145u);r4=p;pc=t;goto out;}
L684bce:steps+=3;
r6=LD(u32,4,(8u+r5),6835150u);
ST(u32,4,(16u+r4),r0,6835153u);
goto L684bdb;
L684bd7:steps+=1;
ST(u32,4,(16u+r4),r3,6835159u);
L684bdb:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6835163u);
r0=r7;
ST(u32,4,(72u+r4),15u,6835173u);
ST(u32,4,(68u+r4),r3,6835181u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6835185u);
r2=(1u+r0);
L684bf8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6835192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6835192u;goto out_flags;}goto L684bf8;}
L684c01:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6835204u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6835214u,6835209u);r4=p;pc=t;goto out;}
L684c0e:steps+=8;
ST(u32,4,(88u+r4),1u,6835214u);
r1=LD(u32,4,(0u+r6),6835222u);
r0=r1;
ST(u32,4,(44u+r4),15u,6835226u);
ST(u32,4,(40u+r4),r3,6835234u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6835238u);
r6=(1u+r0);
r1=(0u+r1);
L684c30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6835248u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6835248u;goto out_flags;}goto L684c30;}
L684c39:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835259u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835260u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6835270u,6835265u);r4=p;pc=t;goto out;}
L684c46:steps+=11;
ST(u8,1,(88u+r4),2u,6835270u);
r0=LD(u32,4,(16u+r4),6835275u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835279u);r4=p;}
r0=LD(u32,4,(8547524u),6835280u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6835285u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835294u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6835299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835300u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6835306u,6835301u);r4=p;pc=t;goto out;}
L684c6a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6835311u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L684c82;
L684c75:steps+=3;
r1=LD(u32,4,(24u+r4),6835317u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835321u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6835327u,6835322u);r4=p;pc=t;goto out;}
L684c7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684c82:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6835330u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6835334u);
ST(u32,4,(40u+r4),r3,6835342u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6835346u);
if(cf)goto L684ca5;
L684c98:steps+=3;
r2=LD(u32,4,(52u+r4),6835352u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6835356u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6835362u,6835357u);r4=p;pc=t;goto out;}
L684ca2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684ca5:steps+=9;
r0=LD(u32,4,(8u+r5),6835365u);
r1=LD(u32,4,(80u+r4),6835368u);
ST(u32,4,(0u+X->fs),r1,6835372u);
{u32 x=LD(u32,4,r4,6835379u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6835380u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6835381u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6835384u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6835385u);r4+=16;goto out;}
L684cbc:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6835390u);
ST(u32,4,(0u+X->fs),r1,6835394u);
{u32 x=LD(u32,4,r4,6835401u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6835402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6835403u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6835406u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6835407u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f684ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6835424u:goto L684ce0;
case 6835481u:goto L684d19;
case 6835488u:goto L684d20;
case 6835503u:goto L684d2f;
case 6835518u:goto L684d3e;
case 6835527u:goto L684d47;
case 6835531u:goto L684d4b;
case 6835560u:goto L684d68;
case 6835569u:goto L684d71;
case 6835582u:goto L684d7e;
case 6835616u:goto L684da0;
case 6835625u:goto L684da9;
case 6835638u:goto L684db6;
case 6835674u:goto L684dda;
case 6835685u:goto L684de5;
case 6835695u:goto L684def;
case 6835698u:goto L684df2;
case 6835720u:goto L684e08;
case 6835730u:goto L684e12;
case 6835733u:goto L684e15;
case 6835756u:goto L684e2c;
default:goto out_flags;}
L684ce0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6835424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6835430u);r4=p;}
{u32 x=7921563u,p=r4-4;ST(u32,4,p,x,6835432u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6835437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835443u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835447u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6835448u);r4=p;}
r0=LD(u32,4,(8474856u),6835449u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835456u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6835461u);
r6=LD(u32,4,(8u+r5),6835467u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6835472u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684e2c;
L684d19:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6835481u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6835488u,6835483u);r4=p;pc=t;goto out;}
L684d20:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6835491u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6835497u);
if(zf)goto L684d47;
L684d2f:steps+=6;
r1=LD(u32,4,(16u+r5),6835503u);
r2=LD(u32,4,(12u+r5),6835506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835509u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6835510u);r4=p;}
r6=r0;
{u32 t=6855168u,p=r4-4;ST(u32,4,p,6835518u,6835513u);r4=p;pc=t;goto out;}
L684d3e:steps+=3;
r6=LD(u32,4,(8u+r5),6835518u);
ST(u32,4,(16u+r4),r0,6835521u);
goto L684d4b;
L684d47:steps+=1;
ST(u32,4,(16u+r4),r3,6835527u);
L684d4b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6835531u);
r0=r7;
ST(u32,4,(72u+r4),15u,6835541u);
ST(u32,4,(68u+r4),r3,6835549u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6835553u);
r2=(1u+r0);
L684d68:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6835560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6835560u;goto out_flags;}goto L684d68;}
L684d71:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835571u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6835572u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6835582u,6835577u);r4=p;pc=t;goto out;}
L684d7e:steps+=8;
ST(u32,4,(88u+r4),1u,6835582u);
r1=LD(u32,4,(0u+r6),6835590u);
r0=r1;
ST(u32,4,(44u+r4),15u,6835594u);
ST(u32,4,(40u+r4),r3,6835602u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6835606u);
r6=(1u+r0);
r1=(0u+r1);
L684da0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6835616u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6835616u;goto out_flags;}goto L684da0;}
L684da9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835627u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835628u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6835638u,6835633u);r4=p;pc=t;goto out;}
L684db6:steps+=11;
ST(u8,1,(88u+r4),2u,6835638u);
r0=LD(u32,4,(16u+r4),6835643u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835647u);r4=p;}
r0=LD(u32,4,(8547524u),6835648u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6835653u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835662u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6835667u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835668u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6835674u,6835669u);r4=p;pc=t;goto out;}
L684dda:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6835679u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L684df2;
L684de5:steps+=3;
r1=LD(u32,4,(24u+r4),6835685u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835689u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6835695u,6835690u);r4=p;pc=t;goto out;}
L684def:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684df2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6835698u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6835702u);
ST(u32,4,(40u+r4),r3,6835710u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6835714u);
if(cf)goto L684e15;
L684e08:steps+=3;
r2=LD(u32,4,(52u+r4),6835720u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6835724u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6835730u,6835725u);r4=p;pc=t;goto out;}
L684e12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684e15:steps+=9;
r0=LD(u32,4,(8u+r5),6835733u);
r1=LD(u32,4,(80u+r4),6835736u);
ST(u32,4,(0u+X->fs),r1,6835740u);
{u32 x=LD(u32,4,r4,6835747u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6835748u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6835749u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6835752u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6835753u);r4+=16;goto out;}
L684e2c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6835758u);
ST(u32,4,(0u+X->fs),r1,6835762u);
{u32 x=LD(u32,4,r4,6835769u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6835770u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6835771u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6835774u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6835775u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f684e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6835792u:goto L684e50;
case 6835849u:goto L684e89;
case 6835856u:goto L684e90;
case 6835871u:goto L684e9f;
case 6835886u:goto L684eae;
case 6835895u:goto L684eb7;
case 6835899u:goto L684ebb;
case 6835928u:goto L684ed8;
case 6835937u:goto L684ee1;
case 6835950u:goto L684eee;
case 6835984u:goto L684f10;
case 6835993u:goto L684f19;
case 6836006u:goto L684f26;
case 6836042u:goto L684f4a;
case 6836053u:goto L684f55;
case 6836063u:goto L684f5f;
case 6836066u:goto L684f62;
case 6836088u:goto L684f78;
case 6836098u:goto L684f82;
case 6836101u:goto L684f85;
case 6836124u:goto L684f9c;
default:goto out_flags;}
L684e50:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6835792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6835798u);r4=p;}
{u32 x=7921499u,p=r4-4;ST(u32,4,p,x,6835800u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6835805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835811u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6835815u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6835816u);r4=p;}
r0=LD(u32,4,(8474856u),6835817u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835824u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6835829u);
r6=LD(u32,4,(8u+r5),6835835u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6835840u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684f9c;
L684e89:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6835849u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6835856u,6835851u);r4=p;pc=t;goto out;}
L684e90:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6835859u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6835865u);
if(zf)goto L684eb7;
L684e9f:steps+=6;
r1=LD(u32,4,(16u+r5),6835871u);
r2=LD(u32,4,(12u+r5),6835874u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835877u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6835878u);r4=p;}
r6=r0;
{u32 t=6855296u,p=r4-4;ST(u32,4,p,6835886u,6835881u);r4=p;pc=t;goto out;}
L684eae:steps+=3;
r6=LD(u32,4,(8u+r5),6835886u);
ST(u32,4,(16u+r4),r0,6835889u);
goto L684ebb;
L684eb7:steps+=1;
ST(u32,4,(16u+r4),r3,6835895u);
L684ebb:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6835899u);
r0=r7;
ST(u32,4,(72u+r4),15u,6835909u);
ST(u32,4,(68u+r4),r3,6835917u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6835921u);
r2=(1u+r0);
L684ed8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6835928u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6835928u;goto out_flags;}goto L684ed8;}
L684ee1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6835940u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6835950u,6835945u);r4=p;pc=t;goto out;}
L684eee:steps+=8;
ST(u32,4,(88u+r4),1u,6835950u);
r1=LD(u32,4,(0u+r6),6835958u);
r0=r1;
ST(u32,4,(44u+r4),15u,6835962u);
ST(u32,4,(40u+r4),r3,6835970u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6835974u);
r6=(1u+r0);
r1=(0u+r1);
L684f10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6835984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6835984u;goto out_flags;}goto L684f10;}
L684f19:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6835995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6835996u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6836006u,6836001u);r4=p;pc=t;goto out;}
L684f26:steps+=11;
ST(u8,1,(88u+r4),2u,6836006u);
r0=LD(u32,4,(16u+r4),6836011u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836015u);r4=p;}
r0=LD(u32,4,(8547524u),6836016u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6836021u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836030u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6836035u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836036u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6836042u,6836037u);r4=p;pc=t;goto out;}
L684f4a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6836047u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L684f62;
L684f55:steps+=3;
r1=LD(u32,4,(24u+r4),6836053u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836057u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6836063u,6836058u);r4=p;pc=t;goto out;}
L684f5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684f62:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6836066u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6836070u);
ST(u32,4,(40u+r4),r3,6836078u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6836082u);
if(cf)goto L684f85;
L684f78:steps+=3;
r2=LD(u32,4,(52u+r4),6836088u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6836092u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6836098u,6836093u);r4=p;pc=t;goto out;}
L684f82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L684f85:steps+=9;
r0=LD(u32,4,(8u+r5),6836101u);
r1=LD(u32,4,(80u+r4),6836104u);
ST(u32,4,(0u+X->fs),r1,6836108u);
{u32 x=LD(u32,4,r4,6836115u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6836116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6836117u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6836120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6836121u);r4+=16;goto out;}
L684f9c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6836126u);
ST(u32,4,(0u+X->fs),r1,6836130u);
{u32 x=LD(u32,4,r4,6836137u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6836138u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6836139u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6836142u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6836143u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f684fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6836160u:goto L684fc0;
case 6836211u:goto L684ff3;
case 6836231u:goto L685007;
case 6836405u:goto L6850b5;
default:goto out_flags;}
L684fc0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6836160u);r4=p;}
{u32 x=7921430u,p=r4-4;ST(u32,4,p,x,6836162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6836167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836173u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836175u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6836176u);r4=p;}
r0=LD(u32,4,(8474856u),6836177u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836184u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6836189u);
r6=LD(u32,4,(32u+r4),6836195u);
r0=LD(u32,4,(36u+r4),6836199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836205u);r4=p;}
{u32 t=5371456u,p=r4-4;ST(u32,4,p,6836211u,6836206u);r4=p;pc=t;goto out;}
L684ff3:steps+=4;
r7=(224u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6836217u);r4=p;}
ST(u32,4,(28u+r4),0u,6836218u);
{u32 t=7119120u,p=r4-4;ST(u32,4,p,6836231u,6836226u);r4=p;pc=t;goto out;}
L685007:steps+=20;
ST(u8,1,(24u+r4),1u,6836231u);
ST(u32,4,(268u+r6),8040108u,6836236u);
ST(u32,4,(272u+r6),8040128u,6836246u);
ST(u32,4,(276u+r6),8040152u,6836256u);
ST(u32,4,(280u+r6),8040136u,6836266u);
ST(u32,4,(264u+r6),8040160u,6836276u);
ST(u32,4,(268u+r6),8040200u,6836286u);
ST(u32,4,(272u+r6),8040220u,6836296u);
ST(u32,4,(276u+r6),8040228u,6836306u);
ST(u32,4,(280u+r6),8040236u,6836316u);
r0=r6;
ST(u32,4,(0u+r6),8145972u,6836328u);
ST(u32,4,(136u+r6),8146432u,6836334u);
ST(u32,4,(0u+r7),8146464u,6836344u);
ST(u32,4,(264u+r6),8146504u,6836350u);
ST(u32,4,(268u+r6),8146544u,6836360u);
ST(u32,4,(272u+r6),8146564u,6836370u);
ST(u32,4,(276u+r6),8146572u,6836380u);
ST(u32,4,(280u+r6),8146580u,6836390u);
{u32 t=6848096u,p=r4-4;ST(u32,4,p,6836405u,6836400u);r4=p;pc=t;goto out;}
L6850b5:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),6836407u);
ST(u32,4,(0u+X->fs),r1,6836411u);
{u32 x=LD(u32,4,r4,6836418u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6836419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6836420u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6836424u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6850d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6836432u:goto L6850d0;
case 6836491u:goto L68510b;
case 6836498u:goto L685112;
case 6836513u:goto L685121;
case 6836528u:goto L685130;
case 6836534u:goto L685136;
case 6836538u:goto L68513a;
case 6836576u:goto L685160;
case 6836585u:goto L685169;
case 6836602u:goto L68517a;
case 6836640u:goto L6851a0;
case 6836649u:goto L6851a9;
case 6836662u:goto L6851b6;
case 6836699u:goto L6851db;
case 6836710u:goto L6851e6;
case 6836720u:goto L6851f0;
case 6836723u:goto L6851f3;
case 6836745u:goto L685209;
case 6836755u:goto L685213;
case 6836758u:goto L685216;
case 6836761u:goto L685219;
default:goto out_flags;}
L6850d0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6836432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6836438u);r4=p;}
{u32 x=7921371u,p=r4-4;ST(u32,4,p,x,6836440u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6836445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836451u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6836455u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836456u);r4=p;}
r0=LD(u32,4,(8474856u),6836457u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836464u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6836469u);
r0=LD(u32,4,(8u+r5),6836475u);
r1=LD(u32,4,(0u+r0),6836478u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6836482u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685219;
L68510b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6836491u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6836498u,6836493u);r4=p;pc=t;goto out;}
L685112:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6836501u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6836507u);
if(zf)goto L685136;
L685121:steps+=6;
r2=LD(u32,4,(16u+r5),6836513u);
r1=LD(u32,4,(12u+r5),6836516u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6836519u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836520u);r4=p;}
r6=r0;
{u32 t=6855392u,p=r4-4;ST(u32,4,p,6836528u,6836523u);r4=p;pc=t;goto out;}
L685130:steps+=2;
ST(u32,4,(16u+r4),r0,6836528u);
goto L68513a;
L685136:steps+=1;
ST(u32,4,(16u+r4),r3,6836534u);
L68513a:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6836538u);
r0=8139960u;
ST(u32,4,(72u+r4),15u,6836551u);
ST(u32,4,(68u+r4),r3,6836559u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6836563u);
r2=(1u+r0);
r3=(0u+r3);
L685160:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6836576u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6836576u;goto out_flags;}goto L685160;}
L685169:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836587u);r4=p;}
{u32 x=8139960u,p=r4-4;ST(u32,4,p,x,6836588u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6836602u,6836597u);r4=p;pc=t;goto out;}
L68517a:steps+=10;
r2=LD(u32,4,(8u+r5),6836602u);
ST(u32,4,(88u+r4),1u,6836605u);
r0=LD(u32,4,(0u+r2),6836613u);
r1=LD(u32,4,(0u+r0),6836615u);
r0=r1;
ST(u32,4,(44u+r4),15u,6836619u);
ST(u32,4,(40u+r4),r3,6836627u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6836631u);
r6=(1u+r0);
r7=r7;
L6851a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6836640u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6836640u;goto out_flags;}goto L6851a0;}
L6851a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836652u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6836662u,6836657u);r4=p;pc=t;goto out;}
L6851b6:steps+=11;
ST(u8,1,(88u+r4),2u,6836662u);
r1=LD(u32,4,(16u+r4),6836667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836671u);r4=p;}
r1=LD(u32,4,(8547524u),6836672u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6836678u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6836687u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836692u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836693u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6836699u,6836694u);r4=p;pc=t;goto out;}
L6851db:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6836704u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6851f3;
L6851e6:steps+=3;
r2=LD(u32,4,(24u+r4),6836710u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6836714u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6836720u,6836715u);r4=p;pc=t;goto out;}
L6851f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6851f3:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6836723u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6836727u);
ST(u32,4,(40u+r4),r3,6836735u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6836739u);
if(cf)goto L685216;
L685209:steps+=3;
r0=LD(u32,4,(52u+r4),6836745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836749u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6836755u,6836750u);r4=p;pc=t;goto out;}
L685213:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685216:steps+=1;
r0=LD(u32,4,(8u+r5),6836758u);
L685219:steps+=8;
r1=LD(u32,4,(80u+r4),6836761u);
ST(u32,4,(0u+X->fs),r1,6836765u);
{u32 x=LD(u32,4,r4,6836772u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6836773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6836774u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6836777u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6836778u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f685230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6836784u:goto L685230;
case 6836843u:goto L68526b;
case 6836850u:goto L685272;
case 6836865u:goto L685281;
case 6836880u:goto L685290;
case 6836889u:goto L685299;
case 6836893u:goto L68529d;
case 6836928u:goto L6852c0;
case 6836937u:goto L6852c9;
case 6836950u:goto L6852d6;
case 6836983u:goto L6852f7;
case 6836992u:goto L685300;
case 6837005u:goto L68530d;
case 6837042u:goto L685332;
case 6837053u:goto L68533d;
case 6837063u:goto L685347;
case 6837066u:goto L68534a;
case 6837088u:goto L685360;
case 6837098u:goto L68536a;
case 6837101u:goto L68536d;
case 6837124u:goto L685384;
default:goto out_flags;}
L685230:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6836784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6836790u);r4=p;}
{u32 x=7921307u,p=r4-4;ST(u32,4,p,x,6836792u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6836797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836803u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6836807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6836808u);r4=p;}
r0=LD(u32,4,(8474856u),6836809u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836816u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6836821u);
r6=LD(u32,4,(8u+r5),6836827u);
r0=LD(u32,4,(0u+r6),6836830u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6836834u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685384;
L68526b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6836843u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6836850u,6836845u);r4=p;pc=t;goto out;}
L685272:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6836853u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6836859u);
if(zf)goto L685299;
L685281:steps+=6;
r1=LD(u32,4,(16u+r5),6836865u);
r2=LD(u32,4,(12u+r5),6836868u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836871u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6836872u);r4=p;}
r6=r0;
{u32 t=6855488u,p=r4-4;ST(u32,4,p,6836880u,6836875u);r4=p;pc=t;goto out;}
L685290:steps+=3;
r6=LD(u32,4,(8u+r5),6836880u);
ST(u32,4,(16u+r4),r0,6836883u);
goto L68529d;
L685299:steps+=1;
ST(u32,4,(16u+r4),r3,6836889u);
L68529d:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6836893u);
r0=r7;
ST(u32,4,(72u+r4),15u,6836903u);
ST(u32,4,(68u+r4),r3,6836911u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6836915u);
r2=(1u+r0);
r3=(0u+r3);
L6852c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6836928u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6836928u;goto out_flags;}goto L6852c0;}
L6852c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6836940u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6836950u,6836945u);r4=p;pc=t;goto out;}
L6852d6:steps+=8;
ST(u32,4,(88u+r4),1u,6836950u);
r0=LD(u32,4,(0u+r6),6836958u);
r1=LD(u32,4,(0u+r0),6836960u);
r0=r1;
ST(u32,4,(44u+r4),15u,6836964u);
ST(u32,4,(40u+r4),r3,6836972u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6836976u);
r6=(1u+r0);
L6852f7:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6836983u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6836983u;goto out_flags;}goto L6852f7;}
L685300:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6836994u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6836995u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6837005u,6837000u);r4=p;pc=t;goto out;}
L68530d:steps+=11;
ST(u8,1,(88u+r4),2u,6837005u);
r1=LD(u32,4,(16u+r4),6837010u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837014u);r4=p;}
r1=LD(u32,4,(8547524u),6837015u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6837021u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6837030u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837035u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837036u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6837042u,6837037u);r4=p;pc=t;goto out;}
L685332:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6837047u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68534a;
L68533d:steps+=3;
r2=LD(u32,4,(24u+r4),6837053u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6837057u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6837063u,6837058u);r4=p;pc=t;goto out;}
L685347:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68534a:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6837066u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6837070u);
ST(u32,4,(40u+r4),r3,6837078u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6837082u);
if(cf)goto L68536d;
L685360:steps+=3;
r0=LD(u32,4,(52u+r4),6837088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837092u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6837098u,6837093u);r4=p;pc=t;goto out;}
L68536a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68536d:steps+=9;
r0=LD(u32,4,(8u+r5),6837101u);
r1=LD(u32,4,(80u+r4),6837104u);
ST(u32,4,(0u+X->fs),r1,6837108u);
{u32 x=LD(u32,4,r4,6837115u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6837116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6837117u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6837120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6837121u);r4+=16;goto out;}
L685384:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6837126u);
ST(u32,4,(0u+X->fs),r1,6837130u);
{u32 x=LD(u32,4,r4,6837137u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6837138u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6837139u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6837142u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6837143u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6853a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837152u:goto L6853a0;
case 6837211u:goto L6853db;
case 6837218u:goto L6853e2;
case 6837233u:goto L6853f1;
case 6837248u:goto L685400;
case 6837257u:goto L685409;
case 6837261u:goto L68540d;
case 6837296u:goto L685430;
case 6837305u:goto L685439;
case 6837318u:goto L685446;
case 6837351u:goto L685467;
case 6837360u:goto L685470;
case 6837373u:goto L68547d;
case 6837410u:goto L6854a2;
case 6837421u:goto L6854ad;
case 6837431u:goto L6854b7;
case 6837434u:goto L6854ba;
case 6837456u:goto L6854d0;
case 6837466u:goto L6854da;
case 6837469u:goto L6854dd;
case 6837492u:goto L6854f4;
default:goto out_flags;}
L6853a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6837152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6837158u);r4=p;}
{u32 x=7921243u,p=r4-4;ST(u32,4,p,x,6837160u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6837165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837171u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6837175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837176u);r4=p;}
r0=LD(u32,4,(8474856u),6837177u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837184u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6837189u);
r6=LD(u32,4,(8u+r5),6837195u);
r0=LD(u32,4,(0u+r6),6837198u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6837202u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6854f4;
L6853db:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6837211u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6837218u,6837213u);r4=p;pc=t;goto out;}
L6853e2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6837221u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6837227u);
if(zf)goto L685409;
L6853f1:steps+=6;
r1=LD(u32,4,(16u+r5),6837233u);
r2=LD(u32,4,(12u+r5),6837236u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837239u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6837240u);r4=p;}
r6=r0;
{u32 t=6855616u,p=r4-4;ST(u32,4,p,6837248u,6837243u);r4=p;pc=t;goto out;}
L685400:steps+=3;
r6=LD(u32,4,(8u+r5),6837248u);
ST(u32,4,(16u+r4),r0,6837251u);
goto L68540d;
L685409:steps+=1;
ST(u32,4,(16u+r4),r3,6837257u);
L68540d:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6837261u);
r0=r7;
ST(u32,4,(72u+r4),15u,6837271u);
ST(u32,4,(68u+r4),r3,6837279u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6837283u);
r2=(1u+r0);
r3=(0u+r3);
L685430:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6837296u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6837296u;goto out_flags;}goto L685430;}
L685439:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6837308u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6837318u,6837313u);r4=p;pc=t;goto out;}
L685446:steps+=8;
ST(u32,4,(88u+r4),1u,6837318u);
r0=LD(u32,4,(0u+r6),6837326u);
r1=LD(u32,4,(0u+r0),6837328u);
r0=r1;
ST(u32,4,(44u+r4),15u,6837332u);
ST(u32,4,(40u+r4),r3,6837340u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6837344u);
r6=(1u+r0);
L685467:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6837351u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6837351u;goto out_flags;}goto L685467;}
L685470:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837362u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837363u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6837373u,6837368u);r4=p;pc=t;goto out;}
L68547d:steps+=11;
ST(u8,1,(88u+r4),2u,6837373u);
r1=LD(u32,4,(16u+r4),6837378u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837382u);r4=p;}
r1=LD(u32,4,(8547524u),6837383u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6837389u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6837398u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837404u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6837410u,6837405u);r4=p;pc=t;goto out;}
L6854a2:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6837415u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6854ba;
L6854ad:steps+=3;
r2=LD(u32,4,(24u+r4),6837421u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6837425u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6837431u,6837426u);r4=p;pc=t;goto out;}
L6854b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6854ba:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6837434u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6837438u);
ST(u32,4,(40u+r4),r3,6837446u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6837450u);
if(cf)goto L6854dd;
L6854d0:steps+=3;
r0=LD(u32,4,(52u+r4),6837456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837460u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6837466u,6837461u);r4=p;pc=t;goto out;}
L6854da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6854dd:steps+=9;
r0=LD(u32,4,(8u+r5),6837469u);
r1=LD(u32,4,(80u+r4),6837472u);
ST(u32,4,(0u+X->fs),r1,6837476u);
{u32 x=LD(u32,4,r4,6837483u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6837484u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6837485u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6837488u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6837489u);r4+=16;goto out;}
L6854f4:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6837494u);
ST(u32,4,(0u+X->fs),r1,6837498u);
{u32 x=LD(u32,4,r4,6837505u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6837506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6837507u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6837510u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6837511u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f685510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837520u:goto L685510;
case 6837577u:goto L685549;
case 6837584u:goto L685550;
case 6837599u:goto L68555f;
case 6837614u:goto L68556e;
case 6837620u:goto L685574;
case 6837624u:goto L685578;
case 6837656u:goto L685598;
case 6837665u:goto L6855a1;
case 6837682u:goto L6855b2;
case 6837716u:goto L6855d4;
case 6837725u:goto L6855dd;
case 6837738u:goto L6855ea;
case 6837775u:goto L68560f;
case 6837786u:goto L68561a;
case 6837796u:goto L685624;
case 6837799u:goto L685627;
case 6837821u:goto L68563d;
case 6837831u:goto L685647;
case 6837834u:goto L68564a;
case 6837837u:goto L68564d;
default:goto out_flags;}
L685510:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6837520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6837526u);r4=p;}
{u32 x=7921179u,p=r4-4;ST(u32,4,p,x,6837528u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6837533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837539u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6837543u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837544u);r4=p;}
r0=LD(u32,4,(8474856u),6837545u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837552u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6837557u);
r0=LD(u32,4,(8u+r5),6837563u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6837568u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68564d;
L685549:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6837577u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6837584u,6837579u);r4=p;pc=t;goto out;}
L685550:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6837587u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6837593u);
if(zf)goto L685574;
L68555f:steps+=6;
r1=LD(u32,4,(16u+r5),6837599u);
r2=LD(u32,4,(12u+r5),6837602u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837605u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6837606u);r4=p;}
r6=r0;
{u32 t=6855712u,p=r4-4;ST(u32,4,p,6837614u,6837609u);r4=p;pc=t;goto out;}
L68556e:steps+=2;
ST(u32,4,(16u+r4),r0,6837614u);
goto L685578;
L685574:steps+=1;
ST(u32,4,(16u+r4),r3,6837620u);
L685578:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6837624u);
r0=8039272u;
ST(u32,4,(72u+r4),15u,6837637u);
ST(u32,4,(68u+r4),r3,6837645u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6837649u);
r2=(1u+r0);
L685598:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6837656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6837656u;goto out_flags;}goto L685598;}
L6855a1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837667u);r4=p;}
{u32 x=8039272u,p=r4-4;ST(u32,4,p,x,6837668u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6837682u,6837677u);r4=p;pc=t;goto out;}
L6855b2:steps+=8;
r0=LD(u32,4,(8u+r5),6837682u);
ST(u32,4,(88u+r4),1u,6837685u);
r1=LD(u32,4,(0u+r0),6837693u);
r0=r1;
ST(u32,4,(44u+r4),15u,6837697u);
ST(u32,4,(40u+r4),r3,6837705u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6837709u);
r6=(1u+r0);
L6855d4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6837716u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6837716u;goto out_flags;}goto L6855d4;}
L6855dd:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837727u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837728u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6837738u,6837733u);r4=p;pc=t;goto out;}
L6855ea:steps+=11;
ST(u8,1,(88u+r4),2u,6837738u);
r1=LD(u32,4,(16u+r4),6837743u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837747u);r4=p;}
r1=LD(u32,4,(8547524u),6837748u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6837754u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6837763u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837769u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6837775u,6837770u);r4=p;pc=t;goto out;}
L68560f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6837780u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685627;
L68561a:steps+=3;
r2=LD(u32,4,(24u+r4),6837786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6837790u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6837796u,6837791u);r4=p;pc=t;goto out;}
L685624:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685627:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6837799u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6837803u);
ST(u32,4,(40u+r4),r3,6837811u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6837815u);
if(cf)goto L68564a;
L68563d:steps+=3;
r0=LD(u32,4,(52u+r4),6837821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837825u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6837831u,6837826u);r4=p;pc=t;goto out;}
L685647:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68564a:steps+=1;
r0=LD(u32,4,(8u+r5),6837834u);
L68564d:steps+=8;
r1=LD(u32,4,(80u+r4),6837837u);
ST(u32,4,(0u+X->fs),r1,6837841u);
{u32 x=LD(u32,4,r4,6837848u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6837849u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6837850u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6837853u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6837854u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f685670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6837872u:goto L685670;
case 6837929u:goto L6856a9;
case 6837936u:goto L6856b0;
case 6837951u:goto L6856bf;
case 6837966u:goto L6856ce;
case 6837975u:goto L6856d7;
case 6837979u:goto L6856db;
case 6838008u:goto L6856f8;
case 6838017u:goto L685701;
case 6838030u:goto L68570e;
case 6838064u:goto L685730;
case 6838073u:goto L685739;
case 6838086u:goto L685746;
case 6838122u:goto L68576a;
case 6838133u:goto L685775;
case 6838143u:goto L68577f;
case 6838146u:goto L685782;
case 6838168u:goto L685798;
case 6838178u:goto L6857a2;
case 6838181u:goto L6857a5;
case 6838204u:goto L6857bc;
default:goto out_flags;}
L685670:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6837872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6837878u);r4=p;}
{u32 x=7921115u,p=r4-4;ST(u32,4,p,x,6837880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6837885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837891u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6837895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6837896u);r4=p;}
r0=LD(u32,4,(8474856u),6837897u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6837904u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6837909u);
r6=LD(u32,4,(8u+r5),6837915u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6837920u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6857bc;
L6856a9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6837929u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6837936u,6837931u);r4=p;pc=t;goto out;}
L6856b0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6837939u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6837945u);
if(zf)goto L6856d7;
L6856bf:steps+=6;
r1=LD(u32,4,(16u+r5),6837951u);
r2=LD(u32,4,(12u+r5),6837954u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6837957u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6837958u);r4=p;}
r6=r0;
{u32 t=6855808u,p=r4-4;ST(u32,4,p,6837966u,6837961u);r4=p;pc=t;goto out;}
L6856ce:steps+=3;
r6=LD(u32,4,(8u+r5),6837966u);
ST(u32,4,(16u+r4),r0,6837969u);
goto L6856db;
L6856d7:steps+=1;
ST(u32,4,(16u+r4),r3,6837975u);
L6856db:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6837979u);
r0=r7;
ST(u32,4,(72u+r4),15u,6837989u);
ST(u32,4,(68u+r4),r3,6837997u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6838001u);
r2=(1u+r0);
L6856f8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6838008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6838008u;goto out_flags;}goto L6856f8;}
L685701:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6838020u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6838030u,6838025u);r4=p;pc=t;goto out;}
L68570e:steps+=8;
ST(u32,4,(88u+r4),1u,6838030u);
r1=LD(u32,4,(0u+r6),6838038u);
r0=r1;
ST(u32,4,(44u+r4),15u,6838042u);
ST(u32,4,(40u+r4),r3,6838050u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6838054u);
r6=(1u+r0);
r1=(0u+r1);
L685730:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6838064u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6838064u;goto out_flags;}goto L685730;}
L685739:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838075u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838076u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6838086u,6838081u);r4=p;pc=t;goto out;}
L685746:steps+=11;
ST(u8,1,(88u+r4),2u,6838086u);
r0=LD(u32,4,(16u+r4),6838091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838095u);r4=p;}
r0=LD(u32,4,(8547524u),6838096u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6838101u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838110u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6838115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838116u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6838122u,6838117u);r4=p;pc=t;goto out;}
L68576a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6838127u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685782;
L685775:steps+=3;
r1=LD(u32,4,(24u+r4),6838133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838137u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6838143u,6838138u);r4=p;pc=t;goto out;}
L68577f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685782:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6838146u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6838150u);
ST(u32,4,(40u+r4),r3,6838158u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6838162u);
if(cf)goto L6857a5;
L685798:steps+=3;
r2=LD(u32,4,(52u+r4),6838168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6838172u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6838178u,6838173u);r4=p;pc=t;goto out;}
L6857a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6857a5:steps+=9;
r0=LD(u32,4,(8u+r5),6838181u);
r1=LD(u32,4,(80u+r4),6838184u);
ST(u32,4,(0u+X->fs),r1,6838188u);
{u32 x=LD(u32,4,r4,6838195u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6838196u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6838197u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6838200u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6838201u);r4+=16;goto out;}
L6857bc:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6838206u);
ST(u32,4,(0u+X->fs),r1,6838210u);
{u32 x=LD(u32,4,r4,6838217u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6838218u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6838219u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6838222u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6838223u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6857e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838240u:goto L6857e0;
case 6838297u:goto L685819;
case 6838304u:goto L685820;
case 6838319u:goto L68582f;
case 6838334u:goto L68583e;
case 6838343u:goto L685847;
case 6838347u:goto L68584b;
case 6838376u:goto L685868;
case 6838385u:goto L685871;
case 6838398u:goto L68587e;
case 6838432u:goto L6858a0;
case 6838441u:goto L6858a9;
case 6838454u:goto L6858b6;
case 6838490u:goto L6858da;
case 6838501u:goto L6858e5;
case 6838511u:goto L6858ef;
case 6838514u:goto L6858f2;
case 6838536u:goto L685908;
case 6838546u:goto L685912;
case 6838549u:goto L685915;
case 6838572u:goto L68592c;
default:goto out_flags;}
L6857e0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6838240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6838246u);r4=p;}
{u32 x=7921051u,p=r4-4;ST(u32,4,p,x,6838248u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6838253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838259u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6838263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838264u);r4=p;}
r0=LD(u32,4,(8474856u),6838265u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838272u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6838277u);
r6=LD(u32,4,(8u+r5),6838283u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6838288u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68592c;
L685819:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6838297u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6838304u,6838299u);r4=p;pc=t;goto out;}
L685820:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6838307u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6838313u);
if(zf)goto L685847;
L68582f:steps+=6;
r1=LD(u32,4,(16u+r5),6838319u);
r2=LD(u32,4,(12u+r5),6838322u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838325u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6838326u);r4=p;}
r6=r0;
{u32 t=6855904u,p=r4-4;ST(u32,4,p,6838334u,6838329u);r4=p;pc=t;goto out;}
L68583e:steps+=3;
r6=LD(u32,4,(8u+r5),6838334u);
ST(u32,4,(16u+r4),r0,6838337u);
goto L68584b;
L685847:steps+=1;
ST(u32,4,(16u+r4),r3,6838343u);
L68584b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6838347u);
r0=r7;
ST(u32,4,(72u+r4),15u,6838357u);
ST(u32,4,(68u+r4),r3,6838365u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6838369u);
r2=(1u+r0);
L685868:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6838376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6838376u;goto out_flags;}goto L685868;}
L685871:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6838388u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6838398u,6838393u);r4=p;pc=t;goto out;}
L68587e:steps+=8;
ST(u32,4,(88u+r4),1u,6838398u);
r1=LD(u32,4,(0u+r6),6838406u);
r0=r1;
ST(u32,4,(44u+r4),15u,6838410u);
ST(u32,4,(40u+r4),r3,6838418u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6838422u);
r6=(1u+r0);
r1=(0u+r1);
L6858a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6838432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6838432u;goto out_flags;}goto L6858a0;}
L6858a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838444u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6838454u,6838449u);r4=p;pc=t;goto out;}
L6858b6:steps+=11;
ST(u8,1,(88u+r4),2u,6838454u);
r0=LD(u32,4,(16u+r4),6838459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838463u);r4=p;}
r0=LD(u32,4,(8547524u),6838464u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6838469u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838478u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6838483u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838484u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6838490u,6838485u);r4=p;pc=t;goto out;}
L6858da:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6838495u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6858f2;
L6858e5:steps+=3;
r1=LD(u32,4,(24u+r4),6838501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838505u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6838511u,6838506u);r4=p;pc=t;goto out;}
L6858ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6858f2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6838514u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6838518u);
ST(u32,4,(40u+r4),r3,6838526u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6838530u);
if(cf)goto L685915;
L685908:steps+=3;
r2=LD(u32,4,(52u+r4),6838536u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6838540u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6838546u,6838541u);r4=p;pc=t;goto out;}
L685912:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685915:steps+=9;
r0=LD(u32,4,(8u+r5),6838549u);
r1=LD(u32,4,(80u+r4),6838552u);
ST(u32,4,(0u+X->fs),r1,6838556u);
{u32 x=LD(u32,4,r4,6838563u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6838564u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6838565u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6838568u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6838569u);r4+=16;goto out;}
L68592c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6838574u);
ST(u32,4,(0u+X->fs),r1,6838578u);
{u32 x=LD(u32,4,r4,6838585u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6838586u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6838587u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6838590u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6838591u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
