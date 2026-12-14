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
u32 a1_f435430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4412464u:goto L435430;
case 4412573u:goto L43549d;
case 4412601u:goto L4354b9;
case 4412613u:goto L4354c5;
case 4412623u:goto L4354cf;
case 4412626u:goto L4354d2;
case 4412652u:goto L4354ec;
case 4412660u:goto L4354f4;
case 4412666u:goto L4354fa;
case 4412677u:goto L435505;
case 4412689u:goto L435511;
case 4412706u:goto L435522;
case 4412718u:goto L43552e;
case 4412721u:goto L435531;
case 4412749u:goto L43554d;
case 4412755u:goto L435553;
case 4412758u:goto L435556;
case 4412783u:goto L43556f;
case 4412798u:goto L43557e;
default:goto out_flags;}
L435430:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4412464u);r4=p;}
{u32 x=7883137u,p=r4-4;ST(u32,4,p,x,4412466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4412471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4412477u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4412481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412483u);r4=p;}
r0=LD(u32,4,(8474856u),4412484u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4412491u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4412496u);
r6=LD(u32,4,(64u+r4),4412502u);
r7=(96u+r6);
ST(u32,4,(0u+r6),8048660u,4412509u);
ST(u32,4,(0u+r7),8048676u,4412515u);
ST(u32,4,(232u+r6),8048960u,4412521u);
ST(u32,4,(56u+r4),4u,4412531u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4412539u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8048152u,p=r4-4;ST(u32,4,p,x,4412543u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4412552u);
ST(u32,4,(48u+r4),r3,4412560u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4412564u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4412573u,4412568u);r4=p;pc=t;goto out;}
L43549d:steps+=8;
ST(u8,1,(56u+r4),5u,4412573u);
r0=LD(u32,4,(8546708u),4412578u);
r1=LD(u32,4,(1588u+r0),4412583u);
r2=LD(u32,4,(0u+r1),4412589u);
r2=LD(u32,4,(24u+r2),4412591u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4412598u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4412601u,4412599u);r4=p;pc=t;goto out;}
L4354b9:steps+=3;
ST(u8,1,(56u+r4),4u,4412601u);
{u32 x=LD(u32,4,(44u+r4),4412606u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4354d2;
L4354c5:steps+=3;
r0=LD(u32,4,(24u+r4),4412613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4412617u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4412623u,4412618u);r4=p;pc=t;goto out;}
L4354cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4354d2:steps+=6;
r1=LD(u32,4,(288u+r6),4412626u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4412634u);
ST(u32,4,(40u+r4),r3,4412642u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4412646u);
if(zf)goto L4354f4;
L4354ec:steps+=4;
r2=LD(u32,4,(0u+r1),4412652u);
r0=LD(u32,4,(0u+r2),4412654u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4412656u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4412660u,4412658u);r4=p;pc=t;goto out;}
L4354f4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412660u);r4=p;}
{u32 t=4412832u,p=r4-4;ST(u32,4,p,4412666u,4412661u);r4=p;pc=t;goto out;}
L4354fa:steps+=2;
r3=(268u+r6);
{u32 t=4435760u,p=r4-4;ST(u32,4,p,4412677u,4412672u);r4=p;pc=t;goto out;}
L435505:steps+=4;
r0=LD(u32,4,(256u+r6),4412677u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435531;
L435511:steps+=5;
r2=LD(u32,4,(64u+r4),4412689u);
r1=LD(u32,4,(260u+r6),4412693u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4412699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4412700u);r4=p;}
{u32 t=4449936u,p=r4-4;ST(u32,4,p,4412706u,4412701u);r4=p;pc=t;goto out;}
L435522:steps+=3;
r0=LD(u32,4,(256u+r6),4412706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4412712u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4412718u,4412713u);r4=p;pc=t;goto out;}
L43552e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435531:steps+=6;
ST(u32,4,(256u+r6),r3,4412721u);
ST(u32,4,(260u+r6),r3,4412727u);
ST(u32,4,(264u+r6),r3,4412733u);
r0=LD(u32,4,(240u+r6),4412739u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435556;
L43554d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4412749u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4412755u,4412750u);r4=p;pc=t;goto out;}
L435553:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435556:steps+=5;
r1=r7;
ST(u32,4,(240u+r6),r3,4412760u);
ST(u32,4,(244u+r6),r3,4412766u);
ST(u32,4,(248u+r6),r3,4412772u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,4412783u,4412778u);r4=p;pc=t;goto out;}
L43556f:steps+=3;
r1=r6;
ST(u32,4,(56u+r4),4294967295u,4412785u);
{u32 t=7026816u,p=r4-4;ST(u32,4,p,4412798u,4412793u);r4=p;pc=t;goto out;}
L43557e:steps+=8;
r1=LD(u32,4,(48u+r4),4412798u);
ST(u32,4,(0u+X->fs),r1,4412802u);
{u32 x=LD(u32,4,r4,4412809u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4412810u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4412811u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4412812u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4412816u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4355a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4412832u:goto L4355a0;
case 4412853u:goto L4355b5;
case 4412870u:goto L4355c6;
case 4412902u:goto L4355e6;
case 4412909u:goto L4355ed;
case 4412937u:goto L435609;
case 4412942u:goto L43560e;
case 4412953u:goto L435619;
case 4412961u:goto L435621;
case 4412976u:goto L435630;
case 4412983u:goto L435637;
case 4413011u:goto L435653;
case 4413016u:goto L435658;
case 4413035u:goto L43566b;
case 4413067u:goto L43568b;
case 4413074u:goto L435692;
case 4413102u:goto L4356ae;
case 4413107u:goto L4356b3;
case 4413122u:goto L4356c2;
case 4413150u:goto L4356de;
case 4413155u:goto L4356e3;
case 4413170u:goto L4356f2;
case 4413178u:goto L4356fa;
case 4413198u:goto L43570e;
case 4413212u:goto L43571c;
case 4413217u:goto L435721;
case 4413245u:goto L43573d;
default:goto out_flags;}
L4355a0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4412835u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4412836u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412837u);r4=p;}
r6=LD(u32,4,(24u+r4),4412838u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412842u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4355b5:steps+=5;
r0=LD(u32,4,(4u+r6),4412853u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4412860u);
if(zf)goto L43571c;
L4355c6:steps+=11;
r1=LD(u32,4,(8u+r6),4412870u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4412880u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412880u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43571c;
L4355e6:steps+=3;
r0=LD(u32,4,(4u+r6),4412902u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435609;
L4355ed:steps+=11;
r1=LD(u32,4,(8u+r6),4412909u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4412919u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412919u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43560e;
L435609:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4412942u,4412937u);r4=p;pc=t;goto out;}
L43560e:steps+=4;
r0=LD(u32,4,(4u+r6),4412942u);
r1=LD(u32,4,(76u+r0+(r7<<0)),4412945u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435621;
L435619:steps+=4;
r2=LD(u32,4,(0u+r1),4412953u);
r0=LD(u32,4,(0u+r2),4412955u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4412957u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4412961u,4412959u);r4=p;pc=t;goto out;}
L435621:steps+=2;
ST(u32,4,(16u+r4),0u,4412961u);
r4=(0u+r4);
L435630:steps+=3;
r0=LD(u32,4,(4u+r6),4412976u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435653;
L435637:steps+=11;
r1=LD(u32,4,(8u+r6),4412983u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4412993u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412993u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L435658;
L435653:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4413016u,4413011u);r4=p;pc=t;goto out;}
L435658:steps+=5;
r1=LD(u32,4,(4u+r6),4413016u);
r2=LD(u32,4,(20u+r1+(r7<<0)),4413019u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r1+(r7<<0));
if(zf)goto L43570e;
L43566b:steps+=11;
r1=LD(u32,4,(8u+r0),4413035u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413045u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413045u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43570e;
L43568b:steps+=3;
r0=LD(u32,4,(4u+r6),4413067u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4356ae;
L435692:steps+=11;
r1=LD(u32,4,(8u+r6),4413074u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413084u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413084u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4356b3;
L4356ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4413107u,4413102u);r4=p;pc=t;goto out;}
L4356b3:steps+=5;
r2=LD(u32,4,(4u+r6),4413107u);
r0=LD(u32,4,(20u+r7+(r2<<0)),4413110u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(16u+r7+(r2<<0));
if(zf)goto L4356de;
L4356c2:steps+=11;
r1=LD(u32,4,(8u+r7),4413122u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413132u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413132u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4356e3;
L4356de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4413155u,4413150u);r4=p;pc=t;goto out;}
L4356e3:steps+=5;
r0=LD(u32,4,(4u+r7),4413155u);
r1=LD(u32,4,(16u+r4),4413158u);
r1=LD(u32,4,(84u+r1+(r0<<0)),4413162u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4356fa;
L4356f2:steps+=4;
r2=LD(u32,4,(0u+r1),4413170u);
r0=LD(u32,4,(0u+r2),4413172u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4413174u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4413178u,4413176u);r4=p;pc=t;goto out;}
L4356fa:steps+=4;
r7=LD(u32,4,(20u+r4),4413178u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),4413185u),y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4413185u);}
{if(steps>=X->end){pc=4412976u;goto out_flags;}goto L435630;}
L43570e:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4412853u;goto out_flags;}goto L4355b5;}
L43571c:steps+=1;
{u32 t=4432848u,p=r4-4;ST(u32,4,p,4413217u,4413212u);r4=p;pc=t;goto out;}
L435721:steps+=6;
r0=LD(u32,4,(28u+r4),4413217u);
r6=LD(u32,4,(8546708u),4413221u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413227u);r4=p;}
ST(u32,4,(296u+r0),r3,4413228u);
ST(u32,4,(284u+r0),r3,4413234u);
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4413245u,4413240u);r4=p;pc=t;goto out;}
L43573d:steps+=6;
{u32 x=LD(u32,4,r4,4413245u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4413246u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4413247u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4413248u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4413252u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f435750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4413264u:goto L435750;
case 4413325u:goto L43578d;
case 4413329u:goto L435791;
case 4413356u:goto L4357ac;
case 4413370u:goto L4357ba;
case 4413380u:goto L4357c4;
case 4413411u:goto L4357e3;
case 4413416u:goto L4357e8;
case 4413447u:goto L435807;
case 4413451u:goto L43580b;
case 4413480u:goto L435828;
case 4413496u:goto L435838;
case 4413525u:goto L435855;
case 4413530u:goto L43585a;
case 4413542u:goto L435866;
case 4413554u:goto L435872;
case 4413572u:goto L435884;
case 4413583u:goto L43588f;
case 4413591u:goto L435897;
case 4413599u:goto L43589f;
case 4413613u:goto L4358ad;
case 4413637u:goto L4358c5;
case 4413668u:goto L4358e4;
case 4413699u:goto L435903;
case 4413711u:goto L43590f;
case 4413723u:goto L43591b;
case 4413741u:goto L43592d;
case 4413754u:goto L43593a;
case 4413762u:goto L435942;
case 4413771u:goto L43594b;
case 4413776u:goto L435950;
case 4413796u:goto L435964;
case 4413832u:goto L435988;
case 4413839u:goto L43598f;
case 4413852u:goto L43599c;
case 4413863u:goto L4359a7;
case 4413873u:goto L4359b1;
case 4413881u:goto L4359b9;
case 4413913u:goto L4359d9;
case 4413956u:goto L435a04;
case 4413979u:goto L435a1b;
case 4414010u:goto L435a3a;
case 4414021u:goto L435a45;
case 4414031u:goto L435a4f;
case 4414034u:goto L435a52;
case 4414056u:goto L435a68;
case 4414066u:goto L435a72;
case 4414069u:goto L435a75;
case 4414102u:goto L435a96;
case 4414112u:goto L435aa0;
case 4414115u:goto L435aa3;
case 4414142u:goto L435abe;
case 4414150u:goto L435ac6;
case 4414153u:goto L435ac9;
case 4414163u:goto L435ad3;
case 4414176u:goto L435ae0;
case 4414184u:goto L435ae8;
case 4414186u:goto L435aea;
case 4414233u:goto L435b19;
default:goto out_flags;}
L435750:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4413264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4413270u);r4=p;}
{u32 x=7905046u,p=r4-4;ST(u32,4,p,x,4413272u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4413277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413283u);r4=p;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4413291u);r4=p;}
r0=LD(u32,4,(8474856u),4413292u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413299u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,4413307u);
r0=LD(u32,4,(272u+r7),4413313u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L435791;
L43578d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4357ac;
L435791:steps+=9;
r1=LD(u32,4,(276u+r7),4413329u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413342u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413342u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4357ac:steps+=3;
{u32 x=LD(u32,4,(292u+r7),4413356u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(272u+r7),4413362u);
if(!cf)goto L435807;
L4357ba:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8546572u),4413372u);
if(zf)goto L4357e3;
L4357c4:steps+=11;
r1=LD(u32,4,(276u+r7),4413380u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413393u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413393u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4357e8;
L4357e3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4413416u,4413411u);r4=p;pc=t;goto out;}
L4357e8:steps+=6;
r0=LD(u32,4,(8546572u),4413416u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(272u+r7),4413427u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(292u+r7),r0,4413433u);
ST(u32,4,(284u+r7),r6,4413439u);
goto L435866;
L435807:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435866;
L43580b:steps+=10;
r1=LD(u32,4,(276u+r7),4413451u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413464u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413464u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L435866;
L435828:steps+=4;
ST(u32,4,(292u+r7),r3,4413480u);
r0=LD(u32,4,(272u+r7),4413486u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435855;
L435838:steps+=10;
r1=LD(u32,4,(276u+r7),4413496u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413509u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413509u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L43585a;
L435855:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4413530u,4413525u);r4=p;pc=t;goto out;}
L43585a:steps+=2;
r1=LD(u32,4,(272u+r7),4413530u);
ST(u32,4,(284u+r7),r1,4413536u);
L435866:steps+=2;
{u32 x=LD(u8,1,(8546541u),4413542u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L435ad3;
L435872:steps+=3;
r0=LD(u32,4,(284u+r7),4413554u);
{u32 x=LD(u32,4,(128u+r0),4413560u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43594b;
L435884:steps+=3;
r1=LD(u32,4,(76u+r0),4413572u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43594b;
L43588f:steps+=2;
r2=(108u+r0);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4413591u,4413586u);r4=p;pc=t;goto out;}
L435897:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43594b;
L43589f:steps+=3;
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4413599u);r4=p;}
r1=(108u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4413613u,4413608u);r4=p;pc=t;goto out;}
L4358ad:steps+=4;
{u32 x=8048180u,p=r4-4;ST(u32,4,p,x,4413613u);r4=p;}
r1=(164u+r4);
ST(u32,4,(204u+r4),r3,4413625u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4413637u,4413632u);r4=p;pc=t;goto out;}
L4358c5:steps+=7;
ST(u8,1,(200u+r4),1u,4413637u);
r2=LD(u32,4,(284u+r7),4413645u);
{u32 x=r2,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4413654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413655u);r4=p;}
r6=(140u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4413668u,4413663u);r4=p;pc=t;goto out;}
L4358e4:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(200u+r4),2u,4413671u);
r1=LD(u32,4,(8546708u),4413679u);
r2=LD(u32,4,(0u+r1),4413685u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413687u);r4=p;}
r6=(108u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4413692u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413693u);r4=p;}
r0=LD(u32,4,(120u+r2),4413694u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4413699u,4413697u);r4=p;pc=t;goto out;}
L435903:steps+=2;
r1=(132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4413711u,4413706u);r4=p;pc=t;goto out;}
L43590f:steps+=2;
r1=(160u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4413723u,4413718u);r4=p;pc=t;goto out;}
L43591b:steps+=3;
r1=r6;
ST(u32,4,(200u+r4),4294967295u,4413725u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4413741u,4413736u);r4=p;pc=t;goto out;}
L43592d:steps+=4;
r1=LD(u32,4,(284u+r7),4413741u);
r1=LD(u32,4,(76u+r1),4413747u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435942;
L43593a:steps+=4;
r2=LD(u32,4,(0u+r1),4413754u);
r0=LD(u32,4,(0u+r2),4413756u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4413758u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4413762u,4413760u);r4=p;pc=t;goto out;}
L435942:steps+=2;
r1=LD(u32,4,(284u+r7),4413762u);
ST(u32,4,(76u+r1),r3,4413768u);
L43594b:steps+=2;
ST(u32,4,(12u+r4),r3,4413771u);

L435950:steps+=5;
r0=LD(u32,4,(284u+r7),4413776u);
r1=(16u+r0);
r0=LD(u32,4,(4u+r1),4413785u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435ad3;
L435964:steps+=12;
r6=LD(u32,4,(8u+r1),4413796u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413806u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413806u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r4),4413820u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L435ad3;
L435988:steps+=2;
r0=r2;
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4413839u,4413834u);r4=p;pc=t;goto out;}
L43598f:steps+=3;
{u32 x=LD(u32,4,(76u+r0),4413839u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4413842u);
if(zf)goto L435ac9;
L43599c:steps+=3;
r1=LD(u32,4,(84u+r0),4413852u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435ac9;
L4359a7:steps+=3;
r6=(56u+r0);
r2=r6;
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4413873u,4413868u);r4=p;pc=t;goto out;}
L4359b1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L435ac9;
L4359b9:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4413881u);r4=p;}
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4413883u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4413892u);
ST(u32,4,(48u+r4),r3,4413900u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4413904u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4413913u,4413908u);r4=p;pc=t;goto out;}
L4359d9:steps+=8;
ST(u32,4,(200u+r4),3u,4413913u);
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4413924u);r4=p;}
{u32 x=8048212u,p=r4-4;ST(u32,4,p,x,4413926u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4413935u);
ST(u32,4,(76u+r4),r3,4413943u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4413947u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4413956u,4413951u);r4=p;pc=t;goto out;}
L435a04:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4413956u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4413961u);r4=p;}
r6=(84u+r4);
ST(u8,1,(208u+r4),4u,4413966u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4413979u,4413974u);r4=p;pc=t;goto out;}
L435a1b:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(200u+r4),5u,4413982u);
r1=LD(u32,4,(8546708u),4413990u);
r2=LD(u32,4,(0u+r1),4413996u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413998u);r4=p;}
r6=(24u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414004u);r4=p;}
r0=LD(u32,4,(120u+r2),4414005u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4414010u,4414008u);r4=p;pc=t;goto out;}
L435a3a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(100u+r4),4414015u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L435a52;
L435a45:steps+=3;
r1=LD(u32,4,(80u+r4),4414021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414025u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4414031u,4414026u);r4=p;pc=t;goto out;}
L435a4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435a52:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4414034u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,4414038u);
ST(u32,4,(96u+r4),r3,4414046u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4414050u);
if(cf)goto L435a75;
L435a68:steps+=3;
r2=LD(u32,4,(52u+r4),4414056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4414060u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4414066u,4414061u);r4=p;pc=t;goto out;}
L435a72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435a75:steps+=6;
ST(u32,4,(200u+r4),4294967295u,4414069u);
{u32 x=LD(u32,4,(44u+r4),4414080u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,4414084u);
ST(u32,4,(68u+r4),r3,4414092u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4414096u);
if(cf)goto L435aa3;
L435a96:steps+=3;
r0=LD(u32,4,(24u+r4),4414102u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414106u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4414112u,4414107u);r4=p;pc=t;goto out;}
L435aa0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435aa3:steps+=7;
r6=LD(u32,4,(16u+r4),4414115u);
r1=LD(u32,4,(84u+r6),4414119u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4414124u);
ST(u32,4,(40u+r4),r3,4414132u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4414136u);
if(zf)goto L435ac6;
L435abe:steps+=4;
r2=LD(u32,4,(0u+r1),4414142u);
r0=LD(u32,4,(0u+r2),4414144u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4414146u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4414150u,4414148u);r4=p;pc=t;goto out;}
L435ac6:steps+=1;
ST(u32,4,(84u+r6),r3,4414150u);
L435ac9:steps+=2;
{u32 x=LD(u32,4,(12u+r4),4414153u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4414153u);}
{if(steps>=X->end){pc=4413776u;goto out_flags;}goto L435950;}
L435ad3:steps+=4;
r0=LD(u32,4,(284u+r7),4414163u);
r6=LD(u32,4,(76u+r0),4414169u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435aea;
L435ae0:steps+=2;
r3=(80u+r0);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4414184u,4414179u);r4=p;pc=t;goto out;}
L435ae8:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L435aea:steps+=8;
r6=LD(u32,4,(8546708u),4414186u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414192u);r4=p;}
ST(u32,4,(300u+r7),r3,4414193u);
ST(u8,1,(341u+r7),((r3>>0)&255u),4414199u);
ST(u8,1,(342u+r7),1u,4414205u);
ST(u32,4,(308u+r7),302u,4414212u);
ST(u32,4,(312u+r7),r3,4414222u);
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4414233u,4414228u);r4=p;pc=t;goto out;}
L435b19:steps+=8;
r1=LD(u32,4,(192u+r4),4414233u);
ST(u32,4,(0u+X->fs),r1,4414240u);
{u32 x=LD(u32,4,r4,4414247u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4414248u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4414249u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4414252u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4414253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f435b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414256u:goto L435b30;
case 4414273u:goto L435b41;
default:goto out_flags;}
L435b30:steps+=4;
r0=LD(u32,4,(292u+r1),4414256u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414262u);r4=p;}
ST(u32,4,(8546572u),r0,4414263u);
{u32 t=4412832u,p=r4-4;ST(u32,4,p,4414273u,4414268u);r4=p;pc=t;goto out;}
L435b41:steps+=1;
{pc=LD(u32,4,r4,4414273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f435b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414288u:goto L435b50;
case 4414361u:goto L435b99;
case 4414366u:goto L435b9e;
case 4414374u:goto L435ba6;
case 4414379u:goto L435bab;
case 4414393u:goto L435bb9;
case 4414403u:goto L435bc3;
case 4414426u:goto L435bda;
case 4414435u:goto L435be3;
case 4414442u:goto L435bea;
case 4414468u:goto L435c04;
case 4414473u:goto L435c09;
default:goto out_flags;}
L435b50:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4414288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4414294u);r4=p;}
{u32 x=7893083u,p=r4-4;ST(u32,4,p,x,4414296u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4414301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414307u);r4=p;}
{u32 x=r4,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414314u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4414315u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414316u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414317u);r4=p;}
r0=LD(u32,4,(8474856u),4414318u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414325u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,4414333u);
r5=r1;
r6=LD(u32,4,(244u+r5),4414341u);
{u32 x=LD(u32,4,(240u+r5),4414347u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(236u+r5);
if((cf|zf))goto L435b9e;
L435b99:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4414366u,4414361u);r4=p;pc=t;goto out;}
L435b9e:steps+=3;
r7=LD(u32,4,(4u+r3),4414366u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),4414369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L435bab;
L435ba6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4414379u,4414374u);r4=p;pc=t;goto out;}
L435bab:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414379u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414380u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414381u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414382u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414387u);r4=p;}
{u32 t=4434400u,p=r4-4;ST(u32,4,p,4414393u,4414388u);r4=p;pc=t;goto out;}
L435bb9:steps+=3;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414397u);r4=p;}
{u32 t=4410464u,p=r4-4;ST(u32,4,p,4414403u,4414398u);r4=p;pc=t;goto out;}
L435bc3:steps+=6;
r7=(268u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414411u);r4=p;}
r6=r7;
ST(u32,4,(236u+r4),r3,4414414u);
{u32 t=4432672u,p=r4-4;ST(u32,4,p,4414426u,4414421u);r4=p;pc=t;goto out;}
L435bda:steps+=2;
r6=(32u+r4);
{u32 t=4414528u,p=r4-4;ST(u32,4,p,4414435u,4414430u);r4=p;pc=t;goto out;}
L435be3:steps+=3;
r0=LD(u32,4,(4u+r7),4414435u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435c04;
L435bea:steps+=10;
r1=LD(u32,4,(8u+r7),4414442u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4414452u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414452u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L435c09;
L435c04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4414473u,4414468u);r4=p;pc=t;goto out;}
L435c09:steps+=13;
r1=LD(u32,4,(4u+r7),4414473u);
ST(u32,4,(284u+r5),r1,4414476u);
ST(u32,4,(292u+r5),r3,4414482u);
r1=LD(u32,4,(224u+r4),4414488u);
ST(u32,4,(0u+X->fs),r1,4414495u);
{u32 x=LD(u32,4,r4,4414502u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4414503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4414504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4414505u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4414506u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4414509u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4414510u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f435c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414528u:goto L435c40;
case 4414538u:goto L435c4a;
case 4414547u:goto L435c53;
case 4414550u:goto L435c56;
case 4414580u:goto L435c74;
case 4414589u:goto L435c7d;
case 4414592u:goto L435c80;
case 4414608u:goto L435c90;
case 4414614u:goto L435c96;
case 4414617u:goto L435c99;
case 4414632u:goto L435ca8;
case 4414641u:goto L435cb1;
case 4414644u:goto L435cb4;
case 4414661u:goto L435cc5;
case 4414670u:goto L435cce;
case 4414684u:goto L435cdc;
case 4414693u:goto L435ce5;
case 4414696u:goto L435ce8;
default:goto out_flags;}
L435c40:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414528u);r4=p;}
{u32 x=LD(u32,4,(132u+r6),4414529u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L435c56;
L435c4a:steps+=3;
r0=LD(u32,4,(112u+r6),4414538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414541u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4414547u,4414542u);r4=p;pc=t;goto out;}
L435c53:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435c56:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414550u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414553u);r4=p;}
r7=15u;
ST(u32,4,(132u+r6),r7,4414559u);
ST(u32,4,(128u+r6),r3,4414565u);
ST(u8,1,(112u+r6),((r3>>0)&255u),4414571u);
{u32 x=LD(u32,4,(104u+r6),4414574u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L435c80;
L435c74:steps+=3;
r1=LD(u32,4,(84u+r6),4414580u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414583u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4414589u,4414584u);r4=p;pc=t;goto out;}
L435c7d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435c80:steps+=6;
ST(u32,4,(104u+r6),r7,4414592u);
ST(u32,4,(100u+r6),r3,4414595u);
ST(u8,1,(84u+r6),((r3>>0)&255u),4414598u);
r0=LD(u32,4,(64u+r6),4414601u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435c99;
L435c90:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414608u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4414614u,4414609u);r4=p;pc=t;goto out;}
L435c96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435c99:steps+=5;
ST(u32,4,(64u+r6),r3,4414617u);
ST(u32,4,(68u+r6),r3,4414620u);
ST(u32,4,(72u+r6),r3,4414623u);
{u32 x=LD(u32,4,(56u+r6),4414626u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L435cb4;
L435ca8:steps+=3;
r2=LD(u32,4,(36u+r6),4414632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4414635u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4414641u,4414636u);r4=p;pc=t;goto out;}
L435cb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435cb4:steps+=5;
ST(u32,4,(52u+r6),r3,4414644u);
ST(u32,4,(56u+r6),r7,4414647u);
ST(u8,1,(36u+r6),((r3>>0)&255u),4414650u);
r3=(16u+r6);
{u32 t=4433936u,p=r4-4;ST(u32,4,p,4414661u,4414656u);r4=p;pc=t;goto out;}
L435cc5:steps+=4;
r0=LD(u32,4,(4u+r6),4414661u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435ce8;
L435cce:steps+=5;
r1=LD(u32,4,(8u+r4),4414670u);
r2=LD(u32,4,(8u+r6),4414674u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414677u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4414678u);r4=p;}
{u32 t=4449280u,p=r4-4;ST(u32,4,p,4414684u,4414679u);r4=p;pc=t;goto out;}
L435cdc:steps+=3;
r0=LD(u32,4,(4u+r6),4414684u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414687u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4414693u,4414688u);r4=p;pc=t;goto out;}
L435ce5:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435ce8:steps+=7;
ST(u32,4,(4u+r6),r7,4414696u);
ST(u32,4,(8u+r6),r7,4414699u);
ST(u32,4,(12u+r6),r7,4414702u);
{u32 x=LD(u32,4,r4,4414705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4414706u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4414707u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4414708u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f435d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414720u:goto L435d00;
case 4414749u:goto L435d1d;
case 4414776u:goto L435d38;
case 4414789u:goto L435d45;
case 4414820u:goto L435d64;
case 4414825u:goto L435d69;
case 4414854u:goto L435d86;
case 4414859u:goto L435d8b;
case 4414867u:goto L435d93;
case 4414872u:goto L435d98;
case 4414876u:goto L435d9c;
case 4414881u:goto L435da1;
case 4414901u:goto L435db5;
case 4414912u:goto L435dc0;
case 4414919u:goto L435dc7;
case 4414931u:goto L435dd3;
case 4414935u:goto L435dd7;
case 4414947u:goto L435de3;
case 4414952u:goto L435de8;
case 4414967u:goto L435df7;
case 4414978u:goto L435e02;
case 4414985u:goto L435e09;
case 4414990u:goto L435e0e;
case 4414998u:goto L435e16;
case 4415003u:goto L435e1b;
case 4415019u:goto L435e2b;
case 4415030u:goto L435e36;
case 4415054u:goto L435e4e;
case 4415065u:goto L435e59;
case 4415069u:goto L435e5d;
case 4415073u:goto L435e61;
case 4415077u:goto L435e65;
case 4415103u:goto L435e7f;
case 4415108u:goto L435e84;
case 4415140u:goto L435ea4;
case 4415144u:goto L435ea8;
case 4415170u:goto L435ec2;
default:goto out_flags;}
L435d00:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4414720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414729u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4414730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414731u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414732u);r4=p;}
r7=r1;
r0=LD(u32,4,(272u+r7),4414735u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,4414743u);
if(zf)goto L435d38;
L435d1d:steps+=9;
r1=LD(u32,4,(276u+r7),4414749u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4414762u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414762u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L435d38:steps+=4;
r5=(4294967295u+r0);
r0=LD(u32,4,(272u+r7),4414779u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435d64;
L435d45:steps+=11;
r1=LD(u32,4,(276u+r7),4414789u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4414802u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414802u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L435d69;
L435d64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4414825u,4414820u);r4=p;pc=t;goto out;}
L435d69:steps+=6;
r6=LD(u32,4,(244u+r7),4414825u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r5,y=(LD(u32,4,(272u+r7),4414837u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r7),4414849u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L435d8b;
L435d86:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4414859u,4414854u);r4=p;pc=t;goto out;}
L435d8b:steps+=3;
r3=LD(u32,4,(4u+r7),4414859u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4414862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L435d98;
L435d93:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4414872u,4414867u);r4=p;pc=t;goto out;}
L435d98:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435da1;
L435d9c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4414881u,4414876u);r4=p;pc=t;goto out;}
L435da1:steps+=8;
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4411072u,p=r4-4;ST(u32,4,p,x,4414885u);r4=p;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414894u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414895u);r4=p;}
{u32 t=4447888u,p=r4-4;ST(u32,4,p,4414901u,4414896u);r4=p;pc=t;goto out;}
L435db5:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4414906u);
r7=r7;
L435dc0:steps+=3;
r1=LD(u32,4,(4u+r7),4414912u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435e02;
L435dc7:steps+=5;
r0=LD(u32,4,(8u+r7),4414919u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L435e02;
L435dd3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435de3;
L435dd7:steps+=5;
r0=LD(u32,4,(8u+r7),4414935u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L435de8;
L435de3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4414952u,4414947u);r4=p;pc=t;goto out;}
L435de8:steps+=4;
r1=LD(u32,4,(4u+r7),4414952u);
r3=(4u+r1+(r6<<3));
r6=(60u+r5);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4414967u,4414962u);r4=p;pc=t;goto out;}
L435df7:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4414967u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4414967u);}
r6=LD(u32,4,(20u+r4),4414972u);
{if(steps>=X->end){pc=4414912u;goto out_flags;}goto L435dc0;}
L435e02:steps+=3;
r3=LD(u32,4,(8u+r7),4414978u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L435e0e;
L435e09:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4414990u,4414985u);r4=p;pc=t;goto out;}
L435e0e:steps+=3;
r6=LD(u32,4,(4u+r7),4414990u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4414993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L435e1b;
L435e16:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4415003u,4414998u);r4=p;pc=t;goto out;}
L435e1b:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415006u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4415011u);r4=p;}
r3=r7;
{u32 t=4434400u,p=r4-4;ST(u32,4,p,4415019u,4415014u);r4=p;pc=t;goto out;}
L435e2b:steps+=3;
r6=LD(u32,4,(4u+r5),4415019u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435ec2;
L435e36:steps+=9;
r1=LD(u32,4,(8u+r5),4415030u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4415040u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4415040u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L435ec2;
L435e4e:steps+=4;
r1=r5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4431072u,p=r4-4;ST(u32,4,p,4415065u,4415060u);r4=p;pc=t;goto out;}
L435e59:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L435ea8;
L435e5d:steps+=1;
ST(u32,4,(20u+r4),r3,4415069u);
L435e61:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435e7f;
L435e65:steps+=10;
r1=LD(u32,4,(8u+r5),4415077u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4415087u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4415087u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L435e84;
L435e7f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4415108u,4415103u);r4=p;pc=t;goto out;}
L435e84:steps+=9;
r0=LD(u32,4,(20u+r4),4415108u);
r6=LD(u32,4,(4u+r5),4415112u);
r1=LD(u32,4,(16u+r0+(r6<<0)),4415115u);
r3=(20u+r3+(r1<<0));
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r0,4415131u);
{u32 t=4431072u,p=r4-4;ST(u32,4,p,4415140u,4415135u);r4=p;pc=t;goto out;}
L435ea4:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4415073u;goto out_flags;}goto L435e61;}
L435ea8:steps+=8;
r2=LD(u32,4,(28u+r4),4415144u);
r0=LD(u32,4,(152u+r2),4415148u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(140u+r5),r0,4415164u);
L435ec2:steps+=7;
{u32 x=LD(u32,4,r4,4415170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4415171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4415172u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4415173u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4415176u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4415177u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f435ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4415184u:goto L435ed0;
case 4415273u:goto L435f29;
case 4415277u:goto L435f2d;
case 4415304u:goto L435f48;
case 4415317u:goto L435f55;
case 4415348u:goto L435f74;
case 4415353u:goto L435f79;
case 4415384u:goto L435f98;
case 4415392u:goto L435fa0;
case 4415394u:goto L435fa2;
case 4415398u:goto L435fa6;
case 4415408u:goto L435fb0;
case 4415420u:goto L435fbc;
case 4415435u:goto L435fcb;
case 4415439u:goto L435fcf;
case 4415455u:goto L435fdf;
case 4415460u:goto L435fe4;
case 4415470u:goto L435fee;
case 4415478u:goto L435ff6;
case 4415488u:goto L436000;
case 4415506u:goto L436012;
case 4415514u:goto L43601a;
case 4415522u:goto L436022;
case 4415524u:goto L436024;
case 4415551u:goto L43603f;
case 4415553u:goto L436041;
case 4415555u:goto L436043;
case 4415609u:goto L436079;
case 4415648u:goto L4360a0;
case 4415674u:goto L4360ba;
case 4415700u:goto L4360d4;
case 4415717u:goto L4360e5;
case 4415730u:goto L4360f2;
case 4415733u:goto L4360f5;
case 4415760u:goto L436110;
case 4415770u:goto L43611a;
case 4415773u:goto L43611d;
case 4415799u:goto L436137;
case 4415809u:goto L436141;
case 4415812u:goto L436144;
case 4415853u:goto L43616d;
case 4415861u:goto L436175;
case 4415879u:goto L436187;
case 4415915u:goto L4361ab;
case 4415930u:goto L4361ba;
case 4415938u:goto L4361c2;
case 4415978u:goto L4361ea;
case 4416014u:goto L43620e;
case 4416047u:goto L43622f;
case 4416081u:goto L436251;
case 4416095u:goto L43625f;
case 4416108u:goto L43626c;
case 4416111u:goto L43626f;
case 4416138u:goto L43628a;
case 4416148u:goto L436294;
case 4416151u:goto L436297;
case 4416180u:goto L4362b4;
case 4416193u:goto L4362c1;
case 4416196u:goto L4362c4;
case 4416207u:goto L4362cf;
case 4416215u:goto L4362d7;
case 4416218u:goto L4362da;
case 4416243u:goto L4362f3;
case 4416256u:goto L436300;
case 4416264u:goto L436308;
case 4416274u:goto L436312;
case 4416278u:goto L436316;
case 4416284u:goto L43631c;
case 4416289u:goto L436321;
case 4416292u:goto L436324;
case 4416298u:goto L43632a;
case 4416316u:goto L43633c;
case 4416326u:goto L436346;
case 4416330u:goto L43634a;
case 4416336u:goto L436350;
case 4416341u:goto L436355;
case 4416344u:goto L436358;
case 4416350u:goto L43635e;
case 4416368u:goto L436370;
case 4416378u:goto L43637a;
case 4416382u:goto L43637e;
case 4416388u:goto L436384;
case 4416393u:goto L436389;
case 4416396u:goto L43638c;
case 4416402u:goto L436392;
case 4416420u:goto L4363a4;
case 4416430u:goto L4363ae;
case 4416434u:goto L4363b2;
case 4416450u:goto L4363c2;
case 4416455u:goto L4363c7;
case 4416465u:goto L4363d1;
case 4416469u:goto L4363d5;
case 4416475u:goto L4363db;
case 4416480u:goto L4363e0;
case 4416483u:goto L4363e3;
case 4416489u:goto L4363e9;
case 4416507u:goto L4363fb;
case 4416517u:goto L436405;
case 4416525u:goto L43640d;
case 4416544u:goto L436420;
case 4416562u:goto L436432;
case 4416579u:goto L436443;
case 4416607u:goto L43645f;
case 4416629u:goto L436475;
case 4416663u:goto L436497;
case 4416675u:goto L4364a3;
case 4416687u:goto L4364af;
case 4416705u:goto L4364c1;
case 4416725u:goto L4364d5;
case 4416733u:goto L4364dd;
case 4416765u:goto L4364fd;
default:goto out_flags;}
L435ed0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4415184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4415190u);r4=p;}
{u32 x=7904931u,p=r4-4;ST(u32,4,p,x,4415192u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4415197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4415203u);r4=p;}
{u32 x=r4,y=(312u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4415210u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(304u+r4),r0,4415217u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415224u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415225u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415226u);r4=p;}
r0=LD(u32,4,(8474856u),4415227u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4415234u);r4=p;}
r0=(328u+r4);
ST(u32,4,(0u+X->fs),r0,4415242u);
r0=LD(u32,4,(8u+r5),4415248u);
r6=r1;
ST(u32,4,(24u+r4),r0,4415253u);
r0=LD(u32,4,(272u+r6),4415257u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,4415267u);
if(!zf)goto L435f2d;
L435f29:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L435f48;
L435f2d:steps+=9;
r1=LD(u32,4,(276u+r6),4415277u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4415290u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4415290u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L435f48:steps+=4;
r7=(4294967295u+r0);
r0=LD(u32,4,(272u+r6),4415307u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435f74;
L435f55:steps+=11;
r1=LD(u32,4,(276u+r6),4415317u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4415330u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4415330u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L435f79;
L435f74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4415353u,4415348u);r4=p;pc=t;goto out;}
L435f79:steps+=7;
r1=LD(u32,4,(24u+r4),4415353u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(272u+r6),4415363u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r7,4415371u);
ST(u32,4,(28u+r4),r6,4415375u);
{u32 t=4432912u,p=r4-4;ST(u32,4,p,4415384u,4415379u);r4=p;pc=t;goto out;}
L435f98:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4364dd;
L435fa0:steps+=1;
goto L435fa6;
L435fa2:steps+=1;
r6=LD(u32,4,(28u+r4),4415394u);
L435fa6:steps+=3;
r0=LD(u32,4,(24u+r4),4415398u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415402u);r4=p;}
{u32 t=4432960u,p=r4-4;ST(u32,4,p,4415408u,4415403u);r4=p;pc=t;goto out;}
L435fb0:steps+=4;
r7=r0;
r0=LD(u32,4,(24u+r4),4415410u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415414u);r4=p;}
{u32 t=4432960u,p=r4-4;ST(u32,4,p,4415420u,4415415u);r4=p;pc=t;goto out;}
L435fbc:steps+=4;
r6=r0;
r2=8048244u;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4415435u,4415430u);r4=p;pc=t;goto out;}
L435fcb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435fe4;
L435fcf:steps+=6;
r1=LD(u32,4,(20u+r4),4415439u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4415443u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415445u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415446u);r4=p;}
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4415455u,4415450u);r4=p;pc=t;goto out;}
L435fdf:steps+=1;
goto L4364c1;
L435fe4:steps+=2;
r2=8048252u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4415470u,4415465u);r4=p;pc=t;goto out;}
L435fee:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436308;
L435ff6:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4415478u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4415488u,4415483u);r4=p;pc=t;goto out;}
L436000:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,4415491u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r4),r3,4415497u);
if(zf)goto L436041;
L436012:steps+=3;
r2=LD(u32,4,(32u+r4),4415506u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436022;
L43601a:steps+=2;
r7=(232u+r2);
goto L436024;
L436022:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L436024:steps+=8;
r1=LD(u32,4,(296u+r2),4415524u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415530u);r4=p;}
r0=(1u+r1);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4415534u);r4=p;}
r1=LD(u32,4,(44u+r4),4415535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4415539u);r4=p;}
ST(u32,4,(296u+r2),r0,4415540u);
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4415551u,4415546u);r4=p;pc=t;goto out;}
L43603f:steps+=1;
goto L436043;
L436041:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L436043:steps+=11;
r2=LD(u32,4,(20u+r4),4415555u);
ST(u32,4,(336u+r4),4294967295u,4415559u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4415570u);r4=p;}
r7=15u;
{u32 x=8048260u,p=r4-4;ST(u32,4,p,x,4415577u);r4=p;}
r1=(104u+r4);
ST(u32,4,(76u+r2),r0,4415586u);
ST(u32,4,(128u+r4),r7,4415589u);
ST(u32,4,(124u+r4),r3,4415596u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4415600u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4415609u,4415604u);r4=p;pc=t;goto out;}
L436079:steps+=8;
ST(u32,4,(336u+r4),1u,4415609u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4415620u);r4=p;}
{u32 x=8048268u,p=r4-4;ST(u32,4,p,x,4415622u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4415631u);
ST(u32,4,(96u+r4),r3,4415635u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4415639u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4415648u,4415643u);r4=p;pc=t;goto out;}
L4360a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415648u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4415653u);r4=p;}
r6=(188u+r4);
ST(u8,1,(344u+r4),2u,4415661u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4415674u,4415669u);r4=p;pc=t;goto out;}
L4360ba:steps+=6;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4415678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4415679u);r4=p;}
r6=(308u+r4);
ST(u8,1,(352u+r4),3u,4415687u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4415700u,4415695u);r4=p;pc=t;goto out;}
L4360d4:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(204u+r4),4415708u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4360f5;
L4360e5:steps+=3;
r2=LD(u32,4,(184u+r4),4415717u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4415724u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4415730u,4415725u);r4=p;pc=t;goto out;}
L4360f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4360f5:steps+=5;
ST(u32,4,(204u+r4),r7,4415733u);
ST(u32,4,(200u+r4),r3,4415740u);
ST(u8,1,(184u+r4),((r3>>0)&255u),4415747u);
{u32 x=LD(u32,4,(92u+r4),4415754u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43611d;
L436110:steps+=3;
r0=LD(u32,4,(72u+r4),4415760u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4415764u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4415770u,4415765u);r4=p;pc=t;goto out;}
L43611a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43611d:steps+=6;
ST(u32,4,(92u+r4),r7,4415773u);
ST(u32,4,(88u+r4),r3,4415777u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4415781u);
ST(u8,1,(336u+r4),7u,4415785u);
{u32 x=LD(u32,4,(120u+r4),4415793u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436144;
L436137:steps+=3;
r1=LD(u32,4,(100u+r4),4415799u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4415803u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4415809u,4415804u);r4=p;pc=t;goto out;}
L436141:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436144:steps+=10;
r6=LD(u32,4,(20u+r4),4415812u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4415816u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415818u);r4=p;}
r2=(300u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4415826u);r4=p;}
r1=(108u+r6);
ST(u32,4,(132u+r4),r7,4415830u);
ST(u32,4,(128u+r4),r3,4415837u);
ST(u8,1,(112u+r4),((r3>>0)&255u),4415844u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4415853u,4415848u);r4=p;pc=t;goto out;}
L43616d:steps+=2;
{u32 x=LD(u8,1,(8546541u),4415853u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4361ab;
L436175:steps+=4;
r1=LD(u32,4,(32u+r4),4415861u);
r0=LD(u32,4,(272u+r1),4415865u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4362da;
L436187:steps+=11;
r1=LD(u32,4,(276u+r1),4415879u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4415892u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4415892u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4362da;
L4361ab:steps+=3;
r1=LD(u32,4,(76u+r6),4415915u);
r2=(292u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4415930u,4415925u);r4=p;pc=t;goto out;}
L4361ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4362da;
L4361c2:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4415938u);r4=p;}
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4415940u);r4=p;}
r1=(132u+r4);
ST(u32,4,(156u+r4),r7,4415952u);
ST(u32,4,(152u+r4),r3,4415959u);
ST(u8,1,(136u+r4),((r3>>0)&255u),4415966u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4415978u,4415973u);r4=p;pc=t;goto out;}
L4361ea:steps+=8;
ST(u8,1,(336u+r4),8u,4415978u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4415986u);r4=p;}
{u32 x=8048180u,p=r4-4;ST(u32,4,p,x,4415988u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r7,4415997u);
ST(u32,4,(68u+r4),r3,4416001u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4416005u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4416014u,4416009u);r4=p;pc=t;goto out;}
L43620e:steps+=7;
r0=(292u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4416021u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4416026u);r4=p;}
r6=(160u+r4);
ST(u8,1,(344u+r4),9u,4416034u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4416047u,4416042u);r4=p;pc=t;goto out;}
L43622f:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(336u+r4),10u,4416050u);
r1=LD(u32,4,(8546708u),4416058u);
r2=LD(u32,4,(0u+r1),4416064u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4416066u);r4=p;}
r6=(128u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416074u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4416075u);r4=p;}
r0=LD(u32,4,(120u+r2),4416076u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4416081u,4416079u);r4=p;pc=t;goto out;}
L436251:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(176u+r4),4416086u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43626f;
L43625f:steps+=3;
r1=LD(u32,4,(156u+r4),4416095u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4416102u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4416108u,4416103u);r4=p;pc=t;goto out;}
L43626c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43626f:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4416111u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r7,4416115u);
ST(u32,4,(172u+r4),r3,4416122u);
ST(u8,1,(156u+r4),((r3>>0)&255u),4416129u);
if(cf)goto L436297;
L43628a:steps+=3;
r2=LD(u32,4,(44u+r4),4416138u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4416142u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4416148u,4416143u);r4=p;pc=t;goto out;}
L436294:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436297:steps+=6;
ST(u8,1,(336u+r4),7u,4416151u);
{u32 x=LD(u32,4,(148u+r4),4416159u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r7,4416166u);
ST(u32,4,(60u+r4),r3,4416170u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4416174u);
if(cf)goto L4362c4;
L4362b4:steps+=3;
r0=LD(u32,4,(128u+r4),4416180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4416187u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4416193u,4416188u);r4=p;pc=t;goto out;}
L4362c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4362c4:steps+=4;
r6=LD(u32,4,(20u+r4),4416196u);
r1=LD(u32,4,(76u+r6),4416200u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4362d7;
L4362cf:steps+=4;
r2=LD(u32,4,(0u+r1),4416207u);
r0=LD(u32,4,(0u+r2),4416209u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4416211u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4416215u,4416213u);r4=p;pc=t;goto out;}
L4362d7:steps+=1;
ST(u32,4,(76u+r6),r3,4416215u);
L4362da:steps+=3;
ST(u32,4,(336u+r4),4294967295u,4416218u);
{u32 x=LD(u32,4,(316u+r4),4416229u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4364c1;
L4362f3:steps+=3;
r1=LD(u32,4,(296u+r4),4416243u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4416250u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4416256u,4416251u);r4=p;pc=t;goto out;}
L436300:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4364c1;
L436308:steps+=2;
r2=8048280u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4416274u,4416269u);r4=p;pc=t;goto out;}
L436312:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43633c;
L436316:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4416278u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436321;
L43631c:steps+=2;
r6=LD(u32,4,(4u+r6),4416284u);
goto L436324;
L436321:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L436324:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416292u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4416298u,4416293u);r4=p;pc=t;goto out;}
L43632a:steps+=4;
r2=LD(u32,4,(24u+r4),4416298u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(144u+r2),r0,4416305u);
goto L4364c1;
L43633c:steps+=2;
r2=8048292u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4416326u,4416321u);r4=p;pc=t;goto out;}
L436346:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436370;
L43634a:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4416330u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436355;
L436350:steps+=2;
r6=LD(u32,4,(4u+r6),4416336u);
goto L436358;
L436355:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L436358:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416344u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4416350u,4416345u);r4=p;pc=t;goto out;}
L43635e:steps+=4;
r1=LD(u32,4,(24u+r4),4416350u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(152u+r1),r0,4416357u);
goto L4364c1;
L436370:steps+=2;
r2=8048300u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4416378u,4416373u);r4=p;pc=t;goto out;}
L43637a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4363a4;
L43637e:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4416382u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436389;
L436384:steps+=2;
r6=LD(u32,4,(4u+r6),4416388u);
goto L43638c;
L436389:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L43638c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416396u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4416402u,4416397u);r4=p;pc=t;goto out;}
L436392:steps+=4;
r2=LD(u32,4,(24u+r4),4416402u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(156u+r2),r0,4416409u);
goto L4364c1;
L4363a4:steps+=2;
r2=8048312u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4416430u,4416425u);r4=p;pc=t;goto out;}
L4363ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4363c7;
L4363b2:steps+=6;
r1=LD(u32,4,(20u+r4),4416434u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4416438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4416440u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416441u);r4=p;}
{u32 x=r1,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4416450u,4416445u);r4=p;pc=t;goto out;}
L4363c2:steps+=1;
goto L4364c1;
L4363c7:steps+=2;
r2=8048320u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4416465u,4416460u);r4=p;pc=t;goto out;}
L4363d1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4363fb;
L4363d5:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4416469u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4363e0;
L4363db:steps+=2;
r6=LD(u32,4,(4u+r6),4416475u);
goto L4363e3;
L4363e0:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4363e3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416483u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4416489u,4416484u);r4=p;pc=t;goto out;}
L4363e9:steps+=4;
r1=LD(u32,4,(24u+r4),4416489u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(160u+r1),r0,4416496u);
goto L4364c1;
L4363fb:steps+=2;
r2=8048324u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4416517u,4416512u);r4=p;pc=t;goto out;}
L436405:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4364c1;
L43640d:steps+=6;
r1=LD(u32,4,(8546708u),4416525u);
r2=LD(u32,4,(0u+r1),4416531u);
r0=LD(u32,4,(260u+r2),4416533u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4416539u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416541u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4416544u,4416542u);r4=p;pc=t;goto out;}
L436420:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),4416546u);
ST(u32,4,(136u+r1),r0,4416550u);
if(!zf)goto L4364c1;
L436432:steps+=3;
{u32 x=8048332u,p=r4-4;ST(u32,4,p,x,4416562u);r4=p;}
r1=(212u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4416579u,4416574u);r4=p;pc=t;goto out;}
L436443:steps+=4;
{u32 x=8048340u,p=r4-4;ST(u32,4,p,x,4416579u);r4=p;}
r1=(268u+r4);
ST(u32,4,(340u+r4),11u,4416591u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4416607u,4416602u);r4=p;pc=t;goto out;}
L43645f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4416608u);r4=p;}
r6=(244u+r4);
ST(u8,1,(344u+r4),12u,4416616u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4416629u,4416624u);r4=p;pc=t;goto out;}
L436475:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(336u+r4),13u,4416632u);
r1=LD(u32,4,(8546708u),4416640u);
r2=LD(u32,4,(0u+r1),4416646u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4416648u);r4=p;}
r6=(212u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416656u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4416657u);r4=p;}
r0=LD(u32,4,(120u+r2),4416658u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4416663u,4416661u);r4=p;pc=t;goto out;}
L436497:steps+=2;
r1=(236u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4416675u,4416670u);r4=p;pc=t;goto out;}
L4364a3:steps+=2;
r1=(264u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4416687u,4416682u);r4=p;pc=t;goto out;}
L4364af:steps+=3;
r1=r6;
ST(u32,4,(336u+r4),4294967295u,4416689u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4416705u,4416700u);r4=p;pc=t;goto out;}
L4364c1:steps+=5;
r6=LD(u32,4,(28u+r4),4416705u);
r1=LD(u32,4,(24u+r4),4416709u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,4416716u);
{u32 t=4432912u,p=r4-4;ST(u32,4,p,4416725u,4416720u);r4=p;pc=t;goto out;}
L4364d5:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4415394u;goto out_flags;}goto L435fa2;}
L4364dd:steps+=9;
r1=LD(u32,4,(328u+r4),4416733u);
ST(u32,4,(0u+X->fs),r1,4416740u);
{u32 x=LD(u32,4,r4,4416747u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4416748u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4416749u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4416750u);r4+=4;r3=x;}
r1=LD(u32,4,(304u+r4),4416751u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4416765u,4416760u);r4=p;pc=t;goto out;}
L4364fd:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4416767u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4416768u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f436510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4416784u:goto L436510;
case 4416806u:goto L436526;
case 4416833u:goto L436541;
case 4416846u:goto L43654e;
case 4416877u:goto L43656d;
case 4416882u:goto L436572;
case 4416901u:goto L436585;
case 4416905u:goto L436589;
case 4416927u:goto L43659f;
case 4416934u:goto L4365a6;
case 4416960u:goto L4365c0;
case 4416965u:goto L4365c5;
case 4416990u:goto L4365de;
case 4416994u:goto L4365e2;
case 4416996u:goto L4365e4;
case 4416999u:goto L4365e7;
case 4417007u:goto L4365ef;
case 4417017u:goto L4365f9;
case 4417032u:goto L436608;
case 4417036u:goto L43660c;
case 4417047u:goto L436617;
case 4417051u:goto L43661b;
case 4417060u:goto L436624;
case 4417070u:goto L43662e;
default:goto out_flags;}
L436510:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4416784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4416790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4416791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4416793u);r4=p;}
r7=r1;
r0=LD(u32,4,(272u+r7),4416796u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436541;
L436526:steps+=9;
r1=LD(u32,4,(276u+r7),4416806u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4416819u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4416819u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L436541:steps+=4;
r6=(4294967295u+r0);
r0=LD(u32,4,(272u+r7),4416836u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43656d;
L43654e:steps+=11;
r1=LD(u32,4,(276u+r7),4416846u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4416859u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4416859u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436572;
L43656d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4416882u,4416877u);r4=p;pc=t;goto out;}
L436572:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(272u+r7),4416888u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(4u+r6),4416894u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436589;
L436585:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43659f;
L436589:steps+=8;
r1=LD(u32,4,(8u+r6),4416905u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4416915u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4416915u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43659f:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967295u+r0);
if(zf)goto L4365c0;
L4365a6:steps+=10;
r1=LD(u32,4,(8u+r6),4416934u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4416944u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4416944u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4365c5;
L4365c0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4416965u,4416960u);r4=p;pc=t;goto out;}
L4365c5:steps+=8;
r1=LD(u32,4,(4u+r6),4416965u);
r6=LD(u32,4,(8u+r5),4416968u);
r0=(0u+r3+(r3<<2));
r2=(0u+r1+(r0<<2));
r1=r6;
ST(u32,4,(12u+r4),r2,4416979u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,4416990u,4416985u);r4=p;pc=t;goto out;}
L4365de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43662e;
L4365e2:steps+=1;
goto L4365e7;
L4365e4:steps+=1;
r6=LD(u32,4,(8u+r5),4416996u);
L4365e7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4416999u);r4=p;}
r0=r6;
{u32 t=4432960u,p=r4-4;ST(u32,4,p,4417007u,4417002u);r4=p;pc=t;goto out;}
L4365ef:steps+=4;
r7=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4417009u);r4=p;}
r0=r6;
{u32 t=4432960u,p=r4-4;ST(u32,4,p,4417017u,4417012u);r4=p;pc=t;goto out;}
L4365f9:steps+=4;
r6=r0;
r2=8048368u;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4417032u,4417027u);r4=p;pc=t;goto out;}
L436608:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436624;
L43660c:steps+=3;
r1=LD(u32,4,(8u+r5),4417036u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,4417047u,4417042u);r4=p;pc=t;goto out;}
L436617:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4416996u;goto out_flags;}goto L4365e4;}
L43661b:steps+=6;
{u32 x=LD(u32,4,r4,4417051u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4417052u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4417053u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4417056u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4417057u);r4+=8;goto out;}
L436624:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4417060u);r4=p;}
r6=LD(u32,4,(16u+r4),4417061u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4417070u,4417065u);r4=p;pc=t;goto out;}
L43662e:steps+=6;
{u32 x=LD(u32,4,r4,4417070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4417071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4417072u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4417075u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4417076u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f436640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4417088u:goto L436640;
case 4417140u:goto L436674;
case 4417144u:goto L436678;
case 4417171u:goto L436693;
case 4417184u:goto L4366a0;
case 4417215u:goto L4366bf;
case 4417220u:goto L4366c4;
case 4417258u:goto L4366ea;
case 4417266u:goto L4366f2;
case 4417280u:goto L436700;
case 4417293u:goto L43670d;
case 4417296u:goto L436710;
default:goto out_flags;}
L436640:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4417088u);r4=p;}
{u32 x=7872664u,p=r4-4;ST(u32,4,p,x,4417090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4417095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417101u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4417105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4417106u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417107u);r4=p;}
r0=LD(u32,4,(8474856u),4417108u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417115u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4417120u);
r7=r1;
r0=LD(u32,4,(272u+r7),4417128u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436678;
L436674:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L436693;
L436678:steps+=9;
r1=LD(u32,4,(276u+r7),4417144u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4417157u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4417157u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L436693:steps+=4;
r6=(4294967295u+r0);
r0=LD(u32,4,(272u+r7),4417174u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4366bf;
L4366a0:steps+=11;
r1=LD(u32,4,(276u+r7),4417184u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4417197u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4417197u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4366c4;
L4366bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4417220u,4417215u);r4=p;pc=t;goto out;}
L4366c4:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(272u+r7),4417226u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r3,4417232u);
ST(u32,4,(32u+r4),r3,4417236u);
ST(u32,4,(36u+r4),r3,4417240u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417248u);r4=p;}
ST(u32,4,(56u+r4),r3,4417249u);
{u32 t=4431152u,p=r4-4;ST(u32,4,p,4417258u,4417253u);r4=p;pc=t;goto out;}
L4366ea:steps+=3;
r0=LD(u32,4,(28u+r4),4417258u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436710;
L4366f2:steps+=4;
r1=LD(u32,4,(20u+r4),4417266u);
r7=LD(u32,4,(32u+r4),4417270u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4417274u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4417280u,4417275u);r4=p;pc=t;goto out;}
L436700:steps+=4;
r2=LD(u32,4,(32u+r4),4417280u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4417287u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4417293u,4417288u);r4=p;pc=t;goto out;}
L43670d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436710:steps+=8;
r1=LD(u32,4,(44u+r4),4417296u);
ST(u32,4,(0u+X->fs),r1,4417300u);
{u32 x=LD(u32,4,r4,4417307u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4417308u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4417309u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4417310u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4417314u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f436730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4417328u:goto L436730;
case 4417344u:goto L436740;
case 4417352u:goto L436748;
case 4417365u:goto L436755;
case 4417374u:goto L43675e;
case 4417378u:goto L436762;
default:goto out_flags;}
L436730:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4417330u);
ST(u32,4,(8u+r0),r1,4417333u);
ST(u32,4,(12u+r0),r1,4417336u);
{pc=LD(u32,4,r4,4417339u);r4+=4;goto out;}
L436740:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4417344u);r4=p;}
r0=LD(u32,4,(4u+r6),4417345u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436762;
L436748:steps+=5;
r1=LD(u32,4,(0u+r4),4417352u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417355u);r4=p;}
r7=LD(u32,4,(8u+r6),4417356u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4417359u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4417365u,4417360u);r4=p;pc=t;goto out;}
L436755:steps+=3;
r2=LD(u32,4,(4u+r6),4417365u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4417368u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4417374u,4417369u);r4=p;pc=t;goto out;}
L43675e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4417377u);r4+=4;r7=x;}
L436762:steps+=5;
ST(u32,4,(4u+r6),0u,4417378u);
ST(u32,4,(8u+r6),0u,4417385u);
ST(u32,4,(12u+r6),0u,4417392u);
{u32 x=LD(u32,4,r4,4417399u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4417400u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f436780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4417408u:goto L436780;
case 4417424u:goto L436790;
case 4417451u:goto L4367ab;
case 4417464u:goto L4367b8;
case 4417495u:goto L4367d7;
case 4417500u:goto L4367dc;
case 4417521u:goto L4367f1;
case 4417525u:goto L4367f5;
case 4417547u:goto L43680b;
case 4417554u:goto L436812;
case 4417580u:goto L43682c;
case 4417585u:goto L436831;
case 4417603u:goto L436843;
case 4417607u:goto L436847;
case 4417631u:goto L43685f;
case 4417644u:goto L43686c;
case 4417665u:goto L436881;
case 4417669u:goto L436885;
case 4417671u:goto L436887;
case 4417678u:goto L43688e;
case 4417706u:goto L4368aa;
case 4417711u:goto L4368af;
case 4417730u:goto L4368c2;
case 4417734u:goto L4368c6;
case 4417736u:goto L4368c8;
case 4417749u:goto L4368d5;
case 4417753u:goto L4368d9;
default:goto out_flags;}
L436780:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4417408u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4417409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4417410u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417411u);r4=p;}
r7=r1;
r0=LD(u32,4,(272u+r7),4417414u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4367ab;
L436790:steps+=9;
r1=LD(u32,4,(276u+r7),4417424u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4417437u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4417437u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4367ab:steps+=4;
r6=(4294967295u+r0);
r0=LD(u32,4,(272u+r7),4417454u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4367d7;
L4367b8:steps+=11;
r1=LD(u32,4,(276u+r7),4417464u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4417477u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4417477u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4367dc;
L4367d7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4417500u,4417495u);r4=p;pc=t;goto out;}
L4367dc:steps+=6;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(272u+r7),4417506u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r6;
r6=LD(u32,4,(4u+r3),4417514u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4367f5;
L4367f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43680b;
L4367f5:steps+=8;
r1=LD(u32,4,(8u+r3),4417525u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4417535u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4417535u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43680b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L43682c;
L436812:steps+=10;
r1=LD(u32,4,(8u+r3),4417554u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4417564u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4417564u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436831;
L43682c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4417585u,4417580u);r4=p;pc=t;goto out;}
L436831:steps+=7;
r1=LD(u32,4,(4u+r3),4417585u);
r0=(0u+r7+(r7<<2));
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(4u+r6),4417594u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436847;
L436843:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L43685f;
L436847:steps+=9;
r1=LD(u32,4,(8u+r6),4417607u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4417617u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4417617u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43685f:steps+=4;
r1=LD(u32,4,(8540140u),4417631u);
r2=LD(u32,4,(0u+r1),4417637u);
r0=LD(u32,4,(4u+r2),4417639u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4417644u,4417642u);r4=p;pc=t;goto out;}
L43686c:steps+=6;
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r6;
ST(u32,4,(176u+r3),r0,4417652u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4214416u,p=r4-4;ST(u32,4,p,4417665u,4417660u);r4=p;pc=t;goto out;}
L436881:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4368d9;
L436885:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L436887:steps+=3;
r0=LD(u32,4,(4u+r6),4417671u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4368aa;
L43688e:steps+=11;
r1=LD(u32,4,(8u+r6),4417678u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4417688u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4417688u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4368af;
L4368aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4417711u,4417706u);r4=p;pc=t;goto out;}
L4368af:steps+=7;
r0=LD(u32,4,(4u+r6),4417711u);
r1=LD(u32,4,(8540140u),4417714u);
r2=LD(u32,4,(0u+r1),4417720u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417724u);r4=p;}
r0=LD(u32,4,(28u+r2),4417725u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4417730u,4417728u);r4=p;pc=t;goto out;}
L4368c2:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4368c8;
L4368c6:steps+=1;
r5=r0;
L4368c8:steps+=4;
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4214416u,p=r4-4;ST(u32,4,p,4417749u,4417744u);r4=p;pc=t;goto out;}
L4368d5:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4417671u;goto out_flags;}goto L436887;}
L4368d9:steps+=6;
{u32 x=LD(u32,4,r4,4417753u);r4+=4;r7=x;}
ST(u32,4,(16u+r6),r5,4417754u);
{u32 x=LD(u32,4,r4,4417757u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4417758u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4417759u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4417760u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4368f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4417776u:goto L4368f0;
case 4417863u:goto L436947;
case 4417890u:goto L436962;
case 4417903u:goto L43696f;
case 4417934u:goto L43698e;
case 4417939u:goto L436993;
case 4417967u:goto L4369af;
case 4417991u:goto L4369c7;
case 4417999u:goto L4369cf;
case 4418003u:goto L4369d3;
case 4418011u:goto L4369db;
case 4418019u:goto L4369e3;
case 4418031u:goto L4369ef;
case 4418046u:goto L4369fe;
case 4418050u:goto L436a02;
case 4418067u:goto L436a13;
case 4418072u:goto L436a18;
case 4418082u:goto L436a22;
case 4418086u:goto L436a26;
case 4418092u:goto L436a2c;
case 4418101u:goto L436a35;
case 4418113u:goto L436a41;
case 4418122u:goto L436a4a;
case 4418134u:goto L436a56;
case 4418144u:goto L436a60;
case 4418148u:goto L436a64;
case 4418154u:goto L436a6a;
case 4418163u:goto L436a73;
case 4418175u:goto L436a7f;
case 4418184u:goto L436a88;
case 4418196u:goto L436a94;
case 4418206u:goto L436a9e;
case 4418210u:goto L436aa2;
case 4418216u:goto L436aa8;
case 4418225u:goto L436ab1;
case 4418237u:goto L436abd;
case 4418246u:goto L436ac6;
case 4418258u:goto L436ad2;
case 4418268u:goto L436adc;
case 4418272u:goto L436ae0;
case 4418278u:goto L436ae6;
case 4418287u:goto L436aef;
case 4418299u:goto L436afb;
case 4418308u:goto L436b04;
case 4418320u:goto L436b10;
case 4418330u:goto L436b1a;
case 4418334u:goto L436b1e;
case 4418351u:goto L436b2f;
case 4418356u:goto L436b34;
case 4418366u:goto L436b3e;
case 4418370u:goto L436b42;
case 4418376u:goto L436b48;
case 4418385u:goto L436b51;
case 4418397u:goto L436b5d;
case 4418406u:goto L436b66;
case 4418418u:goto L436b72;
case 4418428u:goto L436b7c;
case 4418436u:goto L436b84;
case 4418446u:goto L436b8e;
case 4418465u:goto L436ba1;
case 4418473u:goto L436ba9;
case 4418481u:goto L436bb1;
case 4418483u:goto L436bb3;
case 4418506u:goto L436bca;
case 4418510u:goto L436bce;
case 4418512u:goto L436bd0;
case 4418544u:goto L436bf0;
case 4418568u:goto L436c08;
case 4418587u:goto L436c1b;
case 4418609u:goto L436c31;
case 4418621u:goto L436c3d;
case 4418630u:goto L436c46;
case 4418649u:goto L436c59;
case 4418668u:goto L436c6c;
case 4418677u:goto L436c75;
case 4418692u:goto L436c84;
case 4418701u:goto L436c8d;
case 4418720u:goto L436ca0;
case 4418728u:goto L436ca8;
case 4418742u:goto L436cb6;
case 4418767u:goto L436ccf;
case 4418796u:goto L436cec;
case 4418828u:goto L436d0c;
case 4418840u:goto L436d18;
case 4418852u:goto L436d24;
case 4418866u:goto L436d32;
case 4418877u:goto L436d3d;
case 4418885u:goto L436d45;
case 4418896u:goto L436d50;
case 4418916u:goto L436d64;
case 4418918u:goto L436d66;
case 4418928u:goto L436d70;
case 4418932u:goto L436d74;
case 4418938u:goto L436d7a;
case 4418943u:goto L436d7f;
case 4418946u:goto L436d82;
case 4418952u:goto L436d88;
case 4418956u:goto L436d8c;
case 4418959u:goto L436d8f;
case 4418979u:goto L436da3;
case 4418987u:goto L436dab;
case 4418991u:goto L436daf;
case 4419011u:goto L436dc3;
case 4419018u:goto L436dca;
case 4419042u:goto L436de2;
case 4419072u:goto L436e00;
case 4419084u:goto L436e0c;
case 4419116u:goto L436e2c;
default:goto out_flags;}
L4368f0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4417776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4417782u);r4=p;}
{u32 x=7904758u,p=r4-4;ST(u32,4,p,x,4417784u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4417789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417795u);r4=p;}
{u32 x=r4,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4417802u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(376u+r4),r0,4417809u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4417816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4417817u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417818u);r4=p;}
r0=LD(u32,4,(8474856u),4417819u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417826u);r4=p;}
r0=(400u+r4);
ST(u32,4,(0u+X->fs),r0,4417834u);
r7=LD(u32,4,(8u+r5),4417840u);
r3=r1;
r0=LD(u32,4,(272u+r3),4417845u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4417853u);
ST(u32,4,(20u+r4),r7,4417857u);
if(zf)goto L436962;
L436947:steps+=9;
r1=LD(u32,4,(276u+r3),4417863u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4417876u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4417876u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L436962:steps+=4;
r6=(4294967295u+r0);
r0=LD(u32,4,(272u+r3),4417893u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43698e;
L43696f:steps+=11;
r1=LD(u32,4,(276u+r3),4417903u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4417916u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4417916u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436993;
L43698e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4417939u,4417934u);r4=p;pc=t;goto out;}
L436993:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(272u+r3),4417945u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(244u+r4);
ST(u32,4,(44u+r4),r6,4417958u);
{u32 t=4410336u,p=r4-4;ST(u32,4,p,4417967u,4417962u);r4=p;pc=t;goto out;}
L4369af:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
ST(u32,4,(408u+r4),r6,4417971u);
ST(u32,4,(32u+r4),r6,4417978u);
ST(u32,4,(28u+r4),r6,4417982u);
{u32 t=4432912u,p=r4-4;ST(u32,4,p,4417991u,4417986u);r4=p;pc=t;goto out;}
L4369c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L436daf;
L4369cf:steps+=2;
r3=(r3&4294967040u)|((((u32)(8u))<<0)&255u);
goto L4369db;
L4369d3:steps+=2;
r6=LD(u32,4,(28u+r4),4418003u);
r7=LD(u32,4,(20u+r4),4418007u);
L4369db:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418011u);r4=p;}
r0=r7;
{u32 t=4432960u,p=r4-4;ST(u32,4,p,4418019u,4418014u);r4=p;pc=t;goto out;}
L4369e3:steps+=4;
r7=r0;
r0=LD(u32,4,(20u+r4),4418021u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418025u);r4=p;}
{u32 t=4432960u,p=r4-4;ST(u32,4,p,4418031u,4418026u);r4=p;pc=t;goto out;}
L4369ef:steps+=4;
r6=r0;
r2=8048376u;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4418046u,4418041u);r4=p;pc=t;goto out;}
L4369fe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436a18;
L436a02:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4418050u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418052u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418054u);r4=p;}
r1=(256u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4418067u,4418062u);r4=p;pc=t;goto out;}
L436a13:steps+=1;
goto L436d8f;
L436a18:steps+=2;
r2=8048292u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4418082u,4418077u);r4=p;pc=t;goto out;}
L436a22:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436a56;
L436a26:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4418086u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436a41;
L436a2c:steps+=3;
r6=LD(u32,4,(4u+r6),4418092u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418095u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4418101u,4418096u);r4=p;pc=t;goto out;}
L436a35:steps+=2;
ST(u32,4,(336u+r4),r0,4418101u);
goto L436d8c;
L436a41:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418116u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4418122u,4418117u);r4=p;pc=t;goto out;}
L436a4a:steps+=2;
ST(u32,4,(336u+r4),r0,4418122u);
goto L436d8c;
L436a56:steps+=2;
r2=8048300u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4418144u,4418139u);r4=p;pc=t;goto out;}
L436a60:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436a94;
L436a64:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4418148u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436a7f;
L436a6a:steps+=3;
r6=LD(u32,4,(4u+r6),4418154u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418157u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4418163u,4418158u);r4=p;pc=t;goto out;}
L436a73:steps+=2;
ST(u32,4,(340u+r4),r0,4418163u);
goto L436d8c;
L436a7f:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418178u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4418184u,4418179u);r4=p;pc=t;goto out;}
L436a88:steps+=2;
ST(u32,4,(340u+r4),r0,4418184u);
goto L436d8c;
L436a94:steps+=2;
r2=8048384u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4418206u,4418201u);r4=p;pc=t;goto out;}
L436a9e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436ad2;
L436aa2:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4418210u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436abd;
L436aa8:steps+=3;
r6=LD(u32,4,(4u+r6),4418216u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418219u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4418225u,4418220u);r4=p;pc=t;goto out;}
L436ab1:steps+=2;
ST(u32,4,(348u+r4),r0,4418225u);
goto L436d8c;
L436abd:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418240u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4418246u,4418241u);r4=p;pc=t;goto out;}
L436ac6:steps+=2;
ST(u32,4,(348u+r4),r0,4418246u);
goto L436d8c;
L436ad2:steps+=2;
r2=8048320u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4418268u,4418263u);r4=p;pc=t;goto out;}
L436adc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436b10;
L436ae0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4418272u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436afb;
L436ae6:steps+=3;
r6=LD(u32,4,(4u+r6),4418278u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418281u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4418287u,4418282u);r4=p;pc=t;goto out;}
L436aef:steps+=2;
ST(u32,4,(352u+r4),r0,4418287u);
goto L436d8c;
L436afb:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418302u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4418308u,4418303u);r4=p;pc=t;goto out;}
L436b04:steps+=2;
ST(u32,4,(352u+r4),r0,4418308u);
goto L436d8c;
L436b10:steps+=2;
r2=8048388u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4418330u,4418325u);r4=p;pc=t;goto out;}
L436b1a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436b34;
L436b1e:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4418334u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418338u);r4=p;}
r1=(284u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4418351u,4418346u);r4=p;pc=t;goto out;}
L436b2f:steps+=1;
goto L436d8f;
L436b34:steps+=2;
r2=8048396u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4418366u,4418361u);r4=p;pc=t;goto out;}
L436b3e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436b72;
L436b42:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4418370u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436b5d;
L436b48:steps+=3;
r6=LD(u32,4,(4u+r6),4418376u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418379u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4418385u,4418380u);r4=p;pc=t;goto out;}
L436b51:steps+=2;
ST(u32,4,(376u+r4),r0,4418385u);
goto L436d8c;
L436b5d:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418400u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4418406u,4418401u);r4=p;pc=t;goto out;}
L436b66:steps+=2;
ST(u32,4,(376u+r4),r0,4418406u);
goto L436d8c;
L436b72:steps+=2;
r2=8048404u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4418428u,4418423u);r4=p;pc=t;goto out;}
L436b7c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436d66;
L436b84:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4418436u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4418446u,4418441u);r4=p;pc=t;goto out;}
L436b8e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,4418449u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(408u+r4),1u,4418455u);
if(zf)goto L436bce;
L436ba1:steps+=3;
r7=LD(u32,4,(24u+r4),4418465u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436bb1;
L436ba9:steps+=2;
r2=(232u+r7);
goto L436bb3;
L436bb1:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L436bb3:steps+=7;
r1=LD(u32,4,(296u+r7),4418483u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4418489u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4418490u);r4=p;}
r3=(1u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418494u);r4=p;}
ST(u32,4,(296u+r7),r3,4418495u);
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4418506u,4418501u);r4=p;pc=t;goto out;}
L436bca:steps+=2;
r3=(r3&4294967040u)|((((u32)(8u))<<0)&255u);
goto L436bd0;
L436bce:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L436bd0:steps+=5;
ST(u8,1,(408u+r4),0u,4418512u);
{u32 x=8048260u,p=r4-4;ST(u32,4,p,x,4418520u);r4=p;}
r1=(136u+r4);
ST(u32,4,(332u+r4),r0,4418532u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4418544u,4418539u);r4=p;pc=t;goto out;}
L436bf0:steps+=5;
r7=r0;
{u32 x=8048268u,p=r4-4;ST(u32,4,p,x,4418546u);r4=p;}
r1=(108u+r4);
ST(u8,1,(412u+r4),2u,4418555u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4418568u,4418563u);r4=p;pc=t;goto out;}
L436c08:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418568u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418569u);r4=p;}
r6=(84u+r4);
ST(u8,1,(416u+r4),3u,4418574u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4418587u,4418582u);r4=p;pc=t;goto out;}
L436c1b:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4418587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418588u);r4=p;}
r6=(232u+r4);
ST(u8,1,(424u+r4),4u,4418596u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4418609u,4418604u);r4=p;pc=t;goto out;}
L436c31:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(76u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4418621u,4418616u);r4=p;pc=t;goto out;}
L436c3d:steps+=2;
r1=(104u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4418630u,4418625u);r4=p;pc=t;goto out;}
L436c46:steps+=3;
r1=(132u+r4);
ST(u8,1,(408u+r4),((r3>>0)&255u),4418637u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4418649u,4418644u);r4=p;pc=t;goto out;}
L436c59:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4418649u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418651u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418655u);r4=p;}
r1=(312u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4418668u,4418663u);r4=p;pc=t;goto out;}
L436c6c:steps+=2;
{u32 x=LD(u8,1,(8546541u),4418668u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436c8d;
L436c75:steps+=3;
r1=LD(u32,4,(24u+r4),4418677u);
{u32 x=r1,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4432560u,p=r4-4;ST(u32,4,p,4418692u,4418687u);r4=p;pc=t;goto out;}
L436c84:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436d50;
L436c8d:steps+=3;
r1=LD(u32,4,(328u+r4),4418701u);
r2=(216u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4418720u,4418715u);r4=p;pc=t;goto out;}
L436ca0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436d50;
L436ca8:steps+=3;
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4418728u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4418742u,4418737u);r4=p;pc=t;goto out;}
L436cb6:steps+=4;
{u32 x=8048180u,p=r4-4;ST(u32,4,p,x,4418742u);r4=p;}
r1=(164u+r4);
ST(u8,1,(412u+r4),9u,4418754u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4418767u,4418762u);r4=p;pc=t;goto out;}
L436ccf:steps+=6;
r1=(216u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4418774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418775u);r4=p;}
r6=(196u+r4);
ST(u8,1,(416u+r4),10u,4418783u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4418796u,4418791u);r4=p;pc=t;goto out;}
L436cec:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(408u+r4),11u,4418799u);
r1=LD(u32,4,(8546708u),4418807u);
r2=LD(u32,4,(0u+r1),4418813u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418815u);r4=p;}
r6=(52u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418822u);r4=p;}
r0=LD(u32,4,(120u+r2),4418823u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4418828u,4418826u);r4=p;pc=t;goto out;}
L436d0c:steps+=2;
r1=(188u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4418840u,4418835u);r4=p;pc=t;goto out;}
L436d18:steps+=2;
r1=(160u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4418852u,4418847u);r4=p;pc=t;goto out;}
L436d24:steps+=3;
r1=r6;
ST(u8,1,(408u+r4),((r3>>0)&255u),4418854u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4418866u,4418861u);r4=p;pc=t;goto out;}
L436d32:steps+=3;
r1=LD(u32,4,(328u+r4),4418866u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436d45;
L436d3d:steps+=4;
r2=LD(u32,4,(0u+r1),4418877u);
r0=LD(u32,4,(0u+r2),4418879u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4418881u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4418885u,4418883u);r4=p;pc=t;goto out;}
L436d45:steps+=1;
ST(u32,4,(328u+r4),0u,4418885u);
L436d50:steps+=3;
r1=(216u+r4);
ST(u8,1,(408u+r4),0u,4418903u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4418916u,4418911u);r4=p;pc=t;goto out;}
L436d64:steps+=1;
goto L436d8f;
L436d66:steps+=2;
r2=8048408u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4418928u,4418923u);r4=p;pc=t;goto out;}
L436d70:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436d8f;
L436d74:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4418932u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436d7f;
L436d7a:steps+=2;
r6=LD(u32,4,(4u+r6),4418938u);
goto L436d82;
L436d7f:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L436d82:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418946u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4418952u,4418947u);r4=p;pc=t;goto out;}
L436d88:steps+=1;
ST(u32,4,(36u+r4),r0,4418952u);
L436d8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436d8f:steps+=5;
r6=LD(u32,4,(28u+r4),4418959u);
r1=LD(u32,4,(20u+r4),4418963u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,4418970u);
{u32 t=4432912u,p=r4-4;ST(u32,4,p,4418979u,4418974u);r4=p;pc=t;goto out;}
L436da3:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4418003u;goto out_flags;}goto L4369d3;}
L436dab:steps+=1;
r3=LD(u32,4,(24u+r4),4418987u);
L436daf:steps+=5;
r6=LD(u32,4,(44u+r4),4418991u);
r1=(244u+r4);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4419005u);r4=p;}
{u32 t=4431584u,p=r4-4;ST(u32,4,p,4419011u,4419006u);r4=p;pc=t;goto out;}
L436dc3:steps+=3;
r0=LD(u32,4,(4u+r6),4419011u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436de2;
L436dca:steps+=9;
r1=LD(u32,4,(8u+r6),4419018u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4419028u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4419028u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L436de2:steps+=7;
r2=LD(u32,4,(32u+r4),4419042u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(236u+r3);
r3=(36u+r4);
ST(u32,4,(36u+r4),r2,4419059u);
ST(u32,4,(40u+r4),r0,4419063u);
{u32 t=4431952u,p=r4-4;ST(u32,4,p,4419072u,4419067u);r4=p;pc=t;goto out;}
L436e00:steps+=2;
r6=(244u+r4);
{u32 t=4419136u,p=r4-4;ST(u32,4,p,4419084u,4419079u);r4=p;pc=t;goto out;}
L436e0c:steps+=9;
r1=LD(u32,4,(400u+r4),4419084u);
ST(u32,4,(0u+X->fs),r1,4419091u);
{u32 x=LD(u32,4,r4,4419098u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4419099u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4419100u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4419101u);r4+=4;r3=x;}
r1=LD(u32,4,(376u+r4),4419102u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4419116u,4419111u);r4=p;pc=t;goto out;}
L436e2c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4419118u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4419119u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f436e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4419136u:goto L436e40;
case 4419142u:goto L436e46;
case 4419151u:goto L436e4f;
case 4419154u:goto L436e52;
case 4419176u:goto L436e68;
case 4419185u:goto L436e71;
case 4419188u:goto L436e74;
case 4419207u:goto L436e87;
case 4419216u:goto L436e90;
case 4419219u:goto L436e93;
default:goto out_flags;}
L436e40:steps+=2;
{u32 x=LD(u32,4,(80u+r6),4419136u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436e52;
L436e46:steps+=3;
r0=LD(u32,4,(60u+r6),4419142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419145u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4419151u,4419146u);r4=p;pc=t;goto out;}
L436e4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436e52:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4419154u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r6),15u,4419157u);
ST(u32,4,(76u+r6),r3,4419164u);
ST(u8,1,(60u+r6),((r3>>0)&255u),4419167u);
{u32 x=LD(u32,4,(52u+r6),4419170u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436e74;
L436e68:steps+=3;
r1=LD(u32,4,(32u+r6),4419176u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4419179u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4419185u,4419180u);r4=p;pc=t;goto out;}
L436e71:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436e74:steps+=5;
ST(u32,4,(52u+r6),15u,4419188u);
ST(u32,4,(48u+r6),r3,4419195u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4419198u);
{u32 x=LD(u32,4,(24u+r6),4419201u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436e93;
L436e87:steps+=3;
r2=LD(u32,4,(4u+r6),4419207u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4419210u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4419216u,4419211u);r4=p;pc=t;goto out;}
L436e90:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436e93:steps+=5;
ST(u32,4,(20u+r6),r3,4419219u);
ST(u32,4,(24u+r6),15u,4419222u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4419229u);
{u32 x=LD(u32,4,r4,4419232u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4419233u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f436eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4419248u:goto L436eb0;
case 4419312u:goto L436ef0;
case 4419326u:goto L436efe;
case 4419341u:goto L436f0d;
case 4419350u:goto L436f16;
case 4419377u:goto L436f31;
case 4419404u:goto L436f4c;
case 4419418u:goto L436f5a;
case 4419430u:goto L436f66;
case 4419449u:goto L436f79;
case 4419462u:goto L436f86;
case 4419475u:goto L436f93;
case 4419488u:goto L436fa0;
case 4419515u:goto L436fbb;
case 4419519u:goto L436fbf;
case 4419520u:goto L436fc0;
case 4419536u:goto L436fd0;
case 4419548u:goto L436fdc;
case 4419558u:goto L436fe6;
case 4419562u:goto L436fea;
case 4419564u:goto L436fec;
case 4419571u:goto L436ff3;
case 4419586u:goto L437002;
case 4419600u:goto L437010;
case 4419616u:goto L437020;
case 4419644u:goto L43703c;
case 4419651u:goto L437043;
case 4419657u:goto L437049;
case 4419667u:goto L437053;
case 4419682u:goto L437062;
case 4419687u:goto L437067;
case 4419714u:goto L437082;
case 4419727u:goto L43708f;
case 4419753u:goto L4370a9;
case 4419761u:goto L4370b1;
case 4419766u:goto L4370b6;
case 4419790u:goto L4370ce;
case 4419803u:goto L4370db;
case 4419823u:goto L4370ef;
case 4419827u:goto L4370f3;
case 4419833u:goto L4370f9;
case 4419840u:goto L437100;
case 4419860u:goto L437114;
case 4419888u:goto L437130;
case 4419895u:goto L437137;
case 4419906u:goto L437142;
case 4419910u:goto L437146;
case 4419922u:goto L437152;
case 4419936u:goto L437160;
case 4419959u:goto L437177;
case 4419977u:goto L437189;
case 4419982u:goto L43718e;
case 4420009u:goto L4371a9;
case 4420017u:goto L4371b1;
case 4420037u:goto L4371c5;
case 4420071u:goto L4371e7;
case 4420080u:goto L4371f0;
case 4420091u:goto L4371fb;
case 4420102u:goto L437206;
case 4420109u:goto L43720d;
case 4420118u:goto L437216;
case 4420124u:goto L43721c;
case 4420144u:goto L437230;
case 4420150u:goto L437236;
case 4420165u:goto L437245;
case 4420187u:goto L43725b;
case 4420194u:goto L437262;
case 4420199u:goto L437267;
case 4420215u:goto L437277;
case 4420231u:goto L437287;
case 4420244u:goto L437294;
case 4420257u:goto L4372a1;
case 4420266u:goto L4372aa;
case 4420278u:goto L4372b6;
case 4420282u:goto L4372ba;
case 4420290u:goto L4372c2;
case 4420310u:goto L4372d6;
case 4420329u:goto L4372e9;
case 4420347u:goto L4372fb;
case 4420354u:goto L437302;
case 4420361u:goto L437309;
case 4420371u:goto L437313;
case 4420383u:goto L43731f;
case 4420389u:goto L437325;
case 4420396u:goto L43732c;
case 4420405u:goto L437335;
case 4420407u:goto L437337;
case 4420416u:goto L437340;
case 4420435u:goto L437353;
case 4420443u:goto L43735b;
case 4420467u:goto L437373;
case 4420471u:goto L437377;
case 4420481u:goto L437381;
case 4420484u:goto L437384;
case 4420495u:goto L43738f;
case 4420504u:goto L437398;
case 4420520u:goto L4373a8;
case 4420534u:goto L4373b6;
case 4420557u:goto L4373cd;
case 4420575u:goto L4373df;
case 4420585u:goto L4373e9;
case 4420588u:goto L4373ec;
case 4420611u:goto L437403;
case 4420623u:goto L43740f;
case 4420635u:goto L43741b;
case 4420640u:goto L437420;
case 4420645u:goto L437425;
case 4420652u:goto L43742c;
case 4420671u:goto L43743f;
case 4420678u:goto L437446;
case 4420686u:goto L43744e;
case 4420695u:goto L437457;
case 4420705u:goto L437461;
case 4420714u:goto L43746a;
case 4420719u:goto L43746f;
case 4420728u:goto L437478;
case 4420739u:goto L437483;
case 4420750u:goto L43748e;
case 4420769u:goto L4374a1;
case 4420782u:goto L4374ae;
case 4420798u:goto L4374be;
case 4420825u:goto L4374d9;
case 4420837u:goto L4374e5;
case 4420847u:goto L4374ef;
case 4420854u:goto L4374f6;
case 4420862u:goto L4374fe;
case 4420866u:goto L437502;
case 4420884u:goto L437514;
case 4420907u:goto L43752b;
case 4420927u:goto L43753f;
case 4420945u:goto L437551;
case 4420953u:goto L437559;
case 4420962u:goto L437562;
case 4420974u:goto L43756e;
case 4420978u:goto L437572;
case 4420989u:goto L43757d;
case 4421002u:goto L43758a;
case 4421034u:goto L4375aa;
case 4421042u:goto L4375b2;
case 4421062u:goto L4375c6;
case 4421096u:goto L4375e8;
case 4421105u:goto L4375f1;
case 4421117u:goto L4375fd;
case 4421127u:goto L437607;
case 4421164u:goto L43762c;
case 4421196u:goto L43764c;
case 4421217u:goto L437661;
case 4421227u:goto L43766b;
case 4421240u:goto L437678;
case 4421243u:goto L43767b;
case 4421288u:goto L4376a8;
case 4421298u:goto L4376b2;
case 4421301u:goto L4376b5;
case 4421312u:goto L4376c0;
case 4421330u:goto L4376d2;
case 4421339u:goto L4376db;
case 4421347u:goto L4376e3;
case 4421362u:goto L4376f2;
case 4421371u:goto L4376fb;
case 4421397u:goto L437715;
case 4421427u:goto L437733;
case 4421457u:goto L437751;
case 4421465u:goto L437759;
case 4421490u:goto L437772;
case 4421498u:goto L43777a;
case 4421520u:goto L437790;
case 4421536u:goto L4377a0;
case 4421564u:goto L4377bc;
case 4421571u:goto L4377c3;
case 4421580u:goto L4377cc;
case 4421588u:goto L4377d4;
case 4421596u:goto L4377dc;
case 4421629u:goto L4377fd;
case 4421661u:goto L43781d;
case 4421668u:goto L437824;
case 4421691u:goto L43783b;
case 4421705u:goto L437849;
case 4421716u:goto L437854;
case 4421724u:goto L43785c;
case 4421732u:goto L437864;
case 4421746u:goto L437872;
case 4421771u:goto L43788b;
case 4421799u:goto L4378a7;
case 4421830u:goto L4378c6;
case 4421839u:goto L4378cf;
case 4421848u:goto L4378d8;
case 4421866u:goto L4378ea;
case 4421879u:goto L4378f7;
case 4421887u:goto L4378ff;
case 4421904u:goto L437910;
case 4421924u:goto L437924;
case 4421956u:goto L437944;
case 4421963u:goto L43794b;
case 4421975u:goto L437957;
case 4421986u:goto L437962;
case 4421996u:goto L43796c;
case 4422004u:goto L437974;
case 4422018u:goto L437982;
case 4422043u:goto L43799b;
case 4422062u:goto L4379ae;
case 4422094u:goto L4379ce;
case 4422103u:goto L4379d7;
case 4422112u:goto L4379e0;
case 4422130u:goto L4379f2;
case 4422137u:goto L4379f9;
case 4422145u:goto L437a01;
case 4422152u:goto L437a08;
case 4422160u:goto L437a10;
case 4422177u:goto L437a21;
case 4422185u:goto L437a29;
case 4422208u:goto L437a40;
case 4422220u:goto L437a4c;
case 4422232u:goto L437a58;
case 4422252u:goto L437a6c;
case 4422274u:goto L437a82;
case 4422281u:goto L437a89;
case 4422289u:goto L437a91;
case 4422291u:goto L437a93;
case 4422314u:goto L437aaa;
case 4422316u:goto L437aac;
case 4422318u:goto L437aae;
case 4422348u:goto L437acc;
case 4422374u:goto L437ae6;
case 4422395u:goto L437afb;
case 4422403u:goto L437b03;
case 4422417u:goto L437b11;
case 4422442u:goto L437b2a;
case 4422475u:goto L437b4b;
case 4422484u:goto L437b54;
case 4422500u:goto L437b64;
case 4422510u:goto L437b6e;
case 4422518u:goto L437b76;
case 4422535u:goto L437b87;
case 4422552u:goto L437b98;
case 4422581u:goto L437bb5;
case 4422588u:goto L437bbc;
case 4422611u:goto L437bd3;
case 4422615u:goto L437bd7;
case 4422619u:goto L437bdb;
case 4422644u:goto L437bf4;
default:goto out_flags;}
L436eb0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4419248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4419254u);r4=p;}
{u32 x=7907267u,p=r4-4;ST(u32,4,p,x,4419256u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4419261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419267u);r4=p;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4419274u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4419275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4419276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4419277u);r4=p;}
r0=LD(u32,4,(8474856u),4419278u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419285u);r4=p;}
r0=(208u+r4);
ST(u32,4,(0u+X->fs),r0,4419293u);
r7=r1;
ST(u32,4,(32u+r4),r7,4419301u);
r0=LD(u32,4,(0u+r7),4419305u);
r2=LD(u32,4,(68u+r0),4419307u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4419312u,4419310u);r4=p;pc=t;goto out;}
L436ef0:steps+=3;
r0=LD(u32,4,(8546708u),4419312u);
{u32 x=LD(u8,1,(1464u+r0),4419317u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436f0d;
L436efe:steps+=7;
r2=LD(u32,4,(0u+r7),4419326u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4419328u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4419328u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r2),4419330u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4419333u);r4=p;}
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4419336u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4419336u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4419341u,4419339u);r4=p;pc=t;goto out;}
L436f0d:steps+=2;
{u32 x=LD(u8,1,(246u+r7),4419341u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436f4c;
L436f16:steps+=5;
{u32 x=LD(u32,4,(212u+r7),4419350u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(212u+r7),z,4419350u);}
r0=LD(u32,4,(212u+r7),4419357u);
{u32 x=LD(u32,4,(216u+r7),4419363u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(216u+r7),z,4419363u);}
{u32 x=r0,y=(195u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L436f4c;
L436f31:steps+=3;
ST(u32,4,(212u+r7),195u,4419377u);
ST(u8,1,(246u+r7),0u,4419387u);
ST(u32,4,(216u+r7),215u,4419394u);
L436f4c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(245u+r7),4419404u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4376e3;
L436f5a:steps+=2;
{u32 x=LD(u8,1,(246u+r7),4419418u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4376db;
L436f66:steps+=3;
r0=LD(u32,4,(188u+r7),4419430u);
{u32 x=LD(u8,1,(184u+r0),4419436u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437062;
L436f79:steps+=2;
{u32 x=LD(u8,1,(186u+r0),4419449u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437062;
L436f86:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4419462u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437062;
L436f93:steps+=2;
{u32 x=LD(u32,4,(168u+r0),4419475u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L437062;
L436fa0:steps+=6;
r3=1u;
ST(u8,1,(185u+r0),((r3>>0)&255u),4419493u);
r1=LD(u32,4,(188u+r7),4419499u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4431360u,p=r4-4;ST(u32,4,p,4419515u,4419510u);r4=p;pc=t;goto out;}
L436fbb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L436ff3;
L436fbf:steps+=1;

L436fc0:steps+=4;
r1=LD(u32,4,(188u+r7),4419520u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4419536u,4419531u);r4=p;pc=t;goto out;}
L436fd0:steps+=3;
{u32 x=LD(u32,4,(112u+r0),4419536u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(188u+r7),4419540u);
if(!zf)goto L436fec;
L436fdc:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4431360u,p=r4-4;ST(u32,4,p,4419558u,4419553u);r4=p;pc=t;goto out;}
L436fe6:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4419520u;goto out_flags;}goto L436fc0;}
L436fea:steps+=1;
goto L436ff3;
L436fec:steps+=1;
ST(u8,1,(185u+r1),0u,4419564u);
L436ff3:steps+=3;
r0=LD(u32,4,(188u+r7),4419571u);
{u32 x=LD(u8,1,(185u+r0),4419577u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437067;
L437002:steps+=3;
ST(u8,1,(186u+r0),((r3>>0)&255u),4419586u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(0u+r3);
L437010:steps+=5;
r1=LD(u32,4,(188u+r7),4419600u);
r0=LD(u32,4,(20u+r1),4419606u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437067;
L437020:steps+=11;
r6=LD(u32,4,(8u+r1),4419616u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4419626u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4419626u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L437067;
L43703c:steps+=2;
r0=r5;
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4419651u,4419646u);r4=p;pc=t;goto out;}
L437043:steps+=2;
{u32 x=LD(u32,4,(84u+r0),4419651u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437053;
L437049:steps+=3;
ST(u8,1,(138u+r0),((r3>>0)&255u),4419657u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4419600u;goto out_flags;}goto L437010;}
L437053:steps+=3;
ST(u8,1,(135u+r0),((r3>>0)&255u),4419667u);
ST(u8,1,(138u+r0),0u,4419673u);
goto L437067;
L437062:steps+=1;
r3=1u;
L437067:steps+=5;
r0=LD(u32,4,(188u+r7),4419687u);
r1=255u;
{u32 x=LD(u32,4,(148u+r0),4419698u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r3>>0)&255u),4419704u);
if(!(sf^of))goto L43718e;
L437082:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4419714u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43718e;
L43708f:steps+=5;
r2=LD(u32,4,(152u+r0),4419727u);
{u32 x=LD(u32,4,(148u+r0),4419733u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r0),z,4419733u);}
r0=LD(u32,4,(188u+r7),4419739u);
{u32 x=LD(u32,4,(148u+r0),4419745u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4370b1;
L4370a9:steps+=2;
ST(u32,4,(148u+r0),r1,4419753u);
goto L4370b6;
L4370b1:steps+=1;
ST(u8,1,(24u+r4),0u,4419761u);
L4370b6:steps+=4;
r0=LD(u32,4,(188u+r7),4419766u);
r1=LD(u32,4,(148u+r0),4419772u);
{u32 x=r1,y=(LD(u32,4,(156u+r0),4419778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L43718e;
L4370ce:steps+=2;
{u32 x=LD(u8,1,(181u+r0),4419790u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43718e;
L4370db:steps+=4;
ST(u8,1,(181u+r0),((r3>>0)&255u),4419803u);
r6=LD(u32,4,(188u+r7),4419809u);
r1=(16u+r6);
{u32 t=4431360u,p=r4-4;ST(u32,4,p,4419823u,4419818u);r4=p;pc=t;goto out;}
L4370ef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4370f9;
L4370f3:steps+=1;
ST(u8,1,(182u+r6),((r3>>0)&255u),4419827u);
L4370f9:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L437100;
L437100:steps+=5;
r1=LD(u32,4,(188u+r7),4419840u);
r0=LD(u32,4,(20u+r1),4419846u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43718e;
L437114:steps+=11;
r6=LD(u32,4,(8u+r1),4419860u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4419870u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4419870u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43718e;
L437130:steps+=2;
r0=r5;
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4419895u,4419890u);r4=p;pc=t;goto out;}
L437137:steps+=3;
r6=r0;
{u32 x=LD(u8,1,(134u+r6),4419897u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437146;
L437142:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4419840u;goto out_flags;}goto L437100;}
L437146:steps+=3;
{u32 x=LD(u32,4,(84u+r6),4419910u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(134u+r6),((r3>>0)&255u),4419914u);
if(zf)goto L43718e;
L437152:steps+=3;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4419922u);r4=p;}
r1=(124u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4419936u,4419931u);r4=p;pc=t;goto out;}
L437160:steps+=4;
ST(u32,4,(216u+r4),0u,4419936u);
r6=LD(u32,4,(84u+r6),4419947u);
r3=(120u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4419959u,4419954u);r4=p;pc=t;goto out;}
L437177:steps+=3;
r1=r3;
ST(u32,4,(216u+r4),4294967295u,4419961u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4419977u,4419972u);r4=p;pc=t;goto out;}
L437189:steps+=1;
r3=1u;
L43718e:steps+=5;
{u32 x=LD(u32,4,(220u+r7),4419982u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(25u+r4),0u,4419989u);
ST(u8,1,(26u+r4),0u,4419994u);
ST(u8,1,(27u+r4),((r3>>0)&255u),4419999u);
if(!zf)goto L437483;
L4371a9:steps+=1;
ST(u32,4,(28u+r4),0u,4420009u);
L4371b1:steps+=5;
r1=LD(u32,4,(188u+r7),4420017u);
r0=LD(u32,4,(20u+r1),4420023u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437478;
L4371c5:steps+=11;
r6=LD(u32,4,(8u+r1),4420037u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4420047u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4420047u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),4420061u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L437478;
L4371e7:steps+=2;
r0=LD(u32,4,(28u+r4),4420071u);
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4420080u,4420075u);r4=p;pc=t;goto out;}
L4371f0:steps+=3;
r5=r0;
{u32 x=LD(u8,1,(134u+r5),4420082u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437206;
L4371fb:steps+=2;
{u32 x=LD(u8,1,(25u+r4),4420091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43746a;
L437206:steps+=2;
{u32 x=LD(u8,1,(26u+r4),4420102u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437236;
L43720d:steps+=2;
{u32 x=LD(u8,1,(136u+r5),4420109u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437236;
L437216:steps+=2;
{u32 x=LD(u32,4,(84u+r5),4420118u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437230;
L43721c:steps+=4;
ST(u8,1,(26u+r4),0u,4420124u);
ST(u8,1,(135u+r5),((r3>>0)&255u),4420129u);
ST(u8,1,(138u+r5),0u,4420135u);
goto L437236;
L437230:steps+=1;
ST(u8,1,(138u+r5),((r3>>0)&255u),4420144u);
L437236:steps+=3;
r0=LD(u32,4,(188u+r7),4420150u);
{u32 x=LD(u8,1,(183u+r0),4420156u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437287;
L437245:steps+=4;
{u32 x=LD(u32,4,(168u+r0),4420165u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(168u+r0),z,4420165u);}
r0=LD(u32,4,(188u+r7),4420172u);
{u32 x=LD(u32,4,(168u+r0),4420178u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L437262;
L43725b:steps+=1;
ST(u8,1,(183u+r0),0u,4420187u);
L437262:steps+=1;
{u32 t=5687552u,p=r4-4;ST(u32,4,p,4420199u,4420194u);r4=p;pc=t;goto out;}
L437267:steps+=5;
r2=(u32)((i32)r0>>31);
r1=5u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4420205u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4420205u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(120u+r5),r2,4420207u);
{u32 t=5687552u,p=r4-4;ST(u32,4,p,4420215u,4420210u);r4=p;pc=t;goto out;}
L437277:steps+=5;
r2=(u32)((i32)r0>>31);
r1=5u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4420221u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4420221u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r5),r2,4420223u);
goto L43732c;
L437287:steps+=2;
{u32 x=LD(u8,1,(135u+r5),4420231u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43732c;
L437294:steps+=2;
{u32 x=LD(u8,1,(138u+r5),4420244u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43732c;
L4372a1:steps+=2;
{u32 x=LD(u8,1,(136u+r5),4420257u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437302;
L4372aa:steps+=4;
{u32 x=LD(u32,4,(120u+r5),4420266u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r5),z,4420266u);}
r0=LD(u32,4,(120u+r5),4420270u);
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4372ba;
L4372b6:steps+=1;
ST(u8,1,(26u+r4),((r3>>0)&255u),4420278u);
L4372ba:steps+=2;
{u32 x=r0,y=(LD(u32,4,(128u+r5),4420282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L43732c;
L4372c2:steps+=4;
{u32 x=8048428u,p=r4-4;ST(u32,4,p,x,4420290u);r4=p;}
r1=(96u+r4);
ST(u8,1,(136u+r5),((r3>>0)&255u),4420299u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4420310u,4420305u);r4=p;pc=t;goto out;}
L4372d6:steps+=4;
ST(u32,4,(216u+r4),r3,4420310u);
r6=LD(u32,4,(84u+r5),4420317u);
r3=(92u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4420329u,4420324u);r4=p;pc=t;goto out;}
L4372e9:steps+=3;
r1=r3;
ST(u32,4,(216u+r4),4294967295u,4420331u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4420347u,4420342u);r4=p;pc=t;goto out;}
L4372fb:steps+=2;
r3=1u;
goto L43732c;
L437302:steps+=3;
r0=LD(u32,4,(120u+r5),4420354u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L43732c;
L437309:steps+=4;
{u32 x=r0,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r5),r0,4420366u);
if(!((sf^of)|zf))goto L43732c;
L437313:steps+=3;
r2=LD(u32,4,(84u+r5),4420371u);
{u32 x=LD(u8,1,(356u+r2),4420374u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437325;
L43731f:steps+=1;
ST(u8,1,(138u+r5),((r3>>0)&255u),4420383u);
L437325:steps+=1;
ST(u32,4,(120u+r5),0u,4420389u);
L43732c:steps+=4;
r0=LD(u32,4,(112u+r5),4420396u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437384;
L437335:steps+=1;
if((sf^of))goto L43735b;
L437337:steps+=2;
{u32 x=LD(u8,1,(137u+r5),4420407u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437384;
L437340:steps+=4;
r7=LD(u32,4,(84u+r5),4420416u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048420u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4420435u,4420430u);r4=p;pc=t;goto out;}
L437353:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r4),4420437u);
if(zf)goto L437384;
L43735b:steps+=10;
r1=LD(u32,4,(112u+r5),4420443u);
{u32 x=LD(u32,4,(100u+r5),4420446u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r5),z,4420446u);}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(108u+r5),4420456u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r5),z,4420456u);}
r0=LD(u32,4,(108u+r5),4420459u);
{u32 x=r0,y=(LD(u32,4,(116u+r5),4420462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L437384;
L437373:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L437381;
L437377:steps+=4;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r5),r1,4420473u);
ST(u32,4,(108u+r5),r6,4420476u);
goto L437384;
L437381:steps+=1;
ST(u32,4,(112u+r5),r6,4420481u);
L437384:steps+=2;
{u32 x=LD(u8,1,(25u+r4),4420484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437403;
L43738f:steps+=2;
{u32 x=LD(u8,1,(134u+r5),4420495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437403;
L437398:steps+=4;
{u32 x=LD(u32,4,(84u+r5),4420504u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(25u+r4),0u,4420507u);
ST(u8,1,(134u+r5),((r3>>0)&255u),4420512u);
if(zf)goto L437403;
L4373a8:steps+=3;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4420520u);r4=p;}
r1=(68u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4420534u,4420529u);r4=p;pc=t;goto out;}
L4373b6:steps+=4;
ST(u32,4,(216u+r4),2u,4420534u);
r6=LD(u32,4,(84u+r5),4420545u);
r3=(64u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4420557u,4420552u);r4=p;pc=t;goto out;}
L4373cd:steps+=3;
ST(u32,4,(216u+r4),4294967295u,4420557u);
{u32 x=LD(u32,4,(88u+r4),4420568u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4373ec;
L4373df:steps+=3;
r0=LD(u32,4,(68u+r4),4420575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4420579u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4420585u,4420580u);r4=p;pc=t;goto out;}
L4373e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4373ec:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),15u,4420590u);
ST(u32,4,(84u+r4),r0,4420598u);
ST(u8,1,(68u+r4),((r0>>0)&255u),4420602u);
r3=1u;
L437403:steps+=4;
r0=LD(u32,4,(96u+r5),4420611u);
r1=255u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L437461;
L43740f:steps+=5;
r2=LD(u32,4,(88u+r5),4420623u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r5),r0,4420630u);
if(((sf^of)|zf))goto L437420;
L43741b:steps+=2;
ST(u32,4,(96u+r5),r1,4420635u);
goto L437425;
L437420:steps+=1;
ST(u8,1,(24u+r4),0u,4420640u);
L437425:steps+=3;
r6=LD(u32,4,(84u+r5),4420645u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437446;
L43742c:steps+=6;
r0=LD(u32,4,(96u+r5),4420652u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4420655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4420656u);r4=p;}
r2=r1;
r0=(156u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4420671u,4420666u);r4=p;pc=t;goto out;}
L43743f:steps+=2;
r1=r6;
{u32 t=5429344u,p=r4-4;ST(u32,4,p,4420678u,4420673u);r4=p;pc=t;goto out;}
L437446:steps+=3;
r1=LD(u32,4,(96u+r5),4420678u);
{u32 x=r1,y=(LD(u32,4,(92u+r5),4420681u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L437461;
L43744e:steps+=2;
{u32 x=LD(u8,1,(133u+r5),4420686u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437461;
L437457:steps+=2;
ST(u8,1,(133u+r5),((r3>>0)&255u),4420695u);
ST(u8,1,(25u+r4),((r3>>0)&255u),4420701u);
L437461:steps+=2;
{u32 x=LD(u8,1,(138u+r5),4420705u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43746f;
L43746a:steps+=1;
ST(u8,1,(27u+r4),0u,4420714u);
L43746f:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4420719u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4420719u);}
{if(steps>=X->end){pc=4420017u;goto out_flags;}goto L4371b1;}
L437478:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4420728u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437559;
L437483:steps+=2;
{u32 x=LD(u8,1,(24u+r4),4420739u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437559;
L43748e:steps+=3;
r2=LD(u32,4,(188u+r7),4420750u);
{u32 x=LD(u32,4,(144u+r2),4420756u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L437559;
L4374a1:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4420769u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437562;
L4374ae:steps+=4;
r0=LD(u32,4,(176u+r7),4420782u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8546708u),4420790u);
if(zf)goto L4374d9;
L4374be:steps+=9;
r1=LD(u32,4,(180u+r7),4420798u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4420811u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4420811u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4374d9:steps+=4;
r1=LD(u32,4,(196u+r7),4420825u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L437551;
L4374e5:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(247u+r7),4420837u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437551;
L4374ef:steps+=2;
r1=r6;
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4420854u,4420849u);r4=p;pc=t;goto out;}
L4374f6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437572;
L4374fe:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437572;
L437502:steps+=4;
{u32 x=LD(u32,4,(72u+r7),4420866u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r7),z,4420866u);}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4420870u);r4=p;}
r1=(40u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4420884u,4420879u);r4=p;pc=t;goto out;}
L437514:steps+=5;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4420888u);r4=p;}
r1=r6;
ST(u32,4,(220u+r4),3u,4420891u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4420907u,4420902u);r4=p;pc=t;goto out;}
L43752b:steps+=3;
r1=(36u+r4);
ST(u32,4,(216u+r4),4294967295u,4420911u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4420927u,4420922u);r4=p;pc=t;goto out;}
L43753f:steps+=3;
ST(u32,4,(2200u+r6),4525776u,4420927u);
ST(u32,4,(2196u+r6),r6,4420937u);
goto L437572;
L437551:steps+=2;
ST(u8,1,(245u+r7),((r3>>0)&255u),4420945u);
goto L437572;
L437559:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4420953u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437572;
L437562:steps+=3;
r7=LD(u32,4,(32u+r4),4420962u);
{u32 x=r7,y=(4294967200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4427056u,p=r4-4;ST(u32,4,p,4420974u,4420969u);r4=p;pc=t;goto out;}
L43756e:steps+=1;
r7=LD(u32,4,(32u+r4),4420974u);
L437572:steps+=2;
{u32 x=LD(u8,1,(24u+r4),4420978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437bf4;
L43757d:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4420989u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437bf4;
L43758a:steps+=5;
r0=LD(u32,4,(188u+r7),4421002u);
{u32 x=LD(u32,4,(144u+r0),4421008u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r0),z,4421008u);}
r0=LD(u32,4,(188u+r7),4421015u);
{u32 x=LD(u32,4,(144u+r0),4421021u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437bf4;
L4375aa:steps+=1;
ST(u32,4,(28u+r4),0u,4421034u);
L4375b2:steps+=5;
r1=LD(u32,4,(188u+r7),4421042u);
r0=LD(u32,4,(20u+r1),4421048u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437bf4;
L4375c6:steps+=11;
r6=LD(u32,4,(8u+r1),4421062u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4421072u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4421072u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),4421086u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L437bf4;
L4375e8:steps+=2;
r0=LD(u32,4,(28u+r4),4421096u);
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4421105u,4421100u);r4=p;pc=t;goto out;}
L4375f1:steps+=3;
r5=r0;
{u32 x=LD(u32,4,(84u+r5),4421107u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4376d2;
L4375fd:steps+=2;
{u32 x=LD(u32,4,(48u+r5),4421117u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4376d2;
L437607:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4421127u);r4=p;}
{u32 x=8048436u,p=r4-4;ST(u32,4,p,x,4421129u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),15u,4421138u);
ST(u32,4,(92u+r4),0u,4421146u);
ST(u8,1,(76u+r4),0u,4421154u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4421164u,4421159u);r4=p;pc=t;goto out;}
L43762c:steps+=7;
r1=(64u+r4);
r0=(28u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4421171u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4421172u);r4=p;}
r6=(156u+r4);
ST(u32,4,(224u+r4),4u,4421180u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4421196u,4421191u);r4=p;pc=t;goto out;}
L43764c:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(216u+r4),5u,4421199u);
r6=LD(u32,4,(84u+r5),4421207u);
r3=r0;
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4421217u,4421212u);r4=p;pc=t;goto out;}
L437661:steps+=2;
{u32 x=LD(u32,4,(172u+r4),4421217u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43767b;
L43766b:steps+=3;
r2=LD(u32,4,(152u+r4),4421227u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4421234u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4421240u,4421235u);r4=p;pc=t;goto out;}
L437678:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43767b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(216u+r4),4294967295u,4421245u);
{u32 x=LD(u32,4,(88u+r4),4421256u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r4),15u,4421261u);
ST(u32,4,(168u+r4),r0,4421272u);
ST(u8,1,(152u+r4),((r0>>0)&255u),4421279u);
if(cf)goto L4376b5;
L4376a8:steps+=3;
r0=LD(u32,4,(68u+r4),4421288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4421292u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4421298u,4421293u);r4=p;pc=t;goto out;}
L4376b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4376b5:steps+=3;
r6=LD(u32,4,(84u+r5),4421301u);
r3=(28u+r5);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4421312u,4421307u);r4=p;pc=t;goto out;}
L4376c0:steps+=3;
r0=LD(u32,4,(188u+r7),4421312u);
{u32 x=LD(u32,4,(164u+r0),4421318u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(164u+r0),z,4421318u);}
r3=1u;
L4376d2:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4421330u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4421330u);}
{if(steps>=X->end){pc=4421042u;goto out_flags;}goto L4375b2;}
L4376db:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437bf4;
L4376e3:steps+=3;
r1=LD(u32,4,(188u+r7),4421347u);
{u32 x=LD(u8,1,(180u+r1),4421353u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437733;
L4376f2:steps+=2;
{u32 x=LD(u32,4,(208u+r7),4421362u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L437733;
L4376fb:steps+=4;
{u32 x=LD(u32,4,(172u+r1),4421371u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r1),z,4421371u);}
r7=LD(u32,4,(188u+r7),4421378u);
{u32 x=LD(u32,4,(172u+r7),4421384u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L437bf4;
L437715:steps+=11;
ST(u8,1,(180u+r7),1u,4421397u);
r1=LD(u32,4,(208u+r4),4421404u);
ST(u32,4,(0u+X->fs),r1,4421411u);
{u32 x=LD(u32,4,r4,4421418u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4421419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4421420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4421421u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4421422u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4421425u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4421426u);r4+=4;goto out;}
L437733:steps+=5;
r0=LD(u32,4,(208u+r7),4421427u);
{u32 x=LD(u32,4,(204u+r7),4421433u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r7),z,4421433u);}
r2=LD(u32,4,(204u+r7),4421439u);
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L437bd3;
L437751:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L437bd3;
L437759:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(204u+r7),255u,4421467u);
ST(u32,4,(208u+r7),r0,4421477u);
r1=LD(u32,4,(76u+r1),4421483u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43777a;
L437772:steps+=4;
r2=LD(u32,4,(0u+r1),4421490u);
r0=LD(u32,4,(0u+r2),4421492u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4421494u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4421498u,4421496u);r4=p;pc=t;goto out;}
L43777a:steps+=5;
r1=LD(u32,4,(188u+r7),4421498u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(76u+r1),r3,4421506u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L437790;
L437790:steps+=5;
r1=LD(u32,4,(188u+r7),4421520u);
r0=LD(u32,4,(20u+r1),4421526u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4377dc;
L4377a0:steps+=11;
r6=LD(u32,4,(8u+r1),4421536u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4421546u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4421546u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4377dc;
L4377bc:steps+=2;
r0=r5;
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4421571u,4421566u);r4=p;pc=t;goto out;}
L4377c3:steps+=4;
r6=r0;
r1=LD(u32,4,(84u+r6),4421573u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4377d4;
L4377cc:steps+=4;
r2=LD(u32,4,(0u+r1),4421580u);
r0=LD(u32,4,(0u+r2),4421582u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4421584u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4421588u,4421586u);r4=p;pc=t;goto out;}
L4377d4:steps+=3;
ST(u32,4,(84u+r6),r3,4421588u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4421520u;goto out_flags;}goto L437790;}
L4377dc:steps+=6;
{u32 x=LD(u32,4,(196u+r7),4421596u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r7),z,4421596u);}
r0=LD(u32,4,(176u+r7),4421603u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(196u+r7),4421611u);
r6=(172u+r7);
if(zf)goto L437a40;
L4377fd:steps+=11;
r1=LD(u32,4,(8u+r6),4421629u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4421639u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4421639u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L437a40;
L43781d:steps+=2;
r7=r5;
{u32 t=4432608u,p=r4-4;ST(u32,4,p,4421668u,4421663u);r4=p;pc=t;goto out;}
L437824:steps+=4;
{u32 x=LD(u8,1,(8546541u),4421668u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(32u+r4),4421675u);
ST(u32,4,(188u+r3),r0,4421679u);
if(!zf)goto L437a10;
L43783b:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(128u+r0),4421693u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437910;
L437849:steps+=3;
r1=LD(u32,4,(76u+r0),4421705u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437910;
L437854:steps+=2;
r2=(108u+r0);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4421724u,4421719u);r4=p;pc=t;goto out;}
L43785c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437910;
L437864:steps+=3;
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4421732u);r4=p;}
r1=(40u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4421746u,4421741u);r4=p;pc=t;goto out;}
L437872:steps+=4;
{u32 x=8048180u,p=r4-4;ST(u32,4,p,x,4421746u);r4=p;}
r1=(124u+r4);
ST(u32,4,(220u+r4),6u,4421755u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4421771u,4421766u);r4=p;pc=t;goto out;}
L43788b:steps+=7;
ST(u8,1,(216u+r4),7u,4421771u);
r1=LD(u32,4,(188u+r3),4421779u);
{u32 x=r1,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4421788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4421789u);r4=p;}
r6=(100u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4421799u,4421794u);r4=p;pc=t;goto out;}
L4378a7:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(216u+r4),8u,4421802u);
r1=LD(u32,4,(8546708u),4421810u);
r2=LD(u32,4,(0u+r1),4421816u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4421818u);r4=p;}
r6=(40u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4421823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4421824u);r4=p;}
r0=LD(u32,4,(120u+r2),4421825u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4421830u,4421828u);r4=p;pc=t;goto out;}
L4378c6:steps+=2;
r1=(92u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4421839u,4421834u);r4=p;pc=t;goto out;}
L4378cf:steps+=2;
r1=(120u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4421848u,4421843u);r4=p;pc=t;goto out;}
L4378d8:steps+=3;
r1=r6;
ST(u32,4,(216u+r4),4294967295u,4421850u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4421866u,4421861u);r4=p;pc=t;goto out;}
L4378ea:steps+=4;
r1=LD(u32,4,(188u+r3),4421866u);
r1=LD(u32,4,(76u+r1),4421872u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4378ff;
L4378f7:steps+=4;
r2=LD(u32,4,(0u+r1),4421879u);
r0=LD(u32,4,(0u+r2),4421881u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4421883u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4421887u,4421885u);r4=p;pc=t;goto out;}
L4378ff:steps+=3;
r1=LD(u32,4,(188u+r3),4421887u);
ST(u32,4,(76u+r1),r5,4421893u);
goto L437910;
L437910:steps+=5;
r0=LD(u32,4,(188u+r3),4421904u);
r1=(16u+r0);
r0=LD(u32,4,(4u+r1),4421913u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437a10;
L437924:steps+=11;
r6=LD(u32,4,(8u+r1),4421924u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4421934u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4421934u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L437a10;
L437944:steps+=2;
r0=r5;
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4421963u,4421958u);r4=p;pc=t;goto out;}
L43794b:steps+=3;
r7=r0;
{u32 x=LD(u32,4,(76u+r7),4421965u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437a08;
L437957:steps+=3;
r1=LD(u32,4,(84u+r7),4421975u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437a08;
L437962:steps+=3;
r6=(56u+r7);
r2=r6;
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4421996u,4421991u);r4=p;pc=t;goto out;}
L43796c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437a08;
L437974:steps+=3;
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4422004u);r4=p;}
r1=(40u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4422018u,4422013u);r4=p;pc=t;goto out;}
L437982:steps+=4;
{u32 x=8048212u,p=r4-4;ST(u32,4,p,x,4422018u);r4=p;}
r1=(124u+r4);
ST(u32,4,(220u+r4),9u,4422027u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4422043u,4422038u);r4=p;pc=t;goto out;}
L43799b:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422044u);r4=p;}
r6=(100u+r4);
ST(u8,1,(224u+r4),10u,4422049u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4422062u,4422057u);r4=p;pc=t;goto out;}
L4379ae:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(216u+r4),11u,4422065u);
r1=LD(u32,4,(8546708u),4422073u);
r2=LD(u32,4,(0u+r1),4422079u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422081u);r4=p;}
r6=(40u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422087u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422088u);r4=p;}
r0=LD(u32,4,(120u+r2),4422089u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4422094u,4422092u);r4=p;pc=t;goto out;}
L4379ce:steps+=2;
r1=(92u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4422103u,4422098u);r4=p;pc=t;goto out;}
L4379d7:steps+=2;
r1=(120u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4422112u,4422107u);r4=p;pc=t;goto out;}
L4379e0:steps+=3;
r1=r6;
ST(u32,4,(216u+r4),4294967295u,4422114u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4422130u,4422125u);r4=p;pc=t;goto out;}
L4379f2:steps+=3;
r1=LD(u32,4,(84u+r7),4422130u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437a01;
L4379f9:steps+=4;
r2=LD(u32,4,(0u+r1),4422137u);
r0=LD(u32,4,(0u+r2),4422139u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4422141u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4422145u,4422143u);r4=p;pc=t;goto out;}
L437a01:steps+=1;
ST(u32,4,(84u+r7),0u,4422145u);
L437a08:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4421904u;goto out_flags;}goto L437910;}
L437a10:steps+=4;
r0=LD(u32,4,(188u+r3),4422160u);
r6=LD(u32,4,(76u+r0),4422166u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437bf4;
L437a21:steps+=2;
r3=(80u+r0);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4422185u,4422180u);r4=p;pc=t;goto out;}
L437a29:steps+=10;
r1=LD(u32,4,(208u+r4),4422185u);
ST(u32,4,(0u+X->fs),r1,4422192u);
{u32 x=LD(u32,4,r4,4422199u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4422200u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4422201u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4422202u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4422203u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4422206u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4422207u);r4+=4;goto out;}
L437a40:steps+=2;
{u32 x=LD(u8,1,(247u+r7),4422208u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437bf4;
L437a4c:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4422220u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437bf4;
L437a58:steps+=3;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4422232u);r4=p;}
ST(u32,4,(220u+r7),1u,4422237u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4422252u,4422247u);r4=p;pc=t;goto out;}
L437a6c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4422255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),12u,4422261u);
if(zf)goto L437aac;
L437a82:steps+=3;
r1=(4294967200u+r7);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437a91;
L437a89:steps+=2;
r2=(136u+r7);
goto L437a93;
L437a91:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L437a93:steps+=7;
r1=LD(u32,4,(200u+r7),4422291u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4422297u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422298u);r4=p;}
r6=(1u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422302u);r4=p;}
ST(u32,4,(200u+r7),r6,4422303u);
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4422314u,4422309u);r4=p;pc=t;goto out;}
L437aaa:steps+=1;
goto L437aae;
L437aac:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L437aae:steps+=6;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(216u+r4),r6,4422321u);
{u32 x=8048444u,p=r4-4;ST(u32,4,p,x,4422328u);r4=p;}
r1=(40u+r4);
ST(u32,4,(192u+r7),r0,4422337u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4422348u,4422343u);r4=p;pc=t;goto out;}
L437acc:steps+=4;
ST(u32,4,(216u+r4),13u,4422348u);
r1=LD(u32,4,(192u+r7),4422359u);
r2=(36u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4422374u,4422369u);r4=p;pc=t;goto out;}
L437ae6:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(36u+r4);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(216u+r4),r6,4422383u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4422395u,4422390u);r4=p;pc=t;goto out;}
L437afb:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437b87;
L437b03:steps+=3;
{u32 x=8048332u,p=r4-4;ST(u32,4,p,x,4422403u);r4=p;}
r1=(96u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4422417u,4422412u);r4=p;pc=t;goto out;}
L437b11:steps+=4;
{u32 x=8048464u,p=r4-4;ST(u32,4,p,x,4422417u);r4=p;}
r1=(40u+r4);
ST(u32,4,(220u+r4),14u,4422426u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4422442u,4422437u);r4=p;pc=t;goto out;}
L437b2a:steps+=10;
ST(u8,1,(216u+r4),15u,4422442u);
r1=LD(u32,4,(8546708u),4422450u);
r2=LD(u32,4,(0u+r1),4422456u);
r2=LD(u32,4,(120u+r2),4422458u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422461u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422467u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422472u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4422475u,4422473u);r4=p;pc=t;goto out;}
L437b4b:steps+=2;
r1=(36u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4422484u,4422479u);r4=p;pc=t;goto out;}
L437b54:steps+=3;
r1=(92u+r4);
ST(u32,4,(216u+r4),r6,4422488u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4422500u,4422495u);r4=p;pc=t;goto out;}
L437b64:steps+=3;
r1=LD(u32,4,(192u+r7),4422500u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437b76;
L437b6e:steps+=4;
r0=LD(u32,4,(0u+r1),4422510u);
r2=LD(u32,4,(0u+r0),4422512u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4422514u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4422518u,4422516u);r4=p;pc=t;goto out;}
L437b76:steps+=2;
ST(u8,1,(247u+r7),0u,4422518u);
ST(u32,4,(220u+r7),0u,4422525u);
L437b87:steps+=3;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4422535u);r4=p;}
r1=(180u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4422552u,4422547u);r4=p;pc=t;goto out;}
L437b98:steps+=4;
ST(u32,4,(216u+r4),16u,4422552u);
r6=LD(u32,4,(192u+r7),4422563u);
r3=(176u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4422581u,4422576u);r4=p;pc=t;goto out;}
L437bb5:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4422588u,4422583u);r4=p;pc=t;goto out;}
L437bbc:steps+=10;
r1=LD(u32,4,(208u+r4),4422588u);
ST(u32,4,(0u+X->fs),r1,4422595u);
{u32 x=LD(u32,4,r4,4422602u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4422603u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4422604u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4422605u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4422606u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4422609u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4422610u);r4+=4;goto out;}
L437bd3:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L437bf4;
L437bd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L437bf4;
L437bdb:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(204u+r7),0u,4422621u);
ST(u8,1,(245u+r7),0u,4422631u);
ST(u32,4,(208u+r7),r0,4422638u);
L437bf4:steps+=10;
r1=LD(u32,4,(208u+r4),4422644u);
ST(u32,4,(0u+X->fs),r1,4422651u);
{u32 x=LD(u32,4,r4,4422658u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4422659u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4422660u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4422661u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4422662u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4422665u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4422666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f437c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4422672u:goto L437c10;
case 4422696u:goto L437c28;
case 4422715u:goto L437c3b;
case 4422720u:goto L437c40;
case 4422736u:goto L437c50;
case 4422764u:goto L437c6c;
case 4422771u:goto L437c73;
case 4422780u:goto L437c7c;
case 4422787u:goto L437c83;
case 4422796u:goto L437c8c;
case 4422812u:goto L437c9c;
case 4422817u:goto L437ca1;
default:goto out_flags;}
L437c10:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4422672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4422679u);r4=p;}
r3=r1;
r0=LD(u32,4,(188u+r3),4422682u);
{u32 x=LD(u32,4,(76u+r0),4422688u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422692u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4422693u);r4=p;}
if(zf)goto L437c3b;
L437c28:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4422696u;if(X->exec(X->cpu,4,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4422696u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r1=LD(u32,4,(76u+r1),4422701u);
r2=LD(u32,4,(0u+r1),4422704u);
r0=LD(u32,4,(96u+r2),4422706u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422709u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4422710u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4422710u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4422715u,4422713u);r4=p;pc=t;goto out;}
L437c3b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L437c40:steps+=5;
r0=LD(u32,4,(188u+r3),4422720u);
r1=(16u+r0);
r0=LD(u32,4,(4u+r1),4422729u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437ca1;
L437c50:steps+=11;
r6=LD(u32,4,(8u+r1),4422736u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4422746u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4422746u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L437ca1;
L437c6c:steps+=2;
r0=r7;
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4422771u,4422766u);r4=p;pc=t;goto out;}
L437c73:steps+=2;
{u32 x=LD(u8,1,(134u+r0),4422771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437c9c;
L437c7c:steps+=3;
r1=LD(u32,4,(84u+r0),4422780u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437c9c;
L437c83:steps+=2;
{u32 x=LD(u8,1,(356u+r1),4422787u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437c9c;
L437c8c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4422796u;if(X->exec(X->cpu,4,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4422796u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
r2=LD(u32,4,(0u+r0),4422801u);
r0=LD(u32,4,(96u+r2),4422803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422806u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4422807u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4422807u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4422812u,4422810u);r4=p;pc=t;goto out;}
L437c9c:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4422720u;goto out_flags;}goto L437c40;}
L437ca1:steps+=6;
{u32 x=LD(u32,4,r4,4422817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4422818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4422819u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4422822u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4422823u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f437cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4422832u:goto L437cb0;
case 4422886u:goto L437ce6;
case 4422896u:goto L437cf0;
case 4422905u:goto L437cf9;
case 4422914u:goto L437d02;
case 4422921u:goto L437d09;
case 4422923u:goto L437d0b;
case 4422932u:goto L437d14;
case 4422950u:goto L437d26;
case 4422970u:goto L437d3a;
case 4422977u:goto L437d41;
case 4422987u:goto L437d4b;
case 4422990u:goto L437d4e;
case 4423006u:goto L437d5e;
default:goto out_flags;}
L437cb0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4422832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4422838u);r4=p;}
{u32 x=7907064u,p=r4-4;ST(u32,4,p,x,4422840u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4422845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422851u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422855u);r4=p;}
r0=LD(u32,4,(8474856u),4422856u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422863u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4422868u);
{u32 x=LD(u32,4,(16u+r5),4422874u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8546708u),4422878u);
if(zf)goto L437d5e;
L437ce6:steps+=3;
r0=LD(u32,4,(2088u+r6),4422886u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437d14;
L437cf0:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4422896u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437d09;
L437cf9:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4422905u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437d09;
L437d02:steps+=2;
r0=1u;
goto L437d0b;
L437d09:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L437d0b:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437d5e;
L437d14:steps+=4;
{u32 x=LD(u32,4,(72u+r1),4422932u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r1),z,4422932u);}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4422936u);r4=p;}
r1=(12u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4422950u,4422945u);r4=p;pc=t;goto out;}
L437d26:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422954u);r4=p;}
r1=r6;
ST(u32,4,(52u+r4),0u,4422957u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4422970u,4422965u);r4=p;pc=t;goto out;}
L437d3a:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4422970u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L437d4e;
L437d41:steps+=3;
r1=LD(u32,4,(12u+r4),4422977u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422981u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4422987u,4422982u);r4=p;pc=t;goto out;}
L437d4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L437d4e:steps+=2;
ST(u32,4,(2200u+r6),4525776u,4422990u);
ST(u32,4,(2196u+r6),r6,4423000u);
L437d5e:steps+=7;
r1=LD(u32,4,(40u+r4),4423006u);
ST(u32,4,(0u+X->fs),r1,4423010u);
{u32 x=LD(u32,4,r4,4423017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4423018u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4423021u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4423022u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f437d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423040u:goto L437d80;
case 4423097u:goto L437db9;
case 4423111u:goto L437dc7;
case 4423125u:goto L437dd5;
case 4423141u:goto L437de5;
case 4423152u:goto L437df0;
case 4423162u:goto L437dfa;
case 4423172u:goto L437e04;
case 4423183u:goto L437e0f;
case 4423197u:goto L437e1d;
case 4423218u:goto L437e32;
case 4423235u:goto L437e43;
case 4423267u:goto L437e63;
case 4423274u:goto L437e6a;
case 4423283u:goto L437e73;
case 4423294u:goto L437e7e;
case 4423299u:goto L437e83;
case 4423317u:goto L437e95;
case 4423325u:goto L437e9d;
case 4423344u:goto L437eb0;
case 4423352u:goto L437eb8;
case 4423369u:goto L437ec9;
case 4423373u:goto L437ecd;
case 4423387u:goto L437edb;
case 4423407u:goto L437eef;
case 4423414u:goto L437ef6;
case 4423444u:goto L437f14;
case 4423474u:goto L437f32;
case 4423493u:goto L437f45;
case 4423497u:goto L437f49;
case 4423528u:goto L437f68;
case 4423565u:goto L437f8d;
case 4423585u:goto L437fa1;
case 4423592u:goto L437fa8;
case 4423597u:goto L437fad;
case 4423602u:goto L437fb2;
case 4423605u:goto L437fb5;
default:goto out_flags;}
L437d80:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4423040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4423046u);r4=p;}
{u32 x=7838040u,p=r4-4;ST(u32,4,p,x,4423048u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4423053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423059u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4423063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4423064u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4423065u);r4=p;}
r0=LD(u32,4,(8474856u),4423066u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423073u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4423078u);
r7=r1;
ST(u32,4,(16u+r4),r7,4423086u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(84u+r7),4423092u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437dfa;
L437db9:steps+=4;
r0=LD(u32,4,(56u+r7),4423097u);
r1=LD(u32,4,(8u+r5),4423100u);
{u32 x=r1,y=(LD(u32,4,(136u+r0),4423103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437dfa;
L437dc7:steps+=3;
{u32 x=8048488u,p=r4-4;ST(u32,4,p,x,4423111u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4423125u,4423120u);r4=p;pc=t;goto out;}
L437dd5:steps+=4;
ST(u32,4,(88u+r4),r3,4423125u);
r6=LD(u32,4,(56u+r7),4423129u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4423141u,4423136u);r4=p;pc=t;goto out;}
L437de5:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4423141u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L437fb5;
L437df0:steps+=3;
r2=LD(u32,4,(24u+r4),4423152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4423156u);r4=p;}
goto L437fad;
L437dfa:steps+=4;
r0=LD(u32,4,(52u+r7),4423162u);
r0=LD(u32,4,(76u+r0),4423165u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437e32;
L437e04:steps+=3;
r1=LD(u32,4,(8u+r5),4423172u);
{u32 x=r1,y=(LD(u32,4,(136u+r0),4423175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437e32;
L437e0f:steps+=4;
r7=LD(u32,4,(52u+r7),4423183u);
r6=LD(u32,4,(76u+r7),4423186u);
r3=(80u+r7);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4423197u,4423192u);r4=p;pc=t;goto out;}
L437e1d:steps+=9;
r1=LD(u32,4,(80u+r4),4423197u);
ST(u32,4,(0u+X->fs),r1,4423201u);
{u32 x=LD(u32,4,r4,4423208u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4423209u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4423210u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4423211u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4423214u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4423215u);r4+=8;goto out;}
L437e32:steps+=5;
r1=LD(u32,4,(52u+r7),4423218u);
r0=LD(u32,4,(20u+r1),4423221u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437fb5;
L437e43:steps+=11;
r6=LD(u32,4,(8u+r1),4423235u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4423245u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4423245u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L437fb5;
L437e63:steps+=2;
r0=r3;
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4423274u,4423269u);r4=p;pc=t;goto out;}
L437e6a:steps+=4;
r6=r0;
r0=LD(u32,4,(84u+r6),4423276u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437e7e;
L437e73:steps+=3;
r2=LD(u32,4,(8u+r5),4423283u);
{u32 x=LD(u32,4,(136u+r0),4423286u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437e83;
L437e7e:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4423218u;goto out_flags;}goto L437e32;}
L437e83:steps+=4;
r7=r0;
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048420u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4423317u,4423312u);r4=p;pc=t;goto out;}
L437e95:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437f68;
L437e9d:steps+=4;
r7=LD(u32,4,(84u+r6),4423325u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048504u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4423344u,4423339u);r4=p;pc=t;goto out;}
L437eb0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437f68;
L437eb8:steps+=4;
r1=LD(u32,4,(84u+r6),4423352u);
r0=(28u+r6);
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4410816u,p=r4-4;ST(u32,4,p,4423369u,4423364u);r4=p;pc=t;goto out;}
L437ec9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437f32;
L437ecd:steps+=3;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4423373u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4423387u,4423382u);r4=p;pc=t;goto out;}
L437edb:steps+=4;
ST(u32,4,(88u+r4),2u,4423387u);
r6=LD(u32,4,(84u+r6),4423395u);
r3=(48u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4423407u,4423402u);r4=p;pc=t;goto out;}
L437eef:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4423414u,4423409u);r4=p;pc=t;goto out;}
L437ef6:steps+=6;
r1=LD(u32,4,(16u+r4),4423414u);
r0=LD(u32,4,(52u+r1),4423418u);
{u32 x=LD(u32,4,(164u+r0),4423421u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(164u+r0),z,4423421u);}
r0=LD(u32,4,(52u+r1),4423428u);
{u32 x=LD(u32,4,(164u+r0),4423431u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437fb5;
L437f14:steps+=11;
r1=r0;
ST(u8,1,(184u+r1),1u,4423446u);
r1=LD(u32,4,(80u+r4),4423453u);
ST(u32,4,(0u+X->fs),r1,4423457u);
{u32 x=LD(u32,4,r4,4423464u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4423465u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4423466u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4423467u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4423470u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4423471u);r4+=8;goto out;}
L437f32:steps+=4;
r7=LD(u32,4,(84u+r6),4423474u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048428u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4423493u,4423488u);r4=p;pc=t;goto out;}
L437f45:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437fb5;
L437f49:steps+=11;
r2=LD(u32,4,(84u+r6),4423497u);
ST(u8,1,(356u+r2),0u,4423500u);
r1=LD(u32,4,(80u+r4),4423507u);
ST(u32,4,(0u+X->fs),r1,4423511u);
{u32 x=LD(u32,4,r4,4423518u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4423519u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4423520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4423521u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4423524u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4423525u);r4+=8;goto out;}
L437f68:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4423528u);r4=p;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4423530u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4423539u);
ST(u32,4,(48u+r4),0u,4423547u);
ST(u8,1,(32u+r4),0u,4423555u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4423565u,4423560u);r4=p;pc=t;goto out;}
L437f8d:steps+=4;
ST(u32,4,(88u+r4),1u,4423565u);
r6=LD(u32,4,(84u+r6),4423573u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4423585u,4423580u);r4=p;pc=t;goto out;}
L437fa1:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4423585u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L437fb5;
L437fa8:steps+=2;
r0=LD(u32,4,(24u+r4),4423592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423596u);r4=p;}
L437fad:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4423602u,4423597u);r4=p;pc=t;goto out;}
L437fb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L437fb5:steps+=9;
r1=LD(u32,4,(80u+r4),4423605u);
ST(u32,4,(0u+X->fs),r1,4423609u);
{u32 x=LD(u32,4,r4,4423616u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4423617u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4423618u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4423619u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4423622u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4423623u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f437fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4423632u:goto L437fd0;
case 4423663u:goto L437fef;
case 4423667u:goto L437ff3;
case 4423696u:goto L438010;
case 4423713u:goto L438021;
case 4423745u:goto L438041;
case 4423752u:goto L438048;
case 4423759u:goto L43804f;
case 4423767u:goto L438057;
case 4423776u:goto L438060;
case 4423792u:goto L438070;
case 4423802u:goto L43807a;
case 4423810u:goto L438082;
case 4423812u:goto L438084;
case 4423829u:goto L438095;
case 4423861u:goto L4380b5;
case 4423868u:goto L4380bc;
case 4423877u:goto L4380c5;
case 4423888u:goto L4380d0;
case 4423897u:goto L4380d9;
case 4423910u:goto L4380e6;
case 4423949u:goto L43810d;
case 4423967u:goto L43811f;
case 4423977u:goto L438129;
case 4423982u:goto L43812e;
case 4423985u:goto L438131;
case 4423991u:goto L438137;
case 4424004u:goto L438144;
case 4424014u:goto L43814e;
case 4424017u:goto L438151;
case 4424039u:goto L438167;
case 4424049u:goto L438171;
case 4424054u:goto L438176;
case 4424057u:goto L438179;
case 4424063u:goto L43817f;
case 4424074u:goto L43818a;
case 4424084u:goto L438194;
case 4424087u:goto L438197;
case 4424127u:goto L4381bf;
case 4424137u:goto L4381c9;
case 4424141u:goto L4381cd;
case 4424151u:goto L4381d7;
case 4424155u:goto L4381db;
case 4424161u:goto L4381e1;
case 4424168u:goto L4381e8;
case 4424179u:goto L4381f3;
case 4424190u:goto L4381fe;
default:goto out_flags;}
L437fd0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4423632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4423641u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4423642u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4423643u);r4=p;}
r7=LD(u32,4,(12u+r5),4423644u);
r6=r1;
r2=8048512u;
ST(u32,4,(12u+r4),r6,4423654u);
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4423663u,4423658u);r4=p;pc=t;goto out;}
L437fef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438070;
L437ff3:steps+=7;
r0=LD(u32,4,(52u+r6),4423667u);
r3=LD(u32,4,(8u+r5),4423670u);
ST(u8,1,(183u+r0),1u,4423673u);
r1=LD(u32,4,(52u+r6),4423680u);
ST(u32,4,(168u+r1),200u,4423683u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L438010:steps+=5;
r1=LD(u32,4,(52u+r6),4423696u);
r0=LD(u32,4,(20u+r1),4423699u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4381fe;
L438021:steps+=11;
r6=LD(u32,4,(8u+r1),4423713u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4423723u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4423723u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4381fe;
L438041:steps+=2;
r0=r7;
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4423752u,4423747u);r4=p;pc=t;goto out;}
L438048:steps+=3;
r1=LD(u32,4,(84u+r0),4423752u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438057;
L43804f:steps+=2;
{u32 x=LD(u32,4,(136u+r1),4423759u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438060;
L438057:steps+=3;
r6=LD(u32,4,(12u+r4),4423767u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4423696u;goto out_flags;}goto L438010;}
L438060:steps+=7;
ST(u8,1,(137u+r0),1u,4423776u);
{u32 x=LD(u32,4,r4,4423783u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4423784u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4423785u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4423788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4423789u);r4+=16;goto out;}
L438070:steps+=2;
r2=8048524u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4423802u,4423797u);r4=p;pc=t;goto out;}
L43807a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4381bf;
L438082:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L438084:steps+=5;
r1=LD(u32,4,(52u+r6),4423812u);
r0=LD(u32,4,(20u+r1),4423815u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4381fe;
L438095:steps+=11;
r6=LD(u32,4,(8u+r1),4423829u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4423839u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4423839u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4381fe;
L4380b5:steps+=2;
r0=r3;
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4423868u,4423863u);r4=p;pc=t;goto out;}
L4380bc:steps+=4;
r7=r0;
r0=LD(u32,4,(84u+r7),4423870u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4380d0;
L4380c5:steps+=3;
r2=LD(u32,4,(8u+r5),4423877u);
{u32 x=LD(u32,4,(136u+r0),4423880u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4380d9;
L4380d0:steps+=3;
r6=LD(u32,4,(12u+r4),4423888u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4423812u;goto out_flags;}goto L438084;}
L4380d9:steps+=2;
{u32 x=LD(u8,1,(132u+r7),4423897u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4381fe;
L4380e6:steps+=10;
r0=LD(u32,4,(12u+r4),4423910u);
r3=LD(u32,4,(16u+r5),4423914u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4423917u);r4=p;}
ST(u8,1,(132u+r7),1u,4423919u);
r1=LD(u32,4,(52u+r0),4423926u);
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,4423929u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4423934u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(185u+r1),0u,4423937u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4423949u,4423944u);r4=p;pc=t;goto out;}
L43810d:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423949u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(24u+r4);
r2=r3;
ST(u32,4,(16u+r4),r0,4423958u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4423967u,4423962u);r4=p;pc=t;goto out;}
L43811f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r0),4423972u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43812e;
L438129:steps+=2;
r0=LD(u32,4,(4u+r0),4423977u);
goto L438131;
L43812e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L438131:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4423985u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4423991u,4423986u);r4=p;pc=t;goto out;}
L438137:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),4423994u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4423998u);
if(cf)goto L438151;
L438144:steps+=3;
r2=LD(u32,4,(24u+r4),4424004u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4424008u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4424014u,4424009u);r4=p;pc=t;goto out;}
L43814e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438151:steps+=7;
r0=LD(u32,4,(20u+r3),4424017u);
r1=LD(u32,4,(12u+r4),4424020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424024u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(24u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4424039u,4424034u);r4=p;pc=t;goto out;}
L438167:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(24u+r0),4424044u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438176;
L438171:steps+=2;
r0=LD(u32,4,(4u+r0),4424049u);
goto L438179;
L438176:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L438179:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424057u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,4424063u,4424058u);r4=p;pc=t;goto out;}
L43817f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),4424066u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L438197;
L43818a:steps+=3;
r1=LD(u32,4,(24u+r4),4424074u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4424078u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4424084u,4424079u);r4=p;pc=t;goto out;}
L438194:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438197:steps+=18;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r7),r0,4424096u);
r0=LD(u32,4,(16u+r4),4424099u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r7),r0,4424108u);
ST(u32,4,(108u+r7),0u,4424111u);
{u32 x=LD(u32,4,r4,4424118u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4424119u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4424120u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4424123u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4424124u);r4+=16;goto out;}
L4381bf:steps+=2;
r2=8048532u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4424137u,4424132u);r4=p;pc=t;goto out;}
L4381c9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4381db;
L4381cd:steps+=2;
r2=8048544u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4424151u,4424146u);r4=p;pc=t;goto out;}
L4381d7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4381fe;
L4381db:steps+=2;
{u32 x=LD(u8,1,(111u+r6),4424155u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4381fe;
L4381e1:steps+=3;
r0=LD(u32,4,(56u+r6),4424161u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4381fe;
L4381e8:steps+=3;
r2=LD(u32,4,(8u+r5),4424168u);
{u32 x=r2,y=(LD(u32,4,(136u+r0),4424171u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4381fe;
L4381f3:steps+=2;
ST(u32,4,(104u+r6),255u,4424179u);
ST(u8,1,(108u+r6),1u,4424186u);
L4381fe:steps+=6;
{u32 x=LD(u32,4,r4,4424190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4424191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4424192u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4424195u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4424196u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f438210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4424208u:goto L438210;
case 4424269u:goto L43824d;
case 4424288u:goto L438260;
case 4424303u:goto L43826f;
case 4424323u:goto L438283;
case 4424336u:goto L438290;
case 4424355u:goto L4382a3;
case 4424362u:goto L4382aa;
case 4424394u:goto L4382ca;
case 4424450u:goto L438302;
case 4424465u:goto L438311;
case 4424475u:goto L43831b;
case 4424478u:goto L43831e;
case 4424485u:goto L438325;
case 4424492u:goto L43832c;
case 4424532u:goto L438354;
case 4424539u:goto L43835b;
case 4424558u:goto L43836e;
case 4424566u:goto L438376;
case 4424575u:goto L43837f;
case 4424600u:goto L438398;
case 4424607u:goto L43839f;
case 4424615u:goto L4383a7;
case 4424626u:goto L4383b2;
case 4424641u:goto L4383c1;
case 4424658u:goto L4383d2;
case 4424681u:goto L4383e9;
case 4424683u:goto L4383eb;
case 4424691u:goto L4383f3;
case 4424707u:goto L438403;
case 4424719u:goto L43840f;
case 4424726u:goto L438416;
case 4424733u:goto L43841d;
case 4424743u:goto L438427;
case 4424758u:goto L438436;
case 4424767u:goto L43843f;
case 4424777u:goto L438449;
case 4424784u:goto L438450;
case 4424789u:goto L438455;
case 4424799u:goto L43845f;
case 4424806u:goto L438466;
case 4424811u:goto L43846b;
case 4424820u:goto L438474;
case 4424829u:goto L43847d;
case 4424842u:goto L43848a;
case 4424870u:goto L4384a6;
case 4424877u:goto L4384ad;
case 4424889u:goto L4384b9;
case 4424896u:goto L4384c0;
case 4424912u:goto L4384d0;
case 4424926u:goto L4384de;
case 4424959u:goto L4384ff;
case 4424977u:goto L438511;
case 4425009u:goto L438531;
case 4425038u:goto L43854e;
case 4425043u:goto L438553;
case 4425067u:goto L43856b;
case 4425096u:goto L438588;
case 4425101u:goto L43858d;
case 4425105u:goto L438591;
case 4425113u:goto L438599;
case 4425132u:goto L4385ac;
case 4425151u:goto L4385bf;
case 4425161u:goto L4385c9;
case 4425190u:goto L4385e6;
case 4425195u:goto L4385eb;
case 4425219u:goto L438603;
case 4425248u:goto L438620;
case 4425253u:goto L438625;
case 4425277u:goto L43863d;
case 4425306u:goto L43865a;
case 4425311u:goto L43865f;
case 4425332u:goto L438674;
case 4425351u:goto L438687;
case 4425363u:goto L438693;
case 4425386u:goto L4386aa;
case 4425399u:goto L4386b7;
case 4425411u:goto L4386c3;
case 4425420u:goto L4386cc;
case 4425441u:goto L4386e1;
case 4425455u:goto L4386ef;
case 4425480u:goto L438708;
case 4425500u:goto L43871c;
case 4425507u:goto L438723;
case 4425527u:goto L438737;
case 4425547u:goto L43874b;
case 4425556u:goto L438754;
case 4425565u:goto L43875d;
case 4425578u:goto L43876a;
case 4425597u:goto L43877d;
case 4425612u:goto L43878c;
case 4425619u:goto L438793;
case 4425642u:goto L4387aa;
case 4425665u:goto L4387c1;
case 4425670u:goto L4387c6;
case 4425677u:goto L4387cd;
case 4425700u:goto L4387e4;
case 4425707u:goto L4387eb;
default:goto out_flags;}
L438210:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4424208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424214u);r4=p;}
{u32 x=7863416u,p=r4-4;ST(u32,4,p,x,4424216u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4424221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424227u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424231u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4424232u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4424233u);r4=p;}
r0=LD(u32,4,(8474856u),4424234u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424241u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4424246u);
r7=r1;
r6=LD(u32,4,(8u+r5),4424254u);
r0=8548032u;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4424269u,4424264u);r4=p;pc=t;goto out;}
L43824d:steps+=8;
r0=LD(u32,4,(60u+r7),4424269u);
r1=LD(u32,4,(56u+r7),4424272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4424276u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4424277u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4424279u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4424288u,4424283u);r4=p;pc=t;goto out;}
L438260:steps+=4;
r3=LD(u32,4,(8539708u),4424288u);
{u32 x=112u,p=r4-4;ST(u32,4,p,x,4424294u);r4=p;}
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4424303u,4424298u);r4=p;pc=t;goto out;}
L43826f:steps+=9;
r2=LD(u32,4,(56u+r7),4424303u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424315u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4424323u,4424318u);r4=p;pc=t;goto out;}
L438283:steps+=3;
r1=LD(u32,4,(8540432u),4424323u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4424336u,4424331u);r4=p;pc=t;goto out;}
L438290:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424338u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=89u;
r0=(36u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4424355u,4424350u);r4=p;pc=t;goto out;}
L4382a3:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4424362u,4424357u);r4=p;pc=t;goto out;}
L4382aa:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4424362u);r4=p;}
{u32 x=8048560u,p=r4-4;ST(u32,4,p,x,4424364u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),15u,4424373u);
ST(u32,4,(92u+r4),r3,4424381u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4424385u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4424394u,4424389u);r4=p;pc=t;goto out;}
L4382ca:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424394u);r4=p;}
ST(u32,4,(108u+r4),r3,4424396u);
r0=LD(u32,4,(56u+r7),4424400u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424403u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424404u);r4=p;}
ST(u32,4,(52u+r4),r0,4424405u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4424409u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4424415u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4424420u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(56u+r4),r3,4424425u);
ST(u32,4,(60u+r4),429u,4424429u);
ST(u32,4,(68u+r4),200u,4424437u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4424450u,4424445u);r4=p;pc=t;goto out;}
L438302:steps+=3;
ST(u32,4,(104u+r4),4294967295u,4424450u);
{u32 x=LD(u32,4,(88u+r4),4424458u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43831e;
L438311:steps+=3;
r2=LD(u32,4,(68u+r4),4424465u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4424469u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4424475u,4424470u);r4=p;pc=t;goto out;}
L43831b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43831e:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4424485u,4424480u);r4=p;pc=t;goto out;}
L438325:steps+=2;
r1=r6;
{u32 t=5200592u,p=r4-4;ST(u32,4,p,4424492u,4424487u);r4=p;pc=t;goto out;}
L43832c:steps+=9;
r0=LD(u32,4,(212u+r7),4424492u);
r1=LD(u32,4,(56u+r7),4424498u);
r2=LD(u32,4,(216u+r7),4424501u);
ST(u32,4,(36u+r4),r0,4424507u);
r0=(32u+r4);
ST(u32,4,(32u+r4),r3,4424515u);
ST(u32,4,(40u+r4),r1,4424519u);
ST(u32,4,(44u+r4),r2,4424523u);
{u32 t=5200784u,p=r4-4;ST(u32,4,p,4424532u,4424527u);r4=p;pc=t;goto out;}
L438354:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4424539u,4424534u);r4=p;pc=t;goto out;}
L43835b:steps+=4;
r0=LD(u32,4,(188u+r7),4424539u);
r2=255u;
{u32 x=LD(u32,4,(148u+r0),4424550u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43839f;
L43836e:steps+=2;
{u32 x=LD(u32,4,(136u+r0),4424558u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43839f;
L438376:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4424566u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4424575u,4424570u);r4=p;pc=t;goto out;}
L43837f:steps+=7;
r0=LD(u32,4,(188u+r7),4424575u);
r1=LD(u32,4,(148u+r0),4424581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4424587u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4424588u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4424600u,4424595u);r4=p;pc=t;goto out;}
L438398:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4424607u,4424602u);r4=p;pc=t;goto out;}
L43839f:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4424607u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L438403;
L4383a7:steps+=3;
r0=LD(u32,4,(188u+r7),4424615u);
{u32 x=LD(u32,4,(76u+r0),4424621u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4383eb;
L4383b2:steps+=5;
r2=LD(u32,4,(160u+r0),4424626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4424632u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424633u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4424641u,4424636u);r4=p;pc=t;goto out;}
L4383c1:steps+=6;
r0=LD(u32,4,(188u+r7),4424641u);
r1=LD(u32,4,(76u+r0),4424647u);
r2=LD(u32,4,(0u+r1),4424650u);
r0=LD(u32,4,(104u+r2),4424652u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4424655u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4424658u,4424656u);r4=p;pc=t;goto out;}
L4383d2:steps+=7;
r1=LD(u32,4,(188u+r7),4424658u);
r2=LD(u32,4,(160u+r1),4424664u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4424672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424673u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4424681u,4424676u);r4=p;pc=t;goto out;}
L4383e9:steps+=1;
goto L438416;
L4383eb:steps+=2;
{u32 x=LD(u32,4,(136u+r0),4424683u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438416;
L4383f3:steps+=5;
r1=LD(u32,4,(160u+r0),4424691u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4424697u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424698u);r4=p;}
r3=LD(u32,4,(136u+r0),4424699u);
goto L43840f;
L438403:steps+=3;
{u32 x=195u,p=r4-4;ST(u32,4,p,x,4424707u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424712u);r4=p;}
r3=LD(u32,4,(8539564u),4424713u);
L43840f:steps+=2;
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4424726u,4424721u);r4=p;pc=t;goto out;}
L438416:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4424733u,4424728u);r4=p;pc=t;goto out;}
L43841d:steps+=3;
r0=LD(u32,4,(220u+r7),4424733u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43846b;
L438427:steps+=3;
r0=LD(u32,4,(188u+r7),4424743u);
{u32 x=LD(u32,4,(164u+r0),4424749u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L438455;
L438436:steps+=2;
{u32 x=LD(u8,1,(185u+r0),4424758u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438455;
L43843f:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4424767u);r4=p;}
r3=(4294967200u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424771u);r4=p;}
{u32 t=4425728u,p=r4-4;ST(u32,4,p,4424777u,4424772u);r4=p;pc=t;goto out;}
L438449:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4424777u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424778u);r4=p;}
{u32 t=4425952u,p=r4-4;ST(u32,4,p,4424784u,4424779u);r4=p;pc=t;goto out;}
L438450:steps+=1;
goto L438708;
L438455:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4424789u);r4=p;}
r3=(4294967200u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424793u);r4=p;}
{u32 t=4425952u,p=r4-4;ST(u32,4,p,4424799u,4424794u);r4=p;pc=t;goto out;}
L43845f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4424799u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4424800u);r4=p;}
{u32 t=4425728u,p=r4-4;ST(u32,4,p,4424806u,4424801u);r4=p;pc=t;goto out;}
L438466:steps+=1;
goto L438708;
L43846b:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438708;
L438474:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4386cc;
L43847d:steps+=3;
r1=LD(u32,4,(8539016u),4424829u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4424842u,4424837u);r4=p;pc=t;goto out;}
L43848a:steps+=7;
r2=LD(u32,4,(232u+r7),4424842u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4424848u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4424854u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4424870u,4424865u);r4=p;pc=t;goto out;}
L4384a6:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4424877u,4424872u);r4=p;pc=t;goto out;}
L4384ad:steps+=2;
{u32 x=LD(u32,4,(232u+r7),4424877u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4384c0;
L4384b9:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4424889u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4424896u,4424891u);r4=p;pc=t;goto out;}
L4384c0:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4424898u);
goto L4384d0;
L4384d0:steps+=3;
r0=LD(u32,4,(160u+r7),4424912u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4386b7;
L4384de:steps+=10;
r1=LD(u32,4,(164u+r7),4424926u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4424939u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4424939u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4386b7;
L4384ff:steps+=4;
r1=LD(u32,4,(8540000u),4424959u);
r0=LD(u32,4,(40u+r1),4424965u);
ST(u32,4,(24u+r4),r0,4424968u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4424977u,4424972u);r4=p;pc=t;goto out;}
L438511:steps+=9;
r2=LD(u32,4,(24u+r4),4424977u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,4424983u);
r0=LD(u32,4,(160u+r7),4424987u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,4424995u);
ST(u32,4,(36u+r4),r1,4424999u);
ST(u32,4,(44u+r4),r2,4425003u);
if(zf)goto L43854e;
L438531:steps+=10;
r1=LD(u32,4,(164u+r7),4425009u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4425022u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4425022u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438553;
L43854e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4425043u,4425038u);r4=p;pc=t;goto out;}
L438553:steps+=6;
r1=LD(u32,4,(160u+r7),4425043u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),4425049u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(160u+r7),4425053u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4425061u);
if(zf)goto L438588;
L43856b:steps+=10;
r2=LD(u32,4,(164u+r7),4425067u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4425080u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4425080u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438591;
L438588:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4425101u,4425096u);r4=p;pc=t;goto out;}
L43858d:steps+=1;
r1=LD(u32,4,(24u+r4),4425101u);
L438591:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4425105u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4425105u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4425113u,4425108u);r4=p;pc=t;goto out;}
L438599:steps+=5;
r1=LD(u32,4,(20u+r4),4425113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425117u);r4=p;}
r0=LD(u32,4,(160u+r7),4425118u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4425124u;if(X->exec(X->cpu,4,352187318272ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4425124u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4425132u,4425127u);r4=p;pc=t;goto out;}
L4385ac:steps+=6;
r2=LD(u32,4,(8540000u),4425132u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425138u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4425139u);r4=p;}
r0=(44u+r4);
r1=r6;
{u32 t=5196992u,p=r4-4;ST(u32,4,p,4425151u,4425146u);r4=p;pc=t;goto out;}
L4385bf:steps+=3;
r0=LD(u32,4,(160u+r7),4425151u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4385e6;
L4385c9:steps+=10;
r1=LD(u32,4,(164u+r7),4425161u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4425174u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4425174u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4385eb;
L4385e6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4425195u,4425190u);r4=p;pc=t;goto out;}
L4385eb:steps+=6;
r0=LD(u32,4,(160u+r7),4425195u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4425201u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4425205u);
r0=LD(u32,4,(160u+r7),4425209u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438620;
L438603:steps+=10;
r1=LD(u32,4,(164u+r7),4425219u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4425232u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4425232u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438625;
L438620:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4425253u,4425248u);r4=p;pc=t;goto out;}
L438625:steps+=6;
r0=LD(u32,4,(160u+r7),4425253u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4425259u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,4425263u);
r0=LD(u32,4,(160u+r7),4425267u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43865a;
L43863d:steps+=10;
r1=LD(u32,4,(164u+r7),4425277u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4425290u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4425290u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43865f;
L43865a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4425311u,4425306u);r4=p;pc=t;goto out;}
L43865f:steps+=7;
r1=LD(u32,4,(8540000u),4425311u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4425317u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4425319u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4425321u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4425323u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4425325u);r4=p;}
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4425332u,4425327u);r4=p;pc=t;goto out;}
L438674:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425332u);r4=p;}
r0=LD(u32,4,(48u+r4),4425333u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4425337u;if(X->exec(X->cpu,4,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4425337u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4425340u;if(X->exec(X->cpu,18,70239903328608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4425340u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4425351u,4425346u);r4=p;pc=t;goto out;}
L438687:steps+=4;
r1=LD(u32,4,(52u+r4),4425351u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4425355u;if(X->exec(X->cpu,4,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4425355u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425357u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4425363u,4425358u);r4=p;pc=t;goto out;}
L438693:steps+=7;
r2=LD(u32,4,(160u+r7),4425363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425369u);r4=p;}
r0=LD(u32,4,(52u+r4),4425370u);
r1=(20u+r0+(r2<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4425378u);r4=p;}
r1=r6;
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4425386u,4425381u);r4=p;pc=t;goto out;}
L4386aa:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),4425389u),y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4425389u);}
{if(steps>=X->end){pc=4424912u;goto out_flags;}goto L4384d0;}
L4386b7:steps+=2;
{u32 x=LD(u32,4,(232u+r7),4425399u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4386cc;
L4386c3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4425411u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4425420u,4425415u);r4=p;pc=t;goto out;}
L4386cc:steps+=6;
r2=LD(u32,4,(228u+r7),4425420u);
r0=LD(u32,4,(224u+r7),4425426u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4425432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425433u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4425441u,4425436u);r4=p;pc=t;goto out;}
L4386e1:steps+=5;
r1=LD(u32,4,(192u+r7),4425441u);
r2=LD(u32,4,(0u+r1),4425447u);
r0=LD(u32,4,(104u+r2),4425449u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4425452u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4425455u,4425453u);r4=p;pc=t;goto out;}
L4386ef:steps+=8;
r1=LD(u32,4,(228u+r7),4425455u);
r2=LD(u32,4,(224u+r7),4425461u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4425469u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4425472u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4425480u,4425475u);r4=p;pc=t;goto out;}
L438708:steps+=6;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4425480u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4425485u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4425500u,4425495u);r4=p;pc=t;goto out;}
L43871c:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4425507u,4425502u);r4=p;pc=t;goto out;}
L438723:steps+=7;
r0=LD(u32,4,(56u+r7),4425507u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4425510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425512u);r4=p;}
{u32 x=195u,p=r4-4;ST(u32,4,p,x,4425513u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4425518u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4425527u,4425522u);r4=p;pc=t;goto out;}
L438737:steps+=7;
r1=LD(u32,4,(56u+r7),4425527u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4425530u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4425532u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4425533u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4425538u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4425547u,4425542u);r4=p;pc=t;goto out;}
L43874b:steps+=2;
{u32 x=LD(u8,1,(244u+r7),4425547u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43877d;
L438754:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4425556u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43877d;
L43875d:steps+=2;
{u32 x=LD(u8,1,(245u+r7),4425565u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4387e4;
L43876a:steps+=7;
r2=LD(u32,4,(204u+r7),4425578u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4425584u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4425587u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(56u+r4);
goto L4387c1;
L43877d:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4425597u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(36u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4425612u,4425607u);r4=p;pc=t;goto out;}
L43878c:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4425619u,4425614u);r4=p;pc=t;goto out;}
L438793:steps+=7;
r1=LD(u32,4,(56u+r7),4425619u);
{u32 x=215u,p=r4-4;ST(u32,4,p,x,4425622u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4425627u);r4=p;}
{u32 x=195u,p=r4-4;ST(u32,4,p,x,4425628u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4425633u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4425642u,4425637u);r4=p;pc=t;goto out;}
L4387aa:steps+=6;
r2=LD(u32,4,(240u+r7),4425642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4425648u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4425654u);r4=p;}
r1=r2;
r0=(40u+r4);
L4387c1:steps+=1;
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4425670u,4425665u);r4=p;pc=t;goto out;}
L4387c6:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4425677u,4425672u);r4=p;pc=t;goto out;}
L4387cd:steps+=7;
r0=LD(u32,4,(56u+r7),4425677u);
{u32 x=215u,p=r4-4;ST(u32,4,p,x,4425680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4425685u);r4=p;}
{u32 x=195u,p=r4-4;ST(u32,4,p,x,4425686u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4425691u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4425700u,4425695u);r4=p;pc=t;goto out;}
L4387e4:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4425707u,4425702u);r4=p;pc=t;goto out;}
L4387eb:steps+=9;
r1=LD(u32,4,(96u+r4),4425707u);
ST(u32,4,(0u+X->fs),r1,4425711u);
{u32 x=LD(u32,4,r4,4425718u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4425719u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4425720u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4425721u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4425724u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4425725u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f438800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4425728u:goto L438800;
case 4425744u:goto L438810;
case 4425761u:goto L438821;
case 4425777u:goto L438831;
case 4425781u:goto L438835;
case 4425793u:goto L438841;
case 4425798u:goto L438846;
case 4425820u:goto L43885c;
case 4425848u:goto L438878;
case 4425853u:goto L43887d;
case 4425871u:goto L43888f;
case 4425877u:goto L438895;
case 4425888u:goto L4388a0;
case 4425903u:goto L4388af;
case 4425914u:goto L4388ba;
case 4425921u:goto L4388c1;
case 4425929u:goto L4388c9;
default:goto out_flags;}
L438800:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4425728u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4425729u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4425730u);r4=p;}
r5=LD(u32,4,(16u+r4),4425731u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4425735u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4425736u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L438810;
L438810:steps+=4;
r6=LD(u32,4,(284u+r5),4425744u);
r1=LD(u32,4,(64u+r6),4425750u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4388c9;
L438821:steps+=5;
r0=LD(u32,4,(68u+r6),4425761u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4388c9;
L438831:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438841;
L438835:steps+=5;
r0=LD(u32,4,(68u+r6),4425781u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438846;
L438841:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4425798u,4425793u);r4=p;pc=t;goto out;}
L438846:steps+=7;
r0=LD(u32,4,(64u+r6),4425798u);
r6=LD(u32,4,(284u+r5),4425801u);
r7=LD(u32,4,(0u+r0+(r3<<2)),4425807u);
r0=LD(u32,4,(20u+r6),4425810u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438878;
L43885c:steps+=11;
r1=LD(u32,4,(8u+r6),4425820u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4425830u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4425830u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43887d;
L438878:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4425853u,4425848u);r4=p;pc=t;goto out;}
L43887d:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),4425859u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(134u+r7),4425862u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4388c1;
L43888f:steps+=2;
{u32 x=LD(u32,4,(84u+r7),4425871u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4388c1;
L438895:steps+=3;
r6=LD(u32,4,(28u+r4),4425877u);
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4425888u,4425883u);r4=p;pc=t;goto out;}
L4388a0:steps+=6;
r1=LD(u32,4,(104u+r7),4425888u);
r2=LD(u32,4,(100u+r7),4425891u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4425894u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4425895u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4425903u,4425898u);r4=p;pc=t;goto out;}
L4388af:steps+=5;
r1=LD(u32,4,(84u+r7),4425903u);
r0=LD(u32,4,(0u+r1),4425906u);
r2=LD(u32,4,(104u+r0),4425908u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4425911u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4425914u,4425912u);r4=p;pc=t;goto out;}
L4388ba:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4425921u,4425916u);r4=p;pc=t;goto out;}
L4388c1:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4425744u;goto out_flags;}goto L438810;}
L4388c9:steps+=6;
{u32 x=LD(u32,4,r4,4425929u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4425930u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4425931u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4425932u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4425933u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4425934u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4388e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4425952u:goto L4388e0;
case 4425976u:goto L4388f8;
case 4426015u:goto L43891f;
case 4426022u:goto L438926;
case 4426039u:goto L438937;
case 4426063u:goto L43894f;
case 4426115u:goto L438983;
case 4426117u:goto L438985;
case 4426132u:goto L438994;
case 4426216u:goto L4389e8;
case 4426223u:goto L4389ef;
case 4426225u:goto L4389f1;
case 4426245u:goto L438a05;
case 4426277u:goto L438a25;
case 4426284u:goto L438a2c;
case 4426295u:goto L438a37;
case 4426320u:goto L438a50;
case 4426327u:goto L438a57;
case 4426340u:goto L438a64;
case 4426406u:goto L438aa6;
case 4426414u:goto L438aae;
case 4426427u:goto L438abb;
case 4426461u:goto L438add;
case 4426468u:goto L438ae4;
case 4426490u:goto L438afa;
case 4426515u:goto L438b13;
case 4426545u:goto L438b31;
case 4426556u:goto L438b3c;
case 4426582u:goto L438b56;
case 4426587u:goto L438b5b;
case 4426603u:goto L438b6b;
case 4426607u:goto L438b6f;
case 4426609u:goto L438b71;
case 4426616u:goto L438b78;
case 4426644u:goto L438b94;
case 4426649u:goto L438b99;
case 4426684u:goto L438bbc;
case 4426697u:goto L438bc9;
case 4426714u:goto L438bda;
case 4426718u:goto L438bde;
case 4426722u:goto L438be2;
case 4426750u:goto L438bfe;
default:goto out_flags;}
L4388e0:steps+=9;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8540392u),4425955u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4425961u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4425962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4425963u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4425964u);r4=p;}
r7=LD(u32,4,(76u+r4),4425965u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4425976u,4425971u);r4=p;pc=t;goto out;}
L4388f8:steps+=10;
r3=LD(u32,4,(72u+r4),4425976u);
r0=LD(u32,4,(284u+r3),4425980u);
r1=LD(u32,4,(148u+r0),4425986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4425992u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4425995u);r4=p;}
r2=232u;
r1=254u;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4426015u,4426010u);r4=p;pc=t;goto out;}
L43891f:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4426022u,4426017u);r4=p;pc=t;goto out;}
L438926:steps+=5;
r1=LD(u32,4,(284u+r3),4426022u);
r0=LD(u32,4,(4u+r1),4426028u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,4426033u);
if(zf)goto L43894f;
L438937:steps+=9;
r2=LD(u32,4,(8u+r1),4426039u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426049u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426049u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L438985;
L43894f:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4426063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4426065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4426066u);r4=p;}
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4426070u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4426072u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4426077u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(56u+r4),r6,4426082u);
ST(u32,4,(60u+r4),245u,4426086u);
ST(u32,4,(64u+r4),355u,4426094u);
ST(u32,4,(68u+r4),300u,4426102u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4426115u,4426110u);r4=p;pc=t;goto out;}
L438983:steps+=1;
goto L4389ef;
L438985:steps+=5;
r5=r1;
r1=LD(u32,4,(8540392u),4426119u);
r2=LD(u32,4,(0u+r1),4426125u);
r0=LD(u32,4,(4u+r2),4426127u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4426132u,4426130u);r4=p;pc=t;goto out;}
L438994:steps+=25;
r1=r0;
r0=235u;
{u32 x=r0,y=(LD(u32,4,(176u+r5),4426139u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4426145u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r3),4426150u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4426156u);r4=p;}
r6=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4426160u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4426164u);r4=p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4426171u);r4=p;}
r0=(52u+r4);
ST(u32,4,(60u+r4),r2,4426176u);
{u32 x=r6,y=(195u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426186u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(56u+r4),0u,4426191u);
ST(u32,4,(60u+r4),r6,4426199u);
ST(u32,4,(68u+r4),300u,4426203u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4426216u,4426211u);r4=p;pc=t;goto out;}
L4389e8:steps+=2;
{u32 x=r6,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,4426219u);
L4389ef:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4389f1:steps+=5;
r1=LD(u32,4,(284u+r3),4426225u);
r0=LD(u32,4,(20u+r1),4426231u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438aae;
L438a05:steps+=11;
r6=LD(u32,4,(8u+r1),4426245u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426255u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426255u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L438aae;
L438a25:steps+=2;
r0=r5;
{u32 t=4431408u,p=r4-4;ST(u32,4,p,4426284u,4426279u);r4=p;pc=t;goto out;}
L438a2c:steps+=3;
r6=r0;
{u32 x=LD(u8,1,(134u+r6),4426286u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438aa6;
L438a37:steps+=7;
r1=LD(u32,4,(96u+r6),4426295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4426298u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4426304u);r4=p;}
r1=r2;
r0=(56u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4426320u,4426315u);r4=p;pc=t;goto out;}
L438a50:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4426327u,4426322u);r4=p;pc=t;goto out;}
L438a57:steps+=4;
r1=LD(u32,4,(8540392u),4426327u);
r2=LD(u32,4,(0u+r1),4426333u);
r0=LD(u32,4,(4u+r2),4426335u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4426340u,4426338u);r4=p;pc=t;goto out;}
L438a64:steps+=19;
r1=LD(u32,4,(124u+r6),4426340u);
r2=LD(u32,4,(120u+r6),4426343u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4426352u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4426354u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4426356u);r4=p;}
r0=(290u+r0+(r1<<0));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4426365u);r4=p;}
ST(u32,4,(52u+r4),r0,4426367u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4426371u);r4=p;}
r0=(52u+r4);
ST(u32,4,(52u+r4),r2,4426376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426380u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(64u+r4),355u,4426385u);
ST(u32,4,(68u+r4),300u,4426393u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4426406u,4426401u);r4=p;pc=t;goto out;}
L438aa6:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4426225u;goto out_flags;}goto L4389f1;}
L438aae:steps+=3;
r1=LD(u32,4,(8540140u),4426414u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4426427u,4426422u);r4=p;pc=t;goto out;}
L438abb:steps+=8;
r1=LD(u32,4,(284u+r3),4426427u);
r2=LD(u32,4,(148u+r1),4426433u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4426439u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4426445u);r4=p;}
r1=r2;
r0=(56u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4426461u,4426456u);r4=p;pc=t;goto out;}
L438add:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4426468u,4426463u);r4=p;pc=t;goto out;}
L438ae4:steps+=5;
r0=LD(u32,4,(284u+r3),4426468u);
r1=LD(u32,4,(140u+r0),4426474u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r1,4426482u);
ST(u32,4,(20u+r4),r3,4426486u);
L438afa:steps+=6;
r2=LD(u32,4,(72u+r4),4426490u);
r6=LD(u32,4,(284u+r2),4426494u);
r0=LD(u32,4,(4u+r6),4426500u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4426505u);
if(zf)goto L438bfe;
L438b13:steps+=10;
r1=LD(u32,4,(8u+r6),4426515u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426525u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426525u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L438bfe;
L438b31:steps+=4;
r0=LD(u32,4,(4u+r6),4426545u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(24u+r4),4426550u);
if(zf)goto L438b56;
L438b3c:steps+=10;
r1=LD(u32,4,(8u+r6),4426556u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426566u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426566u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438b5b;
L438b56:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4426587u,4426582u);r4=p;pc=t;goto out;}
L438b5b:steps+=5;
r6=LD(u32,4,(4u+r6),4426587u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),4426590u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=4214416u,p=r4-4;ST(u32,4,p,4426603u,4426598u);r4=p;pc=t;goto out;}
L438b6b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L438be2;
L438b6f:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L438b71:steps+=3;
r0=LD(u32,4,(4u+r6),4426609u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438b94;
L438b78:steps+=11;
r1=LD(u32,4,(8u+r6),4426616u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426626u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426626u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438b99;
L438b94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4426649u,4426644u);r4=p;pc=t;goto out;}
L438b99:steps+=15;
r0=LD(u32,4,(16u+r6),4426649u);
r1=LD(u32,4,(16u+r4),4426652u);
r2=LD(u32,4,(4u+r6),4426656u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4426659u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4426661u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4426663u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4426665u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4426667u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4426669u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4426670u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4426671u);r4=p;}
r1=LD(u32,4,(108u+r4),4426672u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4426678u);r4=p;}
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4426684u,4426679u);r4=p;pc=t;goto out;}
L438bbc:steps+=4;
r1=LD(u32,4,(8540140u),4426684u);
r0=LD(u32,4,(0u+r1),4426690u);
r2=LD(u32,4,(4u+r0),4426692u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4426697u,4426695u);r4=p;pc=t;goto out;}
L438bc9:steps+=5;
r1=r6;
r5=(5u+r0+(r5<<0));
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4214416u,p=r4-4;ST(u32,4,p,4426714u,4426709u);r4=p;pc=t;goto out;}
L438bda:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4426609u;goto out_flags;}goto L438b71;}
L438bde:steps+=1;
r3=LD(u32,4,(28u+r4),4426718u);
L438be2:steps+=7;
r1=LD(u32,4,(16u+r4),4426722u);
r0=LD(u32,4,(16u+r6),4426726u);
r2=(20u+r1+(r0<<0));
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),4426736u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4426736u);}
ST(u32,4,(16u+r4),r2,4426741u);
{if(steps>=X->end){pc=4426490u;goto out_flags;}goto L438afa;}
L438bfe:steps+=6;
{u32 x=LD(u32,4,r4,4426750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4426751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4426752u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4426753u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4426757u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f438c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4426768u:goto L438c10;
default:goto out_flags;}
L438c10:steps+=3;
r1=LD(u32,4,(284u+r0),4426768u);
ST(u8,1,(184u+r1),1u,4426774u);
{pc=LD(u32,4,r4,4426781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f438c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4426784u:goto L438c20;
case 4426799u:goto L438c2f;
case 4426813u:goto L438c3d;
case 4426846u:goto L438c5e;
case 4426856u:goto L438c68;
case 4426885u:goto L438c85;
case 4426894u:goto L438c8e;
case 4426902u:goto L438c96;
case 4426940u:goto L438cbc;
case 4426952u:goto L438cc8;
case 4426979u:goto L438ce3;
case 4426989u:goto L438ced;
case 4427003u:goto L438cfb;
case 4427028u:goto L438d14;
case 4427030u:goto L438d16;
case 4427041u:goto L438d21;
default:goto out_flags;}
L438c20:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4426784u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4426785u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426785u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4426787u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4426788u;if(X->exec(X->cpu,4,70239903328208ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426788u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4426794u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L438c2f:steps+=3;
r0=LD(u32,4,(256u+r6),4426799u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438d21;
L438c3d:steps+=10;
r1=LD(u32,4,(260u+r6),4426813u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426826u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426826u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L438d21;
L438c5e:steps+=3;
r0=LD(u32,4,(256u+r6),4426846u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438c85;
L438c68:steps+=10;
r1=LD(u32,4,(260u+r6),4426856u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426869u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426869u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438c96;
L438c85:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426885u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426887u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426887u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4426894u,4426889u);r4=p;pc=t;goto out;}
L438c8e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426894u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426894u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426896u;if(X->exec(X->cpu,4,70239903328208ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426896u;}LOAD_REGS;LOAD_FLAGS;
L438c96:steps+=12;
r1=LD(u32,4,(256u+r6),4426902u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4426908u;if(X->exec(X->cpu,4,13546326851600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426908u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4426914u;if(X->exec(X->cpu,18,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426914u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426917u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426921u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426921u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426925u;if(X->exec(X->cpu,30,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426925u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426928u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4426928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426930u;if(X->exec(X->cpu,36,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426933u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426933u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L438ce3;
L438cbc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426940u;if(X->exec(X->cpu,4,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426940u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426943u;if(X->exec(X->cpu,24,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426943u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426945u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426945u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L438ce3;
L438cc8:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426952u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426952u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4426957u;if(X->exec(X->cpu,4,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426957u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4426963u;if(X->exec(X->cpu,5,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426963u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426966u;if(X->exec(X->cpu,4,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426966u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426969u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426971u;if(X->exec(X->cpu,5,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426971u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4426799u;goto out_flags;}goto L438c2f;}
L438ce3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426979u;if(X->exec(X->cpu,36,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426979u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426982u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426982u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L438d14;
L438ced:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426989u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426989u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426992u;if(X->exec(X->cpu,24,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426992u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426994u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426994u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4426996u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4426996u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L438d16;
L438cfb:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4427003u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427003u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4427009u;if(X->exec(X->cpu,5,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427009u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4427015u;if(X->exec(X->cpu,4,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427015u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4427018u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4427020u;if(X->exec(X->cpu,5,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427020u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4426799u;goto out_flags;}goto L438c2f;}
L438d14:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4427028u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427028u;}LOAD_REGS;LOAD_FLAGS;
L438d16:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4426799u;goto out_flags;}goto L438c2f;}
L438d21:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4427041u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427041u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4427043u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4427044u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427044u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4427046u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4427047u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4427048u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f438d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4427056u:goto L438d30;
case 4427118u:goto L438d6e;
case 4427133u:goto L438d7d;
case 4427153u:goto L438d91;
case 4427167u:goto L438d9f;
case 4427190u:goto L438db6;
case 4427197u:goto L438dbd;
case 4427207u:goto L438dc7;
case 4427210u:goto L438dca;
case 4427235u:goto L438de3;
case 4427244u:goto L438dec;
case 4427257u:goto L438df9;
case 4427273u:goto L438e09;
case 4427283u:goto L438e13;
case 4427290u:goto L438e1a;
case 4427312u:goto L438e30;
case 4427332u:goto L438e44;
case 4427351u:goto L438e57;
case 4427358u:goto L438e5e;
case 4427376u:goto L438e70;
case 4427385u:goto L438e79;
case 4427392u:goto L438e80;
case 4427405u:goto L438e8d;
case 4427418u:goto L438e9a;
case 4427432u:goto L438ea8;
case 4427455u:goto L438ebf;
case 4427470u:goto L438ece;
case 4427508u:goto L438ef4;
case 4427532u:goto L438f0c;
case 4427541u:goto L438f15;
case 4427562u:goto L438f2a;
default:goto out_flags;}
L438d30:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4427056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4427062u);r4=p;}
{u32 x=7907024u,p=r4-4;ST(u32,4,p,x,4427064u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4427069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427075u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4427079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4427080u);r4=p;}
r0=LD(u32,4,(8474856u),4427081u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427088u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4427093u);
r1=LD(u32,4,(288u+r7),4427099u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4427105u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427105u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4427107u);
r2=LD(u32,4,(96u+r0),4427109u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427112u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4427113u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427113u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4427118u,4427116u);r4=p;pc=t;goto out;}
L438d6e:steps+=4;
r0=LD(u32,4,(316u+r7),4427118u);
r3=1u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L438de3;
L438d7d:steps+=3;
{u32 x=LD(u32,4,(324u+r7),4427133u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(324u+r7),z,4427133u);}
{u32 x=LD(u32,4,(324u+r7),4427140u),y=(50u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L438f2a;
L438d91:steps+=3;
{u32 x=8048488u,p=r4-4;ST(u32,4,p,x,4427153u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4427167u,4427162u);r4=p;pc=t;goto out;}
L438d9f:steps+=4;
ST(u32,4,(56u+r4),0u,4427167u);
r6=LD(u32,4,(288u+r7),4427175u);
r3=(16u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4427190u,4427185u);r4=p;pc=t;goto out;}
L438db6:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4427190u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L438dca;
L438dbd:steps+=3;
r0=LD(u32,4,(20u+r4),4427197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427201u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4427207u,4427202u);r4=p;pc=t;goto out;}
L438dc7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L438dca:steps+=9;
{u32 x=LD(u32,4,(316u+r7),4427210u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(316u+r7),z,4427210u);}
r1=LD(u32,4,(48u+r4),4427217u);
ST(u32,4,(0u+X->fs),r1,4427221u);
{u32 x=LD(u32,4,r4,4427228u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4427229u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4427230u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4427233u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4427234u);r4+=4;goto out;}
L438de3:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L438e70;
L438dec:steps+=3;
r0=LD(u32,4,(328u+r7),4427244u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L438e13;
L438df9:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(328u+r7),r0,4427265u);
if(((sf^of)|zf))goto L438e13;
L438e09:steps+=1;
ST(u32,4,(328u+r7),255u,4427273u);
L438e13:steps+=2;
r6=r7;
{u32 t=4426784u,p=r4-4;ST(u32,4,p,4427290u,4427285u);r4=p;pc=t;goto out;}
L438e1a:steps+=3;
{u32 x=LD(u32,4,(332u+r7),4427290u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(332u+r7),z,4427290u);}
{u32 x=LD(u32,4,(332u+r7),4427296u),y=(500u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L438f2a;
L438e30:steps+=4;
{u32 x=LD(u32,4,(316u+r7),4427312u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(316u+r7),z,4427312u);}
{u32 x=8048588u,p=r4-4;ST(u32,4,p,x,4427318u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4427332u,4427327u);r4=p;pc=t;goto out;}
L438e44:steps+=4;
ST(u32,4,(56u+r4),r3,4427332u);
r6=LD(u32,4,(288u+r7),4427336u);
r3=(16u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4427351u,4427346u);r4=p;pc=t;goto out;}
L438e57:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4427358u,4427353u);r4=p;pc=t;goto out;}
L438e5e:steps+=8;
r1=LD(u32,4,(48u+r4),4427358u);
ST(u32,4,(0u+X->fs),r1,4427362u);
{u32 x=LD(u32,4,r4,4427369u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4427370u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4427371u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4427374u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4427375u);r4+=4;goto out;}
L438e70:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L438f2a;
L438e79:steps+=2;
r6=r7;
{u32 t=4426784u,p=r4-4;ST(u32,4,p,4427392u,4427387u);r4=p;pc=t;goto out;}
L438e80:steps+=2;
{u32 x=LD(u8,1,(340u+r7),4427392u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L438f2a;
L438e8d:steps+=2;
{u32 x=LD(u32,4,(336u+r7),4427405u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(336u+r7),z,4427405u);}
if(!zf)goto L438f2a;
L438e9a:steps+=3;
{u32 x=8048488u,p=r4-4;ST(u32,4,p,x,4427418u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4427432u,4427427u);r4=p;pc=t;goto out;}
L438ea8:steps+=4;
ST(u32,4,(56u+r4),2u,4427432u);
r6=LD(u32,4,(288u+r7),4427440u);
r3=(16u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4427455u,4427450u);r4=p;pc=t;goto out;}
L438ebf:steps+=3;
r1=r3;
ST(u32,4,(56u+r4),4294967295u,4427457u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4427470u,4427465u);r4=p;pc=t;goto out;}
L438ece:steps+=6;
{u32 x=LD(u32,4,(168u+r7),4427470u),y=(17u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(168u+r7),z,4427470u);}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4427477u);r4=p;}
r1=(20u+r4);
ST(u8,1,(340u+r7),0u,4427486u);
ST(u32,4,(316u+r7),4u,4427493u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4427508u,4427503u);r4=p;pc=t;goto out;}
L438ef4:steps+=5;
r1=(16u+r4);
ST(u32,4,(56u+r4),3u,4427512u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427520u);r4=p;}
r1=LD(u32,4,(8546708u),4427521u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4427532u,4427527u);r4=p;pc=t;goto out;}
L438f0c:steps+=2;
r1=(16u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4427541u,4427536u);r4=p;pc=t;goto out;}
L438f15:steps+=3;
r0=LD(u32,4,(8546708u),4427541u);
ST(u32,4,(2200u+r0),4525776u,4427546u);
ST(u32,4,(2196u+r0),r0,4427556u);
L438f2a:steps+=8;
r1=LD(u32,4,(48u+r4),4427562u);
ST(u32,4,(0u+X->fs),r1,4427566u);
{u32 x=LD(u32,4,r4,4427573u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4427574u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4427575u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4427578u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4427579u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f438f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4427584u:goto L438f40;
case 4427653u:goto L438f85;
case 4427658u:goto L438f8a;
case 4427666u:goto L438f92;
case 4427671u:goto L438f97;
case 4427690u:goto L438faa;
case 4427725u:goto L438fcd;
case 4427805u:goto L43901d;
case 4427825u:goto L439031;
case 4427832u:goto L439038;
case 4427842u:goto L439042;
case 4427845u:goto L439045;
case 4427880u:goto L439068;
case 4427890u:goto L439072;
case 4427893u:goto L439075;
case 4427921u:goto L439091;
case 4428005u:goto L4390e5;
case 4428025u:goto L4390f9;
case 4428032u:goto L439100;
case 4428042u:goto L43910a;
case 4428045u:goto L43910d;
case 4428080u:goto L439130;
case 4428090u:goto L43913a;
case 4428093u:goto L43913d;
case 4428121u:goto L439159;
case 4428205u:goto L4391ad;
case 4428225u:goto L4391c1;
case 4428232u:goto L4391c8;
case 4428242u:goto L4391d2;
case 4428245u:goto L4391d5;
case 4428280u:goto L4391f8;
case 4428290u:goto L439202;
case 4428293u:goto L439205;
case 4428321u:goto L439221;
case 4428359u:goto L439247;
case 4428405u:goto L439275;
case 4428425u:goto L439289;
case 4428432u:goto L439290;
case 4428442u:goto L43929a;
case 4428445u:goto L43929d;
case 4428480u:goto L4392c0;
case 4428490u:goto L4392ca;
case 4428493u:goto L4392cd;
case 4428521u:goto L4392e9;
case 4428605u:goto L43933d;
case 4428625u:goto L439351;
case 4428632u:goto L439358;
case 4428642u:goto L439362;
case 4428645u:goto L439365;
case 4428680u:goto L439388;
case 4428690u:goto L439392;
case 4428693u:goto L439395;
case 4428721u:goto L4393b1;
case 4428805u:goto L439405;
case 4428825u:goto L439419;
case 4428832u:goto L439420;
case 4428842u:goto L43942a;
case 4428845u:goto L43942d;
case 4428880u:goto L439450;
case 4428890u:goto L43945a;
case 4428893u:goto L43945d;
case 4428921u:goto L439479;
case 4429005u:goto L4394cd;
case 4429025u:goto L4394e1;
case 4429032u:goto L4394e8;
case 4429042u:goto L4394f2;
case 4429045u:goto L4394f5;
case 4429080u:goto L439518;
case 4429090u:goto L439522;
case 4429093u:goto L439525;
case 4429121u:goto L439541;
case 4429205u:goto L439595;
case 4429225u:goto L4395a9;
case 4429232u:goto L4395b0;
case 4429242u:goto L4395ba;
case 4429245u:goto L4395bd;
case 4429280u:goto L4395e0;
case 4429290u:goto L4395ea;
case 4429293u:goto L4395ed;
case 4429321u:goto L439609;
case 4429405u:goto L43965d;
case 4429425u:goto L439671;
case 4429432u:goto L439678;
case 4429442u:goto L439682;
case 4429445u:goto L439685;
case 4429480u:goto L4396a8;
case 4429490u:goto L4396b2;
case 4429493u:goto L4396b5;
case 4429521u:goto L4396d1;
case 4429605u:goto L439725;
case 4429625u:goto L439739;
case 4429636u:goto L439744;
case 4429646u:goto L43974e;
case 4429649u:goto L439751;
case 4429682u:goto L439772;
case 4429692u:goto L43977c;
case 4429695u:goto L43977f;
case 4429709u:goto L43978d;
case 4429780u:goto L4397d4;
case 4429796u:goto L4397e4;
case 4429807u:goto L4397ef;
case 4429817u:goto L4397f9;
case 4429820u:goto L4397fc;
case 4429853u:goto L43981d;
case 4429863u:goto L439827;
case 4429866u:goto L43982a;
case 4429880u:goto L439838;
case 4429951u:goto L43987f;
case 4429967u:goto L43988f;
case 4429978u:goto L43989a;
case 4429988u:goto L4398a4;
case 4429991u:goto L4398a7;
case 4430024u:goto L4398c8;
case 4430034u:goto L4398d2;
case 4430037u:goto L4398d5;
case 4430051u:goto L4398e3;
case 4430122u:goto L43992a;
case 4430138u:goto L43993a;
case 4430149u:goto L439945;
case 4430159u:goto L43994f;
case 4430162u:goto L439952;
case 4430195u:goto L439973;
case 4430205u:goto L43997d;
case 4430208u:goto L439980;
case 4430222u:goto L43998e;
case 4430293u:goto L4399d5;
case 4430309u:goto L4399e5;
case 4430320u:goto L4399f0;
case 4430330u:goto L4399fa;
case 4430333u:goto L4399fd;
case 4430366u:goto L439a1e;
case 4430376u:goto L439a28;
case 4430379u:goto L439a2b;
case 4430393u:goto L439a39;
case 4430464u:goto L439a80;
case 4430480u:goto L439a90;
case 4430491u:goto L439a9b;
case 4430501u:goto L439aa5;
case 4430504u:goto L439aa8;
case 4430537u:goto L439ac9;
case 4430547u:goto L439ad3;
case 4430550u:goto L439ad6;
case 4430564u:goto L439ae4;
case 4430635u:goto L439b2b;
case 4430651u:goto L439b3b;
case 4430662u:goto L439b46;
case 4430672u:goto L439b50;
case 4430675u:goto L439b53;
case 4430708u:goto L439b74;
case 4430718u:goto L439b7e;
case 4430721u:goto L439b81;
case 4430735u:goto L439b8f;
case 4430809u:goto L439bd9;
case 4430825u:goto L439be9;
case 4430839u:goto L439bf7;
case 4430852u:goto L439c04;
case 4430855u:goto L439c07;
case 4430886u:goto L439c26;
case 4430896u:goto L439c30;
case 4430899u:goto L439c33;
case 4430928u:goto L439c50;
case 4430934u:goto L439c56;
case 4430943u:goto L439c5f;
case 4430946u:goto L439c62;
default:goto out_flags;}
L438f40:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4427584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4427590u);r4=p;}
{u32 x=7837968u,p=r4-4;ST(u32,4,p,x,4427592u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4427597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427603u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4427610u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4427611u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4427612u);r4=p;}
r0=LD(u32,4,(8474856u),4427613u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427620u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4427628u);
r7=r1;
r6=LD(u32,4,(260u+r7),4427636u);
{u32 x=r7,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r7),4427648u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L438f8a;
L438f85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4427658u,4427653u);r4=p;pc=t;goto out;}
L438f8a:steps+=3;
r3=LD(u32,4,(4u+r7),4427658u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4427661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L438f97;
L438f92:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4427671u,4427666u);r4=p;pc=t;goto out;}
L438f97:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4427671u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4427672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4427673u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4427674u);r4=p;}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427682u);r4=p;}
r3=r7;
{u32 t=4434960u,p=r4-4;ST(u32,4,p,4427690u,4427685u);r4=p;pc=t;goto out;}
L438faa:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427690u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=8042776u,p=r4-4;ST(u32,4,p,x,4427699u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4427708u);
ST(u32,4,(96u+r4),r3,4427712u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4427716u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4427725u,4427720u);r4=p;pc=t;goto out;}
L438fcd:steps+=19;
ST(u32,4,(192u+r4),r3,4427725u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4427732u;if(X->exec(X->cpu,4,70171183851832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427732u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4427738u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427738u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4427742u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4427744u;if(X->exec(X->cpu,4,70171183851828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427744u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4427750u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4427751u;if(X->exec(X->cpu,30,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427751u;}LOAD_REGS;LOAD_FLAGS;
r1=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4427759u;if(X->exec(X->cpu,4,70171183851824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427759u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427765u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4427766u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427766u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,4427774u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4427778u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427778u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4427782u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4427786u;if(X->exec(X->cpu,4,70171183851820ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427786u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4427792u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4427796u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427796u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4427805u,4427800u);r4=p;pc=t;goto out;}
L43901d:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4427809u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),1u,4427812u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4427825u,4427820u);r4=p;pc=t;goto out;}
L439031:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4427825u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439045;
L439038:steps+=3;
r0=LD(u32,4,(44u+r4),4427832u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4427836u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4427842u,4427837u);r4=p;pc=t;goto out;}
L439042:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439045:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4427850u);
{u32 x=LD(u32,4,(92u+r4),4427861u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4427866u);
ST(u32,4,(60u+r4),r3,4427870u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4427874u);
if(cf)goto L439075;
L439068:steps+=3;
r1=LD(u32,4,(72u+r4),4427880u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4427884u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4427890u,4427885u);r4=p;pc=t;goto out;}
L439072:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439075:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4427893u);r4=p;}
{u32 x=8048596u,p=r4-4;ST(u32,4,p,x,4427895u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4427904u);
ST(u32,4,(96u+r4),r3,4427908u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4427912u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4427921u,4427916u);r4=p;pc=t;goto out;}
L439091:steps+=19;
ST(u32,4,(192u+r4),2u,4427921u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4427932u;if(X->exec(X->cpu,4,70171183851816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4427938u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427938u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4427942u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4427944u;if(X->exec(X->cpu,4,70171183851824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427944u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4427950u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4427951u;if(X->exec(X->cpu,30,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427951u;}LOAD_REGS;LOAD_FLAGS;
r2=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4427959u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427959u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4427963u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4427964u;if(X->exec(X->cpu,4,70171183851828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427964u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4427974u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427974u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r6,4427978u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4427982u;if(X->exec(X->cpu,4,70171183851812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427982u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4427988u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4427992u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4427992u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4427996u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4428005u,4428000u);r4=p;pc=t;goto out;}
L4390e5:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428009u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),3u,4428012u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4428025u,4428020u);r4=p;pc=t;goto out;}
L4390f9:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4428025u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43910d;
L439100:steps+=3;
r1=LD(u32,4,(44u+r4),4428032u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428036u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4428042u,4428037u);r4=p;pc=t;goto out;}
L43910a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43910d:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4428050u);
{u32 x=LD(u32,4,(92u+r4),4428061u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4428066u);
ST(u32,4,(60u+r4),r3,4428070u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4428074u);
if(cf)goto L43913d;
L439130:steps+=3;
r2=LD(u32,4,(72u+r4),4428080u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4428084u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4428090u,4428085u);r4=p;pc=t;goto out;}
L43913a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43913d:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4428093u);r4=p;}
{u32 x=8042812u,p=r4-4;ST(u32,4,p,x,4428095u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4428104u);
ST(u32,4,(96u+r4),r3,4428108u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4428112u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4428121u,4428116u);r4=p;pc=t;goto out;}
L439159:steps+=19;
ST(u32,4,(192u+r4),4u,4428121u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428132u;if(X->exec(X->cpu,4,70171183851808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428132u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4428138u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428138u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4428142u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428144u;if(X->exec(X->cpu,4,70171183851828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428144u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4428150u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428151u;if(X->exec(X->cpu,30,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428151u;}LOAD_REGS;LOAD_FLAGS;
r0=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428159u;if(X->exec(X->cpu,4,70171183851824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428159u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428165u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428166u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428166u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,4428174u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428178u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428178u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4428182u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428186u;if(X->exec(X->cpu,4,70171183851804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428186u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4428192u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428196u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428196u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4428205u,4428200u);r4=p;pc=t;goto out;}
L4391ad:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428209u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),5u,4428212u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4428225u,4428220u);r4=p;pc=t;goto out;}
L4391c1:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4428225u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4391d5;
L4391c8:steps+=3;
r2=LD(u32,4,(44u+r4),4428232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4428236u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4428242u,4428237u);r4=p;pc=t;goto out;}
L4391d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4391d5:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4428250u);
{u32 x=LD(u32,4,(92u+r4),4428261u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4428266u);
ST(u32,4,(60u+r4),r3,4428270u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4428274u);
if(cf)goto L439205;
L4391f8:steps+=3;
r0=LD(u32,4,(72u+r4),4428280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428284u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4428290u,4428285u);r4=p;pc=t;goto out;}
L439202:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439205:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4428293u);r4=p;}
{u32 x=8042796u,p=r4-4;ST(u32,4,p,x,4428295u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4428304u);
ST(u32,4,(96u+r4),r3,4428308u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4428312u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4428321u,4428316u);r4=p;pc=t;goto out;}
L439221:steps+=8;
ST(u32,4,(192u+r4),6u,4428321u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428332u;if(X->exec(X->cpu,4,70171183851800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428332u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4428338u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428338u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4428342u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428344u;if(X->exec(X->cpu,4,70171183851824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428344u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4428350u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428351u;if(X->exec(X->cpu,30,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428351u;}LOAD_REGS;LOAD_FLAGS;
r1=(76u+r4);
L439247:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4428359u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428359u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428363u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428364u;if(X->exec(X->cpu,4,70171183851828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428364u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428374u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428374u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r6,4428378u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428382u;if(X->exec(X->cpu,4,70171183851796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428382u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4428388u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428392u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428392u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4428396u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4428405u,4428400u);r4=p;pc=t;goto out;}
L439275:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4428409u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),7u,4428412u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4428425u,4428420u);r4=p;pc=t;goto out;}
L439289:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4428425u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43929d;
L439290:steps+=3;
r0=LD(u32,4,(44u+r4),4428432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428436u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4428442u,4428437u);r4=p;pc=t;goto out;}
L43929a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43929d:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4428450u);
{u32 x=LD(u32,4,(92u+r4),4428461u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4428466u);
ST(u32,4,(60u+r4),r3,4428470u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4428474u);
if(cf)goto L4392cd;
L4392c0:steps+=3;
r1=LD(u32,4,(72u+r4),4428480u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428484u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4428490u,4428485u);r4=p;pc=t;goto out;}
L4392ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4392cd:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4428493u);r4=p;}
{u32 x=8048600u,p=r4-4;ST(u32,4,p,x,4428495u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4428504u);
ST(u32,4,(96u+r4),r3,4428508u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4428512u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4428521u,4428516u);r4=p;pc=t;goto out;}
L4392e9:steps+=19;
ST(u32,4,(192u+r4),8u,4428521u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428532u;if(X->exec(X->cpu,4,70171183851792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428532u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4428538u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428538u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4428542u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428544u;if(X->exec(X->cpu,4,70171183851828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428544u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4428550u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428551u;if(X->exec(X->cpu,30,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428551u;}LOAD_REGS;LOAD_FLAGS;
r2=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428559u;if(X->exec(X->cpu,4,70171183851824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428559u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4428565u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428566u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428566u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,4428574u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428578u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428578u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4428582u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428586u;if(X->exec(X->cpu,4,70171183851788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428586u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4428592u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428596u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428596u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4428605u,4428600u);r4=p;pc=t;goto out;}
L43933d:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428609u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),9u,4428612u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4428625u,4428620u);r4=p;pc=t;goto out;}
L439351:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4428625u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439365;
L439358:steps+=3;
r1=LD(u32,4,(44u+r4),4428632u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428636u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4428642u,4428637u);r4=p;pc=t;goto out;}
L439362:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439365:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4428650u);
{u32 x=LD(u32,4,(92u+r4),4428661u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4428666u);
ST(u32,4,(60u+r4),r3,4428670u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4428674u);
if(cf)goto L439395;
L439388:steps+=3;
r2=LD(u32,4,(72u+r4),4428680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4428684u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4428690u,4428685u);r4=p;pc=t;goto out;}
L439392:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439395:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4428693u);r4=p;}
{u32 x=8042820u,p=r4-4;ST(u32,4,p,x,4428695u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4428704u);
ST(u32,4,(96u+r4),r3,4428708u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4428712u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4428721u,4428716u);r4=p;pc=t;goto out;}
L4393b1:steps+=19;
ST(u32,4,(192u+r4),10u,4428721u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428732u;if(X->exec(X->cpu,4,70171183851784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428732u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4428738u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428738u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4428742u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428744u;if(X->exec(X->cpu,4,70171183851824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428744u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4428750u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428751u;if(X->exec(X->cpu,30,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428751u;}LOAD_REGS;LOAD_FLAGS;
r0=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428759u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428759u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428763u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428764u;if(X->exec(X->cpu,4,70171183851828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428764u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428774u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428774u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r6,4428778u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428782u;if(X->exec(X->cpu,4,70171183851780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428782u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4428788u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428792u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428792u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4428796u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4428805u,4428800u);r4=p;pc=t;goto out;}
L439405:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428809u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),11u,4428812u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4428825u,4428820u);r4=p;pc=t;goto out;}
L439419:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4428825u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43942d;
L439420:steps+=3;
r2=LD(u32,4,(44u+r4),4428832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4428836u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4428842u,4428837u);r4=p;pc=t;goto out;}
L43942a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43942d:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4428850u);
{u32 x=LD(u32,4,(92u+r4),4428861u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4428866u);
ST(u32,4,(60u+r4),r3,4428870u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4428874u);
if(cf)goto L43945d;
L439450:steps+=3;
r0=LD(u32,4,(72u+r4),4428880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4428884u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4428890u,4428885u);r4=p;pc=t;goto out;}
L43945a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43945d:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4428893u);r4=p;}
{u32 x=8042816u,p=r4-4;ST(u32,4,p,x,4428895u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4428904u);
ST(u32,4,(96u+r4),r3,4428908u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4428912u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4428921u,4428916u);r4=p;pc=t;goto out;}
L439479:steps+=19;
ST(u32,4,(192u+r4),12u,4428921u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428932u;if(X->exec(X->cpu,4,70171183851776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4428938u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428938u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4428942u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428944u;if(X->exec(X->cpu,4,70171183851828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428944u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4428950u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428951u;if(X->exec(X->cpu,30,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428951u;}LOAD_REGS;LOAD_FLAGS;
r1=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428959u;if(X->exec(X->cpu,4,70171183851824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428959u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4428965u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4428966u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428966u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,4428974u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428978u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428978u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4428982u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428986u;if(X->exec(X->cpu,4,70171183851772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428986u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4428992u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4428996u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4428996u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4429005u,4429000u);r4=p;pc=t;goto out;}
L4394cd:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4429009u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),13u,4429012u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4429025u,4429020u);r4=p;pc=t;goto out;}
L4394e1:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4429025u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4394f5;
L4394e8:steps+=3;
r0=LD(u32,4,(44u+r4),4429032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429036u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4429042u,4429037u);r4=p;pc=t;goto out;}
L4394f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4394f5:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4429050u);
{u32 x=LD(u32,4,(92u+r4),4429061u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4429066u);
ST(u32,4,(60u+r4),r3,4429070u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4429074u);
if(cf)goto L439525;
L439518:steps+=3;
r1=LD(u32,4,(72u+r4),4429080u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4429084u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4429090u,4429085u);r4=p;pc=t;goto out;}
L439522:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439525:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4429093u);r4=p;}
{u32 x=8048604u,p=r4-4;ST(u32,4,p,x,4429095u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4429104u);
ST(u32,4,(96u+r4),r3,4429108u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4429112u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4429121u,4429116u);r4=p;pc=t;goto out;}
L439541:steps+=19;
ST(u32,4,(192u+r4),14u,4429121u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429132u;if(X->exec(X->cpu,4,70171183851768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429132u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429138u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429138u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4429142u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4429144u;if(X->exec(X->cpu,4,70171183851824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429144u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4429150u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4429151u;if(X->exec(X->cpu,30,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429151u;}LOAD_REGS;LOAD_FLAGS;
r2=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429159u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429159u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4429163u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4429164u;if(X->exec(X->cpu,4,70171183851828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429164u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429174u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429174u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r6,4429178u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429182u;if(X->exec(X->cpu,4,70171183851764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429182u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4429188u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429192u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429192u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4429196u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4429205u,4429200u);r4=p;pc=t;goto out;}
L439595:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429209u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),15u,4429212u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4429225u,4429220u);r4=p;pc=t;goto out;}
L4395a9:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4429225u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4395bd;
L4395b0:steps+=3;
r1=LD(u32,4,(44u+r4),4429232u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4429236u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4429242u,4429237u);r4=p;pc=t;goto out;}
L4395ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4395bd:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4429250u);
{u32 x=LD(u32,4,(92u+r4),4429261u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4429266u);
ST(u32,4,(60u+r4),r3,4429270u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4429274u);
if(cf)goto L4395ed;
L4395e0:steps+=3;
r2=LD(u32,4,(72u+r4),4429280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4429284u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4429290u,4429285u);r4=p;pc=t;goto out;}
L4395ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4395ed:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4429293u);r4=p;}
{u32 x=8042792u,p=r4-4;ST(u32,4,p,x,4429295u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4429304u);
ST(u32,4,(96u+r4),r3,4429308u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4429312u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4429321u,4429316u);r4=p;pc=t;goto out;}
L439609:steps+=19;
ST(u32,4,(192u+r4),16u,4429321u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429332u;if(X->exec(X->cpu,4,70171183851760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429332u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429338u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429338u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4429342u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4429344u;if(X->exec(X->cpu,4,70171183851828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429344u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4429350u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4429351u;if(X->exec(X->cpu,30,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429351u;}LOAD_REGS;LOAD_FLAGS;
r0=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429359u;if(X->exec(X->cpu,4,70171183851824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429359u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429365u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4429366u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429366u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,4429374u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429378u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429378u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4429382u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429386u;if(X->exec(X->cpu,4,70171183851756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429386u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4429392u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429396u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429396u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4429405u,4429400u);r4=p;pc=t;goto out;}
L43965d:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4429409u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),17u,4429412u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4429425u,4429420u);r4=p;pc=t;goto out;}
L439671:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4429425u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439685;
L439678:steps+=3;
r2=LD(u32,4,(44u+r4),4429432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4429436u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4429442u,4429437u);r4=p;pc=t;goto out;}
L439682:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439685:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4429450u);
{u32 x=LD(u32,4,(92u+r4),4429461u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4429466u);
ST(u32,4,(60u+r4),r3,4429470u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4429474u);
if(cf)goto L4396b5;
L4396a8:steps+=3;
r0=LD(u32,4,(72u+r4),4429480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429484u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4429490u,4429485u);r4=p;pc=t;goto out;}
L4396b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4396b5:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4429493u);r4=p;}
{u32 x=8042804u,p=r4-4;ST(u32,4,p,x,4429495u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4429504u);
ST(u32,4,(96u+r4),r3,4429508u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4429512u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4429521u,4429516u);r4=p;pc=t;goto out;}
L4396d1:steps+=19;
ST(u32,4,(192u+r4),18u,4429521u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429532u;if(X->exec(X->cpu,4,70171183851752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429532u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429538u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429538u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4429542u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4429544u;if(X->exec(X->cpu,4,70171183851748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429544u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4429550u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4429551u;if(X->exec(X->cpu,30,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429551u;}LOAD_REGS;LOAD_FLAGS;
r1=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429559u;if(X->exec(X->cpu,4,70171183851744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429559u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4429565u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4429566u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429566u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,4429574u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429578u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429578u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4429582u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429586u;if(X->exec(X->cpu,4,70171183851804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429586u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4429592u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429596u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429596u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4429605u,4429600u);r4=p;pc=t;goto out;}
L439725:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4429609u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),19u,4429612u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4429625u,4429620u);r4=p;pc=t;goto out;}
L439739:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4429630u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439751;
L439744:steps+=3;
r0=LD(u32,4,(44u+r4),4429636u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429640u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4429646u,4429641u);r4=p;pc=t;goto out;}
L43974e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439751:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4429649u);
{u32 x=LD(u32,4,(92u+r4),4429660u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4429664u);
ST(u32,4,(60u+r4),r3,4429672u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4429676u);
if(cf)goto L43977f;
L439772:steps+=3;
r1=LD(u32,4,(72u+r4),4429682u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4429686u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4429692u,4429687u);r4=p;pc=t;goto out;}
L43977c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43977f:steps+=3;
{u32 x=8042772u,p=r4-4;ST(u32,4,p,x,4429695u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4429709u,4429704u);r4=p;pc=t;goto out;}
L43978d:steps+=15;
ST(u32,4,(192u+r4),20u,4429709u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429720u;if(X->exec(X->cpu,4,70171183851740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429720u;}LOAD_REGS;LOAD_FLAGS;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4429730u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4429734u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429734u;}LOAD_REGS;LOAD_FLAGS;
r6=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429742u;if(X->exec(X->cpu,4,70171183851748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429742u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429748u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429748u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429752u;if(X->exec(X->cpu,4,70171183851744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429752u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429758u;if(X->exec(X->cpu,30,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429762u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429762u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429766u;if(X->exec(X->cpu,4,70171183851736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429766u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429772u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429772u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4410720u,p=r4-4;ST(u32,4,p,4429780u,4429775u);r4=p;pc=t;goto out;}
L4397d4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429780u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),21u,4429783u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4429796u,4429791u);r4=p;pc=t;goto out;}
L4397e4:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4429801u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4397fc;
L4397ef:steps+=3;
r0=LD(u32,4,(44u+r4),4429807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429811u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4429817u,4429812u);r4=p;pc=t;goto out;}
L4397f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4397fc:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4429820u);
{u32 x=LD(u32,4,(92u+r4),4429831u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4429835u);
ST(u32,4,(60u+r4),r3,4429843u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4429847u);
if(cf)goto L43982a;
L43981d:steps+=3;
r1=LD(u32,4,(72u+r4),4429853u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4429857u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4429863u,4429858u);r4=p;pc=t;goto out;}
L439827:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43982a:steps+=3;
{u32 x=8042812u,p=r4-4;ST(u32,4,p,x,4429866u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4429880u,4429875u);r4=p;pc=t;goto out;}
L439838:steps+=15;
ST(u32,4,(192u+r4),22u,4429880u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429891u;if(X->exec(X->cpu,4,70171183851732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429891u;}LOAD_REGS;LOAD_FLAGS;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4429901u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4429905u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429905u;}LOAD_REGS;LOAD_FLAGS;
r6=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4429913u;if(X->exec(X->cpu,4,70171183851748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429913u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429919u;if(X->exec(X->cpu,30,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429923u;if(X->exec(X->cpu,4,70171183851744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429923u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429929u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429929u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429933u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429933u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429937u;if(X->exec(X->cpu,4,70171183851728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429937u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4429943u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4429943u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4410720u,p=r4-4;ST(u32,4,p,4429951u,4429946u);r4=p;pc=t;goto out;}
L43987f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429951u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),23u,4429954u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4429967u,4429962u);r4=p;pc=t;goto out;}
L43988f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4429972u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4398a7;
L43989a:steps+=3;
r0=LD(u32,4,(44u+r4),4429978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4429982u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4429988u,4429983u);r4=p;pc=t;goto out;}
L4398a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4398a7:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4429991u);
{u32 x=LD(u32,4,(92u+r4),4430002u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4430006u);
ST(u32,4,(60u+r4),r3,4430014u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4430018u);
if(cf)goto L4398d5;
L4398c8:steps+=3;
r1=LD(u32,4,(72u+r4),4430024u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430028u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4430034u,4430029u);r4=p;pc=t;goto out;}
L4398d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4398d5:steps+=3;
{u32 x=8042780u,p=r4-4;ST(u32,4,p,x,4430037u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4430051u,4430046u);r4=p;pc=t;goto out;}
L4398e3:steps+=15;
ST(u32,4,(192u+r4),24u,4430051u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4430062u;if(X->exec(X->cpu,4,70171183851724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430062u;}LOAD_REGS;LOAD_FLAGS;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4430072u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4430076u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430076u;}LOAD_REGS;LOAD_FLAGS;
r6=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4430084u;if(X->exec(X->cpu,4,70171183851748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430084u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430090u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430094u;if(X->exec(X->cpu,4,70171183851744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430100u;if(X->exec(X->cpu,30,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430100u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430104u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430104u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430108u;if(X->exec(X->cpu,4,70171183851720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430114u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430114u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4410720u,p=r4-4;ST(u32,4,p,4430122u,4430117u);r4=p;pc=t;goto out;}
L43992a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430122u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),25u,4430125u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4430138u,4430133u);r4=p;pc=t;goto out;}
L43993a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4430143u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439952;
L439945:steps+=3;
r0=LD(u32,4,(44u+r4),4430149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430153u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4430159u,4430154u);r4=p;pc=t;goto out;}
L43994f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439952:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4430162u);
{u32 x=LD(u32,4,(92u+r4),4430173u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4430177u);
ST(u32,4,(60u+r4),r3,4430185u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4430189u);
if(cf)goto L439980;
L439973:steps+=3;
r1=LD(u32,4,(72u+r4),4430195u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430199u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4430205u,4430200u);r4=p;pc=t;goto out;}
L43997d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439980:steps+=3;
{u32 x=8042768u,p=r4-4;ST(u32,4,p,x,4430208u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4430222u,4430217u);r4=p;pc=t;goto out;}
L43998e:steps+=15;
ST(u32,4,(192u+r4),26u,4430222u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4430233u;if(X->exec(X->cpu,4,70171183851716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430233u;}LOAD_REGS;LOAD_FLAGS;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4430243u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4430247u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430247u;}LOAD_REGS;LOAD_FLAGS;
r6=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4430255u;if(X->exec(X->cpu,4,70171183851748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430255u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430261u;if(X->exec(X->cpu,30,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430265u;if(X->exec(X->cpu,4,70171183851744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430265u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430271u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430271u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430275u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430275u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430279u;if(X->exec(X->cpu,4,70171183851712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430279u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430285u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430285u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4410720u,p=r4-4;ST(u32,4,p,4430293u,4430288u);r4=p;pc=t;goto out;}
L4399d5:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430293u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),27u,4430296u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4430309u,4430304u);r4=p;pc=t;goto out;}
L4399e5:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4430314u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4399fd;
L4399f0:steps+=3;
r0=LD(u32,4,(44u+r4),4430320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430324u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4430330u,4430325u);r4=p;pc=t;goto out;}
L4399fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4399fd:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4430333u);
{u32 x=LD(u32,4,(92u+r4),4430344u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4430348u);
ST(u32,4,(60u+r4),r3,4430356u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4430360u);
if(cf)goto L439a2b;
L439a1e:steps+=3;
r1=LD(u32,4,(72u+r4),4430366u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430370u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4430376u,4430371u);r4=p;pc=t;goto out;}
L439a28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439a2b:steps+=3;
{u32 x=8042796u,p=r4-4;ST(u32,4,p,x,4430379u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4430393u,4430388u);r4=p;pc=t;goto out;}
L439a39:steps+=15;
ST(u32,4,(192u+r4),28u,4430393u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4430404u;if(X->exec(X->cpu,4,70171183851708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430404u;}LOAD_REGS;LOAD_FLAGS;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4430414u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4430418u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430418u;}LOAD_REGS;LOAD_FLAGS;
r6=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4430426u;if(X->exec(X->cpu,4,70171183851748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430426u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430432u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430432u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430436u;if(X->exec(X->cpu,4,70171183851744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430436u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430442u;if(X->exec(X->cpu,30,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430446u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430446u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430450u;if(X->exec(X->cpu,4,70171183851704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430456u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430456u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4410720u,p=r4-4;ST(u32,4,p,4430464u,4430459u);r4=p;pc=t;goto out;}
L439a80:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430464u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),29u,4430467u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4430480u,4430475u);r4=p;pc=t;goto out;}
L439a90:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4430485u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439aa8;
L439a9b:steps+=3;
r0=LD(u32,4,(44u+r4),4430491u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430495u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4430501u,4430496u);r4=p;pc=t;goto out;}
L439aa5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439aa8:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4430504u);
{u32 x=LD(u32,4,(92u+r4),4430515u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4430519u);
ST(u32,4,(60u+r4),r3,4430527u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4430531u);
if(cf)goto L439ad6;
L439ac9:steps+=3;
r1=LD(u32,4,(72u+r4),4430537u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430541u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4430547u,4430542u);r4=p;pc=t;goto out;}
L439ad3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439ad6:steps+=3;
{u32 x=8048608u,p=r4-4;ST(u32,4,p,x,4430550u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4430564u,4430559u);r4=p;pc=t;goto out;}
L439ae4:steps+=15;
ST(u32,4,(192u+r4),30u,4430564u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4430575u;if(X->exec(X->cpu,4,70171183851700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430575u;}LOAD_REGS;LOAD_FLAGS;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4430585u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4430589u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430589u;}LOAD_REGS;LOAD_FLAGS;
r6=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4430597u;if(X->exec(X->cpu,4,70171183851748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430597u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430603u;if(X->exec(X->cpu,30,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430603u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430607u;if(X->exec(X->cpu,4,70171183851744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430607u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430613u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430613u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430617u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430617u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430621u;if(X->exec(X->cpu,4,70171183851696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430621u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430627u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430627u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4410720u,p=r4-4;ST(u32,4,p,4430635u,4430630u);r4=p;pc=t;goto out;}
L439b2b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430635u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),31u,4430638u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4430651u,4430646u);r4=p;pc=t;goto out;}
L439b3b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4430656u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439b53;
L439b46:steps+=3;
r0=LD(u32,4,(44u+r4),4430662u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430666u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4430672u,4430667u);r4=p;pc=t;goto out;}
L439b50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439b53:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4430675u);
{u32 x=LD(u32,4,(92u+r4),4430686u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4430690u);
ST(u32,4,(60u+r4),r3,4430698u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4430702u);
if(cf)goto L439b81;
L439b74:steps+=3;
r1=LD(u32,4,(72u+r4),4430708u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430712u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4430718u,4430713u);r4=p;pc=t;goto out;}
L439b7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439b81:steps+=3;
{u32 x=8048612u,p=r4-4;ST(u32,4,p,x,4430721u);r4=p;}
r1=(100u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4430735u,4430730u);r4=p;pc=t;goto out;}
L439b8f:steps+=15;
ST(u32,4,(192u+r4),32u,4430735u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4430746u;if(X->exec(X->cpu,4,70171183851692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430746u;}LOAD_REGS;LOAD_FLAGS;
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4430756u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4430760u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430760u;}LOAD_REGS;LOAD_FLAGS;
r6=(156u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4430771u;if(X->exec(X->cpu,4,70171183851748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430771u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430777u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430781u;if(X->exec(X->cpu,4,70171183851744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430781u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430787u;if(X->exec(X->cpu,30,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430787u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430791u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430791u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430795u;if(X->exec(X->cpu,4,70171183851688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430795u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4430801u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4430801u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4410720u,p=r4-4;ST(u32,4,p,4430809u,4430804u);r4=p;pc=t;goto out;}
L439bd9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430809u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),33u,4430812u);
{u32 t=4432304u,p=r4-4;ST(u32,4,p,4430825u,4430820u);r4=p;pc=t;goto out;}
L439be9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(176u+r4),4430830u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439c07;
L439bf7:steps+=3;
r0=LD(u32,4,(156u+r4),4430839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430846u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4430852u,4430847u);r4=p;pc=t;goto out;}
L439c04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439c07:steps+=5;
{u32 x=LD(u32,4,(120u+r4),4430855u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),15u,4430859u);
ST(u32,4,(172u+r4),r3,4430870u);
ST(u8,1,(156u+r4),((r3>>0)&255u),4430877u);
if(cf)goto L439c33;
L439c26:steps+=3;
r1=LD(u32,4,(100u+r4),4430886u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4430890u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4430896u,4430891u);r4=p;pc=t;goto out;}
L439c30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439c33:steps+=9;
r1=LD(u32,4,(184u+r4),4430899u);
ST(u32,4,(0u+X->fs),r1,4430906u);
{u32 x=LD(u32,4,r4,4430913u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4430914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4430915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4430916u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4430919u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4430920u);r4+=4;goto out;}
L439c50:steps+=2;
{u32 x=LD(u32,4,(44u+r6),4430928u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439c62;
L439c56:steps+=3;
r0=LD(u32,4,(24u+r6),4430934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4430937u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4430943u,4430938u);r4=p;pc=t;goto out;}
L439c5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439c62:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,4430948u);
ST(u32,4,(40u+r6),r0,4430955u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4430958u);
{pc=LD(u32,4,r4,4430961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
