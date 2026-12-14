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
u32 a2_f4b7530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4945200u:goto L4b7530;
case 4945249u:goto L4b7561;
case 4945297u:goto L4b7591;
case 4945319u:goto L4b75a7;
case 4945327u:goto L4b75af;
case 4945336u:goto L4b75b8;
default:goto out_flags;}
L4b7530:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4945200u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4945203u);r4=p;}
{u32 x=7116304u,p=r4-4;ST(u32,4,p,x,4945205u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4945210u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945216u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4945217u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4945218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4945219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4945220u);r4=p;}
r0=LD(u32,4,(7721152u),4945221u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945228u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4945232u);
ST(u32,4,(4294967280u+r5),r4,4945238u);
r6=LD(u32,4,(8u+r5),4945241u);
{u32 t=4946256u,p=r4-4;ST(u32,4,p,4945249u,4945244u);r4=p;pc=t;goto out;}
L4b7561:steps+=13;
r3=LD(u32,4,(12u+r5),4945249u);
ST(u32,4,(4u+r6),r0,4945252u);
ST(u8,1,(49u+r0),1u,4945255u);
r0=LD(u32,4,(4u+r6),4945259u);
ST(u32,4,(4u+r0),r0,4945262u);
r0=LD(u32,4,(4u+r6),4945265u);
ST(u32,4,(0u+r0),r0,4945268u);
r0=LD(u32,4,(4u+r6),4945270u);
ST(u32,4,(8u+r0),r0,4945273u);
r0=r6;
ST(u32,4,(8u+r6),0u,4945278u);
ST(u32,4,(4294967292u+r5),0u,4945285u);
{u32 t=4947440u,p=r4-4;ST(u32,4,p,4945297u,4945292u);r4=p;pc=t;goto out;}
L4b7591:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4945299u);
ST(u32,4,(0u+X->fs),r1,4945302u);
{u32 x=LD(u32,4,r4,4945309u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4945310u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4945311u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4945312u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4945315u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4945316u);r4+=12;goto out;}
L4b75a7:steps+=2;
r0=LD(u32,4,(8u+r5),4945319u);
{u32 t=4934416u,p=r4-4;ST(u32,4,p,4945327u,4945322u);r4=p;pc=t;goto out;}
L4b75af:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4945327u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4945329u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4945336u,4945331u);r4=p;pc=t;goto out;}
L4b75b8:steps+=1;
X->fpc=4945336u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b75c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4945344u:goto L4b75c0;
case 4945393u:goto L4b75f1;
case 4945428u:goto L4b7614;
case 4945446u:goto L4b7626;
case 4945469u:goto L4b763d;
case 4945480u:goto L4b7648;
case 4945489u:goto L4b7651;
case 4945494u:goto L4b7656;
case 4945503u:goto L4b765f;
case 4945507u:goto L4b7663;
case 4945518u:goto L4b766e;
case 4945527u:goto L4b7677;
case 4945530u:goto L4b767a;
case 4945542u:goto L4b7686;
case 4945547u:goto L4b768b;
case 4945551u:goto L4b768f;
case 4945555u:goto L4b7693;
case 4945558u:goto L4b7696;
case 4945565u:goto L4b769d;
case 4945571u:goto L4b76a3;
case 4945575u:goto L4b76a7;
case 4945582u:goto L4b76ae;
case 4945586u:goto L4b76b2;
case 4945588u:goto L4b76b4;
case 4945596u:goto L4b76bc;
case 4945602u:goto L4b76c2;
case 4945609u:goto L4b76c9;
case 4945616u:goto L4b76d0;
case 4945625u:goto L4b76d9;
case 4945638u:goto L4b76e6;
case 4945642u:goto L4b76ea;
case 4945651u:goto L4b76f3;
case 4945654u:goto L4b76f6;
case 4945668u:goto L4b7704;
case 4945680u:goto L4b7710;
case 4945685u:goto L4b7715;
case 4945692u:goto L4b771c;
case 4945696u:goto L4b7720;
case 4945699u:goto L4b7723;
case 4945721u:goto L4b7739;
case 4945732u:goto L4b7744;
case 4945744u:goto L4b7750;
case 4945753u:goto L4b7759;
case 4945759u:goto L4b775f;
case 4945768u:goto L4b7768;
case 4945783u:goto L4b7777;
case 4945790u:goto L4b777e;
case 4945796u:goto L4b7784;
case 4945803u:goto L4b778b;
case 4945811u:goto L4b7793;
case 4945819u:goto L4b779b;
case 4945834u:goto L4b77aa;
case 4945841u:goto L4b77b1;
case 4945864u:goto L4b77c8;
case 4945866u:goto L4b77ca;
case 4945872u:goto L4b77d0;
case 4945887u:goto L4b77df;
case 4945893u:goto L4b77e5;
case 4945899u:goto L4b77eb;
case 4945907u:goto L4b77f3;
case 4945914u:goto L4b77fa;
case 4945918u:goto L4b77fe;
case 4945935u:goto L4b780f;
case 4945937u:goto L4b7811;
case 4945944u:goto L4b7818;
case 4945960u:goto L4b7828;
case 4945966u:goto L4b782e;
case 4945988u:goto L4b7844;
case 4945991u:goto L4b7847;
case 4945997u:goto L4b784d;
case 4946006u:goto L4b7856;
case 4946009u:goto L4b7859;
case 4946033u:goto L4b7871;
case 4946047u:goto L4b787f;
case 4946053u:goto L4b7885;
default:goto out_flags;}
L4b75c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4945344u);r4=p;}
{u32 x=7098040u,p=r4-4;ST(u32,4,p,x,4945346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4945351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945357u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4945361u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4945362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4945363u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4945364u);r4=p;}
r0=LD(u32,4,(7721152u),4945365u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945372u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4945377u);
r0=LD(u32,4,(116u+r4),4945383u);
{u32 x=LD(u8,1,(49u+r0),4945387u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b763d;
L4b75f1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4945393u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4945397u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4945406u);
ST(u32,4,(48u+r4),r6,4945414u);
ST(u8,1,(32u+r4),0u,4945418u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4945428u,4945423u);r4=p;pc=t;goto out;}
L4b7614:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945432u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4945437u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4945446u,4945441u);r4=p;pc=t;goto out;}
L4b7626:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4945446u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4945455u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4945456u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4945469u,4945464u);r4=p;pc=t;goto out;}
L4b763d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4945480u,4945475u);r4=p;pc=t;goto out;}
L4b7648:steps+=3;
r0=LD(u32,4,(0u+r5),4945480u);
{u32 x=LD(u8,1,(49u+r0),4945483u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b7656;
L4b7651:steps+=2;
r7=LD(u32,4,(8u+r5),4945489u);
goto L4b766e;
L4b7656:steps+=3;
r2=LD(u32,4,(8u+r5),4945494u);
{u32 x=LD(u8,1,(49u+r2),4945497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b7663;
L4b765f:steps+=2;
r7=r0;
goto L4b766e;
L4b7663:steps+=4;
r1=LD(u32,4,(116u+r4),4945507u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4945513u);
if(!zf)goto L4b76d9;
L4b766e:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4945518u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4945522u);
if(!zf)goto L4b767a;
L4b7677:steps+=1;
ST(u32,4,(4u+r7),r6,4945527u);
L4b767a:steps+=4;
r2=LD(u32,4,(104u+r4),4945530u);
r0=LD(u32,4,(4u+r2),4945534u);
{u32 x=LD(u32,4,(4u+r0),4945537u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b768b;
L4b7686:steps+=2;
ST(u32,4,(4u+r0),r7,4945542u);
goto L4b7696;
L4b768b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4945547u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7693;
L4b768f:steps+=2;
ST(u32,4,(0u+r6),r7,4945551u);
goto L4b7696;
L4b7693:steps+=1;
ST(u32,4,(8u+r6),r7,4945555u);
L4b7696:steps+=3;
r3=LD(u32,4,(4u+r2),4945558u);
{u32 x=LD(u32,4,(0u+r3),4945561u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b76b4;
L4b769d:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4945565u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b76a7;
L4b76a3:steps+=2;
r0=r6;
goto L4b76b2;
L4b76a7:steps+=2;
r0=r7;
{u32 t=4947680u,p=r4-4;ST(u32,4,p,4945582u,4945577u);r4=p;pc=t;goto out;}
L4b76ae:steps+=1;
r2=LD(u32,4,(104u+r4),4945582u);
L4b76b2:steps+=1;
ST(u32,4,(0u+r3),r0,4945586u);
L4b76b4:steps+=3;
r3=LD(u32,4,(4u+r2),4945588u);
{u32 x=LD(u32,4,(8u+r3),4945591u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7739;
L4b76bc:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4945596u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b76c9;
L4b76c2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4945604u);
goto L4b7739;
L4b76c9:steps+=2;
r0=r7;
{u32 t=4947648u,p=r4-4;ST(u32,4,p,4945616u,4945611u);r4=p;pc=t;goto out;}
L4b76d0:steps+=3;
r2=LD(u32,4,(104u+r4),4945616u);
ST(u32,4,(8u+r3),r0,4945620u);
goto L4b7739;
L4b76d9:steps+=5;
ST(u32,4,(4u+r0),r1,4945625u);
r0=LD(u32,4,(0u+r5),4945628u);
ST(u32,4,(0u+r1),r0,4945631u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4945633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b76ea;
L4b76e6:steps+=2;
r6=r1;
goto L4b7704;
L4b76ea:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4945642u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4945646u);
if(!zf)goto L4b76f6;
L4b76f3:steps+=1;
ST(u32,4,(4u+r7),r6,4945651u);
L4b76f6:steps+=5;
ST(u32,4,(0u+r6),r7,4945654u);
r2=LD(u32,4,(8u+r5),4945656u);
ST(u32,4,(8u+r1),r2,4945659u);
r0=LD(u32,4,(8u+r5),4945662u);
ST(u32,4,(4u+r0),r1,4945665u);
L4b7704:steps+=4;
r2=LD(u32,4,(104u+r4),4945668u);
r0=LD(u32,4,(4u+r2),4945672u);
{u32 x=LD(u32,4,(4u+r0),4945675u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7715;
L4b7710:steps+=2;
ST(u32,4,(4u+r0),r1,4945680u);
goto L4b7723;
L4b7715:steps+=3;
r0=LD(u32,4,(4u+r5),4945685u);
{u32 x=LD(u32,4,(0u+r0),4945688u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7720;
L4b771c:steps+=2;
ST(u32,4,(0u+r0),r1,4945692u);
goto L4b7723;
L4b7720:steps+=1;
ST(u32,4,(8u+r0),r1,4945696u);
L4b7723:steps+=7;
r0=LD(u32,4,(4u+r5),4945699u);
ST(u32,4,(4u+r1),r0,4945702u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r5),4945705u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1),4945708u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),4945711u);
r2=LD(u32,4,(104u+r4),4945714u);
ST(u8,1,(48u+r5),((r0>>0)&255u),4945718u);
L4b7739:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(48u+r5),4945723u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7847;
L4b7744:steps+=3;
r0=LD(u32,4,(4u+r2),4945732u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4945735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b7844;
L4b7750:steps+=2;
{u32 x=LD(u8,1,(48u+r7),4945744u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7844;
L4b7759:steps+=3;
r1=LD(u32,4,(0u+r6),4945753u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b77ca;
L4b775f:steps+=3;
r1=LD(u32,4,(8u+r6),4945759u);
{u32 x=LD(u8,1,(48u+r1),4945762u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b777e;
L4b7768:steps+=5;
ST(u8,1,(48u+r1),((r3>>0)&255u),4945768u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4945771u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4945774u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4945783u,4945778u);r4=p;pc=t;goto out;}
L4b7777:steps+=2;
r1=LD(u32,4,(8u+r6),4945783u);
r2=LD(u32,4,(104u+r4),4945786u);
L4b777e:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4945790u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b77fe;
L4b7784:steps+=3;
r0=LD(u32,4,(0u+r1),4945796u);
{u32 x=LD(u8,1,(48u+r0),4945798u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7793;
L4b778b:steps+=3;
r0=LD(u32,4,(8u+r1),4945803u);
{u32 x=LD(u8,1,(48u+r0),4945806u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b77fa;
L4b7793:steps+=3;
r0=LD(u32,4,(8u+r1),4945811u);
{u32 x=LD(u8,1,(48u+r0),4945814u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b77b1;
L4b779b:steps+=5;
r0=LD(u32,4,(0u+r1),4945819u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4945821u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4945824u);r4=p;}
ST(u8,1,(48u+r1),0u,4945825u);
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4945834u,4945829u);r4=p;pc=t;goto out;}
L4b77aa:steps+=2;
r1=LD(u32,4,(8u+r6),4945834u);
r2=LD(u32,4,(104u+r4),4945837u);
L4b77b1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4945841u)))<<0)&255u);
ST(u8,1,(48u+r1),((r0>>0)&255u),4945844u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4945847u);
r1=LD(u32,4,(8u+r1),4945850u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4945853u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4945856u);r4=p;}
r1=r6;
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4945864u,4945859u);r4=p;pc=t;goto out;}
L4b77c8:steps+=1;
goto L4b7844;
L4b77ca:steps+=2;
{u32 x=LD(u8,1,(48u+r1),4945866u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b77e5;
L4b77d0:steps+=5;
ST(u8,1,(48u+r1),((r3>>0)&255u),4945872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4945875u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4945878u);
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4945887u,4945882u);r4=p;pc=t;goto out;}
L4b77df:steps+=2;
r1=LD(u32,4,(0u+r6),4945887u);
r2=LD(u32,4,(104u+r4),4945889u);
L4b77e5:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4945893u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b77fe;
L4b77eb:steps+=3;
r0=LD(u32,4,(8u+r1),4945899u);
{u32 x=LD(u8,1,(48u+r0),4945902u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7811;
L4b77f3:steps+=3;
r0=LD(u32,4,(0u+r1),4945907u);
{u32 x=LD(u8,1,(48u+r0),4945909u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7811;
L4b77fa:steps+=1;
ST(u8,1,(48u+r1),0u,4945914u);
L4b77fe:steps+=5;
r1=LD(u32,4,(4u+r2),4945918u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4945923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4945926u);
if(!zf){if(steps>=X->end){pc=4945744u;goto out_flags;}goto L4b7750;}
L4b780f:steps+=1;
goto L4b7844;
L4b7811:steps+=3;
r0=LD(u32,4,(0u+r1),4945937u);
{u32 x=LD(u8,1,(48u+r0),4945939u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b782e;
L4b7818:steps+=5;
r0=LD(u32,4,(8u+r1),4945944u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4945947u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4945950u);r4=p;}
ST(u8,1,(48u+r1),0u,4945951u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4945960u,4945955u);r4=p;pc=t;goto out;}
L4b7828:steps+=2;
r1=LD(u32,4,(0u+r6),4945960u);
r2=LD(u32,4,(104u+r4),4945962u);
L4b782e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4945966u)))<<0)&255u);
ST(u8,1,(48u+r1),((r0>>0)&255u),4945969u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4945972u);
r1=LD(u32,4,(0u+r1),4945975u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4945977u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4945980u);r4=p;}
r1=r6;
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4945988u,4945983u);r4=p;pc=t;goto out;}
L4b7844:steps+=1;
ST(u8,1,(48u+r7),((r3>>0)&255u),4945988u);
L4b7847:steps+=2;
{u32 x=LD(u32,4,(36u+r5),4945991u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b7859;
L4b784d:steps+=3;
r2=LD(u32,4,(16u+r5),4945997u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4946000u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4946006u,4946001u);r4=p;pc=t;goto out;}
L4b7856:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7859:steps+=5;
ST(u32,4,(36u+r5),15u,4946009u);
ST(u32,4,(32u+r5),0u,4946016u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4946023u);r4=p;}
ST(u8,1,(16u+r5),0u,4946024u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4946033u,4946028u);r4=p;pc=t;goto out;}
L4b7871:steps+=5;
r1=LD(u32,4,(108u+r4),4946033u);
r0=LD(u32,4,(8u+r1),4946037u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b7885;
L4b787f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4946050u);
L4b7885:steps+=14;
r0=LD(u32,4,(108u+r4),4946053u);
r1=LD(u32,4,(112u+r4),4946057u);
r2=LD(u32,4,(116u+r4),4946061u);
ST(u32,4,(0u+r0),r1,4946065u);
ST(u32,4,(4u+r0),r2,4946067u);
r1=LD(u32,4,(88u+r4),4946070u);
ST(u32,4,(0u+X->fs),r1,4946074u);
{u32 x=LD(u32,4,r4,4946081u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4946082u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4946083u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4946084u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4946085u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4946089u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b78b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946096u:goto L4b78b0;
case 4946112u:goto L4b78c0;
case 4946115u:goto L4b78c3;
case 4946133u:goto L4b78d5;
case 4946144u:goto L4b78e0;
case 4946151u:goto L4b78e7;
case 4946161u:goto L4b78f1;
default:goto out_flags;}
L4b78b0:steps+=6;
r0=LD(u32,4,(8u+r1),4946096u);
r2=LD(u32,4,(0u+r0),4946099u);
ST(u32,4,(8u+r1),r2,4946101u);
r2=LD(u32,4,(0u+r0),4946104u);
{u32 x=LD(u8,1,(49u+r2),4946106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b78c3;
L4b78c0:steps+=1;
ST(u32,4,(4u+r2),r1,4946112u);
L4b78c3:steps+=6;
r2=LD(u32,4,(4u+r1),4946115u);
ST(u32,4,(4u+r0),r2,4946118u);
r2=LD(u32,4,(4u+r4),4946121u);
r2=LD(u32,4,(4u+r2),4946125u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4946128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b78e0;
L4b78d5:steps+=4;
ST(u32,4,(4u+r2),r0,4946133u);
ST(u32,4,(0u+r0),r1,4946136u);
ST(u32,4,(4u+r1),r0,4946138u);
{pc=LD(u32,4,r4,4946141u);r4+=8;goto out;}
L4b78e0:steps+=3;
r2=LD(u32,4,(4u+r1),4946144u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4946147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b78f1;
L4b78e7:steps+=4;
ST(u32,4,(0u+r2),r0,4946151u);
ST(u32,4,(0u+r0),r1,4946153u);
ST(u32,4,(4u+r1),r0,4946155u);
{pc=LD(u32,4,r4,4946158u);r4+=8;goto out;}
L4b78f1:steps+=4;
ST(u32,4,(8u+r2),r0,4946161u);
ST(u32,4,(0u+r0),r1,4946164u);
ST(u32,4,(4u+r1),r0,4946166u);
{pc=LD(u32,4,r4,4946169u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946176u:goto L4b7900;
case 4946192u:goto L4b7910;
case 4946195u:goto L4b7913;
case 4946213u:goto L4b7925;
case 4946225u:goto L4b7931;
case 4946233u:goto L4b7939;
case 4946245u:goto L4b7945;
default:goto out_flags;}
L4b7900:steps+=6;
r0=LD(u32,4,(0u+r1),4946176u);
r2=LD(u32,4,(8u+r0),4946178u);
ST(u32,4,(0u+r1),r2,4946181u);
r2=LD(u32,4,(8u+r0),4946183u);
{u32 x=LD(u8,1,(49u+r2),4946186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7913;
L4b7910:steps+=1;
ST(u32,4,(4u+r2),r1,4946192u);
L4b7913:steps+=6;
r2=LD(u32,4,(4u+r1),4946195u);
ST(u32,4,(4u+r0),r2,4946198u);
r2=LD(u32,4,(4u+r4),4946201u);
r2=LD(u32,4,(4u+r2),4946205u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4946208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7931;
L4b7925:steps+=4;
ST(u32,4,(4u+r2),r0,4946213u);
ST(u32,4,(8u+r0),r1,4946216u);
ST(u32,4,(4u+r1),r0,4946219u);
{pc=LD(u32,4,r4,4946222u);r4+=8;goto out;}
L4b7931:steps+=3;
r2=LD(u32,4,(4u+r1),4946225u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4946228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7945;
L4b7939:steps+=4;
ST(u32,4,(8u+r2),r0,4946233u);
ST(u32,4,(8u+r0),r1,4946236u);
ST(u32,4,(4u+r1),r0,4946239u);
{pc=LD(u32,4,r4,4946242u);r4+=8;goto out;}
L4b7945:steps+=4;
ST(u32,4,(0u+r2),r0,4946245u);
ST(u32,4,(8u+r0),r1,4946247u);
ST(u32,4,(4u+r1),r0,4946250u);
{pc=LD(u32,4,r4,4946253u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946256u:goto L4b7950;
case 4946266u:goto L4b795a;
case 4946270u:goto L4b795e;
case 4946276u:goto L4b7964;
case 4946283u:goto L4b796b;
case 4946289u:goto L4b7971;
case 4946296u:goto L4b7978;
case 4946302u:goto L4b797e;
default:goto out_flags;}
L4b7950:steps+=2;
r1=1u;
{u32 t=4949184u,p=r4-4;ST(u32,4,p,4946266u,4946261u);r4=p;pc=t;goto out;}
L4b795a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b7964;
L4b795e:steps+=1;
ST(u32,4,(0u+r0),0u,4946270u);
L4b7964:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b7971;
L4b796b:steps+=1;
ST(u32,4,(0u+r1),0u,4946283u);
L4b7971:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b797e;
L4b7978:steps+=1;
ST(u32,4,(0u+r1),0u,4946296u);
L4b797e:steps+=3;
ST(u8,1,(48u+r0),1u,4946302u);
ST(u8,1,(49u+r0),0u,4946306u);
{pc=LD(u32,4,r4,4946310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946320u:goto L4b7990;
case 4946373u:goto L4b79c5;
case 4946399u:goto L4b79df;
case 4946421u:goto L4b79f5;
case 4946443u:goto L4b7a0b;
case 4946452u:goto L4b7a14;
case 4946464u:goto L4b7a20;
default:goto out_flags;}
L4b7990:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4946320u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4946323u);r4=p;}
{u32 x=7068225u,p=r4-4;ST(u32,4,p,x,4946325u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4946330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946336u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4946340u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4946341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4946342u);r4=p;}
r0=LD(u32,4,(7721152u),4946343u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946350u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4946354u);
ST(u32,4,(4294967280u+r5),r4,4946360u);
r1=1u;
{u32 t=4949184u,p=r4-4;ST(u32,4,p,4946373u,4946368u);r4=p;pc=t;goto out;}
L4b79c5:steps+=8;
r7=r0;
ST(u32,4,(4294967292u+r5),0u,4946375u);
ST(u32,4,(4294967276u+r5),r7,4946382u);
ST(u32,4,(4294967272u+r5),r7,4946385u);
ST(u32,4,(4294967268u+r5),r7,4946388u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4946393u);
if(zf)goto L4b79f5;
L4b79df:steps+=8;
r0=LD(u32,4,(24u+r5),4946399u);
r1=LD(u32,4,(20u+r5),4946402u);
r2=LD(u32,4,(16u+r5),4946405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946408u);r4=p;}
r0=LD(u32,4,(8u+r5),4946409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4946412u);r4=p;}
r1=LD(u32,4,(12u+r5),4946413u);
{u32 t=4947712u,p=r4-4;ST(u32,4,p,4946421u,4946416u);r4=p;pc=t;goto out;}
L4b79f5:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4946423u);
ST(u32,4,(0u+X->fs),r1,4946426u);
{u32 x=LD(u32,4,r4,4946433u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4946434u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4946435u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4946436u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4946439u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4946440u);r4+=24;goto out;}
L4b7a0b:steps+=3;
r2=LD(u32,4,(4294967276u+r5),4946443u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4946446u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4946452u,4946447u);r4=p;pc=t;goto out;}
L4b7a14:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4946455u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4946457u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4946464u,4946459u);r4=p;pc=t;goto out;}
L4b7a20:steps+=1;
X->fpc=4946464u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946480u:goto L4b7a30;
case 4946537u:goto L4b7a69;
case 4946541u:goto L4b7a6d;
case 4946567u:goto L4b7a87;
case 4946580u:goto L4b7a94;
case 4946588u:goto L4b7a9c;
case 4946593u:goto L4b7aa1;
case 4946597u:goto L4b7aa5;
case 4946603u:goto L4b7aab;
case 4946608u:goto L4b7ab0;
case 4946615u:goto L4b7ab7;
case 4946644u:goto L4b7ad4;
case 4946649u:goto L4b7ad9;
case 4946660u:goto L4b7ae4;
case 4946665u:goto L4b7ae9;
case 4946668u:goto L4b7aec;
case 4946690u:goto L4b7b02;
case 4946696u:goto L4b7b08;
case 4946718u:goto L4b7b1e;
case 4946726u:goto L4b7b26;
case 4946735u:goto L4b7b2f;
default:goto out_flags;}
L4b7a30:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4946480u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4946483u);r4=p;}
{u32 x=7142736u,p=r4-4;ST(u32,4,p,x,4946485u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4946490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946496u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4946500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4946501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4946502u);r4=p;}
r0=LD(u32,4,(7721152u),4946503u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946510u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4946514u);
ST(u32,4,(4294967280u+r5),r4,4946520u);
r3=r1;
r7=LD(u32,4,(8u+r5),4946525u);
r0=LD(u32,4,(4u+r3),4946528u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7a6d;
L4b7a69:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b7a87;
L4b7a6d:steps+=10;
r1=LD(u32,4,(8u+r3),4946541u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4946551u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4946551u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4b7a87:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4946569u);
ST(u32,4,(8u+r7),r1,4946572u);
ST(u32,4,(12u+r7),r1,4946575u);
if(zf)goto L4b7b08;
L4b7a94:steps+=2;
{u32 x=r6,y=(38347922u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b7aa1;
L4b7a9c:steps+=1;
{u32 t=4937856u,p=r4-4;ST(u32,4,p,4946593u,4946588u);r4=p;pc=t;goto out;}
L4b7aa1:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b7ab0;
L4b7aa5:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4946597u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4946603u,4946598u);r4=p;pc=t;goto out;}
L4b7aab:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4b7ab7;
L4b7ab0:steps+=2;
r1=r6;
{u32 t=4948800u,p=r4-4;ST(u32,4,p,4946615u,4946610u);r4=p;pc=t;goto out;}
L4b7ab7:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4946620u);
ST(u32,4,(8u+r7),r0,4946623u);
ST(u32,4,(12u+r7),r6,4946626u);
ST(u32,4,(4294967292u+r5),0u,4946629u);
r6=LD(u32,4,(8u+r3),4946636u);
{u32 x=LD(u32,4,(4u+r3),4946639u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b7ad9;
L4b7ad4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4946649u,4946644u);r4=p;pc=t;goto out;}
L4b7ad9:steps+=4;
r1=LD(u32,4,(4u+r3),4946649u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4946652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,4946655u);
if((cf|zf))goto L4b7aec;
L4b7ae4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4946665u,4946660u);r4=p;pc=t;goto out;}
L4b7ae9:steps+=1;
r1=LD(u32,4,(4294967276u+r5),4946665u);
L4b7aec:steps+=9;
r0=LD(u32,4,(4u+r7),4946668u);
ST(u8,1,(4294967276u+r5),0u,4946671u);
r2=LD(u32,4,(4294967276u+r5),4946675u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4946678u);r4=p;}
r2=LD(u32,4,(8u+r5),4946679u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4946682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946683u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4946684u);r4=p;}
{u32 t=4951648u,p=r4-4;ST(u32,4,p,4946690u,4946685u);r4=p;pc=t;goto out;}
L4b7b02:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,4946693u);
L4b7b08:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4946698u);
ST(u32,4,(0u+X->fs),r1,4946701u);
{u32 x=LD(u32,4,r4,4946708u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4946709u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4946710u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4946711u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4946714u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4946715u);r4+=8;goto out;}
L4b7b1e:steps+=2;
r3=LD(u32,4,(8u+r5),4946718u);
{u32 t=4934736u,p=r4-4;ST(u32,4,p,4946726u,4946721u);r4=p;pc=t;goto out;}
L4b7b26:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4946726u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4946728u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4946735u,4946730u);r4=p;pc=t;goto out;}
L4b7b2f:steps+=1;
X->fpc=4946735u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946736u:goto L4b7b30;
case 4946793u:goto L4b7b69;
case 4946797u:goto L4b7b6d;
case 4946821u:goto L4b7b85;
case 4946834u:goto L4b7b92;
case 4946842u:goto L4b7b9a;
case 4946847u:goto L4b7b9f;
case 4946851u:goto L4b7ba3;
case 4946857u:goto L4b7ba9;
case 4946862u:goto L4b7bae;
case 4946869u:goto L4b7bb5;
case 4946898u:goto L4b7bd2;
case 4946903u:goto L4b7bd7;
case 4946914u:goto L4b7be2;
case 4946919u:goto L4b7be7;
case 4946922u:goto L4b7bea;
case 4946946u:goto L4b7c02;
case 4946952u:goto L4b7c08;
case 4946974u:goto L4b7c1e;
case 4946982u:goto L4b7c26;
case 4946991u:goto L4b7c2f;
default:goto out_flags;}
L4b7b30:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4946736u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4946739u);r4=p;}
{u32 x=7142704u,p=r4-4;ST(u32,4,p,x,4946741u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4946746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946752u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4946756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4946757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4946758u);r4=p;}
r0=LD(u32,4,(7721152u),4946759u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946766u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4946770u);
ST(u32,4,(4294967280u+r5),r4,4946776u);
r3=r1;
r7=LD(u32,4,(8u+r5),4946781u);
r0=LD(u32,4,(4u+r3),4946784u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7b6d;
L4b7b69:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b7b85;
L4b7b6d:steps+=9;
r1=LD(u32,4,(8u+r3),4946797u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4946807u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4946807u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4b7b85:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4946823u);
ST(u32,4,(8u+r7),r1,4946826u);
ST(u32,4,(12u+r7),r1,4946829u);
if(zf)goto L4b7c08;
L4b7b92:steps+=2;
{u32 x=r6,y=(56512727u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b7b9f;
L4b7b9a:steps+=1;
{u32 t=4938800u,p=r4-4;ST(u32,4,p,4946847u,4946842u);r4=p;pc=t;goto out;}
L4b7b9f:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b7bae;
L4b7ba3:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4946851u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4946857u,4946852u);r4=p;pc=t;goto out;}
L4b7ba9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4b7bb5;
L4b7bae:steps+=2;
r1=r6;
{u32 t=4949008u,p=r4-4;ST(u32,4,p,4946869u,4946864u);r4=p;pc=t;goto out;}
L4b7bb5:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4946874u);
ST(u32,4,(8u+r7),r0,4946877u);
ST(u32,4,(12u+r7),r6,4946880u);
ST(u32,4,(4294967292u+r5),0u,4946883u);
r6=LD(u32,4,(8u+r3),4946890u);
{u32 x=LD(u32,4,(4u+r3),4946893u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b7bd7;
L4b7bd2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4946903u,4946898u);r4=p;pc=t;goto out;}
L4b7bd7:steps+=4;
r2=LD(u32,4,(4u+r3),4946903u);
{u32 x=r2,y=(LD(u32,4,(8u+r3),4946906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r2,4946909u);
if((cf|zf))goto L4b7bea;
L4b7be2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4946919u,4946914u);r4=p;pc=t;goto out;}
L4b7be7:steps+=1;
r2=LD(u32,4,(4294967276u+r5),4946919u);
L4b7bea:steps+=10;
r0=LD(u32,4,(4u+r7),4946922u);
ST(u8,1,(4294967276u+r5),0u,4946925u);
r1=LD(u32,4,(4294967276u+r5),4946929u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4946932u);r4=p;}
r1=LD(u32,4,(8u+r5),4946933u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4946936u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4946937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4946938u);r4=p;}
r1=r7;
{u32 t=4951808u,p=r4-4;ST(u32,4,p,4946946u,4946941u);r4=p;pc=t;goto out;}
L4b7c02:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,4946949u);
L4b7c08:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4946954u);
ST(u32,4,(0u+X->fs),r1,4946957u);
{u32 x=LD(u32,4,r4,4946964u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4946965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4946966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4946967u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4946970u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4946971u);r4+=8;goto out;}
L4b7c1e:steps+=2;
r6=LD(u32,4,(8u+r5),4946974u);
{u32 t=4935120u,p=r4-4;ST(u32,4,p,4946982u,4946977u);r4=p;pc=t;goto out;}
L4b7c26:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4946982u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4946984u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4946991u,4946986u);r4=p;pc=t;goto out;}
L4b7c2f:steps+=1;
X->fpc=4946991u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4946992u:goto L4b7c30;
case 4947016u:goto L4b7c48;
case 4947037u:goto L4b7c5d;
case 4947045u:goto L4b7c65;
case 4947055u:goto L4b7c6f;
case 4947072u:goto L4b7c80;
case 4947083u:goto L4b7c8b;
case 4947089u:goto L4b7c91;
default:goto out_flags;}
L4b7c30:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4946992u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),4946995u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4946998u);r4=p;}
r7=LD(u32,4,(4u+r6),4946999u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),4947005u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4947007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4947008u);r4=p;}
r1=r6;
{u32 t=4947792u,p=r4-4;ST(u32,4,p,4947016u,4947011u);r4=p;pc=t;goto out;}
L4b7c48:steps+=7;
ST(u32,4,(4u+r7),r0,4947016u);
r1=LD(u32,4,(8u+r3),4947019u);
r2=LD(u32,4,(4u+r6),4947022u);
ST(u32,4,(8u+r6),r1,4947025u);
r0=LD(u32,4,(4u+r2),4947028u);
{u32 x=LD(u8,1,(45u+r0),4947031u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7c91;
L4b7c5d:steps+=3;
r1=LD(u32,4,(0u+r0),4947037u);
{u32 x=LD(u8,1,(45u+r1),4947039u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7c6f;
L4b7c65:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4947047u);
{u32 x=LD(u8,1,(45u+r1),4947049u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4947045u;goto out_flags;}goto L4b7c65;}
L4b7c6f:steps+=6;
ST(u32,4,(0u+r2),r0,4947055u);
r6=LD(u32,4,(4u+r6),4947057u);
r1=LD(u32,4,(4u+r6),4947060u);
r0=LD(u32,4,(8u+r1),4947063u);
{u32 x=LD(u8,1,(45u+r0),4947066u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7c8b;
L4b7c80:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4947074u);
{u32 x=LD(u8,1,(45u+r0),4947077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4947072u;goto out_flags;}goto L4b7c80;}
L4b7c8b:steps+=4;
{u32 x=LD(u32,4,r4,4947083u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,4947084u);
{u32 x=LD(u32,4,r4,4947087u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4947088u);r4+=4;goto out;}
L4b7c91:steps+=6;
ST(u32,4,(0u+r2),r2,4947089u);
r6=LD(u32,4,(4u+r6),4947091u);
{u32 x=LD(u32,4,r4,4947094u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,4947095u);
{u32 x=LD(u32,4,r4,4947098u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4947099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4947104u:goto L4b7ca0;
case 4947128u:goto L4b7cb8;
case 4947149u:goto L4b7ccd;
case 4947157u:goto L4b7cd5;
case 4947167u:goto L4b7cdf;
case 4947184u:goto L4b7cf0;
case 4947195u:goto L4b7cfb;
case 4947201u:goto L4b7d01;
default:goto out_flags;}
L4b7ca0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4947104u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),4947107u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4947110u);r4=p;}
r7=LD(u32,4,(4u+r6),4947111u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),4947117u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4947119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4947120u);r4=p;}
r1=r6;
{u32 t=4947984u,p=r4-4;ST(u32,4,p,4947128u,4947123u);r4=p;pc=t;goto out;}
L4b7cb8:steps+=7;
ST(u32,4,(4u+r7),r0,4947128u);
r1=LD(u32,4,(8u+r3),4947131u);
r2=LD(u32,4,(4u+r6),4947134u);
ST(u32,4,(8u+r6),r1,4947137u);
r0=LD(u32,4,(4u+r2),4947140u);
{u32 x=LD(u8,1,(45u+r0),4947143u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7d01;
L4b7ccd:steps+=3;
r1=LD(u32,4,(0u+r0),4947149u);
{u32 x=LD(u8,1,(45u+r1),4947151u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7cdf;
L4b7cd5:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4947159u);
{u32 x=LD(u8,1,(45u+r1),4947161u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4947157u;goto out_flags;}goto L4b7cd5;}
L4b7cdf:steps+=6;
ST(u32,4,(0u+r2),r0,4947167u);
r6=LD(u32,4,(4u+r6),4947169u);
r1=LD(u32,4,(4u+r6),4947172u);
r0=LD(u32,4,(8u+r1),4947175u);
{u32 x=LD(u8,1,(45u+r0),4947178u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7cfb;
L4b7cf0:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4947186u);
{u32 x=LD(u8,1,(45u+r0),4947189u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4947184u;goto out_flags;}goto L4b7cf0;}
L4b7cfb:steps+=4;
{u32 x=LD(u32,4,r4,4947195u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,4947196u);
{u32 x=LD(u32,4,r4,4947199u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4947200u);r4+=4;goto out;}
L4b7d01:steps+=6;
ST(u32,4,(0u+r2),r2,4947201u);
r6=LD(u32,4,(4u+r6),4947203u);
{u32 x=LD(u32,4,r4,4947206u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,4947207u);
{u32 x=LD(u32,4,r4,4947210u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4947211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4947216u:goto L4b7d10;
case 4947240u:goto L4b7d28;
case 4947261u:goto L4b7d3d;
case 4947269u:goto L4b7d45;
case 4947279u:goto L4b7d4f;
case 4947296u:goto L4b7d60;
case 4947307u:goto L4b7d6b;
case 4947313u:goto L4b7d71;
default:goto out_flags;}
L4b7d10:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4947216u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),4947219u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4947222u);r4=p;}
r7=LD(u32,4,(4u+r6),4947223u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),4947229u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4947231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4947232u);r4=p;}
r1=r6;
{u32 t=4948176u,p=r4-4;ST(u32,4,p,4947240u,4947235u);r4=p;pc=t;goto out;}
L4b7d28:steps+=7;
ST(u32,4,(4u+r7),r0,4947240u);
r1=LD(u32,4,(8u+r3),4947243u);
r2=LD(u32,4,(4u+r6),4947246u);
ST(u32,4,(8u+r6),r1,4947249u);
r0=LD(u32,4,(4u+r2),4947252u);
{u32 x=LD(u8,1,(45u+r0),4947255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7d71;
L4b7d3d:steps+=3;
r1=LD(u32,4,(0u+r0),4947261u);
{u32 x=LD(u8,1,(45u+r1),4947263u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7d4f;
L4b7d45:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4947271u);
{u32 x=LD(u8,1,(45u+r1),4947273u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4947269u;goto out_flags;}goto L4b7d45;}
L4b7d4f:steps+=6;
ST(u32,4,(0u+r2),r0,4947279u);
r6=LD(u32,4,(4u+r6),4947281u);
r1=LD(u32,4,(4u+r6),4947284u);
r0=LD(u32,4,(8u+r1),4947287u);
{u32 x=LD(u8,1,(45u+r0),4947290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7d6b;
L4b7d60:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4947298u);
{u32 x=LD(u8,1,(45u+r0),4947301u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4947296u;goto out_flags;}goto L4b7d60;}
L4b7d6b:steps+=4;
{u32 x=LD(u32,4,r4,4947307u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,4947308u);
{u32 x=LD(u32,4,r4,4947311u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4947312u);r4+=4;goto out;}
L4b7d71:steps+=6;
ST(u32,4,(0u+r2),r2,4947313u);
r6=LD(u32,4,(4u+r6),4947315u);
{u32 x=LD(u32,4,r4,4947318u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,4947319u);
{u32 x=LD(u32,4,r4,4947322u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4947323u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4947328u:goto L4b7d80;
case 4947352u:goto L4b7d98;
case 4947373u:goto L4b7dad;
case 4947381u:goto L4b7db5;
case 4947391u:goto L4b7dbf;
case 4947408u:goto L4b7dd0;
case 4947419u:goto L4b7ddb;
case 4947425u:goto L4b7de1;
default:goto out_flags;}
L4b7d80:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4947328u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),4947331u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4947334u);r4=p;}
r7=LD(u32,4,(4u+r6),4947335u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),4947341u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4947343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4947344u);r4=p;}
r1=r6;
{u32 t=4948368u,p=r4-4;ST(u32,4,p,4947352u,4947347u);r4=p;pc=t;goto out;}
L4b7d98:steps+=7;
ST(u32,4,(4u+r7),r0,4947352u);
r1=LD(u32,4,(8u+r3),4947355u);
r2=LD(u32,4,(4u+r6),4947358u);
ST(u32,4,(8u+r6),r1,4947361u);
r0=LD(u32,4,(4u+r2),4947364u);
{u32 x=LD(u8,1,(45u+r0),4947367u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7de1;
L4b7dad:steps+=3;
r1=LD(u32,4,(0u+r0),4947373u);
{u32 x=LD(u8,1,(45u+r1),4947375u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7dbf;
L4b7db5:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4947383u);
{u32 x=LD(u8,1,(45u+r1),4947385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4947381u;goto out_flags;}goto L4b7db5;}
L4b7dbf:steps+=6;
ST(u32,4,(0u+r2),r0,4947391u);
r6=LD(u32,4,(4u+r6),4947393u);
r1=LD(u32,4,(4u+r6),4947396u);
r0=LD(u32,4,(8u+r1),4947399u);
{u32 x=LD(u8,1,(45u+r0),4947402u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7ddb;
L4b7dd0:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4947410u);
{u32 x=LD(u8,1,(45u+r0),4947413u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4947408u;goto out_flags;}goto L4b7dd0;}
L4b7ddb:steps+=4;
{u32 x=LD(u32,4,r4,4947419u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,4947420u);
{u32 x=LD(u32,4,r4,4947423u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4947424u);r4+=4;goto out;}
L4b7de1:steps+=6;
ST(u32,4,(0u+r2),r2,4947425u);
r6=LD(u32,4,(4u+r6),4947427u);
{u32 x=LD(u32,4,r4,4947430u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,4947431u);
{u32 x=LD(u32,4,r4,4947434u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4947435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4947440u:goto L4b7df0;
case 4947464u:goto L4b7e08;
case 4947485u:goto L4b7e1d;
case 4947493u:goto L4b7e25;
case 4947503u:goto L4b7e2f;
case 4947520u:goto L4b7e40;
case 4947531u:goto L4b7e4b;
case 4947537u:goto L4b7e51;
default:goto out_flags;}
L4b7df0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4947440u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),4947443u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4947446u);r4=p;}
r7=LD(u32,4,(4u+r6),4947447u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),4947453u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4947455u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4947456u);r4=p;}
r1=r6;
{u32 t=4948560u,p=r4-4;ST(u32,4,p,4947464u,4947459u);r4=p;pc=t;goto out;}
L4b7e08:steps+=7;
ST(u32,4,(4u+r7),r0,4947464u);
r1=LD(u32,4,(8u+r3),4947467u);
r2=LD(u32,4,(4u+r6),4947470u);
ST(u32,4,(8u+r6),r1,4947473u);
r0=LD(u32,4,(4u+r2),4947476u);
{u32 x=LD(u8,1,(49u+r0),4947479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7e51;
L4b7e1d:steps+=3;
r1=LD(u32,4,(0u+r0),4947485u);
{u32 x=LD(u8,1,(49u+r1),4947487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7e2f;
L4b7e25:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4947495u);
{u32 x=LD(u8,1,(49u+r1),4947497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4947493u;goto out_flags;}goto L4b7e25;}
L4b7e2f:steps+=6;
ST(u32,4,(0u+r2),r0,4947503u);
r6=LD(u32,4,(4u+r6),4947505u);
r1=LD(u32,4,(4u+r6),4947508u);
r0=LD(u32,4,(8u+r1),4947511u);
{u32 x=LD(u8,1,(49u+r0),4947514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7e4b;
L4b7e40:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4947522u);
{u32 x=LD(u8,1,(49u+r0),4947525u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4947520u;goto out_flags;}goto L4b7e40;}
L4b7e4b:steps+=4;
{u32 x=LD(u32,4,r4,4947531u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,4947532u);
{u32 x=LD(u32,4,r4,4947535u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4947536u);r4+=4;goto out;}
L4b7e51:steps+=6;
ST(u32,4,(0u+r2),r2,4947537u);
r6=LD(u32,4,(4u+r6),4947539u);
{u32 x=LD(u32,4,r4,4947542u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,4947543u);
{u32 x=LD(u32,4,r4,4947546u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4947547u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4947552u:goto L4b7e60;
case 4947571u:goto L4b7e73;
case 4947582u:goto L4b7e7e;
case 4947590u:goto L4b7e86;
case 4947599u:goto L4b7e8f;
case 4947602u:goto L4b7e92;
case 4947621u:goto L4b7ea5;
case 4947631u:goto L4b7eaf;
default:goto out_flags;}
L4b7e60:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4947552u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4947553u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4947554u);r4=p;}
r6=LD(u32,4,(16u+r4),4947555u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(49u+r6),4947561u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4947564u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L4b7eaf;
L4b7e73:steps+=4;
r0=LD(u32,4,(8u+r7),4947571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4947574u);r4=p;}
r1=r5;
{u32 t=4947552u,p=r4-4;ST(u32,4,p,4947582u,4947577u);r4=p;pc=t;goto out;}
L4b7e7e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4947582u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4947586u);
if(cf)goto L4b7e92;
L4b7e86:steps+=3;
r1=LD(u32,4,(16u+r6),4947590u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4947593u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4947599u,4947594u);r4=p;pc=t;goto out;}
L4b7e8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7e92:steps+=5;
ST(u32,4,(36u+r6),15u,4947602u);
ST(u32,4,(32u+r6),r3,4947609u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4947612u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),4947613u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4947621u,4947616u);r4=p;pc=t;goto out;}
L4b7ea5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r7),4947624u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4947571u;goto out_flags;}goto L4b7e73;}
L4b7eaf:steps+=5;
{u32 x=LD(u32,4,r4,4947631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4947632u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4947633u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4947634u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4947635u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4947648u:goto L4b7ec0;
case 4947657u:goto L4b7ec9;
case 4947664u:goto L4b7ed0;
case 4947675u:goto L4b7edb;
default:goto out_flags;}
L4b7ec0:steps+=3;
r1=LD(u32,4,(8u+r0),4947648u);
{u32 x=LD(u8,1,(49u+r1),4947651u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7edb;
L4b7ec9:steps+=1;
r4=(0u+r4);
L4b7ed0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4947666u);
{u32 x=LD(u8,1,(49u+r1),4947669u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4947664u;goto out_flags;}goto L4b7ed0;}
L4b7edb:steps+=1;
{pc=LD(u32,4,r4,4947675u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4947680u:goto L4b7ee0;
case 4947688u:goto L4b7ee8;
case 4947698u:goto L4b7ef2;
default:goto out_flags;}
L4b7ee0:steps+=3;
r1=LD(u32,4,(0u+r0),4947680u);
{u32 x=LD(u8,1,(49u+r1),4947682u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7ef2;
L4b7ee8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4947690u);
{u32 x=LD(u8,1,(49u+r1),4947692u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4947688u;goto out_flags;}goto L4b7ee8;}
L4b7ef2:steps+=1;
{pc=LD(u32,4,r4,4947698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4947712u:goto L4b7f00;
case 4947756u:goto L4b7f2c;
default:goto out_flags;}
L4b7f00:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4947712u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4947713u);r4=p;}
r5=LD(u32,4,(12u+r4),4947714u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4947718u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4947721u);r4=p;}
ST(u32,4,(4u+r7),r1,4947723u);
r6=(12u+r7);
ST(u32,4,(0u+r7),r0,4947729u);
ST(u32,4,(8u+r7),r2,4947731u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4947734u);r4=p;}
ST(u32,4,(24u+r6),15u,4947735u);
ST(u32,4,(20u+r6),r3,4947742u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4947745u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4947748u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4947756u,4947751u);r4=p;pc=t;goto out;}
L4b7f2c:steps+=14;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),4947756u)))<<0)&255u);
ST(u32,4,(28u+r6),r3,4947760u);
ST(u32,4,(32u+r6),r3,4947763u);
r0=LD(u32,4,(32u+r5),4947766u);
ST(u32,4,(32u+r6),r0,4947769u);
r1=LD(u32,4,(28u+r5),4947772u);
ST(u32,4,(28u+r6),r1,4947775u);
{u32 x=LD(u32,4,r4,4947778u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4947779u);r4+=4;r5=x;}
ST(u8,1,(49u+r7),((r3>>0)&255u),4947780u);
ST(u8,1,(48u+r7),((r2>>0)&255u),4947783u);
r0=r7;
{u32 x=LD(u32,4,r4,4947788u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4947789u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4947792u:goto L4b7f50;
case 4947855u:goto L4b7f8f;
case 4947875u:goto L4b7fa3;
case 4947886u:goto L4b7fae;
case 4947889u:goto L4b7fb1;
case 4947907u:goto L4b7fc3;
case 4947921u:goto L4b7fd1;
case 4947924u:goto L4b7fd4;
case 4947947u:goto L4b7feb;
case 4947959u:goto L4b7ff7;
case 4947968u:goto L4b8000;
default:goto out_flags;}
L4b7f50:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4947792u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4947795u);r4=p;}
{u32 x=7075424u,p=r4-4;ST(u32,4,p,x,4947797u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4947802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4947808u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4947812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4947813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4947814u);r4=p;}
r0=LD(u32,4,(7721152u),4947815u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4947822u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4947826u);
ST(u32,4,(4294967280u+r5),r4,4947832u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,4947837u);
r7=LD(u32,4,(8u+r5),4947840u);
{u32 x=LD(u8,1,(45u+r7),4947843u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4947847u);
ST(u32,4,(4294967276u+r5),r0,4947850u);
if(!zf)goto L4b7fd4;
L4b7f8f:steps+=9;
r1=LD(u8,1,(44u+r7),4947855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4947859u);r4=p;}
r1=LD(u32,4,(12u+r5),4947860u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4947866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4947867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4947868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4947869u);r4=p;}
{u32 t=4941744u,p=r4-4;ST(u32,4,p,4947875u,4947870u);r4=p;pc=t;goto out;}
L4b7fa3:steps+=4;
r2=LD(u32,4,(4294967276u+r5),4947875u);
{u32 x=LD(u8,1,(45u+r2),4947878u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L4b7fb1;
L4b7fae:steps+=1;
ST(u32,4,(4294967276u+r5),r6,4947886u);
L4b7fb1:steps+=6;
ST(u32,4,(4294967292u+r5),0u,4947889u);
r0=LD(u32,4,(0u+r7),4947896u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4947898u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4947899u);r4=p;}
r1=r3;
{u32 t=4947792u,p=r4-4;ST(u32,4,p,4947907u,4947902u);r4=p;pc=t;goto out;}
L4b7fc3:steps+=6;
ST(u32,4,(0u+r6),r0,4947907u);
r1=LD(u32,4,(8u+r7),4947909u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4947912u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4947913u);r4=p;}
r1=r3;
{u32 t=4947792u,p=r4-4;ST(u32,4,p,4947921u,4947916u);r4=p;pc=t;goto out;}
L4b7fd1:steps+=1;
ST(u32,4,(8u+r6),r0,4947921u);
L4b7fd4:steps+=10;
r0=LD(u32,4,(4294967276u+r5),4947924u);
r1=LD(u32,4,(4294967284u+r5),4947927u);
ST(u32,4,(0u+X->fs),r1,4947930u);
{u32 x=LD(u32,4,r4,4947937u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4947938u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4947939u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4947940u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4947943u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4947944u);r4+=12;goto out;}
L4b7feb:steps+=4;
r2=LD(u32,4,(4294967276u+r5),4947947u);
r1=LD(u32,4,(4294967272u+r5),4947950u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4947953u);r4=p;}
{u32 t=5511136u,p=r4-4;ST(u32,4,p,4947959u,4947954u);r4=p;pc=t;goto out;}
L4b7ff7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4947959u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4947961u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4947968u,4947963u);r4=p;pc=t;goto out;}
L4b8000:steps+=1;
X->fpc=4947968u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4947984u:goto L4b8010;
case 4948047u:goto L4b804f;
case 4948067u:goto L4b8063;
case 4948078u:goto L4b806e;
case 4948081u:goto L4b8071;
case 4948099u:goto L4b8083;
case 4948113u:goto L4b8091;
case 4948116u:goto L4b8094;
case 4948139u:goto L4b80ab;
case 4948151u:goto L4b80b7;
case 4948160u:goto L4b80c0;
default:goto out_flags;}
L4b8010:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4947984u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4947987u);r4=p;}
{u32 x=7075392u,p=r4-4;ST(u32,4,p,x,4947989u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4947994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948000u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4948004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4948006u);r4=p;}
r0=LD(u32,4,(7721152u),4948007u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948014u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4948018u);
ST(u32,4,(4294967280u+r5),r4,4948024u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,4948029u);
r7=LD(u32,4,(8u+r5),4948032u);
{u32 x=LD(u8,1,(45u+r7),4948035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4948039u);
ST(u32,4,(4294967276u+r5),r0,4948042u);
if(!zf)goto L4b8094;
L4b804f:steps+=9;
r1=LD(u8,1,(44u+r7),4948047u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948051u);r4=p;}
r1=LD(u32,4,(12u+r5),4948052u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4948058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948060u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948061u);r4=p;}
{u32 t=4942832u,p=r4-4;ST(u32,4,p,4948067u,4948062u);r4=p;pc=t;goto out;}
L4b8063:steps+=4;
r2=LD(u32,4,(4294967276u+r5),4948067u);
{u32 x=LD(u8,1,(45u+r2),4948070u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L4b8071;
L4b806e:steps+=1;
ST(u32,4,(4294967276u+r5),r6,4948078u);
L4b8071:steps+=6;
ST(u32,4,(4294967292u+r5),0u,4948081u);
r0=LD(u32,4,(0u+r7),4948088u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948090u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948091u);r4=p;}
r1=r3;
{u32 t=4947984u,p=r4-4;ST(u32,4,p,4948099u,4948094u);r4=p;pc=t;goto out;}
L4b8083:steps+=6;
ST(u32,4,(0u+r6),r0,4948099u);
r1=LD(u32,4,(8u+r7),4948101u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948104u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948105u);r4=p;}
r1=r3;
{u32 t=4947984u,p=r4-4;ST(u32,4,p,4948113u,4948108u);r4=p;pc=t;goto out;}
L4b8091:steps+=1;
ST(u32,4,(8u+r6),r0,4948113u);
L4b8094:steps+=10;
r0=LD(u32,4,(4294967276u+r5),4948116u);
r1=LD(u32,4,(4294967284u+r5),4948119u);
ST(u32,4,(0u+X->fs),r1,4948122u);
{u32 x=LD(u32,4,r4,4948129u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4948130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4948131u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4948132u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4948135u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4948136u);r4+=12;goto out;}
L4b80ab:steps+=4;
r2=LD(u32,4,(4294967276u+r5),4948139u);
r1=LD(u32,4,(4294967272u+r5),4948142u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4948145u);r4=p;}
{u32 t=5511136u,p=r4-4;ST(u32,4,p,4948151u,4948146u);r4=p;pc=t;goto out;}
L4b80b7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4948151u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4948153u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4948160u,4948155u);r4=p;pc=t;goto out;}
L4b80c0:steps+=1;
X->fpc=4948160u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b80d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4948176u:goto L4b80d0;
case 4948239u:goto L4b810f;
case 4948259u:goto L4b8123;
case 4948270u:goto L4b812e;
case 4948273u:goto L4b8131;
case 4948291u:goto L4b8143;
case 4948305u:goto L4b8151;
case 4948308u:goto L4b8154;
case 4948331u:goto L4b816b;
case 4948343u:goto L4b8177;
case 4948352u:goto L4b8180;
default:goto out_flags;}
L4b80d0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4948176u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4948179u);r4=p;}
{u32 x=7075360u,p=r4-4;ST(u32,4,p,x,4948181u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4948186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948192u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4948196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948197u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4948198u);r4=p;}
r0=LD(u32,4,(7721152u),4948199u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948206u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4948210u);
ST(u32,4,(4294967280u+r5),r4,4948216u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,4948221u);
r7=LD(u32,4,(8u+r5),4948224u);
{u32 x=LD(u8,1,(45u+r7),4948227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4948231u);
ST(u32,4,(4294967276u+r5),r0,4948234u);
if(!zf)goto L4b8154;
L4b810f:steps+=9;
r1=LD(u8,1,(44u+r7),4948239u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948243u);r4=p;}
r1=LD(u32,4,(12u+r5),4948244u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4948250u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948251u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948253u);r4=p;}
{u32 t=4943920u,p=r4-4;ST(u32,4,p,4948259u,4948254u);r4=p;pc=t;goto out;}
L4b8123:steps+=4;
r2=LD(u32,4,(4294967276u+r5),4948259u);
{u32 x=LD(u8,1,(45u+r2),4948262u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L4b8131;
L4b812e:steps+=1;
ST(u32,4,(4294967276u+r5),r6,4948270u);
L4b8131:steps+=6;
ST(u32,4,(4294967292u+r5),0u,4948273u);
r0=LD(u32,4,(0u+r7),4948280u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948283u);r4=p;}
r1=r3;
{u32 t=4948176u,p=r4-4;ST(u32,4,p,4948291u,4948286u);r4=p;pc=t;goto out;}
L4b8143:steps+=6;
ST(u32,4,(0u+r6),r0,4948291u);
r1=LD(u32,4,(8u+r7),4948293u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948296u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948297u);r4=p;}
r1=r3;
{u32 t=4948176u,p=r4-4;ST(u32,4,p,4948305u,4948300u);r4=p;pc=t;goto out;}
L4b8151:steps+=1;
ST(u32,4,(8u+r6),r0,4948305u);
L4b8154:steps+=10;
r0=LD(u32,4,(4294967276u+r5),4948308u);
r1=LD(u32,4,(4294967284u+r5),4948311u);
ST(u32,4,(0u+X->fs),r1,4948314u);
{u32 x=LD(u32,4,r4,4948321u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4948322u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4948323u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4948324u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4948327u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4948328u);r4+=12;goto out;}
L4b816b:steps+=4;
r2=LD(u32,4,(4294967276u+r5),4948331u);
r1=LD(u32,4,(4294967272u+r5),4948334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4948337u);r4=p;}
{u32 t=5511136u,p=r4-4;ST(u32,4,p,4948343u,4948338u);r4=p;pc=t;goto out;}
L4b8177:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4948343u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4948345u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4948352u,4948347u);r4=p;pc=t;goto out;}
L4b8180:steps+=1;
X->fpc=4948352u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4948368u:goto L4b8190;
case 4948431u:goto L4b81cf;
case 4948451u:goto L4b81e3;
case 4948462u:goto L4b81ee;
case 4948465u:goto L4b81f1;
case 4948483u:goto L4b8203;
case 4948497u:goto L4b8211;
case 4948500u:goto L4b8214;
case 4948523u:goto L4b822b;
case 4948535u:goto L4b8237;
case 4948544u:goto L4b8240;
default:goto out_flags;}
L4b8190:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4948368u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4948371u);r4=p;}
{u32 x=7075328u,p=r4-4;ST(u32,4,p,x,4948373u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4948378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948384u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4948388u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4948390u);r4=p;}
r0=LD(u32,4,(7721152u),4948391u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948398u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4948402u);
ST(u32,4,(4294967280u+r5),r4,4948408u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,4948413u);
r7=LD(u32,4,(8u+r5),4948416u);
{u32 x=LD(u8,1,(45u+r7),4948419u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4948423u);
ST(u32,4,(4294967276u+r5),r0,4948426u);
if(!zf)goto L4b8214;
L4b81cf:steps+=9;
r1=LD(u8,1,(44u+r7),4948431u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948435u);r4=p;}
r1=LD(u32,4,(12u+r5),4948436u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4948442u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948445u);r4=p;}
{u32 t=4945008u,p=r4-4;ST(u32,4,p,4948451u,4948446u);r4=p;pc=t;goto out;}
L4b81e3:steps+=4;
r2=LD(u32,4,(4294967276u+r5),4948451u);
{u32 x=LD(u8,1,(45u+r2),4948454u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L4b81f1;
L4b81ee:steps+=1;
ST(u32,4,(4294967276u+r5),r6,4948462u);
L4b81f1:steps+=6;
ST(u32,4,(4294967292u+r5),0u,4948465u);
r0=LD(u32,4,(0u+r7),4948472u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948475u);r4=p;}
r1=r3;
{u32 t=4948368u,p=r4-4;ST(u32,4,p,4948483u,4948478u);r4=p;pc=t;goto out;}
L4b8203:steps+=6;
ST(u32,4,(0u+r6),r0,4948483u);
r1=LD(u32,4,(8u+r7),4948485u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948488u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948489u);r4=p;}
r1=r3;
{u32 t=4948368u,p=r4-4;ST(u32,4,p,4948497u,4948492u);r4=p;pc=t;goto out;}
L4b8211:steps+=1;
ST(u32,4,(8u+r6),r0,4948497u);
L4b8214:steps+=10;
r0=LD(u32,4,(4294967276u+r5),4948500u);
r1=LD(u32,4,(4294967284u+r5),4948503u);
ST(u32,4,(0u+X->fs),r1,4948506u);
{u32 x=LD(u32,4,r4,4948513u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4948514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4948515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4948516u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4948519u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4948520u);r4+=12;goto out;}
L4b822b:steps+=4;
r2=LD(u32,4,(4294967276u+r5),4948523u);
r1=LD(u32,4,(4294967272u+r5),4948526u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4948529u);r4=p;}
{u32 t=5511136u,p=r4-4;ST(u32,4,p,4948535u,4948530u);r4=p;pc=t;goto out;}
L4b8237:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4948535u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4948537u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4948544u,4948539u);r4=p;pc=t;goto out;}
L4b8240:steps+=1;
X->fpc=4948544u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4948560u:goto L4b8250;
case 4948623u:goto L4b828f;
case 4948643u:goto L4b82a3;
case 4948654u:goto L4b82ae;
case 4948657u:goto L4b82b1;
case 4948675u:goto L4b82c3;
case 4948689u:goto L4b82d1;
case 4948692u:goto L4b82d4;
case 4948715u:goto L4b82eb;
case 4948727u:goto L4b82f7;
case 4948736u:goto L4b8300;
default:goto out_flags;}
L4b8250:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4948560u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4948563u);r4=p;}
{u32 x=7075296u,p=r4-4;ST(u32,4,p,x,4948565u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4948570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948576u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4948580u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4948582u);r4=p;}
r0=LD(u32,4,(7721152u),4948583u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948590u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4948594u);
ST(u32,4,(4294967280u+r5),r4,4948600u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,4948605u);
r7=LD(u32,4,(8u+r5),4948608u);
{u32 x=LD(u8,1,(49u+r7),4948611u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4948615u);
ST(u32,4,(4294967276u+r5),r0,4948618u);
if(!zf)goto L4b82d4;
L4b828f:steps+=9;
r1=LD(u8,1,(48u+r7),4948623u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948627u);r4=p;}
r1=LD(u32,4,(12u+r5),4948628u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4948634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948636u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948637u);r4=p;}
{u32 t=4946320u,p=r4-4;ST(u32,4,p,4948643u,4948638u);r4=p;pc=t;goto out;}
L4b82a3:steps+=4;
r2=LD(u32,4,(4294967276u+r5),4948643u);
{u32 x=LD(u8,1,(49u+r2),4948646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L4b82b1;
L4b82ae:steps+=1;
ST(u32,4,(4294967276u+r5),r6,4948654u);
L4b82b1:steps+=6;
ST(u32,4,(4294967292u+r5),0u,4948657u);
r0=LD(u32,4,(0u+r7),4948664u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948667u);r4=p;}
r1=r3;
{u32 t=4948560u,p=r4-4;ST(u32,4,p,4948675u,4948670u);r4=p;pc=t;goto out;}
L4b82c3:steps+=6;
ST(u32,4,(0u+r6),r0,4948675u);
r1=LD(u32,4,(8u+r7),4948677u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948680u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948681u);r4=p;}
r1=r3;
{u32 t=4948560u,p=r4-4;ST(u32,4,p,4948689u,4948684u);r4=p;pc=t;goto out;}
L4b82d1:steps+=1;
ST(u32,4,(8u+r6),r0,4948689u);
L4b82d4:steps+=10;
r0=LD(u32,4,(4294967276u+r5),4948692u);
r1=LD(u32,4,(4294967284u+r5),4948695u);
ST(u32,4,(0u+X->fs),r1,4948698u);
{u32 x=LD(u32,4,r4,4948705u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4948706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4948707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4948708u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4948711u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4948712u);r4+=12;goto out;}
L4b82eb:steps+=4;
r2=LD(u32,4,(4294967276u+r5),4948715u);
r1=LD(u32,4,(4294967272u+r5),4948718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4948721u);r4=p;}
{u32 t=4947552u,p=r4-4;ST(u32,4,p,4948727u,4948722u);r4=p;pc=t;goto out;}
L4b82f7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4948727u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4948729u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4948736u,4948731u);r4=p;pc=t;goto out;}
L4b8300:steps+=1;
X->fpc=4948736u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4948752u:goto L4b8310;
case 4948781u:goto L4b832d;
default:goto out_flags;}
L4b8310:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948752u);r4=p;}
r1=LD(u32,4,(12u+r4),4948753u);
ST(u8,1,(0u+r4),0u,4948757u);
r0=LD(u32,4,(0u+r4),4948761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948764u);r4=p;}
r0=LD(u32,4,(16u+r4),4948765u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948769u);r4=p;}
r1=LD(u32,4,(16u+r4),4948770u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4948774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948775u);r4=p;}
{u32 t=4952544u,p=r4-4;ST(u32,4,p,4948781u,4948776u);r4=p;pc=t;goto out;}
L4b832d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4948784u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4948800u:goto L4b8340;
case 4948815u:goto L4b834f;
case 4948836u:goto L4b8364;
case 4948859u:goto L4b837b;
case 4948868u:goto L4b8384;
default:goto out_flags;}
L4b8340:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4948805u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4948805u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b837b;
L4b834f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948818u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4948823u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4948836u,4948831u);r4=p;pc=t;goto out;}
L4b8364:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4948836u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948845u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4948846u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4948859u,4948854u);r4=p;pc=t;goto out;}
L4b837b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948862u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4948868u,4948863u);r4=p;pc=t;goto out;}
L4b8384:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4948874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4948880u:goto L4b8390;
case 4948917u:goto L4b83b5;
default:goto out_flags;}
L4b8390:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),4948883u);
ST(u8,1,(4u+r4),0u,4948887u);
r0=LD(u32,4,(4u+r4),4948892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948896u);r4=p;}
r0=LD(u32,4,(24u+r4),4948897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948901u);r4=p;}
r1=LD(u32,4,(20u+r4),4948902u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4948906u);r4=p;}
r2=LD(u32,4,(28u+r4),4948907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948911u);r4=p;}
{u32 t=4952704u,p=r4-4;ST(u32,4,p,4948917u,4948912u);r4=p;pc=t;goto out;}
L4b83b5:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4948920u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b83c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4948928u:goto L4b83c0;
case 4948968u:goto L4b83e8;
default:goto out_flags;}
L4b83c0:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4948931u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4948936u);
r1=LD(u32,4,(8u+r4),4948940u);
r2=LD(u32,4,(8u+r4),4948944u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4948948u);
r0=LD(u32,4,(4u+r4),4948952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4948956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4948957u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4948958u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4948959u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4948960u);r4=p;}
r0=r6;
{u32 t=4952256u,p=r4-4;ST(u32,4,p,4948968u,4948963u);r4=p;pc=t;goto out;}
L4b83e8:steps+=15;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4948975u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4948975u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4948999u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4949003u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4949008u:goto L4b8410;
case 4949023u:goto L4b841f;
case 4949044u:goto L4b8434;
case 4949067u:goto L4b844b;
case 4949076u:goto L4b8454;
default:goto out_flags;}
L4b8410:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4949013u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4949013u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b844b;
L4b841f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949026u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4949031u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4949044u,4949039u);r4=p;pc=t;goto out;}
L4b8434:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4949044u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4949053u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4949054u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4949067u,4949062u);r4=p;pc=t;goto out;}
L4b844b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4949070u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4949076u,4949071u);r4=p;pc=t;goto out;}
L4b8454:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4949082u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4949088u:goto L4b8460;
case 4949116u:goto L4b847c;
default:goto out_flags;}
L4b8460:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4949088u);r4=p;}
r1=LD(u32,4,(12u+r4),4949089u);
ST(u8,1,(0u+r4),0u,4949093u);
r0=LD(u32,4,(0u+r4),4949097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949100u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4949101u);r4=p;}
r1=LD(u32,4,(20u+r4),4949102u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4949106u);r4=p;}
r2=LD(u32,4,(20u+r4),4949107u);
{u32 t=4952848u,p=r4-4;ST(u32,4,p,4949116u,4949111u);r4=p;pc=t;goto out;}
L4b847c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4949119u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4949136u:goto L4b8490;
case 4949148u:goto L4b849c;
case 4949152u:goto L4b84a0;
case 4949170u:goto L4b84b2;
case 4949177u:goto L4b84b9;
case 4949178u:goto L4b84ba;
default:goto out_flags;}
L4b8490:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4949136u);r4=p;}
r5=LD(u32,4,(8u+r4),4949137u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4949141u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b84ba;
L4b849c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4949148u);r4=p;}
r3=(4u+r5);
L4b84a0:steps+=7;
r0=LD(u32,4,(0u+r5),4949152u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4949155u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4949157u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4949159u);r4=p;}
r1=(4u+r6);
ST(u32,4,(0u+r6),r0,4949163u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4949170u,4949165u);r4=p;pc=t;goto out;}
L4b84b2:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4949152u;goto out_flags;}goto L4b84a0;}
L4b84b9:steps+=1;
{u32 x=LD(u32,4,r4,4949177u);r4+=4;r3=x;}
L4b84ba:steps+=3;
{u32 x=LD(u32,4,r4,4949178u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4949179u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4949180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b84c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4949184u:goto L4b84c0;
case 4949199u:goto L4b84cf;
case 4949220u:goto L4b84e4;
case 4949243u:goto L4b84fb;
case 4949252u:goto L4b8504;
default:goto out_flags;}
L4b84c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4949189u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4949189u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b84fb;
L4b84cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949202u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4949207u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4949220u,4949215u);r4=p;pc=t;goto out;}
L4b84e4:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4949220u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4949229u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4949230u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4949243u,4949238u);r4=p;pc=t;goto out;}
L4b84fb:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4949246u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4949252u,4949247u);r4=p;pc=t;goto out;}
L4b8504:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4949258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4949264u:goto L4b8510;
case 4949292u:goto L4b852c;
case 4949296u:goto L4b8530;
case 4949317u:goto L4b8545;
case 4949324u:goto L4b854c;
default:goto out_flags;}
L4b8510:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4949264u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4949265u);r4=p;}
r5=LD(u32,4,(12u+r4),4949266u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4949270u);r4=p;}
r6=r1;
r3=r5;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(5u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4949280u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r7=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b854c;
L4b852c:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=r7;
L4b8530:steps+=8;
r0=LD(u32,4,(0u+r6),4949296u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4949298u);r4=p;}
ST(u32,4,(0u+r7+(r6<<0)),r0,4949300u);
r0=(4u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4949306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949308u);r4=p;}
r1=(0u+r7+(r0<<0));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4949317u,4949312u);r4=p;pc=t;goto out;}
L4b8545:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4949296u;goto out_flags;}goto L4b8530;}
L4b854c:steps+=6;
{u32 x=LD(u32,4,r4,4949324u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4949325u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4949326u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4949329u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4949330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4949344u:goto L4b8560;
case 4949400u:goto L4b8598;
case 4949404u:goto L4b859c;
case 4949418u:goto L4b85aa;
case 4949427u:goto L4b85b3;
case 4949441u:goto L4b85c1;
case 4949451u:goto L4b85cb;
case 4949456u:goto L4b85d0;
case 4949462u:goto L4b85d6;
case 4949469u:goto L4b85dd;
case 4949478u:goto L4b85e6;
default:goto out_flags;}
L4b8560:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4949344u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4949347u);r4=p;}
{u32 x=7135377u,p=r4-4;ST(u32,4,p,x,4949349u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4949354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949360u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4949364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4949365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4949366u);r4=p;}
r0=LD(u32,4,(7721152u),4949367u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949374u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4949378u);
ST(u32,4,(4294967280u+r5),r4,4949384u);
r7=r1;
r6=LD(u32,4,(8u+r5),4949389u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4949394u);
ST(u32,4,(4294967292u+r5),r3,4949397u);
L4b8598:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b85e6;
L4b859c:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4949404u);
ST(u32,4,(4294967268u+r5),r6,4949407u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4949412u);
if(zf)goto L4b85b3;
L4b85aa:steps+=3;
r1=LD(u32,4,(12u+r5),4949418u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4949421u);r4=p;}
{u32 t=4940464u,p=r4-4;ST(u32,4,p,4949427u,4949422u);r4=p;pc=t;goto out;}
L4b85b3:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4949433u);
ST(u32,4,(8u+r5),r6,4949436u);
{if(steps>=X->end){pc=4949400u;goto out_flags;}goto L4b8598;}
L4b85c1:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4949441u);
r7=LD(u32,4,(8u+r5),4949444u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b85dd;
L4b85cb:steps+=1;
goto L4b85d0;
L4b85d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4949456u);r4=p;}
{u32 t=4930656u,p=r4-4;ST(u32,4,p,4949462u,4949457u);r4=p;pc=t;goto out;}
L4b85d6:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4949456u;goto out_flags;}goto L4b85d0;}
L4b85dd:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4949471u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4949472u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4949478u,4949473u);r4=p;pc=t;goto out;}
L4b85e6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4949478u);
ST(u32,4,(0u+X->fs),r1,4949481u);
{u32 x=LD(u32,4,r4,4949488u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4949489u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4949490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4949491u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4949494u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4949495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4949504u:goto L4b8600;
case 4949568u:goto L4b8640;
case 4949572u:goto L4b8644;
case 4949584u:goto L4b8650;
case 4949595u:goto L4b865b;
case 4949605u:goto L4b8665;
case 4949611u:goto L4b866b;
case 4949618u:goto L4b8672;
case 4949627u:goto L4b867b;
default:goto out_flags;}
L4b8600:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4949504u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4949507u);r4=p;}
{u32 x=7150368u,p=r4-4;ST(u32,4,p,x,4949509u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4949514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949520u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4949524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4949525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4949526u);r4=p;}
r0=LD(u32,4,(7721152u),4949527u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949534u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4949538u);
ST(u32,4,(4294967280u+r5),r4,4949544u);
r3=r1;
r7=r2;
r6=LD(u32,4,(8u+r5),4949551u);
ST(u32,4,(4294967276u+r5),r6,4949554u);
ST(u32,4,(4294967292u+r5),0u,4949557u);
r4=(0u+r4);
L4b8640:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b867b;
L4b8644:steps+=5;
r0=LD(u32,4,(12u+r5),4949572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4949576u);r4=p;}
r1=r3;
{u32 t=4951088u,p=r4-4;ST(u32,4,p,4949584u,4949579u);r4=p;pc=t;goto out;}
L4b8650:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4949590u);
{if(steps>=X->end){pc=4949568u;goto out_flags;}goto L4b8640;}
L4b865b:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4949595u);
r7=LD(u32,4,(8u+r5),4949598u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8672;
L4b8665:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4949605u);r4=p;}
{u32 t=4928608u,p=r4-4;ST(u32,4,p,4949611u,4949606u);r4=p;pc=t;goto out;}
L4b866b:steps+=3;
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4949605u;goto out_flags;}goto L4b8665;}
L4b8672:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4949618u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4949620u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4949627u,4949622u);r4=p;pc=t;goto out;}
L4b867b:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4949627u);
ST(u32,4,(0u+X->fs),r1,4949630u);
{u32 x=LD(u32,4,r4,4949637u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4949638u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4949639u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4949640u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4949643u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4949644u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4949648u:goto L4b8690;
case 4949660u:goto L4b869c;
case 4949667u:goto L4b86a3;
case 4949672u:goto L4b86a8;
case 4949681u:goto L4b86b1;
case 4949684u:goto L4b86b4;
case 4949706u:goto L4b86ca;
case 4949708u:goto L4b86cc;
default:goto out_flags;}
L4b8690:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4949648u);r4=p;}
r5=LD(u32,4,(8u+r4),4949649u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4949653u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b86cc;
L4b869c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4949660u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4949661u);r4=p;}
r6=(28u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4b86a3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4949667u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b86b4;
L4b86a8:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4949672u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949675u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4949681u,4949676u);r4=p;pc=t;goto out;}
L4b86b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b86b4:steps+=7;
ST(u32,4,(0u+r6),15u,4949684u);
ST(u32,4,(4294967292u+r6),r3,4949690u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4949693u);
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4949667u;goto out_flags;}goto L4b86a3;}
L4b86ca:steps+=2;
{u32 x=LD(u32,4,r4,4949706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4949707u);r4+=4;r3=x;}
L4b86cc:steps+=3;
{u32 x=LD(u32,4,r4,4949708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4949709u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4949710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b86d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4949712u:goto L4b86d0;
case 4949776u:goto L4b8710;
case 4949780u:goto L4b8714;
case 4949788u:goto L4b871c;
case 4949802u:goto L4b872a;
case 4949812u:goto L4b8734;
case 4949817u:goto L4b8739;
case 4949824u:goto L4b8740;
case 4949833u:goto L4b8749;
default:goto out_flags;}
L4b86d0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4949712u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4949715u);r4=p;}
{u32 x=7075264u,p=r4-4;ST(u32,4,p,x,4949717u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4949722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949728u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4949732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4949733u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4949734u);r4=p;}
r0=LD(u32,4,(7721152u),4949735u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949742u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4949746u);
ST(u32,4,(4294967280u+r5),r4,4949752u);
r3=r1;
r7=r2;
r6=LD(u32,4,(8u+r5),4949759u);
ST(u32,4,(4294967276u+r5),r6,4949762u);
ST(u32,4,(4294967292u+r5),0u,4949765u);
r4=(0u+r4);
L4b8710:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b8749;
L4b8714:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4949780u);r4=p;}
r1=r3;
{u32 t=4952144u,p=r4-4;ST(u32,4,p,4949788u,4949783u);r4=p;pc=t;goto out;}
L4b871c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4949797u);
{if(steps>=X->end){pc=4949776u;goto out_flags;}goto L4b8710;}
L4b872a:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4949802u);
r7=LD(u32,4,(8u+r5),4949805u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8740;
L4b8734:steps+=1;
{u32 t=4622128u,p=r4-4;ST(u32,4,p,4949817u,4949812u);r4=p;pc=t;goto out;}
L4b8739:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4949812u;goto out_flags;}goto L4b8734;}
L4b8740:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4949824u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4949826u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4949833u,4949828u);r4=p;pc=t;goto out;}
L4b8749:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4949833u);
ST(u32,4,(0u+X->fs),r1,4949836u);
{u32 x=LD(u32,4,r4,4949843u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4949844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4949845u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4949846u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4949849u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4949850u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4949856u:goto L4b8760;
case 4949868u:goto L4b876c;
case 4949874u:goto L4b8772;
case 4949886u:goto L4b877e;
case 4949895u:goto L4b8787;
case 4949907u:goto L4b8793;
case 4949942u:goto L4b87b6;
default:goto out_flags;}
L4b8760:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4949856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4949857u);r4=p;}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(12u+r4),4949860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4949864u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4949865u);r4=p;}
if(zf)goto L4b87b6;
L4b876c:steps+=2;
r5=(28u+r7);
r6=(72u+r3);
L4b8772:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4949874u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4949876u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4949878u);r4=p;}
r1=r3;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4949886u,4949881u);r4=p;pc=t;goto out;}
L4b877e:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4949886u);r4=p;}
r0=(4294967252u+r6);
{u32 t=4950272u,p=r4-4;ST(u32,4,p,4949895u,4949890u);r4=p;pc=t;goto out;}
L4b8787:steps+=4;
r0=(44u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949898u);r4=p;}
r0=(4294967268u+r6);
{u32 t=4950688u,p=r4-4;ST(u32,4,p,4949907u,4949902u);r4=p;pc=t;goto out;}
L4b8793:steps+=12;
r0=LD(u32,4,(64u+r7),4949907u);
ST(u32,4,(4294967288u+r6),r0,4949910u);
r1=LD(u32,4,(60u+r7),4949913u);
ST(u32,4,(4294967284u+r6),r1,4949916u);
r2=LD(u32,4,(72u+r7),4949919u);
ST(u32,4,(0u+r6),r2,4949922u);
r0=LD(u32,4,(68u+r7),4949924u);
ST(u32,4,(4294967292u+r6),r0,4949927u);
{u32 x=r3,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),4949936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4949874u;goto out_flags;}goto L4b8772;}
L4b87b6:steps+=5;
{u32 x=LD(u32,4,r4,4949942u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4949943u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4949944u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4949945u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4949946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b87c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4949952u:goto L4b87c0;
case 4949974u:goto L4b87d6;
case 4949986u:goto L4b87e2;
case 4950008u:goto L4b87f8;
case 4950027u:goto L4b880b;
case 4950034u:goto L4b8812;
case 4950044u:goto L4b881c;
case 4950063u:goto L4b882f;
case 4950070u:goto L4b8836;
case 4950080u:goto L4b8840;
case 4950099u:goto L4b8853;
case 4950106u:goto L4b885a;
case 4950116u:goto L4b8864;
case 4950135u:goto L4b8877;
case 4950142u:goto L4b887e;
case 4950152u:goto L4b8888;
case 4950171u:goto L4b889b;
case 4950178u:goto L4b88a2;
default:goto out_flags;}
L4b87c0:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4949955u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4949956u);r4=p;}
r5=LD(u32,4,(24u+r4),4949957u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4949961u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4949962u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4949964u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4949966u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4949974u,4949969u);r4=p;pc=t;goto out;}
L4b87d6:steps+=4;
r0=(28u+r6);
r3=(28u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4949980u);r4=p;}
{u32 t=4409840u,p=r4-4;ST(u32,4,p,4949986u,4949981u);r4=p;pc=t;goto out;}
L4b87e2:steps+=8;
r1=LD(u32,4,(48u+r5),4949986u);
ST(u32,4,(48u+r6),r1,4949989u);
r2=LD(u32,4,(44u+r5),4949992u);
r3=(52u+r5);
r7=(52u+r6);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r6),r2,4950003u);
if(zf)goto L4b8812;
L4b87f8:steps+=9;
r0=LD(u32,4,(4u+r7),4950008u);
r1=LD(u32,4,(0u+r0),4950011u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4950013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950014u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4950015u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950016u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4950021u);r4=p;}
{u32 t=4935712u,p=r4-4;ST(u32,4,p,4950027u,4950022u);r4=p;pc=t;goto out;}
L4b880b:steps+=2;
r0=r7;
{u32 t=4946992u,p=r4-4;ST(u32,4,p,4950034u,4950029u);r4=p;pc=t;goto out;}
L4b8812:steps+=4;
r3=(64u+r5);
r7=(64u+r6);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8836;
L4b881c:steps+=9;
r0=LD(u32,4,(4u+r7),4950044u);
r1=LD(u32,4,(0u+r0),4950047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4950049u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950050u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4950051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950052u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4950057u);r4=p;}
{u32 t=4935920u,p=r4-4;ST(u32,4,p,4950063u,4950058u);r4=p;pc=t;goto out;}
L4b882f:steps+=2;
r0=r7;
{u32 t=4947104u,p=r4-4;ST(u32,4,p,4950070u,4950065u);r4=p;pc=t;goto out;}
L4b8836:steps+=4;
r3=(76u+r5);
r7=(76u+r6);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b885a;
L4b8840:steps+=9;
r0=LD(u32,4,(4u+r7),4950080u);
r1=LD(u32,4,(0u+r0),4950083u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4950085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950086u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4950087u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950088u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4950093u);r4=p;}
{u32 t=4936128u,p=r4-4;ST(u32,4,p,4950099u,4950094u);r4=p;pc=t;goto out;}
L4b8853:steps+=2;
r0=r7;
{u32 t=4947216u,p=r4-4;ST(u32,4,p,4950106u,4950101u);r4=p;pc=t;goto out;}
L4b885a:steps+=4;
r3=(88u+r5);
r7=(88u+r6);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b887e;
L4b8864:steps+=9;
r0=LD(u32,4,(4u+r7),4950116u);
r1=LD(u32,4,(0u+r0),4950119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4950121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950122u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4950123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950124u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4950129u);r4=p;}
{u32 t=4936336u,p=r4-4;ST(u32,4,p,4950135u,4950130u);r4=p;pc=t;goto out;}
L4b8877:steps+=2;
r0=r7;
{u32 t=4947328u,p=r4-4;ST(u32,4,p,4950142u,4950137u);r4=p;pc=t;goto out;}
L4b887e:steps+=4;
r3=(100u+r5);
r7=(100u+r6);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b88a2;
L4b8888:steps+=9;
r0=LD(u32,4,(4u+r7),4950152u);
r1=LD(u32,4,(0u+r0),4950155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4950157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950158u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4950159u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950160u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4950165u);r4=p;}
{u32 t=4936544u,p=r4-4;ST(u32,4,p,4950171u,4950166u);r4=p;pc=t;goto out;}
L4b889b:steps+=2;
r0=r7;
{u32 t=4947440u,p=r4-4;ST(u32,4,p,4950178u,4950173u);r4=p;pc=t;goto out;}
L4b88a2:steps+=6;
{u32 x=LD(u32,4,r4,4950178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4950179u);r4+=4;r5=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4950182u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4950186u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b88b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4950192u:goto L4b88b0;
case 4950210u:goto L4b88c2;
case 4950222u:goto L4b88ce;
case 4950234u:goto L4b88da;
default:goto out_flags;}
L4b88b0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4950192u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950193u);r4=p;}
r7=LD(u32,4,(12u+r4),4950194u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4950198u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4950200u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950202u);r4=p;}
r6=r1;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4950210u,4950205u);r4=p;pc=t;goto out;}
L4b88c2:steps+=4;
r0=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4950213u);r4=p;}
r0=(28u+r6);
{u32 t=4950272u,p=r4-4;ST(u32,4,p,4950222u,4950217u);r4=p;pc=t;goto out;}
L4b88ce:steps+=4;
r1=(44u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4950225u);r4=p;}
r0=(44u+r6);
{u32 t=4950688u,p=r4-4;ST(u32,4,p,4950234u,4950229u);r4=p;pc=t;goto out;}
L4b88da:steps+=12;
r2=LD(u32,4,(64u+r7),4950234u);
ST(u32,4,(64u+r6),r2,4950237u);
r0=LD(u32,4,(60u+r7),4950240u);
ST(u32,4,(60u+r6),r0,4950243u);
r1=LD(u32,4,(72u+r7),4950246u);
ST(u32,4,(72u+r6),r1,4950249u);
r2=LD(u32,4,(68u+r7),4950252u);
{u32 x=LD(u32,4,r4,4950255u);r4+=4;r7=x;}
ST(u32,4,(68u+r6),r2,4950256u);
r0=r6;
{u32 x=LD(u32,4,r4,4950261u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4950262u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4950272u:goto L4b8900;
case 4950290u:goto L4b8912;
case 4950297u:goto L4b8919;
case 4950323u:goto L4b8933;
case 4950328u:goto L4b8938;
case 4950337u:goto L4b8941;
case 4950344u:goto L4b8948;
case 4950348u:goto L4b894c;
case 4950376u:goto L4b8968;
case 4950380u:goto L4b896c;
case 4950391u:goto L4b8977;
case 4950403u:goto L4b8983;
case 4950409u:goto L4b8989;
case 4950416u:goto L4b8990;
case 4950427u:goto L4b899b;
case 4950445u:goto L4b89ad;
case 4950487u:goto L4b89d7;
case 4950491u:goto L4b89db;
case 4950495u:goto L4b89df;
case 4950523u:goto L4b89fb;
case 4950527u:goto L4b89ff;
case 4950534u:goto L4b8a06;
case 4950549u:goto L4b8a15;
case 4950569u:goto L4b8a29;
case 4950581u:goto L4b8a35;
case 4950585u:goto L4b8a39;
case 4950595u:goto L4b8a43;
case 4950604u:goto L4b8a4c;
case 4950611u:goto L4b8a53;
case 4950618u:goto L4b8a5a;
case 4950633u:goto L4b8a69;
case 4950640u:goto L4b8a70;
case 4950644u:goto L4b8a74;
case 4950664u:goto L4b8a88;
case 4950667u:goto L4b8a8b;
case 4950669u:goto L4b8a8d;
default:goto out_flags;}
L4b8900:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4950272u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4950273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4950274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950275u);r4=p;}
r7=LD(u32,4,(20u+r4),4950276u);
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8a8d;
L4b8912:steps+=3;
r3=LD(u32,4,(4u+r7),4950290u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8933;
L4b8919:steps+=10;
r1=LD(u32,4,(8u+r7),4950297u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4950307u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4950307u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L4b8941;
L4b8933:steps+=1;
{u32 t=4951120u,p=r4-4;ST(u32,4,p,4950328u,4950323u);r4=p;pc=t;goto out;}
L4b8938:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,4950330u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4950331u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4950332u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4950333u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4950334u);r4+=8;goto out;}
L4b8941:steps+=3;
r5=LD(u32,4,(4u+r6),4950337u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b894c;
L4b8948:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b8968;
L4b894c:steps+=10;
r7=LD(u32,4,(8u+r6),4950348u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4950358u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4950358u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),4950362u);
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b8968:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b89d7;
L4b896c:steps+=5;
r7=LD(u32,4,(8u+r7),4950380u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4950383u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4950385u);r4=p;}
{u32 t=4951952u,p=r4-4;ST(u32,4,p,4950391u,4950386u);r4=p;pc=t;goto out;}
L4b8977:steps+=5;
r5=LD(u32,4,(8u+r6),4950391u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L4b8990;
L4b8983:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950403u);r4=p;}
{u32 t=4930656u,p=r4-4;ST(u32,4,p,4950409u,4950404u);r4=p;pc=t;goto out;}
L4b8989:steps+=3;
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4950403u;goto out_flags;}goto L4b8983;}
L4b8990:steps+=4;
r1=LD(u32,4,(20u+r4),4950416u);
r0=LD(u32,4,(4u+r1),4950420u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b89ad;
L4b899b:steps+=9;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4950430u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4950433u);
r0=r6;
{u32 x=LD(u32,4,r4,4950438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4950439u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4950440u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4950441u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4950442u);r4+=8;goto out;}
L4b89ad:steps+=18;
r1=LD(u32,4,(8u+r1),4950445u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4950455u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4950455u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4950472u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4950475u);
r0=r6;
{u32 x=LD(u32,4,r4,4950480u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4950481u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4950482u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4950483u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4950484u);r4+=8;goto out;}
L4b89d7:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b89df;
L4b89db:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b89fb;
L4b89df:steps+=10;
r7=LD(u32,4,(12u+r6),4950495u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4950505u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4950505u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),4950509u);
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b89fb:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b8a35;
L4b89ff:steps+=2;
r1=r6;
{u32 t=4933456u,p=r4-4;ST(u32,4,p,4950534u,4950529u);r4=p;pc=t;goto out;}
L4b8a06:steps+=7;
r7=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4950539u);r4=p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950542u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4950543u);r4=p;}
{u32 t=4951952u,p=r4-4;ST(u32,4,p,4950549u,4950544u);r4=p;pc=t;goto out;}
L4b8a15:steps+=7;
r0=LD(u32,4,(32u+r4),4950549u);
r1=LD(u32,4,(8u+r0),4950553u);
r2=LD(u32,4,(8u+r6),4950556u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4950562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950563u);r4=p;}
{u32 t=4948752u,p=r4-4;ST(u32,4,p,4950569u,4950564u);r4=p;pc=t;goto out;}
L4b8a29:steps+=7;
ST(u32,4,(8u+r6),r0,4950569u);
r0=r6;
{u32 x=LD(u32,4,r4,4950574u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4950575u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4950576u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4950577u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4950578u);r4+=8;goto out;}
L4b8a35:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8a53;
L4b8a39:steps+=3;
r7=LD(u32,4,(8u+r6),4950585u);
r0=r5;
{u32 t=4936896u,p=r4-4;ST(u32,4,p,4950595u,4950590u);r4=p;pc=t;goto out;}
L4b8a43:steps+=3;
r2=LD(u32,4,(4u+r6),4950595u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4950598u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4950604u,4950599u);r4=p;pc=t;goto out;}
L4b8a4c:steps+=2;
r7=LD(u32,4,(24u+r4),4950604u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b8a53:steps+=2;
r1=r7;
{u32 t=4933456u,p=r4-4;ST(u32,4,p,4950618u,4950613u);r4=p;pc=t;goto out;}
L4b8a5a:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r1,4950622u);
ST(u32,4,(8u+r6),r1,4950625u);
ST(u32,4,(12u+r6),r1,4950628u);
if(zf)goto L4b8a8b;
L4b8a69:steps+=2;
r7=r6;
{u32 t=4934656u,p=r4-4;ST(u32,4,p,4950640u,4950635u);r4=p;pc=t;goto out;}
L4b8a70:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8a8b;
L4b8a74:steps+=7;
r0=LD(u32,4,(20u+r4),4950644u);
r1=LD(u32,4,(8u+r0),4950648u);
r2=LD(u32,4,(4u+r0),4950651u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4950654u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4950655u);r4=p;}
r2=LD(u32,4,(4u+r6),4950656u);
{u32 t=4948752u,p=r4-4;ST(u32,4,p,4950664u,4950659u);r4=p;pc=t;goto out;}
L4b8a88:steps+=1;
ST(u32,4,(8u+r6),r0,4950664u);
L4b8a8b:steps+=1;
r0=r6;
L4b8a8d:steps+=5;
{u32 x=LD(u32,4,r4,4950669u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4950670u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4950671u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4950672u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4950673u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4950688u:goto L4b8aa0;
case 4950706u:goto L4b8ab2;
case 4950713u:goto L4b8ab9;
case 4950739u:goto L4b8ad3;
case 4950746u:goto L4b8ada;
case 4950755u:goto L4b8ae3;
case 4950762u:goto L4b8aea;
case 4950766u:goto L4b8aee;
case 4950788u:goto L4b8b04;
case 4950792u:goto L4b8b08;
case 4950821u:goto L4b8b25;
case 4950836u:goto L4b8b34;
case 4950843u:goto L4b8b3b;
case 4950861u:goto L4b8b4d;
case 4950901u:goto L4b8b75;
case 4950905u:goto L4b8b79;
case 4950909u:goto L4b8b7d;
case 4950931u:goto L4b8b93;
case 4950935u:goto L4b8b97;
case 4950942u:goto L4b8b9e;
case 4950959u:goto L4b8baf;
case 4950976u:goto L4b8bc0;
case 4950988u:goto L4b8bcc;
case 4950992u:goto L4b8bd0;
case 4951004u:goto L4b8bdc;
case 4951013u:goto L4b8be5;
case 4951016u:goto L4b8be8;
case 4951023u:goto L4b8bef;
case 4951038u:goto L4b8bfe;
case 4951043u:goto L4b8c03;
case 4951047u:goto L4b8c07;
case 4951064u:goto L4b8c18;
case 4951067u:goto L4b8c1b;
case 4951069u:goto L4b8c1d;
default:goto out_flags;}
L4b8aa0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4950688u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4950689u);r4=p;}
r5=LD(u32,4,(12u+r4),4950690u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4950694u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950695u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8c1d;
L4b8ab2:steps+=3;
r0=LD(u32,4,(4u+r5),4950706u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8ad3;
L4b8ab9:steps+=10;
r3=LD(u32,4,(8u+r5),4950713u);
r1=r3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4950725u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4950725u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L4b8ae3;
L4b8ad3:steps+=2;
r0=r7;
{u32 t=4951184u,p=r4-4;ST(u32,4,p,4950746u,4950741u);r4=p;pc=t;goto out;}
L4b8ada:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,4950748u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4950749u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4950750u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4950751u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4950752u);r4+=8;goto out;}
L4b8ae3:steps+=3;
r6=LD(u32,4,(4u+r7),4950755u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b8aee;
L4b8aea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b8b04;
L4b8aee:steps+=8;
r2=LD(u32,4,(8u+r7),4950766u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4950776u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4950776u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b8b04:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b8b75;
L4b8b08:steps+=10;
ST(u8,1,(20u+r4),0u,4950792u);
r0=LD(u32,4,(20u+r4),4950797u);
r1=LD(u32,4,(20u+r4),4950801u);
r2=LD(u32,4,(20u+r4),4950805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4950809u);r4=p;}
r0=LD(u32,4,(4u+r5),4950810u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4950813u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4950814u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4950815u);r4=p;}
{u32 t=4952464u,p=r4-4;ST(u32,4,p,4950821u,4950816u);r4=p;pc=t;goto out;}
L4b8b25:steps+=6;
r1=LD(u32,4,(8u+r7),4950821u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4950827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4950828u);r4=p;}
r1=r7;
{u32 t=4937984u,p=r4-4;ST(u32,4,p,4950836u,4950831u);r4=p;pc=t;goto out;}
L4b8b34:steps+=3;
r0=LD(u32,4,(4u+r5),4950836u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b8b4d;
L4b8b3b:steps+=9;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),4950846u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,4950849u);
r0=r7;
{u32 x=LD(u32,4,r4,4950854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4950855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4950856u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4950857u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4950858u);r4+=8;goto out;}
L4b8b4d:steps+=17;
r1=LD(u32,4,(8u+r5),4950861u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4950871u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4950871u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),4950886u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,4950889u);
r0=r7;
{u32 x=LD(u32,4,r4,4950894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4950895u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4950896u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4950897u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4950898u);r4+=8;goto out;}
L4b8b75:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b8b7d;
L4b8b79:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b8b93;
L4b8b7d:steps+=8;
r2=LD(u32,4,(12u+r7),4950909u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4950919u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4950919u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b8b93:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b8bcc;
L4b8b97:steps+=2;
r1=r7;
{u32 t=4933680u,p=r4-4;ST(u32,4,p,4950942u,4950937u);r4=p;pc=t;goto out;}
L4b8b9e:steps+=7;
r3=r0;
r0=LD(u32,4,(4u+r5),4950944u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4950950u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4950953u);r4=p;}
{u32 t=4952000u,p=r4-4;ST(u32,4,p,4950959u,4950954u);r4=p;pc=t;goto out;}
L4b8baf:steps+=7;
r2=LD(u32,4,(8u+r5),4950959u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4950965u);r4=p;}
r2=LD(u32,4,(8u+r7),4950966u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4950969u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4950970u);r4=p;}
{u32 t=4948880u,p=r4-4;ST(u32,4,p,4950976u,4950971u);r4=p;pc=t;goto out;}
L4b8bc0:steps+=7;
ST(u32,4,(8u+r7),r0,4950976u);
r0=r7;
{u32 x=LD(u32,4,r4,4950981u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4950982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4950983u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4950984u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4950985u);r4+=8;goto out;}
L4b8bcc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8be8;
L4b8bd0:steps+=5;
r0=LD(u32,4,(8u+r7),4950992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4950995u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4950996u);r4=p;}
r1=r7;
{u32 t=4937984u,p=r4-4;ST(u32,4,p,4951004u,4950999u);r4=p;pc=t;goto out;}
L4b8bdc:steps+=3;
r1=LD(u32,4,(4u+r7),4951004u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4951007u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4951013u,4951008u);r4=p;pc=t;goto out;}
L4b8be5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b8be8:steps+=2;
r1=r5;
{u32 t=4933680u,p=r4-4;ST(u32,4,p,4951023u,4951018u);r4=p;pc=t;goto out;}
L4b8bef:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4951027u);
ST(u32,4,(8u+r7),r1,4951030u);
ST(u32,4,(12u+r7),r1,4951033u);
if(zf)goto L4b8c1b;
L4b8bfe:steps+=1;
{u32 t=4935040u,p=r4-4;ST(u32,4,p,4951043u,4951038u);r4=p;pc=t;goto out;}
L4b8c03:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8c1b;
L4b8c07:steps+=7;
r2=LD(u32,4,(8u+r5),4951047u);
r0=LD(u32,4,(4u+r5),4951050u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4951053u);r4=p;}
r2=LD(u32,4,(4u+r7),4951054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4951057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951058u);r4=p;}
{u32 t=4948880u,p=r4-4;ST(u32,4,p,4951064u,4951059u);r4=p;pc=t;goto out;}
L4b8c18:steps+=1;
ST(u32,4,(8u+r7),r0,4951064u);
L4b8c1b:steps+=1;
r0=r7;
L4b8c1d:steps+=5;
{u32 x=LD(u32,4,r4,4951069u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4951070u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4951071u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4951072u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4951073u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4951088u:goto L4b8c30;
case 4951108u:goto L4b8c44;
default:goto out_flags;}
L4b8c30:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4951088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4951094u);r4=p;}
r0=LD(u32,4,(8u+r5),4951095u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951098u);r4=p;}
r7=LD(u32,4,(12u+r5),4951099u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4951102u);r4=p;}
{u32 t=4952048u,p=r4-4;ST(u32,4,p,4951108u,4951103u);r4=p;pc=t;goto out;}
L4b8c44:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4951111u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4951114u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4951115u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4951120u:goto L4b8c50;
case 4951133u:goto L4b8c5d;
case 4951138u:goto L4b8c62;
case 4951146u:goto L4b8c6a;
case 4951151u:goto L4b8c6f;
case 4951166u:goto L4b8c7e;
default:goto out_flags;}
L4b8c50:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4951123u);r4=p;}
r3=LD(u32,4,(8u+r6),4951124u);
{u32 x=LD(u32,4,(4u+r6),4951127u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951130u);r4=p;}
if((cf|zf))goto L4b8c62;
L4b8c5d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4951138u,4951133u);r4=p;pc=t;goto out;}
L4b8c62:steps+=3;
r7=LD(u32,4,(4u+r6),4951138u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4951141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b8c6f;
L4b8c6a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4951151u,4951146u);r4=p;pc=t;goto out;}
L4b8c6f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4951151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951152u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951154u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4951159u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951160u);r4=p;}
{u32 t=4951248u,p=r4-4;ST(u32,4,p,4951166u,4951161u);r4=p;pc=t;goto out;}
L4b8c7e:steps+=4;
{u32 x=LD(u32,4,r4,4951166u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4951167u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4951171u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4951184u:goto L4b8c90;
case 4951200u:goto L4b8ca0;
case 4951205u:goto L4b8ca5;
case 4951213u:goto L4b8cad;
case 4951218u:goto L4b8cb2;
case 4951232u:goto L4b8cc0;
default:goto out_flags;}
L4b8c90:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4951187u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951188u);r4=p;}
r6=r0;
r3=LD(u32,4,(8u+r6),4951191u);
{u32 x=LD(u32,4,(4u+r6),4951194u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951197u);r4=p;}
if((cf|zf))goto L4b8ca5;
L4b8ca0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4951205u,4951200u);r4=p;pc=t;goto out;}
L4b8ca5:steps+=3;
r7=LD(u32,4,(4u+r6),4951205u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4951208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b8cb2;
L4b8cad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4951218u,4951213u);r4=p;pc=t;goto out;}
L4b8cb2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4951218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951220u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951221u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4951226u);r4=p;}
{u32 t=4951376u,p=r4-4;ST(u32,4,p,4951232u,4951227u);r4=p;pc=t;goto out;}
L4b8cc0:steps+=5;
{u32 x=LD(u32,4,r4,4951232u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4951233u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4951234u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4951238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4951248u:goto L4b8cd0;
case 4951265u:goto L4b8ce1;
case 4951271u:goto L4b8ce7;
case 4951276u:goto L4b8cec;
case 4951288u:goto L4b8cf8;
case 4951319u:goto L4b8d17;
case 4951333u:goto L4b8d25;
case 4951339u:goto L4b8d2b;
case 4951346u:goto L4b8d32;
case 4951357u:goto L4b8d3d;
default:goto out_flags;}
L4b8cd0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4951248u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4951249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4951250u);r4=p;}
r5=LD(u32,4,(16u+r4),4951251u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951255u);r4=p;}
r6=LD(u32,4,(28u+r4),4951256u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951262u);r4=p;}
if(zf)goto L4b8ce7;
L4b8ce1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),4951265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8cec;
L4b8ce7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4951276u,4951271u);r4=p;pc=t;goto out;}
L4b8cec:steps+=4;
r1=LD(u32,4,(44u+r4),4951276u);
r2=LD(u32,4,(36u+r4),4951280u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8d3d;
L4b8cf8:steps+=11;
r0=LD(u32,4,(8u+r5),4951288u);
ST(u8,1,(24u+r4),0u,4951291u);
r6=LD(u32,4,(24u+r4),4951296u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951300u);r4=p;}
r6=LD(u32,4,(28u+r4),4951301u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951305u);r4=p;}
r6=LD(u32,4,(32u+r4),4951306u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4951311u);r4=p;}
r0=r2;
{u32 t=4952368u,p=r4-4;ST(u32,4,p,4951319u,4951314u);r4=p;pc=t;goto out;}
L4b8d17:steps+=6;
r3=LD(u32,4,(8u+r5),4951319u);
r7=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L4b8d32;
L4b8d25:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951333u);r4=p;}
{u32 t=4930656u,p=r4-4;ST(u32,4,p,4951339u,4951334u);r4=p;pc=t;goto out;}
L4b8d2b:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4951333u;goto out_flags;}goto L4b8d25;}
L4b8d32:steps+=3;
r2=LD(u32,4,(36u+r4),4951346u);
r6=LD(u32,4,(32u+r4),4951350u);
ST(u32,4,(8u+r5),r7,4951354u);
L4b8d3d:steps+=9;
r0=LD(u32,4,(28u+r4),4951357u);
{u32 x=LD(u32,4,r4,4951361u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4951362u);
{u32 x=LD(u32,4,r4,4951364u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4951365u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r2,4951366u);
{u32 x=LD(u32,4,r4,4951369u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4951370u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4951371u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4951376u:goto L4b8d50;
case 4951387u:goto L4b8d5b;
case 4951393u:goto L4b8d61;
case 4951398u:goto L4b8d66;
case 4951410u:goto L4b8d72;
case 4951439u:goto L4b8d8f;
case 4951456u:goto L4b8da0;
case 4951463u:goto L4b8da7;
default:goto out_flags;}
L4b8d50:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4951376u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4951377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951378u);r4=p;}
r7=LD(u32,4,(20u+r4),4951379u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8d61;
L4b8d5b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),4951387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8d66;
L4b8d61:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4951398u,4951393u);r4=p;pc=t;goto out;}
L4b8d66:steps+=4;
r5=LD(u32,4,(24u+r4),4951398u);
r0=LD(u32,4,(32u+r4),4951402u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8da7;
L4b8d72:steps+=10;
r2=LD(u32,4,(16u+r4),4951410u);
r3=LD(u32,4,(8u+r6),4951414u);
ST(u8,1,(28u+r4),0u,4951417u);
r1=LD(u32,4,(28u+r4),4951422u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4951426u);r4=p;}
r1=LD(u32,4,(20u+r4),4951427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4951431u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4951432u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4951433u);r4=p;}
{u32 t=4952464u,p=r4-4;ST(u32,4,p,4951439u,4951434u);r4=p;pc=t;goto out;}
L4b8d8f:steps+=7;
r2=LD(u32,4,(8u+r6),4951439u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4951447u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951448u);r4=p;}
r1=r6;
{u32 t=4937984u,p=r4-4;ST(u32,4,p,4951456u,4951451u);r4=p;pc=t;goto out;}
L4b8da0:steps+=2;
ST(u32,4,(8u+r6),r7,4951456u);
r7=LD(u32,4,(20u+r4),4951459u);
L4b8da7:steps+=7;
r0=LD(u32,4,(16u+r4),4951463u);
ST(u32,4,(0u+r0),r7,4951467u);
{u32 x=LD(u32,4,r4,4951469u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r5,4951470u);
{u32 x=LD(u32,4,r4,4951473u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4951474u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4951475u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4951488u:goto L4b8dc0;
case 4951528u:goto L4b8de8;
case 4951538u:goto L4b8df2;
case 4951542u:goto L4b8df6;
case 4951554u:goto L4b8e02;
case 4951558u:goto L4b8e06;
default:goto out_flags;}
L4b8dc0:steps+=19;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4951488u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4951489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951490u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951493u);r4=p;}
r7=r1;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4951503u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4951503u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r5=r6;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8e06;
L4b8de8:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4951532u);
goto L4b8df6;
L4b8df2:steps+=1;
r0=LD(u32,4,(12u+r4),4951538u);
L4b8df6:steps+=4;
{u32 x=r7,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951545u);r4=p;}
r6=(0u+r0+(r7<<0));
{u32 t=4949952u,p=r4-4;ST(u32,4,p,4951554u,4951549u);r4=p;pc=t;goto out;}
L4b8e02:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4951538u;goto out_flags;}goto L4b8df2;}
L4b8e06:steps+=6;
{u32 x=LD(u32,4,r4,4951558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4951559u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4951562u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4951563u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4951564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4951568u:goto L4b8e10;
case 4951593u:goto L4b8e29;
case 4951600u:goto L4b8e30;
case 4951625u:goto L4b8e49;
case 4951629u:goto L4b8e4d;
default:goto out_flags;}
L4b8e10:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4951568u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951569u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951572u);r4=p;}
r7=r0;
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=r7;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8e4d;
L4b8e29:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4b8e30;
L4b8e30:steps+=9;
r1=LD(u32,4,(4294967264u+r6),4951600u);
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4951606u);r4=p;}
r0=(4u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4951611u);r4=p;}
ST(u32,4,(0u+r7+(r6<<0)),r1,4951613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4951616u);r4=p;}
r1=(0u+r7+(r0<<0));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4951625u,4951620u);r4=p;pc=t;goto out;}
L4b8e49:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4951600u;goto out_flags;}goto L4b8e30;}
L4b8e4d:steps+=5;
{u32 x=LD(u32,4,r4,4951629u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4951630u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4951633u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4951634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4951648u:goto L4b8e60;
case 4951704u:goto L4b8e98;
case 4951709u:goto L4b8e9d;
case 4951723u:goto L4b8eab;
case 4951731u:goto L4b8eb3;
case 4951745u:goto L4b8ec1;
case 4951755u:goto L4b8ecb;
case 4951760u:goto L4b8ed0;
case 4951766u:goto L4b8ed6;
case 4951773u:goto L4b8edd;
case 4951782u:goto L4b8ee6;
default:goto out_flags;}
L4b8e60:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4951648u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4951651u);r4=p;}
{u32 x=7142673u,p=r4-4;ST(u32,4,p,x,4951653u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4951658u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4951664u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4951668u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951670u);r4=p;}
r0=LD(u32,4,(7721152u),4951671u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4951678u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4951682u);
ST(u32,4,(4294967280u+r5),r4,4951688u);
r6=LD(u32,4,(12u+r5),4951691u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4951698u);
ST(u32,4,(4294967292u+r5),r3,4951701u);
L4b8e98:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4951704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8ee6;
L4b8e9d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4951709u);
ST(u32,4,(4294967268u+r5),r6,4951712u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4951717u);
if(zf)goto L4b8eb3;
L4b8eab:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951723u);r4=p;}
r1=r7;
{u32 t=4940464u,p=r4-4;ST(u32,4,p,4951731u,4951726u);r4=p;pc=t;goto out;}
L4b8eb3:steps+=5;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4951734u);
ST(u32,4,(12u+r5),r6,4951737u);
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4951704u;goto out_flags;}goto L4b8e98;}
L4b8ec1:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4951745u);
r7=LD(u32,4,(12u+r5),4951748u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8edd;
L4b8ecb:steps+=1;
goto L4b8ed0;
L4b8ed0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951760u);r4=p;}
{u32 t=4930656u,p=r4-4;ST(u32,4,p,4951766u,4951761u);r4=p;pc=t;goto out;}
L4b8ed6:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4951760u;goto out_flags;}goto L4b8ed0;}
L4b8edd:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4951775u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4951776u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4951782u,4951777u);r4=p;pc=t;goto out;}
L4b8ee6:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4951784u);
ST(u32,4,(0u+X->fs),r1,4951787u);
{u32 x=LD(u32,4,r4,4951794u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4951795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4951796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4951797u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4951800u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4951801u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4951808u:goto L4b8f00;
case 4951872u:goto L4b8f40;
case 4951877u:goto L4b8f45;
case 4951886u:goto L4b8f4e;
case 4951897u:goto L4b8f59;
case 4951907u:goto L4b8f63;
case 4951913u:goto L4b8f69;
case 4951920u:goto L4b8f70;
case 4951929u:goto L4b8f79;
default:goto out_flags;}
L4b8f00:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4951808u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4951811u);r4=p;}
{u32 x=7142624u,p=r4-4;ST(u32,4,p,x,4951813u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4951818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4951824u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4951828u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951829u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951830u);r4=p;}
r0=LD(u32,4,(7721152u),4951831u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4951838u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4951842u);
ST(u32,4,(4294967280u+r5),r4,4951848u);
r3=r1;
r7=LD(u32,4,(12u+r5),4951853u);
r6=r2;
ST(u32,4,(4294967276u+r5),r7,4951858u);
ST(u32,4,(4294967292u+r5),0u,4951861u);
r4=(0u+r4);
L4b8f40:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r5),4951872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8f79;
L4b8f45:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951877u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4951878u);r4=p;}
r1=r3;
{u32 t=4951088u,p=r4-4;ST(u32,4,p,4951886u,4951881u);r4=p;pc=t;goto out;}
L4b8f4e:steps+=4;
{u32 x=r7,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r5),r7,4951889u);
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4951872u;goto out_flags;}goto L4b8f40;}
L4b8f59:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4951897u);
r7=LD(u32,4,(12u+r5),4951900u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b8f70;
L4b8f63:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4951907u);r4=p;}
{u32 t=4928608u,p=r4-4;ST(u32,4,p,4951913u,4951908u);r4=p;pc=t;goto out;}
L4b8f69:steps+=3;
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4951907u;goto out_flags;}goto L4b8f63;}
L4b8f70:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4951920u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4951922u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4951929u,4951924u);r4=p;pc=t;goto out;}
L4b8f79:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4951931u);
ST(u32,4,(0u+X->fs),r1,4951934u);
{u32 x=LD(u32,4,r4,4951941u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4951942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4951943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4951944u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4951947u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4951948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4951952u:goto L4b8f90;
case 4951993u:goto L4b8fb9;
default:goto out_flags;}
L4b8f90:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),4951955u);
r2=LD(u32,4,(16u+r4),4951959u);
ST(u8,1,(4u+r4),0u,4951963u);
r0=LD(u32,4,(4u+r4),4951968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4951972u);r4=p;}
r0=LD(u32,4,(20u+r4),4951973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4951977u);r4=p;}
r1=LD(u32,4,(20u+r4),4951978u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4951982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4951983u);r4=p;}
r0=LD(u32,4,(36u+r4),4951984u);
{u32 t=4952368u,p=r4-4;ST(u32,4,p,4951993u,4951988u);r4=p;pc=t;goto out;}
L4b8fb9:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4951996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952000u:goto L4b8fc0;
case 4952033u:goto L4b8fe1;
default:goto out_flags;}
L4b8fc0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4952000u);r4=p;}
r1=LD(u32,4,(8u+r4),4952001u);
r2=LD(u32,4,(8u+r4),4952005u);
ST(u8,1,(0u+r4),0u,4952009u);
r0=LD(u32,4,(0u+r4),4952013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952016u);r4=p;}
r0=LD(u32,4,(16u+r4),4952017u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4952021u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4952022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952023u);r4=p;}
r0=LD(u32,4,(24u+r4),4952024u);
{u32 t=4952464u,p=r4-4;ST(u32,4,p,4952033u,4952028u);r4=p;pc=t;goto out;}
L4b8fe1:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4952036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b8ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952048u:goto L4b8ff0;
case 4952107u:goto L4b902b;
case 4952113u:goto L4b9031;
default:goto out_flags;}
L4b8ff0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4952048u);r4=p;}
{u32 x=7150337u,p=r4-4;ST(u32,4,p,x,4952050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4952055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952061u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4952065u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952072u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4952077u);
r0=LD(u32,4,(28u+r4),4952083u);
ST(u32,4,(28u+r4),r0,4952087u);
ST(u32,4,(8u+r4),r0,4952091u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,4952097u);
if(zf)goto L4b9031;
L4b902b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952107u);r4=p;}
{u32 t=4940688u,p=r4-4;ST(u32,4,p,4952113u,4952108u);r4=p;pc=t;goto out;}
L4b9031:steps+=5;
r1=LD(u32,4,(12u+r4),4952113u);
ST(u32,4,(0u+X->fs),r1,4952117u);
{u32 x=LD(u32,4,r4,4952124u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4952128u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b9050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952144u:goto L4b9050;
case 4952201u:goto L4b9089;
case 4952239u:goto L4b90af;
default:goto out_flags;}
L4b9050:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4952144u);r4=p;}
{u32 x=7075233u,p=r4-4;ST(u32,4,p,x,4952146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4952151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952157u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4952158u);r4=p;}
r0=LD(u32,4,(7721152u),4952159u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952166u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4952171u);
r0=LD(u32,4,(24u+r4),4952177u);
ST(u32,4,(24u+r4),r0,4952181u);
ST(u32,4,(4u+r4),r0,4952185u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4952191u);
if(zf)goto L4b90af;
L4b9089:steps+=11;
r2=LD(u32,4,(0u+r1),4952201u);
ST(u32,4,(0u+r0),r2,4952203u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4952205u);r4=p;}
r2=(4u+r1);
r1=(4u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4952213u);r4=p;}
ST(u32,4,(24u+r1),15u,4952215u);
ST(u32,4,(20u+r1),0u,4952222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4952229u);r4=p;}
ST(u8,1,(4u+r1),0u,4952230u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4952239u,4952234u);r4=p;pc=t;goto out;}
L4b90af:steps+=5;
r1=LD(u32,4,(8u+r4),4952239u);
ST(u32,4,(0u+X->fs),r1,4952243u);
{u32 x=LD(u32,4,r4,4952250u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4952254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b90c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952256u:goto L4b90c0;
case 4952272u:goto L4b90d0;
case 4952278u:goto L4b90d6;
case 4952302u:goto L4b90ee;
case 4952314u:goto L4b90fa;
case 4952326u:goto L4b9106;
case 4952354u:goto L4b9122;
default:goto out_flags;}
L4b90c0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4952256u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4952257u);r4=p;}
r5=LD(u32,4,(16u+r4),4952258u);
r3=r0;
{u32 x=LD(u32,4,(12u+r4),4952264u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952268u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952269u);r4=p;}
if(zf)goto L4b9122;
L4b90d0:steps+=2;
r7=(72u+r5);
r6=(72u+r3);
L4b90d6:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4952278u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4952280u);r4=p;}
{u32 x=r3,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4952288u);r4=p;}
r1=r5;
{u32 x=r6,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4952302u,4952297u);r4=p;pc=t;goto out;}
L4b90ee:steps+=4;
r0=(4294967252u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952305u);r4=p;}
r0=(4294967252u+r7);
{u32 t=4950272u,p=r4-4;ST(u32,4,p,4952314u,4952309u);r4=p;pc=t;goto out;}
L4b90fa:steps+=4;
r1=(4294967268u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4952317u);r4=p;}
r0=(4294967268u+r7);
{u32 t=4950688u,p=r4-4;ST(u32,4,p,4952326u,4952321u);r4=p;pc=t;goto out;}
L4b9106:steps+=10;
{u32 x=r3,y=(LD(u32,4,(20u+r4),4952326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4294967288u+r6),4952330u);
ST(u32,4,(4294967288u+r7),r2,4952333u);
r0=LD(u32,4,(4294967284u+r6),4952336u);
ST(u32,4,(4294967284u+r7),r0,4952339u);
r1=LD(u32,4,(0u+r6),4952342u);
ST(u32,4,(0u+r7),r1,4952344u);
r2=LD(u32,4,(4294967292u+r6),4952346u);
ST(u32,4,(4294967292u+r7),r2,4952349u);
if(!zf){if(steps>=X->end){pc=4952278u;goto out_flags;}goto L4b90d6;}
L4b9122:steps+=6;
{u32 x=LD(u32,4,r4,4952354u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4952355u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4952358u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4952359u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4952360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b9130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952368u:goto L4b9130;
case 4952415u:goto L4b915f;
case 4952432u:goto L4b9170;
case 4952436u:goto L4b9174;
case 4952445u:goto L4b917d;
case 4952452u:goto L4b9184;
default:goto out_flags;}
L4b9130:steps+=22;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4952368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4952369u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4952370u);r4=p;}
r5=LD(u32,4,(16u+r4),4952371u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952375u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952378u);r4=p;}
r7=r1;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4952390u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4952390u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9184;
L4b915f:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4952419u);
goto L4b9174;
L4b9170:steps+=1;
r0=LD(u32,4,(24u+r4),4952432u);
L4b9174:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952436u);r4=p;}
r6=(0u+r0+(r7<<0));
{u32 t=4949952u,p=r4-4;ST(u32,4,p,4952445u,4952440u);r4=p;pc=t;goto out;}
L4b917d:steps+=3;
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4952432u;goto out_flags;}goto L4b9170;}
L4b9184:steps+=7;
{u32 x=LD(u32,4,r4,4952452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4952453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4952454u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4952457u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4952458u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4952459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b9190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952464u:goto L4b9190;
case 4952505u:goto L4b91b9;
case 4952512u:goto L4b91c0;
case 4952521u:goto L4b91c9;
case 4952528u:goto L4b91d0;
default:goto out_flags;}
L4b9190:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4952464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952465u);r4=p;}
r6=r0;
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u32,4,(12u+r4),4952472u);
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4952481u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4952481u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952491u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b91d0;
L4b91b9:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4b91c0;
L4b91c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952512u);r4=p;}
r1=(0u+r6+(r5<<0));
{u32 t=4950192u,p=r4-4;ST(u32,4,p,4952521u,4952516u);r4=p;pc=t;goto out;}
L4b91c9:steps+=3;
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4952512u;goto out_flags;}goto L4b91c0;}
L4b91d0:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,4952530u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4952531u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4952532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4952533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b91e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952544u:goto L4b91e0;
case 4952600u:goto L4b9218;
case 4952605u:goto L4b921d;
case 4952619u:goto L4b922b;
case 4952627u:goto L4b9233;
case 4952641u:goto L4b9241;
case 4952651u:goto L4b924b;
case 4952656u:goto L4b9250;
case 4952662u:goto L4b9256;
case 4952669u:goto L4b925d;
case 4952678u:goto L4b9266;
default:goto out_flags;}
L4b91e0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4952544u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4952547u);r4=p;}
{u32 x=7142593u,p=r4-4;ST(u32,4,p,x,4952549u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4952554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952560u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4952564u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952565u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952566u);r4=p;}
r0=LD(u32,4,(7721152u),4952567u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952574u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4952578u);
ST(u32,4,(4294967280u+r5),r4,4952584u);
r6=LD(u32,4,(12u+r5),4952587u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4952594u);
ST(u32,4,(4294967292u+r5),r3,4952597u);
L4b9218:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4952600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9266;
L4b921d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4952605u);
ST(u32,4,(4294967268u+r5),r6,4952608u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4952613u);
if(zf)goto L4b9233;
L4b922b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952619u);r4=p;}
r1=r7;
{u32 t=4940464u,p=r4-4;ST(u32,4,p,4952627u,4952622u);r4=p;pc=t;goto out;}
L4b9233:steps+=5;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4952630u);
ST(u32,4,(12u+r5),r6,4952633u);
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4952600u;goto out_flags;}goto L4b9218;}
L4b9241:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4952641u);
r7=LD(u32,4,(12u+r5),4952644u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b925d;
L4b924b:steps+=1;
goto L4b9250;
L4b9250:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952656u);r4=p;}
{u32 t=4930656u,p=r4-4;ST(u32,4,p,4952662u,4952657u);r4=p;pc=t;goto out;}
L4b9256:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4952656u;goto out_flags;}goto L4b9250;}
L4b925d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4952671u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4952672u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4952678u,4952673u);r4=p;pc=t;goto out;}
L4b9266:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4952680u);
ST(u32,4,(0u+X->fs),r1,4952683u);
{u32 x=LD(u32,4,r4,4952690u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4952691u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4952692u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4952693u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4952696u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4952697u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b9280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952704u:goto L4b9280;
case 4952768u:goto L4b92c0;
case 4952773u:goto L4b92c5;
case 4952782u:goto L4b92ce;
case 4952793u:goto L4b92d9;
case 4952803u:goto L4b92e3;
case 4952809u:goto L4b92e9;
case 4952816u:goto L4b92f0;
case 4952825u:goto L4b92f9;
default:goto out_flags;}
L4b9280:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4952704u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4952707u);r4=p;}
{u32 x=7157248u,p=r4-4;ST(u32,4,p,x,4952709u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4952714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952720u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4952724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952725u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952726u);r4=p;}
r0=LD(u32,4,(7721152u),4952727u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952734u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4952738u);
ST(u32,4,(4294967280u+r5),r4,4952744u);
r3=r1;
r7=LD(u32,4,(12u+r5),4952749u);
r6=r2;
ST(u32,4,(4294967276u+r5),r7,4952754u);
ST(u32,4,(4294967292u+r5),0u,4952757u);
r4=(0u+r4);
L4b92c0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r5),4952768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b92f9;
L4b92c5:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952773u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952774u);r4=p;}
r1=r3;
{u32 t=4951088u,p=r4-4;ST(u32,4,p,4952782u,4952777u);r4=p;pc=t;goto out;}
L4b92ce:steps+=4;
{u32 x=r7,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r5),r7,4952785u);
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4952768u;goto out_flags;}goto L4b92c0;}
L4b92d9:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4952793u);
r7=LD(u32,4,(12u+r5),4952796u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b92f0;
L4b92e3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952803u);r4=p;}
{u32 t=4928608u,p=r4-4;ST(u32,4,p,4952809u,4952804u);r4=p;pc=t;goto out;}
L4b92e9:steps+=3;
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4952803u;goto out_flags;}goto L4b92e3;}
L4b92f0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4952816u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4952818u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4952825u,4952820u);r4=p;pc=t;goto out;}
L4b92f9:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4952827u);
ST(u32,4,(0u+X->fs),r1,4952830u);
{u32 x=LD(u32,4,r4,4952837u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4952838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4952839u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4952840u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4952843u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4952844u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b9310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952848u:goto L4b9310;
case 4952912u:goto L4b9350;
case 4952916u:goto L4b9354;
case 4952924u:goto L4b935c;
case 4952938u:goto L4b936a;
case 4952948u:goto L4b9374;
case 4952953u:goto L4b9379;
case 4952960u:goto L4b9380;
case 4952969u:goto L4b9389;
default:goto out_flags;}
L4b9310:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4952848u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4952851u);r4=p;}
{u32 x=7098000u,p=r4-4;ST(u32,4,p,x,4952853u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4952858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952864u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4952868u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4952869u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952870u);r4=p;}
r0=LD(u32,4,(7721152u),4952871u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4952878u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4952882u);
ST(u32,4,(4294967280u+r5),r4,4952888u);
r7=LD(u32,4,(8u+r5),4952891u);
r3=r1;
r6=r2;
ST(u32,4,(4294967276u+r5),r7,4952898u);
ST(u32,4,(4294967292u+r5),0u,4952901u);
r4=(0u+r4);
L4b9350:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9389;
L4b9354:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4952916u);r4=p;}
r1=r6;
{u32 t=4952144u,p=r4-4;ST(u32,4,p,4952924u,4952919u);r4=p;pc=t;goto out;}
L4b935c:steps+=5;
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r7,4952930u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4952912u;goto out_flags;}goto L4b9350;}
L4b936a:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4952938u);
r7=LD(u32,4,(8u+r5),4952941u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9380;
L4b9374:steps+=1;
{u32 t=4622128u,p=r4-4;ST(u32,4,p,4952953u,4952948u);r4=p;pc=t;goto out;}
L4b9379:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4952948u;goto out_flags;}goto L4b9374;}
L4b9380:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4952960u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4952962u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4952969u,4952964u);r4=p;pc=t;goto out;}
L4b9389:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4952971u);
ST(u32,4,(0u+X->fs),r1,4952974u);
{u32 x=LD(u32,4,r4,4952981u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4952982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4952983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4952984u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4952987u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4952988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b93a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4952992u:goto L4b93a0;
case 4952997u:goto L4b93a5;
case 4953002u:goto L4b93aa;
case 4953012u:goto L4b93b4;
case 4953017u:goto L4b93b9;
default:goto out_flags;}
L4b93a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4952992u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b93aa;
L4b93a5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4953002u,4952997u);r4=p;pc=t;goto out;}
L4b93aa:steps+=4;
r0=LD(u32,4,(0u+r6),4953002u);
r1=LD(u32,4,(4u+r6),4953004u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4953007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b93b9;
L4b93b4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4953017u,4953012u);r4=p;pc=t;goto out;}
L4b93b9:steps+=5;
r2=LD(u32,4,(4u+r6),4953017u);
r0=LD(u32,4,(0u+r2),4953020u);
ST(u32,4,(4u+r6),r0,4953022u);
r0=r6;
{pc=LD(u32,4,r4,4953027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b93d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953040u:goto L4b93d0;
case 4953059u:goto L4b93e3;
case 4953067u:goto L4b93eb;
case 4953085u:goto L4b93fd;
case 4953104u:goto L4b9410;
case 4953150u:goto L4b943e;
case 4953168u:goto L4b9450;
case 4953176u:goto L4b9458;
case 4953212u:goto L4b947c;
case 4953219u:goto L4b9483;
case 4953232u:goto L4b9490;
case 4953240u:goto L4b9498;
case 4953281u:goto L4b94c1;
case 4953288u:goto L4b94c8;
case 4953296u:goto L4b94d0;
case 4953314u:goto L4b94e2;
case 4953328u:goto L4b94f0;
case 4953369u:goto L4b9519;
case 4953383u:goto L4b9527;
case 4953392u:goto L4b9530;
case 4953433u:goto L4b9559;
case 4953440u:goto L4b9560;
case 4953449u:goto L4b9569;
case 4953457u:goto L4b9571;
case 4953493u:goto L4b9595;
default:goto out_flags;}
L4b93d0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4953040u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4953041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4953042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4953043u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(20u+r4),4953046u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(zf)goto L4b94c8;
L4b93e3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9483;
L4b93eb:steps+=9;
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b943e;
L4b93fd:steps+=4;
r0=255u;
r5=(1u+r3);
ST(u32,4,(20u+r4),r0,4953093u);
r4=(0u+r4);
L4b9410:steps+=15;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953105u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953105u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4294967292u+r1+(r7<<2)),4953115u);
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(20u+r4),4953129u);
ST(u32,4,(4294967292u+r1+(r7<<2)),r2,4953133u);
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4953144u);
if((sf^of)){if(steps>=X->end){pc=4953104u;goto out_flags;}goto L4b9410;}
L4b943e:steps+=6;
r3=(0u+r1+(r3<<2));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9595;
L4b9450:steps+=2;
r5=(1u+r6);
r7=255u;
L4b9458:steps+=12;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953179u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953179u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r3+(r1<<2)),4953181u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r3+(r1<<2)),r0,4953206u);
if((sf^of)){if(steps>=X->end){pc=4953176u;goto out_flags;}goto L4b9458;}
L4b947c:steps+=6;
{u32 x=LD(u32,4,r4,4953212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4953213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4953214u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4953217u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4953218u);r4+=4;goto out;}
L4b9483:steps+=4;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9595;
L4b9490:steps+=2;
r5=(1u+r6);
r3=255u;
L4b9498:steps+=14;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953243u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953243u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4294967292u+r1+(r7<<2)),4953259u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1+(r7<<2)),r2,4953275u);
if((sf^of)){if(steps>=X->end){pc=4953240u;goto out_flags;}goto L4b9498;}
L4b94c1:steps+=6;
{u32 x=LD(u32,4,r4,4953281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4953282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4953283u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4953286u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4953287u);r4+=4;goto out;}
L4b94c8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9560;
L4b94d0:steps+=9;
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9519;
L4b94e2:steps+=4;
r0=255u;
r5=(1u+r3);
ST(u32,4,(20u+r4),r0,4953322u);
r7=r7;
L4b94f0:steps+=13;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953329u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953329u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r7<<2)),4953331u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r1+(r7<<2)),r0,4953348u);
r0=LD(u32,4,(20u+r4),4953352u);
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4953363u);
if((sf^of)){if(steps>=X->end){pc=4953328u;goto out_flags;}goto L4b94f0;}
L4b9519:steps+=6;
r3=(0u+r1+(r3<<2));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9595;
L4b9527:steps+=3;
r5=(1u+r6);
r7=255u;

L4b9530:steps+=14;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953395u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953395u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4294967292u+r3+(r1<<2)),4953411u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r3+(r1<<2)),r2,4953427u);
if((sf^of)){if(steps>=X->end){pc=4953392u;goto out_flags;}goto L4b9530;}
L4b9559:steps+=6;
{u32 x=LD(u32,4,r4,4953433u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4953434u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4953435u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4953438u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4953439u);r4+=4;goto out;}
L4b9560:steps+=4;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9595;
L4b9569:steps+=2;
r5=(1u+r6);
r3=255u;
L4b9571:steps+=12;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953460u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953460u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r7<<2)),4953462u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1+(r7<<2)),r0,4953487u);
if((sf^of)){if(steps>=X->end){pc=4953457u;goto out_flags;}goto L4b9571;}
L4b9595:steps+=6;
{u32 x=LD(u32,4,r4,4953493u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4953494u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4953495u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4953498u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4953499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b95a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4953504u:goto L4b95a0;
case 4953526u:goto L4b95b6;
case 4953536u:goto L4b95c0;
case 4953553u:goto L4b95d1;
case 4953571u:goto L4b95e3;
case 4953622u:goto L4b9616;
case 4953626u:goto L4b961a;
case 4953650u:goto L4b9632;
case 4953669u:goto L4b9645;
case 4953702u:goto L4b9666;
case 4953710u:goto L4b966e;
case 4953726u:goto L4b967e;
case 4953745u:goto L4b9691;
case 4953782u:goto L4b96b6;
case 4953790u:goto L4b96be;
case 4953800u:goto L4b96c8;
case 4953817u:goto L4b96d9;
case 4953840u:goto L4b96f0;
case 4953887u:goto L4b971f;
case 4953891u:goto L4b9723;
case 4953915u:goto L4b973b;
case 4953936u:goto L4b9750;
case 4953973u:goto L4b9775;
case 4953981u:goto L4b977d;
case 4953993u:goto L4b9789;
case 4954007u:goto L4b9797;
case 4954040u:goto L4b97b8;
default:goto out_flags;}
L4b95a0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4953504u);r4=p;}
{u32 x=LD(u8,1,(12u+r4),4953505u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4953510u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4953511u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4953512u);r4=p;}
r6=LD(u32,4,(20u+r4),4953513u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4953517u);r4=p;}
r7=r2;
if(zf)goto L4b96be;
L4b95b6:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L4b966e;
L4b95c0:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(0u+r1+(r1<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953545u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953545u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b961a;
L4b95d1:steps+=5;
r0=255u;
r5=(1u+r3);
ST(u32,4,(28u+r4),r0,4953561u);
r6=r7;
ST(u32,4,(16u+r4),r3,4953567u);
L4b95e3:steps+=16;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953572u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953572u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),4953579u);
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(28u+r4),4953591u);
ST(u32,4,(0u+r6),r2,4953595u);
r2=(0u+(r1<<2));
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),4953611u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4953611u);}
ST(u32,4,(28u+r4),r0,4953616u);
if(!zf){if(steps>=X->end){pc=4953571u;goto out_flags;}goto L4b95e3;}
L4b9616:steps+=1;
r6=LD(u32,4,(24u+r4),4953622u);
L4b961a:steps+=9;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r7=(0u+r7+(r3<<2));
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953640u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953640u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b97b8;
L4b9632:steps+=5;
r3=(0u+(r1<<2));
r1=r7;
r5=(1u+r0);
r6=255u;
r7=r0;
L4b9645:steps+=12;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953672u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953672u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4953674u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,4953693u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=4953669u;goto out_flags;}goto L4b9645;}
L4b9666:steps+=7;
{u32 x=LD(u32,4,r4,4953702u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4953703u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4953704u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4953707u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4953708u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4953709u);r4+=4;goto out;}
L4b966e:steps+=6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953716u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953716u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b97b8;
L4b967e:steps+=5;
r5=(0u+(r1<<2));
r1=r7;
r3=(1u+r0);
r6=255u;
r7=r0;
L4b9691:steps+=14;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953748u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953748u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),4953761u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,4953773u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=4953745u;goto out_flags;}goto L4b9691;}
L4b96b6:steps+=7;
{u32 x=LD(u32,4,r4,4953782u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4953783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4953784u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4953787u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4953788u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4953789u);r4+=4;goto out;}
L4b96be:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L4b977d;
L4b96c8:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(0u+r1+(r1<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953809u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953809u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9723;
L4b96d9:steps+=6;
r0=255u;
r5=(1u+r3);
ST(u32,4,(28u+r4),r0,4953825u);
r6=r7;
ST(u32,4,(16u+r4),r3,4953831u);
goto L4b96f0;
L4b96f0:steps+=14;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953841u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953841u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),4953843u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,4953856u);
r0=LD(u32,4,(28u+r4),4953858u);
r2=(0u+(r1<<2));
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),4953876u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4953876u);}
ST(u32,4,(28u+r4),r0,4953881u);
if(!zf){if(steps>=X->end){pc=4953840u;goto out_flags;}goto L4b96f0;}
L4b971f:steps+=1;
r6=LD(u32,4,(24u+r4),4953887u);
L4b9723:steps+=9;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r7=(0u+r7+(r3<<2));
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953905u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953905u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b97b8;
L4b973b:steps+=6;
r3=(0u+(r1<<2));
r1=r7;
r5=(1u+r0);
r6=255u;
r7=r0;
r7=r7;
L4b9750:steps+=14;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953939u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953939u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),4953952u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,4953964u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=4953936u;goto out_flags;}goto L4b9750;}
L4b9775:steps+=7;
{u32 x=LD(u32,4,r4,4953973u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4953974u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4953975u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4953978u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4953979u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4953980u);r4+=4;goto out;}
L4b977d:steps+=6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4953987u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4953987u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b97b8;
L4b9789:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=(1u+r0);
r6=255u;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
L4b9797:steps+=12;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4954010u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4954010u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r7),4954012u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,4954031u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=4954007u;goto out_flags;}goto L4b9797;}
L4b97b8:steps+=7;
{u32 x=LD(u32,4,r4,4954040u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4954041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4954042u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4954045u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4954046u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4954047u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b97c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4954048u:goto L4b97c0;
case 4954078u:goto L4b97de;
case 4954097u:goto L4b97f1;
case 4954114u:goto L4b9802;
case 4954136u:goto L4b9818;
case 4954150u:goto L4b9826;
case 4954158u:goto L4b982e;
case 4954168u:goto L4b9838;
case 4954181u:goto L4b9845;
case 4954197u:goto L4b9855;
case 4954213u:goto L4b9865;
case 4954215u:goto L4b9867;
case 4954226u:goto L4b9872;
case 4954241u:goto L4b9881;
case 4954243u:goto L4b9883;
case 4954247u:goto L4b9887;
case 4954254u:goto L4b988e;
case 4954271u:goto L4b989f;
case 4954273u:goto L4b98a1;
case 4954277u:goto L4b98a5;
case 4954283u:goto L4b98ab;
case 4954298u:goto L4b98ba;
case 4954300u:goto L4b98bc;
case 4954304u:goto L4b98c0;
case 4954308u:goto L4b98c4;
case 4954312u:goto L4b98c8;
case 4954319u:goto L4b98cf;
case 4954323u:goto L4b98d3;
case 4954327u:goto L4b98d7;
case 4954331u:goto L4b98db;
case 4954336u:goto L4b98e0;
case 4954338u:goto L4b98e2;
case 4954350u:goto L4b98ee;
case 4954357u:goto L4b98f5;
case 4954364u:goto L4b98fc;
case 4954380u:goto L4b990c;
case 4954382u:goto L4b990e;
case 4954388u:goto L4b9914;
case 4954402u:goto L4b9922;
case 4954404u:goto L4b9924;
case 4954412u:goto L4b992c;
case 4954417u:goto L4b9931;
case 4954421u:goto L4b9935;
case 4954438u:goto L4b9946;
case 4954448u:goto L4b9950;
case 4954484u:goto L4b9974;
case 4954489u:goto L4b9979;
case 4954494u:goto L4b997e;
case 4954502u:goto L4b9986;
case 4954526u:goto L4b999e;
case 4954531u:goto L4b99a3;
case 4954536u:goto L4b99a8;
case 4954540u:goto L4b99ac;
case 4954542u:goto L4b99ae;
case 4954547u:goto L4b99b3;
case 4954551u:goto L4b99b7;
case 4954562u:goto L4b99c2;
case 4954570u:goto L4b99ca;
case 4954578u:goto L4b99d2;
case 4954591u:goto L4b99df;
case 4954599u:goto L4b99e7;
case 4954635u:goto L4b9a0b;
case 4954637u:goto L4b9a0d;
case 4954650u:goto L4b9a1a;
case 4954658u:goto L4b9a22;
case 4954694u:goto L4b9a46;
case 4954702u:goto L4b9a4e;
case 4954712u:goto L4b9a58;
case 4954745u:goto L4b9a79;
case 4954747u:goto L4b9a7b;
default:goto out_flags;}
L4b97c0:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4954051u);r4=p;}
r6=r0;
r0=LD(u32,4,(36u+r6),4954054u);
r2=LD(u32,4,(0u+r6),4954057u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4954059u);r4=p;}
r7=LD(u32,4,(40u+r6),4954060u);
ST(u32,4,(24u+r4),r0,4954063u);
r0=LD(u32,4,(124u+r2),4954067u);
r1=r6;
ST(u32,4,(28u+r4),r7,4954072u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4954078u,4954076u);r4=p;pc=t;goto out;}
L4b97de:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(36u+r6),4954080u);
ST(u32,4,(8u+r4),0u,4954083u);
if(((sf^of)|zf))goto L4b9a7b;
L4b97f1:steps+=5;
r1=(0u+(r6<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4954104u);r4=p;}
ST(u32,4,(16u+r4),r1,4954105u);
ST(u32,4,(36u+r4),r0,4954109u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4954113u);r4=p;}
L4b9802:steps+=6;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(32u+r4),4954116u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(24u+r4),r3,4954122u);
ST(u32,4,(28u+r4),r5,4954126u);
if(((sf^of)|zf))goto L4b9a58;
L4b9818:steps+=4;
r0=LD(u32,4,(32u+r4),4954136u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b98e2;
L4b9826:steps+=2;
{u32 x=LD(u32,4,(0u+r3),4954150u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9845;
L4b982e:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4954150u;goto out_flags;}goto L4b9826;}
L4b9838:steps+=3;
ST(u32,4,(24u+r4),r3,4954168u);
ST(u32,4,(28u+r4),r5,4954172u);
goto L4b98e2;
L4b9845:steps+=5;
r1=LD(u32,4,(16u+r4),4954181u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4954187u);
ST(u32,4,(28u+r4),r5,4954191u);
if(((sf^of)|zf))goto L4b9865;
L4b9855:steps+=5;
r2=r3;
{u32 x=r2,y=(LD(u32,4,(20u+r4),4954199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(0u+r2),4954203u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b9867;
L4b9865:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b9867:steps+=4;
r0=LD(u32,4,(36u+r4),4954215u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9881;
L4b9872:steps+=4;
r1=LD(u32,4,(20u+r4),4954226u);
r2=LD(u32,4,(0u+r1+(r3<<0)),4954230u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4b9883;
L4b9881:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4b9883:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b989f;
L4b9887:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4954247u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b989f;
L4b988e:steps+=5;
r1=r3;
{u32 x=r1,y=(LD(u32,4,(20u+r4),4954256u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(4294967292u+r1),4954260u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b98a1;
L4b989f:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4b98a1:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b98ba;
L4b98a5:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4954277u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b98ba;
L4b98ab:steps+=4;
r0=LD(u32,4,(20u+r4),4954283u);
r0=LD(u32,4,(4294967292u+r0+(r3<<0)),4954287u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b98bc;
L4b98ba:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b98bc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b98cf;
L4b98c0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b98e0;
L4b98c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b98cf;
L4b98c8:steps+=2;
r6=1u;
goto L4b98e2;
L4b98cf:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b98e0;
L4b98d3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b98e0;
L4b98d7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b98e0;
L4b98db:steps+=2;
r6=(2u+r2);
goto L4b98e2;
L4b98e0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b98e2:steps+=3;
{u32 x=r5,y=(LD(u32,4,(32u+r4),4954338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!(sf^of))goto L4b9a58;
L4b98ee:steps+=2;
r7=LD(u32,4,(36u+r4),4954350u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b98f5:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4954357u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b990c;
L4b98fc:steps+=5;
r2=r3;
{u32 x=r2,y=(LD(u32,4,(20u+r4),4954366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(0u+r2),4954370u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4b990e;
L4b990c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4b990e:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4954382u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9922;
L4b9914:steps+=4;
r0=LD(u32,4,(20u+r4),4954388u);
r0=LD(u32,4,(0u+r0+(r3<<0)),4954392u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b9924;
L4b9922:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b9924:steps+=2;
{u32 x=LD(u32,4,(0u+r3),4954404u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b99a3;
L4b992c:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9979;
L4b9931:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9986;
L4b9935:steps+=6;
r7=r3;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9a4e;
L4b9946:steps+=3;
r5=(1u+r7);
r3=255u;
r7=r7;
L4b9950:steps+=12;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4954451u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4954451u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r6<<2)),4954453u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1+(r6<<2)),r0,4954478u);
if((sf^of)){if(steps>=X->end){pc=4954448u;goto out_flags;}goto L4b9950;}
L4b9974:steps+=1;
goto L4b9a46;
L4b9979:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9986;
L4b997e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9a0d;
L4b9986:steps+=6;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(32u+r4),4954508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,4954512u);
ST(u32,4,(24u+r4),r3,4954516u);
if((sf^of)){if(steps>=X->end){pc=4954357u;goto out_flags;}goto L4b98f5;}
L4b999e:steps+=1;
goto L4b9a58;
L4b99a3:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b99ae;
L4b99a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b99b7;
L4b99ac:steps+=1;
goto L4b99d2;
L4b99ae:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b99ca;
L4b99b3:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b99d2;
L4b99b7:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4954551u);r4=p;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r2=r3;
{u32 t=4953040u,p=r4-4;ST(u32,4,p,4954562u,4954557u);r4=p;pc=t;goto out;}
L4b99c2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4b9a4e;
L4b99ca:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9a4e;
L4b99d2:steps+=6;
r7=r3;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9a4e;
L4b99df:steps+=2;
r5=(1u+r7);
r3=255u;
L4b99e7:steps+=12;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4954602u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4954602u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r6<<2)),4954604u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1+(r6<<2)),r0,4954629u);
if((sf^of)){if(steps>=X->end){pc=4954599u;goto out_flags;}goto L4b99e7;}
L4b9a0b:steps+=1;
goto L4b9a46;
L4b9a0d:steps+=6;
r7=r3;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9a4e;
L4b9a1a:steps+=2;
r5=(1u+r7);
r3=255u;
L4b9a22:steps+=12;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4954661u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4954661u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r6<<2)),4954663u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1+(r6<<2)),r0,4954688u);
if((sf^of)){if(steps>=X->end){pc=4954658u;goto out_flags;}goto L4b9a22;}
L4b9a46:steps+=2;
r3=LD(u32,4,(24u+r4),4954694u);
r5=LD(u32,4,(28u+r4),4954698u);
L4b9a4e:steps+=2;
{u32 x=r5,y=(LD(u32,4,(32u+r4),4954702u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4954136u;goto out_flags;}goto L4b9818;}
L4b9a58:steps+=8;
r1=LD(u32,4,(16u+r4),4954712u);
r0=LD(u32,4,(40u+r4),4954716u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4954720u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(36u+r4),4954727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,4954731u);
ST(u32,4,(40u+r4),r0,4954735u);
if((sf^of)){if(steps>=X->end){pc=4954114u;goto out_flags;}goto L4b9802;}
L4b9a79:steps+=2;
{u32 x=LD(u32,4,r4,4954745u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4954746u);r4+=4;r3=x;}
L4b9a7b:steps+=4;
{u32 x=LD(u32,4,r4,4954747u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4954748u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4954752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b9a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4954768u:goto L4b9a90;
case 4954795u:goto L4b9aab;
case 4954814u:goto L4b9abe;
case 4954848u:goto L4b9ae0;
case 4954860u:goto L4b9aec;
case 4954864u:goto L4b9af0;
case 4954868u:goto L4b9af4;
case 4954870u:goto L4b9af6;
case 4954878u:goto L4b9afe;
case 4954888u:goto L4b9b08;
case 4954901u:goto L4b9b15;
case 4954921u:goto L4b9b29;
case 4954935u:goto L4b9b37;
case 4954937u:goto L4b9b39;
case 4954944u:goto L4b9b40;
case 4954955u:goto L4b9b4b;
case 4954957u:goto L4b9b4d;
case 4954965u:goto L4b9b55;
case 4954972u:goto L4b9b5c;
case 4954987u:goto L4b9b6b;
case 4954989u:goto L4b9b6d;
case 4954995u:goto L4b9b73;
case 4955001u:goto L4b9b79;
case 4955017u:goto L4b9b89;
case 4955019u:goto L4b9b8b;
case 4955023u:goto L4b9b8f;
case 4955027u:goto L4b9b93;
case 4955031u:goto L4b9b97;
case 4955038u:goto L4b9b9e;
case 4955042u:goto L4b9ba2;
case 4955046u:goto L4b9ba6;
case 4955050u:goto L4b9baa;
case 4955055u:goto L4b9baf;
case 4955057u:goto L4b9bb1;
case 4955061u:goto L4b9bb5;
case 4955071u:goto L4b9bbf;
case 4955078u:goto L4b9bc6;
case 4955085u:goto L4b9bcd;
case 4955101u:goto L4b9bdd;
case 4955103u:goto L4b9bdf;
case 4955109u:goto L4b9be5;
case 4955124u:goto L4b9bf4;
case 4955126u:goto L4b9bf6;
case 4955134u:goto L4b9bfe;
case 4955139u:goto L4b9c03;
case 4955143u:goto L4b9c07;
case 4955164u:goto L4b9c1c;
case 4955172u:goto L4b9c24;
case 4955213u:goto L4b9c4d;
case 4955218u:goto L4b9c52;
case 4955223u:goto L4b9c57;
case 4955231u:goto L4b9c5f;
case 4955253u:goto L4b9c75;
case 4955258u:goto L4b9c7a;
case 4955263u:goto L4b9c7f;
case 4955271u:goto L4b9c87;
case 4955273u:goto L4b9c89;
case 4955278u:goto L4b9c8e;
case 4955282u:goto L4b9c92;
case 4955287u:goto L4b9c97;
case 4955295u:goto L4b9c9f;
case 4955316u:goto L4b9cb4;
case 4955328u:goto L4b9cc0;
case 4955369u:goto L4b9ce9;
case 4955371u:goto L4b9ceb;
case 4955388u:goto L4b9cfc;
case 4955396u:goto L4b9d04;
case 4955437u:goto L4b9d2d;
case 4955445u:goto L4b9d35;
case 4955453u:goto L4b9d3d;
case 4955488u:goto L4b9d60;
case 4955489u:goto L4b9d61;
default:goto out_flags;}
L4b9a90:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4954771u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4954772u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),4954775u);
r3=LD(u32,4,(40u+r6),4954777u);
r2=LD(u32,4,(124u+r0),4954780u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4954783u);r4=p;}
r7=LD(u32,4,(36u+r6),4954784u);
r1=r6;
ST(u32,4,(28u+r4),r3,4954789u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4954795u,4954793u);r4=p;pc=t;goto out;}
L4b9aab:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(36u+r6),4954797u);
ST(u32,4,(16u+r4),0u,4954800u);
if(((sf^of)|zf))goto L4b9d61;
L4b9abe:steps+=8;
r1=(4294967295u+r7);
r2=(0u+(r6<<2));
r0=(4294967292u+r0+(r7<<2));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4954828u);r4=p;}
ST(u32,4,(36u+r4),r1,4954829u);
ST(u32,4,(28u+r4),r2,4954833u);
ST(u32,4,(40u+r4),r0,4954837u);
r4=(0u+r4);
L4b9ae0:steps+=3;
r5=LD(u32,4,(36u+r4),4954848u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4b9d3d;
L4b9aec:steps+=1;
goto L4b9af4;
L4b9af0:steps+=1;
r3=LD(u32,4,(32u+r4),4954864u);
L4b9af4:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b9af6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4954870u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9b15;
L4b9afe:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=4954870u;goto out_flags;}goto L4b9af6;}
L4b9b08:steps+=3;
ST(u32,4,(24u+r4),r0,4954888u);
ST(u32,4,(16u+r4),r5,4954892u);
goto L4b9bb5;
L4b9b15:steps+=6;
r6=LD(u32,4,(20u+r4),4954901u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(28u+r4),4954907u);
ST(u32,4,(24u+r4),r0,4954911u);
ST(u32,4,(16u+r4),r5,4954915u);
if(((sf^of)|zf))goto L4b9b37;
L4b9b29:steps+=5;
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(0u+r1),4954925u);
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4b9b39;
L4b9b37:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b9b39:steps+=3;
r1=(4294967295u+r3);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9b4b;
L4b9b40:steps+=3;
r6=LD(u32,4,(0u+r2+(r0<<0)),4954944u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b9b4d;
L4b9b4b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b9b4d:steps+=3;
r3=LD(u32,4,(36u+r4),4954957u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9b6b;
L4b9b55:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4954965u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9b6b;
L4b9b5c:steps+=5;
r5=r0;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=LD(u32,4,(4u+r5),4954976u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4b9b6d;
L4b9b6b:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4b9b6d:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4954989u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9b89;
L4b9b73:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4954995u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9b89;
L4b9b79:steps+=4;
r1=LD(u32,4,(28u+r4),4955001u);
r1=LD(u32,4,(4u+r1+(r0<<0)),4955005u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b9b8b;
L4b9b89:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4b9b8b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9b9e;
L4b9b8f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9baf;
L4b9b93:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9b9e;
L4b9b97:steps+=2;
r7=1u;
goto L4b9bb1;
L4b9b9e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9baf;
L4b9ba2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9baf;
L4b9ba6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9baf;
L4b9baa:steps+=2;
r7=(2u+r6);
goto L4b9bb1;
L4b9baf:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b9bb1:steps+=1;
r5=LD(u32,4,(16u+r4),4955057u);
L4b9bb5:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of))goto L4b9d3d;
L4b9bbf:steps+=2;
r3=LD(u32,4,(32u+r4),4955071u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4b9bc6:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4955078u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9bdd;
L4b9bcd:steps+=5;
r2=r0;
{u32 x=r2,y=(LD(u32,4,(28u+r4),4955087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(0u+r2),4955091u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4b9bdf;
L4b9bdd:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4b9bdf:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4955103u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9bf4;
L4b9be5:steps+=4;
r1=LD(u32,4,(28u+r4),4955109u);
r1=LD(u32,4,(0u+r1+(r0<<0)),4955113u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b9bf6;
L4b9bf4:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4b9bf6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4955126u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9c7a;
L4b9bfe:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9c52;
L4b9c03:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9c5f;
L4b9c07:steps+=7;
r3=(4u+r6);
r6=(4u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9d35;
L4b9c1c:steps+=2;
r5=(1u+r3);
r7=255u;
L4b9c24:steps+=14;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4955175u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4955175u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4294967292u+r6+(r1<<2)),4955191u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r6+(r1<<2)),r2,4955207u);
if((sf^of)){if(steps>=X->end){pc=4955172u;goto out_flags;}goto L4b9c24;}
L4b9c4d:steps+=1;
goto L4b9d2d;
L4b9c52:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9c5f;
L4b9c57:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9ceb;
L4b9c5f:steps+=6;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,4955239u);
ST(u32,4,(24u+r4),r0,4955243u);
if(!(sf^of)){if(steps>=X->end){pc=4955078u;goto out_flags;}goto L4b9bc6;}
L4b9c75:steps+=1;
goto L4b9d3d;
L4b9c7a:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9c89;
L4b9c7f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9d35;
L4b9c87:steps+=1;
goto L4b9c9f;
L4b9c89:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9c97;
L4b9c8e:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9c9f;
L4b9c92:steps+=1;
goto L4b9d35;
L4b9c97:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9d35;
L4b9c9f:steps+=7;
r3=(4u+r6);
r6=(4u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9d35;
L4b9cb4:steps+=3;
r5=(1u+r3);
r7=255u;
r4=(0u+r4);
L4b9cc0:steps+=14;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4955331u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4955331u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4294967292u+r6+(r1<<2)),4955347u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r6+(r1<<2)),r2,4955363u);
if((sf^of)){if(steps>=X->end){pc=4955328u;goto out_flags;}goto L4b9cc0;}
L4b9ce9:steps+=1;
goto L4b9d2d;
L4b9ceb:steps+=7;
r3=(4u+r6);
r6=(4u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9d35;
L4b9cfc:steps+=2;
r5=(1u+r3);
r7=255u;
L4b9d04:steps+=14;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4955399u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4955399u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4294967292u+r6+(r1<<2)),4955415u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r6+(r1<<2)),r2,4955431u);
if((sf^of)){if(steps>=X->end){pc=4955396u;goto out_flags;}goto L4b9d04;}
L4b9d2d:steps+=2;
r0=LD(u32,4,(24u+r4),4955437u);
r5=LD(u32,4,(16u+r4),4955441u);
L4b9d35:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=4954864u;goto out_flags;}goto L4b9af0;}
L4b9d3d:steps+=9;
r1=LD(u32,4,(20u+r4),4955453u);
r0=LD(u32,4,(40u+r4),4955457u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4955461u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),4955465u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4955474u);
ST(u32,4,(40u+r4),r0,4955478u);
if((sf^of)){if(steps>=X->end){pc=4954848u;goto out_flags;}goto L4b9ae0;}
L4b9d60:steps+=1;
{u32 x=LD(u32,4,r4,4955488u);r4+=4;r5=x;}
L4b9d61:steps+=5;
{u32 x=LD(u32,4,r4,4955489u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4955490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4955491u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4955495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b9d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4955504u:goto L4b9d70;
case 4955536u:goto L4b9d90;
case 4955559u:goto L4b9da7;
case 4955568u:goto L4b9db0;
case 4955586u:goto L4b9dc2;
case 4955588u:goto L4b9dc4;
case 4955592u:goto L4b9dc8;
case 4955602u:goto L4b9dd2;
case 4955610u:goto L4b9dda;
case 4955626u:goto L4b9dea;
case 4955635u:goto L4b9df3;
case 4955646u:goto L4b9dfe;
case 4955657u:goto L4b9e09;
case 4955659u:goto L4b9e0b;
case 4955674u:goto L4b9e1a;
case 4955685u:goto L4b9e25;
case 4955687u:goto L4b9e27;
case 4955691u:goto L4b9e2b;
case 4955695u:goto L4b9e2f;
case 4955716u:goto L4b9e44;
case 4955718u:goto L4b9e46;
case 4955724u:goto L4b9e4c;
case 4955731u:goto L4b9e53;
case 4955752u:goto L4b9e68;
case 4955754u:goto L4b9e6a;
case 4955758u:goto L4b9e6e;
case 4955762u:goto L4b9e72;
case 4955766u:goto L4b9e76;
case 4955771u:goto L4b9e7b;
case 4955775u:goto L4b9e7f;
case 4955779u:goto L4b9e83;
case 4955783u:goto L4b9e87;
case 4955790u:goto L4b9e8e;
case 4955792u:goto L4b9e90;
case 4955800u:goto L4b9e98;
case 4955810u:goto L4b9ea2;
case 4955824u:goto L4b9eb0;
case 4955831u:goto L4b9eb7;
case 4955842u:goto L4b9ec2;
case 4955844u:goto L4b9ec4;
case 4955854u:goto L4b9ece;
case 4955864u:goto L4b9ed8;
case 4955866u:goto L4b9eda;
case 4955878u:goto L4b9ee6;
case 4955883u:goto L4b9eeb;
case 4955887u:goto L4b9eef;
case 4955905u:goto L4b9f01;
case 4955921u:goto L4b9f11;
case 4955954u:goto L4b9f32;
case 4955959u:goto L4b9f37;
case 4955964u:goto L4b9f3c;
case 4955972u:goto L4b9f44;
case 4955998u:goto L4b9f5e;
case 4956005u:goto L4b9f65;
case 4956010u:goto L4b9f6a;
case 4956014u:goto L4b9f6e;
case 4956016u:goto L4b9f70;
case 4956021u:goto L4b9f75;
case 4956025u:goto L4b9f79;
case 4956039u:goto L4b9f87;
case 4956047u:goto L4b9f8f;
case 4956055u:goto L4b9f97;
case 4956073u:goto L4b9fa9;
case 4956096u:goto L4b9fc0;
case 4956129u:goto L4b9fe1;
case 4956131u:goto L4b9fe3;
case 4956145u:goto L4b9ff1;
case 4956161u:goto L4ba001;
case 4956194u:goto L4ba022;
case 4956206u:goto L4ba02e;
case 4956216u:goto L4ba038;
case 4956248u:goto L4ba058;
default:goto out_flags;}
L4b9d70:steps+=14;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4955507u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4955508u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4955509u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),4955512u);
r3=LD(u32,4,(40u+r6),4955514u);
r2=LD(u32,4,(124u+r0),4955517u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4955520u);r4=p;}
r7=LD(u32,4,(36u+r6),4955521u);
r1=r6;
ST(u32,4,(36u+r4),r7,4955526u);
ST(u32,4,(28u+r4),r3,4955530u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4955536u,4955534u);r4=p;pc=t;goto out;}
L4b9d90:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(36u+r6),4955538u);
ST(u32,4,(32u+r4),r5,4955541u);
ST(u32,4,(24u+r4),0u,4955545u);
if(((sf^of)|zf))goto L4ba058;
L4b9da7:steps+=3;
r6=r0;
ST(u32,4,(40u+r4),r0,4955561u);
r1=(0u+r1);
L4b9db0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,4955572u);
ST(u32,4,(16u+r4),r1,4955576u);
if(((sf^of)|zf))goto L4ba038;
L4b9dc2:steps+=1;
goto L4b9dc8;
L4b9dc4:steps+=1;
r1=LD(u32,4,(16u+r4),4955588u);
L4b9dc8:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9e98;
L4b9dd2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4955602u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9df3;
L4b9dda:steps+=6;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r6+(r5<<2));
ST(u32,4,(20u+r4),r0,4955618u);
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4955602u;goto out_flags;}goto L4b9dd2;}
L4b9dea:steps+=2;
ST(u32,4,(16u+r4),r1,4955626u);
goto L4b9e98;
L4b9df3:steps+=3;
{u32 x=LD(u32,4,(24u+r4),4955635u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,4955640u);
if(((sf^of)|zf))goto L4b9e09;
L4b9dfe:steps+=3;
r7=LD(u32,4,(4294967292u+r6),4955646u);
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4b9e0b;
L4b9e09:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b9e0b:steps+=5;
r0=LD(u32,4,(36u+r4),4955659u);
r3=LD(u32,4,(24u+r4),4955663u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9e25;
L4b9e1a:steps+=3;
r2=LD(u32,4,(4u+r6),4955674u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4b9e27;
L4b9e25:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4b9e27:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9e44;
L4b9e2b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9e44;
L4b9e2f:steps+=6;
r1=(4u+(r5<<2));
r3=r6;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(0u+r3),4955706u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b9e46;
L4b9e44:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4b9e46:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4955718u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9e68;
L4b9e4c:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4955724u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9e68;
L4b9e53:steps+=6;
r0=(0u+(r5<<2));
r3=r6;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4u+r3),4955742u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b9e6a;
L4b9e68:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b9e6a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9e7b;
L4b9e6e:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9e8e;
L4b9e72:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9e7b;
L4b9e76:steps+=2;
r2=(1u+r7);
goto L4b9e90;
L4b9e7b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9e8e;
L4b9e7f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9e8e;
L4b9e83:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9e8e;
L4b9e87:steps+=2;
r2=2u;
goto L4b9e90;
L4b9e8e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4b9e90:steps+=2;
r3=LD(u32,4,(28u+r4),4955792u);
r1=LD(u32,4,(16u+r4),4955796u);
L4b9e98:steps+=3;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L4ba038;
L4b9ea2:steps+=4;
r1=LD(u32,4,(36u+r4),4955810u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r1,4955817u);
r1=(0u+r1);
L4b9eb0:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4955824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4b9ec2;
L4b9eb7:steps+=3;
r1=LD(u32,4,(4294967292u+r6),4955831u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b9ec4;
L4b9ec2:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4b9ec4:steps+=3;
r0=LD(u32,4,(44u+r4),4955844u);
{u32 x=LD(u32,4,(24u+r4),4955848u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4b9ed8;
L4b9ece:steps+=3;
r0=LD(u32,4,(4u+r6),4955854u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b9eda;
L4b9ed8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b9eda:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4955866u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9f65;
L4b9ee6:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9f37;
L4b9eeb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9f44;
L4b9eef:steps+=7;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4955895u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4955895u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ba02e;
L4b9f01:steps+=6;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
r3=(1u+r0);
r6=255u;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r0;
L4b9f11:steps+=12;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4955924u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4955924u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4955926u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,4955945u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=4955921u;goto out_flags;}goto L4b9f11;}
L4b9f32:steps+=1;
goto L4ba022;
L4b9f37:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9f44;
L4b9f3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9fe3;
L4b9f44:steps+=7;
r0=LD(u32,4,(16u+r4),4955972u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r6+(r5<<2));
ST(u32,4,(16u+r4),r0,4955984u);
ST(u32,4,(20u+r4),r1,4955988u);
if(!(sf^of))goto L4ba038;
L4b9f5e:steps+=2;
r6=r1;
{if(steps>=X->end){pc=4955824u;goto out_flags;}goto L4b9eb0;}
L4b9f65:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9f70;
L4b9f6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9f79;
L4b9f6e:steps+=1;
goto L4b9f97;
L4b9f70:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b9f8f;
L4b9f75:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b9f97;
L4b9f79:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4956025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4956027u);r4=p;}
r1=r5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r2=r7;
{u32 t=4953504u,p=r4-4;ST(u32,4,p,4956039u,4956034u);r4=p;pc=t;goto out;}
L4b9f87:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4ba02e;
L4b9f8f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba02e;
L4b9f97:steps+=7;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4956063u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4956063u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ba02e;
L4b9fa9:steps+=7;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
r3=(1u+r0);
r6=255u;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r0;
r4=(0u+r4);
L4b9fc0:steps+=12;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4956099u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4956099u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4956101u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,4956120u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=4956096u;goto out_flags;}goto L4b9fc0;}
L4b9fe1:steps+=1;
goto L4ba022;
L4b9fe3:steps+=7;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4956139u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4956139u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ba02e;
L4b9ff1:steps+=6;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
r3=(1u+r0);
r6=255u;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r0;
L4ba001:steps+=12;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4956164u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4956164u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4956166u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,4956185u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=4956161u;goto out_flags;}goto L4ba001;}
L4ba022:steps+=3;
r3=LD(u32,4,(28u+r4),4956194u);
r5=LD(u32,4,(32u+r4),4956198u);
r6=LD(u32,4,(20u+r4),4956202u);
L4ba02e:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4956206u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4955588u;goto out_flags;}goto L4b9dc4;}
L4ba038:steps+=8;
r0=LD(u32,4,(24u+r4),4956216u);
r6=LD(u32,4,(40u+r4),4956220u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),4956230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4956234u);
ST(u32,4,(40u+r4),r6,4956238u);
if((sf^of)){if(steps>=X->end){pc=4955568u;goto out_flags;}goto L4b9db0;}
L4ba058:steps+=6;
{u32 x=LD(u32,4,r4,4956248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4956249u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4956250u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4956251u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4956255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ba060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4956256u:goto L4ba060;
case 4956283u:goto L4ba07b;
case 4956306u:goto L4ba092;
case 4956328u:goto L4ba0a8;
case 4956332u:goto L4ba0ac;
case 4956342u:goto L4ba0b6;
case 4956344u:goto L4ba0b8;
case 4956352u:goto L4ba0c0;
case 4956366u:goto L4ba0ce;
case 4956379u:goto L4ba0db;
case 4956395u:goto L4ba0eb;
case 4956406u:goto L4ba0f6;
case 4956408u:goto L4ba0f8;
case 4956419u:goto L4ba103;
case 4956430u:goto L4ba10e;
case 4956432u:goto L4ba110;
case 4956436u:goto L4ba114;
case 4956442u:goto L4ba11a;
case 4956454u:goto L4ba126;
case 4956456u:goto L4ba128;
case 4956466u:goto L4ba132;
case 4956472u:goto L4ba138;
case 4956483u:goto L4ba143;
case 4956485u:goto L4ba145;
case 4956489u:goto L4ba149;
case 4956493u:goto L4ba14d;
case 4956497u:goto L4ba151;
case 4956504u:goto L4ba158;
case 4956508u:goto L4ba15c;
case 4956512u:goto L4ba160;
case 4956516u:goto L4ba164;
case 4956521u:goto L4ba169;
case 4956523u:goto L4ba16b;
case 4956533u:goto L4ba175;
case 4956544u:goto L4ba180;
case 4956551u:goto L4ba187;
case 4956562u:goto L4ba192;
case 4956564u:goto L4ba194;
case 4956574u:goto L4ba19e;
case 4956584u:goto L4ba1a8;
case 4956586u:goto L4ba1aa;
case 4956598u:goto L4ba1b6;
case 4956603u:goto L4ba1bb;
case 4956607u:goto L4ba1bf;
case 4956637u:goto L4ba1dd;
case 4956656u:goto L4ba1f0;
case 4956695u:goto L4ba217;
case 4956700u:goto L4ba21c;
case 4956705u:goto L4ba221;
case 4956713u:goto L4ba229;
case 4956739u:goto L4ba243;
case 4956744u:goto L4ba248;
case 4956749u:goto L4ba24d;
case 4956757u:goto L4ba255;
case 4956759u:goto L4ba257;
case 4956764u:goto L4ba25c;
case 4956768u:goto L4ba260;
case 4956773u:goto L4ba265;
case 4956781u:goto L4ba26d;
case 4956811u:goto L4ba28b;
case 4956823u:goto L4ba297;
case 4956862u:goto L4ba2be;
case 4956864u:goto L4ba2c0;
case 4956890u:goto L4ba2da;
case 4956900u:goto L4ba2e4;
case 4956937u:goto L4ba309;
case 4956941u:goto L4ba30d;
case 4956949u:goto L4ba315;
case 4956957u:goto L4ba31d;
case 4956989u:goto L4ba33d;
case 4956990u:goto L4ba33e;
default:goto out_flags;}
L4ba060:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4956259u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4956260u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),4956263u);
r3=LD(u32,4,(36u+r6),4956265u);
r2=LD(u32,4,(124u+r0),4956268u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4956271u);r4=p;}
r7=LD(u32,4,(40u+r6),4956272u);
r1=r6;
ST(u32,4,(32u+r4),r3,4956277u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4956283u,4956281u);r4=p;pc=t;goto out;}
L4ba07b:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(36u+r6),4956285u);
ST(u32,4,(28u+r4),r6,4956288u);
ST(u32,4,(16u+r4),0u,4956292u);
if(((sf^of)|zf))goto L4ba33e;
L4ba092:steps+=8;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=(0u+r0+(r1<<2));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4956317u);r4=p;}
ST(u32,4,(28u+r4),r7,4956318u);
ST(u32,4,(40u+r4),r3,4956322u);
goto L4ba0ac;
L4ba0a8:steps+=1;
r7=LD(u32,4,(28u+r4),4956328u);
L4ba0ac:steps+=3;
r5=r7;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4ba31d;
L4ba0b6:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4ba0b8:steps+=2;
{u32 x=LD(u32,4,(0u+r3),4956344u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba0db;
L4ba0c0:steps+=6;
r2=r6;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r3+(r2<<2));
if(!(sf^of)){if(steps>=X->end){pc=4956344u;goto out_flags;}goto L4ba0b8;}
L4ba0ce:steps+=3;
ST(u32,4,(24u+r4),r3,4956366u);
ST(u32,4,(16u+r4),r5,4956370u);
goto L4ba16b;
L4ba0db:steps+=5;
r1=LD(u32,4,(20u+r4),4956379u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4956385u);
ST(u32,4,(16u+r4),r5,4956389u);
if(((sf^of)|zf))goto L4ba0f6;
L4ba0eb:steps+=3;
r7=LD(u32,4,(4294967292u+r3),4956395u);
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4ba0f8;
L4ba0f6:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4ba0f8:steps+=4;
r0=LD(u32,4,(36u+r4),4956408u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ba10e;
L4ba103:steps+=3;
r2=LD(u32,4,(4u+r3),4956419u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4ba110;
L4ba10e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4ba110:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ba126;
L4ba114:steps+=2;
{u32 x=r5,y=(LD(u32,4,(28u+r4),4956436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ba126;
L4ba11a:steps+=3;
r1=LD(u32,4,(4294967292u+r3+(r6<<2)),4956442u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4ba128;
L4ba126:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4ba128:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4956456u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(16u+r4),4956460u);
if(!(sf^of))goto L4ba143;
L4ba132:steps+=2;
{u32 x=r5,y=(LD(u32,4,(28u+r4),4956466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ba143;
L4ba138:steps+=3;
r0=LD(u32,4,(4u+r3+(r6<<2)),4956472u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4ba145;
L4ba143:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ba145:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba158;
L4ba149:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba169;
L4ba14d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba158;
L4ba151:steps+=2;
r7=1u;
goto L4ba16b;
L4ba158:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba169;
L4ba15c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba169;
L4ba160:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba169;
L4ba164:steps+=2;
r7=(2u+r2);
goto L4ba16b;
L4ba169:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4ba16b:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r3;
if((sf^of))goto L4ba31d;
L4ba175:steps+=3;
r0=LD(u32,4,(36u+r4),4956533u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4956540u);
L4ba180:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4956544u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ba192;
L4ba187:steps+=3;
r1=LD(u32,4,(4294967292u+r3),4956551u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4ba194;
L4ba192:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4ba194:steps+=3;
r0=LD(u32,4,(44u+r4),4956564u);
{u32 x=LD(u32,4,(20u+r4),4956568u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ba1a8;
L4ba19e:steps+=3;
r0=LD(u32,4,(4u+r3),4956574u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4ba1aa;
L4ba1a8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ba1aa:steps+=2;
{u32 x=LD(u32,4,(0u+r3),4956586u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba248;
L4ba1b6:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba21c;
L4ba1bb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba229;
L4ba1bf:steps+=10;
r7=(0u+(r6<<2));
r1=(0u+r7+(r3<<0));
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4956627u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4956627u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ba315;
L4ba1dd:steps+=4;
r5=(1u+r0);
r6=255u;
ST(u32,4,(24u+r4),r0,4956645u);
r4=(0u+r4);
L4ba1f0:steps+=14;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4956659u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4956659u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),4956672u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,4956684u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),4956688u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4956688u);}
if(!zf){if(steps>=X->end){pc=4956656u;goto out_flags;}goto L4ba1f0;}
L4ba217:steps+=1;
goto L4ba30d;
L4ba21c:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba229;
L4ba221:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba2c0;
L4ba229:steps+=8;
r1=r6;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r3+(r1<<2));
ST(u32,4,(16u+r4),r5,4956725u);
ST(u32,4,(24u+r4),r3,4956729u);
if(!(sf^of)){if(steps>=X->end){pc=4956544u;goto out_flags;}goto L4ba180;}
L4ba243:steps+=1;
goto L4ba31d;
L4ba248:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba257;
L4ba24d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba315;
L4ba255:steps+=1;
goto L4ba26d;
L4ba257:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba265;
L4ba25c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba26d;
L4ba260:steps+=1;
goto L4ba315;
L4ba265:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba315;
L4ba26d:steps+=10;
r7=(0u+(r6<<2));
r1=(0u+r7+(r3<<0));
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4956801u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4956801u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ba315;
L4ba28b:steps+=3;
r5=(1u+r0);
r6=255u;
ST(u32,4,(24u+r4),r0,4956819u);
L4ba297:steps+=14;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4956826u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4956826u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),4956839u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,4956851u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),4956855u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4956855u);}
if(!zf){if(steps>=X->end){pc=4956823u;goto out_flags;}goto L4ba297;}
L4ba2be:steps+=1;
goto L4ba30d;
L4ba2c0:steps+=10;
r7=(0u+(r6<<2));
r1=(0u+r7+(r3<<0));
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4956884u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4956884u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ba315;
L4ba2da:steps+=3;
r5=(1u+r0);
r6=255u;
r3=r0;
L4ba2e4:steps+=14;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4956903u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4956903u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),4956916u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,4956928u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=4956900u;goto out_flags;}goto L4ba2e4;}
L4ba309:steps+=1;
r3=LD(u32,4,(24u+r4),4956937u);
L4ba30d:steps+=2;
r6=LD(u32,4,(32u+r4),4956941u);
r5=LD(u32,4,(16u+r4),4956945u);
L4ba315:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=4956342u;goto out_flags;}goto L4ba0b6;}
L4ba31d:steps+=8;
r0=LD(u32,4,(20u+r4),4956957u);
r3=LD(u32,4,(40u+r4),4956961u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),4956971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4956975u);
ST(u32,4,(40u+r4),r3,4956979u);
if((sf^of)){if(steps>=X->end){pc=4956328u;goto out_flags;}goto L4ba0a8;}
L4ba33d:steps+=1;
{u32 x=LD(u32,4,r4,4956989u);r4+=4;r5=x;}
L4ba33e:steps+=5;
{u32 x=LD(u32,4,r4,4956990u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4956991u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4956992u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4956996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ba350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957008u:goto L4ba350;
case 4957095u:goto L4ba3a7;
case 4957105u:goto L4ba3b1;
case 4957200u:goto L4ba410;
case 4957218u:goto L4ba422;
case 4957247u:goto L4ba43f;
case 4957278u:goto L4ba45e;
case 4957291u:goto L4ba46b;
case 4957320u:goto L4ba488;
case 4957346u:goto L4ba4a2;
case 4957429u:goto L4ba4f5;
case 4957439u:goto L4ba4ff;
case 4957449u:goto L4ba509;
case 4957452u:goto L4ba50c;
default:goto out_flags;}
L4ba350:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4957008u);r4=p;}
{u32 x=7068179u,p=r4-4;ST(u32,4,p,x,4957010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4957015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4957021u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4957025u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4957026u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4957027u);r4=p;}
r0=LD(u32,4,(7721152u),4957028u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4957035u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4957040u);
r0=LD(u32,4,(72u+r4),4957046u);
ST(u32,4,(24u+r4),r6,4957050u);
ST(u32,4,(20u+r4),r0,4957054u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(36u+r6);
ST(u32,4,(36u+r4),r3,4957063u);
ST(u32,4,(24u+r7),15u,4957067u);
ST(u32,4,(20u+r7),r3,4957074u);
ST(u8,1,(4u+r7),((r3>>0)&255u),4957077u);
r2=(68u+r6);
r0=r2;
ST(u8,1,(36u+r4),1u,4957085u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4957095u,4957090u);r4=p;pc=t;goto out;}
L4ba3a7:steps+=3;
r5=(108u+r6);
r0=r5;
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4957105u,4957100u);r4=p;pc=t;goto out;}
L4ba3b1:steps+=26;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957105u;if(X->exec(X->cpu,3,70171183111404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957105u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(88u+r4),4957111u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957115u;if(X->exec(X->cpu,5,67697274519640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957115u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957118u;if(X->exec(X->cpu,3,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957118u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r6),r1,4957122u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957125u;if(X->exec(X->cpu,5,67697274519648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957125u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(34u+r6),((r3>>0)&255u),4957128u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957131u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957131u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r6),r3,4957133u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957136u;if(X->exec(X->cpu,5,67697274519644ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957136u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r6),250u,4957139u);
r0=LD(u32,4,(7894480u),4957146u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957151u;if(X->exec(X->cpu,3,70171183111400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957157u;if(X->exec(X->cpu,3,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957157u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),r0,4957161u);
r1=LD(u32,4,(7894484u),4957163u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957169u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957169u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r2),r1,4957171u);
r0=LD(u32,4,(7894488u),4957174u);
ST(u32,4,(8u+r2),r0,4957179u);
r1=LD(u32,4,(7894492u),4957182u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957188u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957188u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r2),r1,4957190u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957193u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957193u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4ba43f;
L4ba410:steps+=7;
r1=LD(u32,4,(20u+r4),4957200u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957204u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957204u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4957206u);
r2=LD(u32,4,(28u+r2),4957208u);
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4957215u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4957218u,4957216u);r4=p;pc=t;goto out;}
L4ba422:steps+=9;
r1=LD(u32,4,(7893360u),4957218u);
r2=LD(u32,4,(192u+r1),4957224u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,4957239u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957243u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957243u;}LOAD_REGS;LOAD_FLAGS;
L4ba43f:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957247u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957247u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957251u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957251u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957255u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957255u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957257u;if(X->exec(X->cpu,3,70171183111400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957263u;if(X->exec(X->cpu,3,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957267u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957267u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957269u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957269u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957271u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957271u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4ba488;
L4ba45e:steps+=5;
r1=LD(u32,4,(20u+r4),4957278u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957282u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957282u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4957284u);
r2=LD(u32,4,(16u+r0),4957286u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4957291u,4957289u);r4=p;pc=t;goto out;}
L4ba46b:steps+=9;
r1=LD(u32,4,(7893360u),4957291u);
r2=LD(u32,4,(196u+r1),4957297u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,4957312u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957316u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957316u;}LOAD_REGS;LOAD_FLAGS;
L4ba488:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4957320u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4957322u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957326u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957326u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4957330u);r4=p;}
r0=(52u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957335u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957335u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4957338u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4957346u,4957341u);r4=p;pc=t;goto out;}
L4ba4a2:steps+=23;
r1=LD(u32,4,(20u+r4),4957346u);
ST(u32,4,(64u+r6),r1,4957350u);
ST(u32,4,(84u+r6),r3,4957353u);
ST(u8,1,(32u+r6),1u,4957356u);
ST(u8,1,(35u+r6),1u,4957360u);
ST(u32,4,(28u+r6),r3,4957364u);
ST(u32,4,(100u+r6),5u,4957367u);
r2=LD(u32,4,(7894480u),4957374u);
ST(u32,4,(0u+r5),r2,4957380u);
r0=LD(u32,4,(7894484u),4957383u);
ST(u32,4,(4u+r5),r0,4957388u);
r2=LD(u32,4,(7894488u),4957391u);
ST(u32,4,(8u+r5),r2,4957397u);
r0=LD(u32,4,(7894492u),4957400u);
ST(u32,4,(12u+r5),r0,4957405u);
ST(u32,4,(104u+r6),r3,4957408u);
ST(u8,1,(33u+r6),((r3>>0)&255u),4957411u);
ST(u32,4,(8u+r6),r3,4957414u);
r2=LD(u32,4,(0u+r1),4957417u);
r2=LD(u32,4,(28u+r2),4957419u);
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4957426u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4957429u,4957427u);r4=p;pc=t;goto out;}
L4ba4f5:steps+=3;
{u32 x=LD(u32,4,(68u+r4),4957429u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,4957434u);
if(cf)goto L4ba50c;
L4ba4ff:steps+=3;
r0=LD(u32,4,(48u+r4),4957439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4957443u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4957449u,4957444u);r4=p;pc=t;goto out;}
L4ba509:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ba50c:steps+=9;
r0=r6;
r1=LD(u32,4,(28u+r4),4957454u);
ST(u32,4,(0u+X->fs),r1,4957458u);
{u32 x=LD(u32,4,r4,4957465u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4957466u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4957467u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4957468u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4957472u);r4+=52;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ba530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957488u:goto L4ba530;
case 4957503u:goto L4ba53f;
case 4957541u:goto L4ba565;
case 4957545u:goto L4ba569;
case 4957555u:goto L4ba573;
case 4957561u:goto L4ba579;
case 4957590u:goto L4ba596;
case 4957607u:goto L4ba5a7;
case 4957611u:goto L4ba5ab;
case 4957621u:goto L4ba5b5;
case 4957647u:goto L4ba5cf;
case 4957654u:goto L4ba5d6;
case 4957660u:goto L4ba5dc;
case 4957667u:goto L4ba5e3;
case 4957669u:goto L4ba5e5;
case 4957670u:goto L4ba5e6;
default:goto out_flags;}
L4ba530:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4957488u);r4=p;}
{u32 x=LD(u32,4,(8u+r1),4957489u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4957489u);}
{u32 x=LD(u8,1,(33u+r1),4957493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba5e6;
L4ba53f:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957503u;if(X->exec(X->cpu,3,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957503u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(64u+r1),4957506u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957509u;if(X->exec(X->cpu,22,66322884984928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957509u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957512u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957515u;if(X->exec(X->cpu,3,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957515u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957518u;if(X->exec(X->cpu,20,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957518u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(12u+r0),4957521u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r4),r2,4957526u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957529u;if(X->exec(X->cpu,7,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957529u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957532u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957532u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957534u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957534u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba569;
L4ba565:steps+=1;
ST(u8,1,(33u+r1),1u,4957541u);
L4ba569:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957545u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957545u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4957547u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(34u+r1),4957548u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba579;
L4ba573:steps+=2;
{u32 x=LD(u8,1,(35u+r1),4957555u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba5ab;
L4ba579:steps+=11;
r0=LD(u32,4,(16u+r1),4957561u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4957567u);r4=p;}
r2=(u32)((i32)r0>>31);
r7=255u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957574u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957574u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(20u+r1),4957576u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,4957576u);}
{u32 x=LD(u32,4,(20u+r1),4957580u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4957584u);r4+=4;r7=x;}
ST(u32,4,(16u+r1),r2,4957585u);
if(!((sf^of)|zf))goto L4ba5ab;
L4ba596:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957590u;if(X->exec(X->cpu,27,66322884984920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957590u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r1),0u,4957593u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957600u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957600u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba5ab;
L4ba5a7:steps+=1;
ST(u8,1,(33u+r1),1u,4957607u);
L4ba5ab:steps+=3;
{u32 x=LD(u32,4,(24u+r1),4957611u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r1),z,4957611u);}
{u32 x=LD(u32,4,(24u+r1),4957615u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4ba5e3;
L4ba5b5:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957621u;if(X->exec(X->cpu,3,66322884984920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957621u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957624u;if(X->exec(X->cpu,22,66322884984924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957624u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957627u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957631u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957631u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957635u;if(X->exec(X->cpu,20,66322884984920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957638u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957638u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957640u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957640u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4ba5e3;
L4ba5cf:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4957649u;if(X->exec(X->cpu,5,66322884984920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957649u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4ba5dc;
L4ba5d6:steps+=2;
{u32 x=LD(u32,4,(20u+r1),4957654u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4ba5e5;
L4ba5dc:steps+=4;
ST(u8,1,(33u+r1),1u,4957660u);
{u32 x=LD(u32,4,r4,4957664u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4957665u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4957666u);r4+=4;goto out;}
L4ba5e3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957667u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957667u;}LOAD_REGS;LOAD_FLAGS;
L4ba5e5:steps+=1;
{u32 x=LD(u32,4,r4,4957669u);r4+=4;r3=x;}
L4ba5e6:steps+=2;
{u32 x=LD(u32,4,r4,4957670u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4957671u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ba5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4957680u:goto L4ba5f0;
case 4957695u:goto L4ba5ff;
case 4957721u:goto L4ba619;
case 4957727u:goto L4ba61f;
case 4957729u:goto L4ba621;
case 4957742u:goto L4ba62e;
case 4957749u:goto L4ba635;
case 4957762u:goto L4ba642;
case 4957767u:goto L4ba647;
case 4957777u:goto L4ba651;
case 4957809u:goto L4ba671;
case 4957826u:goto L4ba682;
case 4957836u:goto L4ba68c;
case 4957838u:goto L4ba68e;
case 4957843u:goto L4ba693;
case 4957859u:goto L4ba6a3;
case 4957871u:goto L4ba6af;
case 4957898u:goto L4ba6ca;
case 4957908u:goto L4ba6d4;
case 4957916u:goto L4ba6dc;
case 4957931u:goto L4ba6eb;
case 4957933u:goto L4ba6ed;
case 4957938u:goto L4ba6f2;
case 4957946u:goto L4ba6fa;
case 4957953u:goto L4ba701;
case 4957959u:goto L4ba707;
case 4957972u:goto L4ba714;
case 4957978u:goto L4ba71a;
case 4957985u:goto L4ba721;
case 4958001u:goto L4ba731;
case 4958010u:goto L4ba73a;
case 4958012u:goto L4ba73c;
case 4958022u:goto L4ba746;
case 4958028u:goto L4ba74c;
case 4958053u:goto L4ba765;
case 4958119u:goto L4ba7a7;
case 4958121u:goto L4ba7a9;
case 4958124u:goto L4ba7ac;
case 4958159u:goto L4ba7cf;
case 4958174u:goto L4ba7de;
case 4958187u:goto L4ba7eb;
case 4958197u:goto L4ba7f5;
case 4958204u:goto L4ba7fc;
case 4958215u:goto L4ba807;
case 4958221u:goto L4ba80d;
case 4958228u:goto L4ba814;
case 4958230u:goto L4ba816;
case 4958245u:goto L4ba825;
case 4958249u:goto L4ba829;
case 4958258u:goto L4ba832;
case 4958295u:goto L4ba857;
case 4958301u:goto L4ba85d;
case 4958310u:goto L4ba866;
case 4958332u:goto L4ba87c;
case 4958344u:goto L4ba888;
default:goto out_flags;}
L4ba5f0:steps+=5;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(33u+r6),4957683u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4957687u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4957688u);r4=p;}
if(!zf)goto L4ba888;
L4ba5ff:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957695u;if(X->exec(X->cpu,7,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957695u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957698u;if(X->exec(X->cpu,10,70239902588152ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957704u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957708u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957710u;if(X->exec(X->cpu,27,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957714u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957714u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4ba61f;
L4ba619:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957721u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957721u;}LOAD_REGS;LOAD_FLAGS;
goto L4ba621;
L4ba61f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957727u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957727u;}LOAD_REGS;LOAD_FLAGS;
L4ba621:steps+=3;
{u32 x=LD(u32,4,(84u+r6),4957729u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r6),4957733u);
if(zf)goto L4ba71a;
L4ba62e:steps+=3;
r0=LD(u32,4,(0u+r1),4957742u);
r2=LD(u32,4,(16u+r0),4957744u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4957749u,4957747u);r4=p;pc=t;goto out;}
L4ba635:steps+=5;
r1=LD(u32,4,(84u+r6),4957749u);
{u32 x=LD(u32,4,(40u+r1),4957752u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r6),4957755u);
r2=LD(u32,4,(0u+r1),4957758u);
if(((sf^of)|zf))goto L4ba68e;
L4ba642:steps+=2;
r0=LD(u32,4,(16u+r2),4957762u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4957767u,4957765u);r4=p;pc=t;goto out;}
L4ba647:steps+=3;
r1=LD(u32,4,(84u+r6),4957767u);
r3=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4957777u,4957772u);r4=p;pc=t;goto out;}
L4ba651:steps+=12;
r1=LD(u32,4,(64u+r6),4957777u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),4957785u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,4957789u);
r0=LD(u32,4,(4u+r2),4957793u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957796u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957796u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957800u;if(X->exec(X->cpu,8,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957800u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957803u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957803u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4957809u,4957807u);r4=p;pc=t;goto out;}
L4ba671:steps+=4;
ST(u32,4,(20u+r4),r0,4957809u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957813u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957813u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957817u;if(X->exec(X->cpu,8,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957817u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4957826u,4957821u);r4=p;pc=t;goto out;}
L4ba682:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957826u;if(X->exec(X->cpu,3,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957826u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4957836u,4957831u);r4=p;pc=t;goto out;}
L4ba68c:steps+=1;
goto L4ba6ca;
L4ba68e:steps+=2;
r0=LD(u32,4,(4u+r2),4957838u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4957843u,4957841u);r4=p;pc=t;goto out;}
L4ba693:steps+=4;
ST(u32,4,(20u+r4),r0,4957843u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957847u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957847u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957851u;if(X->exec(X->cpu,8,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957851u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4957859u,4957854u);r4=p;pc=t;goto out;}
L4ba6a3:steps+=5;
r1=LD(u32,4,(64u+r6),4957859u);
r2=LD(u32,4,(0u+r1),4957862u);
r5=r0;
r0=LD(u32,4,(16u+r2),4957866u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4957871u,4957869u);r4=p;pc=t;goto out;}
L4ba6af:steps+=9;
r1=LD(u32,4,(84u+r6),4957871u);
{u32 x=r0,y=(LD(u32,4,(40u+r1),4957874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,4957882u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957886u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957886u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957890u;if(X->exec(X->cpu,8,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957890u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4957898u,4957893u);r4=p;pc=t;goto out;}
L4ba6ca:steps+=3;
{u32 x=LD(u8,1,(32u+r6),4957898u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4957902u);
if(zf)goto L4ba6eb;
L4ba6d4:steps+=2;
r1=LD(u32,4,(84u+r6),4957908u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4957916u,4957911u);r4=p;pc=t;goto out;}
L4ba6dc:steps+=5;
ST(u32,4,(12u+r4),r0,4957916u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957920u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957920u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957924u;if(X->exec(X->cpu,8,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957926u;if(X->exec(X->cpu,36,67697274519652ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957926u;}LOAD_REGS;LOAD_FLAGS;
goto L4ba6ed;
L4ba6eb:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957931u;if(X->exec(X->cpu,3,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957931u;}LOAD_REGS;LOAD_FLAGS;
L4ba6ed:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4957938u,4957933u);r4=p;pc=t;goto out;}
L4ba6f2:steps+=3;
{u32 x=LD(u8,1,(32u+r6),4957938u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L4ba707;
L4ba6fa:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957946u;if(X->exec(X->cpu,3,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957946u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4957953u,4957948u);r4=p;pc=t;goto out;}
L4ba701:steps+=2;
ST(u32,4,(40u+r4),r0,4957953u);
goto L4ba73c;
L4ba707:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957959u;if(X->exec(X->cpu,7,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957959u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957962u;if(X->exec(X->cpu,8,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957962u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957964u;if(X->exec(X->cpu,36,67697274519652ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957964u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4957972u,4957967u);r4=p;pc=t;goto out;}
L4ba714:steps+=2;
ST(u32,4,(40u+r4),r0,4957972u);
goto L4ba73c;
L4ba71a:steps+=3;
r2=LD(u32,4,(0u+r1),4957978u);
r0=LD(u32,4,(4u+r2),4957980u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4957985u,4957983u);r4=p;pc=t;goto out;}
L4ba721:steps+=4;
ST(u32,4,(20u+r4),r0,4957985u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4957989u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957989u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4957993u;if(X->exec(X->cpu,8,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4957993u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4958001u,4957996u);r4=p;pc=t;goto out;}
L4ba731:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958001u;if(X->exec(X->cpu,3,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958001u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4958010u,4958005u);r4=p;pc=t;goto out;}
L4ba73a:steps+=1;
r3=r0;
L4ba73c:steps+=3;
r1=LD(u32,4,(64u+r6),4958012u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4958022u,4958017u);r4=p;pc=t;goto out;}
L4ba746:steps+=2;
{u32 x=LD(u8,1,(34u+r6),4958022u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba7a9;
L4ba74c:steps+=6;
r1=LD(u32,4,(16u+r6),4958028u);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4958031u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4958036u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4958041u);r4=p;}
r1=LD(u32,4,(7893360u),4958042u);
{u32 t=5613760u,p=r4-4;ST(u32,4,p,4958053u,4958048u);r4=p;pc=t;goto out;}
L4ba765:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958053u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958057u;if(X->exec(X->cpu,17,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958057u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958065u;if(X->exec(X->cpu,30,67113158967308ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958065u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u16,2,(12u+r4),4958075u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4958085u);
r0=(48u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4958093u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958093u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958097u;if(X->exec(X->cpu,32,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958097u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r4),4958101u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958110u;if(X->exec(X->cpu,31,67113158967308ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958110u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4995872u,p=r4-4;ST(u32,4,p,4958119u,4958114u);r4=p;pc=t;goto out;}
L4ba7a7:steps+=1;
goto L4ba7ac;
L4ba7a9:steps+=1;
r0=(68u+r6);
L4ba7ac:steps+=10;
r1=LD(u32,4,(0u+r0),4958124u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4958126u;if(X->exec(X->cpu,3,67697274519640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958126u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r0),4958129u);
ST(u32,4,(24u+r4),r1,4958132u);
r1=LD(u32,4,(8u+r0),4958136u);
ST(u32,4,(28u+r4),r2,4958139u);
r2=LD(u32,4,(12u+r0),4958143u);
ST(u32,4,(32u+r4),r1,4958146u);
ST(u32,4,(36u+r4),r2,4958150u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4958159u,4958154u);r4=p;pc=t;goto out;}
L4ba7cf:steps+=4;
ST(u32,4,(36u+r4),r0,4958159u);
r0=(24u+r4);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4958174u,4958169u);r4=p;pc=t;goto out;}
L4ba7de:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4958174u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4958175u);r4=p;}
r0=(36u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4958179u);r4=p;}
r0=r7;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4958187u,4958182u);r4=p;pc=t;goto out;}
L4ba7eb:steps+=2;
{u32 x=LD(u32,4,(84u+r6),4958187u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba888;
L4ba7f5:steps+=2;
r1=r7;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4958204u,4958199u);r4=p;pc=t;goto out;}
L4ba7fc:steps+=4;
r1=LD(u32,4,(28u+r6),4958204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4958207u);r4=p;}
r1=r7;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4958215u,4958210u);r4=p;pc=t;goto out;}
L4ba807:steps+=2;
{u32 x=LD(u8,1,(35u+r6),4958215u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ba816;
L4ba80d:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4958221u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4958228u,4958223u);r4=p;pc=t;goto out;}
L4ba814:steps+=1;
goto L4ba85d;
L4ba816:steps+=4;
r5=(108u+r6);
r0=7894480u;
r1=r5;
{u32 t=4996160u,p=r4-4;ST(u32,4,p,4958245u,4958240u);r4=p;pc=t;goto out;}
L4ba825:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba866;
L4ba829:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4958249u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4958258u,4958253u);r4=p;pc=t;goto out;}
L4ba832:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958258u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958258u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r5),4958262u);
r0=LD(u32,4,(4u+r5),4958265u);
r1=LD(u32,4,(8u+r5),4958268u);
ST(u32,4,(24u+r4),r2,4958271u);
r2=LD(u32,4,(12u+r5),4958275u);
ST(u32,4,(28u+r4),r0,4958278u);
ST(u32,4,(32u+r4),r1,4958282u);
ST(u32,4,(36u+r4),r2,4958286u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4958295u,4958290u);r4=p;pc=t;goto out;}
L4ba857:steps+=2;
ST(u32,4,(36u+r4),r0,4958295u);
r1=r7;
L4ba85d:steps+=2;
r0=(24u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4958310u,4958305u);r4=p;pc=t;goto out;}
L4ba866:steps+=8;
r0=LD(u32,4,(20u+r4),4958310u);
r1=LD(u32,4,(40u+r4),4958314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4958318u);r4=p;}
r0=LD(u32,4,(104u+r6),4958319u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4958322u);r4=p;}
r1=LD(u32,4,(84u+r6),4958323u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4958326u);r4=p;}
{u32 t=5146352u,p=r4-4;ST(u32,4,p,4958332u,4958327u);r4=p;pc=t;goto out;}
L4ba87c:steps+=5;
r1=r7;
{u32 x=LD(u32,4,r4,4958334u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4958335u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=5137648u;goto out_flags;}
L4ba888:steps+=4;
{u32 x=LD(u32,4,r4,4958344u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4958345u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4958349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ba890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4958352u:goto L4ba890;
case 4958405u:goto L4ba8c5;
case 4958414u:goto L4ba8ce;
case 4958420u:goto L4ba8d4;
case 4958424u:goto L4ba8d8;
default:goto out_flags;}
L4ba890:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4958352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958361u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958361u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958364u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958364u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958366u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958366u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958369u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958369u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958371u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958371u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958373u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4958373u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958375u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958375u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958379u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958383u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958383u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958385u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958385u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958389u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958393u;if(X->exec(X->cpu,3,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958393u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958396u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958396u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958398u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958398u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba8d4;
L4ba8c5:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958405u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958405u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958407u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958407u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba8d8;
L4ba8ce:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4958418u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4958419u);r4+=4;goto out;}
L4ba8d4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958420u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958420u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958422u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958422u;}LOAD_REGS;LOAD_FLAGS;
L4ba8d8:steps+=4;
r0=1u;
r4=r5;
{u32 x=LD(u32,4,r4,4958431u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4958432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ba8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4958448u:goto L4ba8f0;
case 4958501u:goto L4ba925;
case 4958510u:goto L4ba92e;
case 4958516u:goto L4ba934;
case 4958520u:goto L4ba938;
default:goto out_flags;}
L4ba8f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4958448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958457u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958460u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958460u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958462u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958462u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958465u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958467u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958469u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4958469u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958471u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958471u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958475u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958475u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958479u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958479u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958481u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958481u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958485u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958489u;if(X->exec(X->cpu,3,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958492u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958492u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958494u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958494u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba934;
L4ba925:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958501u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958501u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958503u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958503u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4ba938;
L4ba92e:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4958514u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4958515u);r4+=4;goto out;}
L4ba934:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958516u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958518u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958518u;}LOAD_REGS;LOAD_FLAGS;
L4ba938:steps+=4;
r0=1u;
r4=r5;
{u32 x=LD(u32,4,r4,4958527u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4958528u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ba950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4958544u:goto L4ba950;
case 4958568u:goto L4ba968;
case 4958586u:goto L4ba97a;
default:goto out_flags;}
L4ba950:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4958544u);r4=p;}
{u32 x=7127800u,p=r4-4;ST(u32,4,p,x,4958546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4958551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4958557u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4958558u);r4=p;}
r0=LD(u32,4,(7721152u),4958559u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4958566u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4958571u);
r6=LD(u32,4,(24u+r4),4958577u);
{u32 t=5663648u,p=r4-4;ST(u32,4,p,4958586u,4958581u);r4=p;pc=t;goto out;}
L4ba968:steps+=5;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(0u+X->fs),r0,4958571u);
r6=LD(u32,4,(24u+r4),4958577u);
{u32 t=5663648u,p=r4-4;ST(u32,4,p,4958586u,4958581u);r4=p;pc=t;goto out;}
L4ba97a:steps+=26;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958586u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958586u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),7356244u,4958590u);
ST(u32,4,(28u+r6),r0,4958596u);
ST(u32,4,(32u+r6),r0,4958599u);
ST(u32,4,(36u+r6),r0,4958602u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4958605u;if(X->exec(X->cpu,20,67697274519628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958605u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958611u;if(X->exec(X->cpu,20,67697274519640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958611u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958614u;if(X->exec(X->cpu,20,67697274519632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958614u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r6),r0,4958617u);
ST(u32,4,(44u+r6),r0,4958620u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4958623u;if(X->exec(X->cpu,5,67697274519636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958623u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(92u+r6),r0,4958626u);
ST(u32,4,(72u+r6),r0,4958629u);
ST(u32,4,(48u+r6),r1,4958632u);
ST(u32,4,(52u+r6),r1,4958635u);
ST(u32,4,(60u+r6),r1,4958638u);
ST(u32,4,(56u+r6),r1,4958641u);
r0=r6;
r1=LD(u32,4,(8u+r4),4958646u);
ST(u32,4,(0u+X->fs),r1,4958650u);
{u32 x=LD(u32,4,r4,4958657u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4958658u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4958662u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ba9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4958672u:goto L4ba9d0;
case 4958690u:goto L4ba9e2;
case 4958700u:goto L4ba9ec;
case 4958706u:goto L4ba9f2;
case 4958709u:goto L4ba9f5;
case 4958737u:goto L4baa11;
case 4958744u:goto L4baa18;
case 4958750u:goto L4baa1e;
case 4958753u:goto L4baa21;
default:goto out_flags;}
L4ba9d0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4958672u);r4=p;}
r6=r1;
r0=LD(u32,4,(92u+r6),4958675u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4958678u);r4=p;}
ST(u32,4,(0u+r6),7356244u,4958679u);
{u32 t=6907928u,p=r4-4;ST(u32,4,p,4958690u,4958685u);r4=p;pc=t;goto out;}
L4ba9e2:steps+=4;
r0=LD(u32,4,(28u+r6),4958690u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ba9f5;
L4ba9ec:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4958700u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4958706u,4958701u);r4=p;pc=t;goto out;}
L4ba9f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ba9f5:steps+=5;
r1=r6;
ST(u32,4,(28u+r6),0u,4958711u);
ST(u32,4,(32u+r6),0u,4958718u);
ST(u32,4,(36u+r6),0u,4958725u);
{u32 t=5664208u,p=r4-4;ST(u32,4,p,4958737u,4958732u);r4=p;pc=t;goto out;}
L4baa11:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4958737u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4baa21;
L4baa18:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4958744u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4958750u,4958745u);r4=p;pc=t;goto out;}
L4baa1e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4baa21:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4958755u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4958756u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4baa30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4958768u:goto L4baa30;
case 4958800u:goto L4baa50;
case 4958812u:goto L4baa5c;
case 4958828u:goto L4baa6c;
case 4958845u:goto L4baa7d;
case 4958865u:goto L4baa91;
case 4958867u:goto L4baa93;
case 4958869u:goto L4baa95;
case 4958896u:goto L4baab0;
case 4958907u:goto L4baabb;
case 4958913u:goto L4baac1;
case 4958917u:goto L4baac5;
case 4958920u:goto L4baac8;
case 4958945u:goto L4baae1;
case 4958950u:goto L4baae6;
case 4958956u:goto L4baaec;
default:goto out_flags;}
L4baa30:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4958768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),4958774u);
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4958780u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4958781u);r4=p;}
r7=LD(u32,4,(8u+r5),4958782u);
r6=r1;
r2=LD(u32,4,(0u+r6),4958787u);
{u32 x=LD(u32,4,(20u+r6),4958789u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,4958789u);}
r0=LD(u32,4,(4u+r2),4958792u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4958795u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4958796u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4958800u,4958798u);r4=p;pc=t;goto out;}
L4baa50:steps+=6;
r2=LD(u32,4,(0u+r6),4958800u);
r0=LD(u32,4,(4u+r2),4958802u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4958805u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4958806u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4958812u,4958810u);r4=p;pc=t;goto out;}
L4baa5c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958812u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958812u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958814u;if(X->exec(X->cpu,3,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958814u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958817u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958817u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958819u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958819u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958821u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958821u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4baa93;
L4baa6c:steps+=7;
r2=LD(u32,4,(0u+r6),4958828u);
r0=LD(u32,4,(72u+r2),4958830u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958836u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958836u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4958839u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4958845u,4958843u);r4=p;pc=t;goto out;}
L4baa7d:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958845u;if(X->exec(X->cpu,3,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958845u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),4958848u);
r0=LD(u32,4,(72u+r2),4958850u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4958856u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958856u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4958859u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4958865u,4958863u);r4=p;pc=t;goto out;}
L4baa91:steps+=1;
goto L4baa95;
L4baa93:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4958867u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4958867u;}LOAD_REGS;LOAD_FLAGS;
L4baa95:steps+=4;
ST(u32,4,(72u+r6),0u,4958869u);
ST(u32,4,(60u+r4),1u,4958876u);
r7=(4u+r6);
goto L4baab0;
L4baab0:steps+=3;
r0=(60u+r4);
r1=r7;
{u32 t=4962272u,p=r4-4;ST(u32,4,p,4958907u,4958902u);r4=p;pc=t;goto out;}
L4baabb:steps+=3;
r1=LD(u32,4,(0u+r0),4958907u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4baac5;
L4baac1:steps+=2;
r0=r1;
goto L4baac8;
L4baac5:steps+=1;
r0=LD(u32,4,(4u+r0),4958917u);
L4baac8:steps+=7;
r1=LD(u32,4,(72u+r6),4958920u);
r2=LD(u32,4,(7893404u),4958923u);
{u32 x=r1,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4958935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4958936u);r4=p;}
r0=LD(u32,4,(164u+r2),4958937u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4958945u,4958943u);r4=p;pc=t;goto out;}
L4baae1:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4baaec;
L4baae6:steps+=2;
{u32 x=LD(u32,4,(72u+r6),4958950u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4958950u);}
{if(steps>=X->end){pc=4958896u;goto out_flags;}goto L4baab0;}
L4baaec:steps+=5;
{u32 x=LD(u32,4,r4,4958956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4958957u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4958960u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4958961u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bab00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4958976u:goto L4bab00;
case 4959005u:goto L4bab1d;
case 4959037u:goto L4bab3d;
case 4959067u:goto L4bab5b;
case 4959072u:goto L4bab60;
case 4959084u:goto L4bab6c;
case 4959090u:goto L4bab72;
case 4959102u:goto L4bab7e;
case 4959119u:goto L4bab8f;
case 4959128u:goto L4bab98;
case 4959138u:goto L4baba2;
case 4959142u:goto L4baba6;
case 4959165u:goto L4babbd;
case 4959169u:goto L4babc1;
case 4959192u:goto L4babd8;
case 4959216u:goto L4babf0;
case 4959218u:goto L4babf2;
case 4959231u:goto L4babff;
case 4959235u:goto L4bac03;
case 4959260u:goto L4bac1c;
case 4959276u:goto L4bac2c;
case 4959278u:goto L4bac2e;
case 4959288u:goto L4bac38;
case 4959308u:goto L4bac4c;
case 4959346u:goto L4bac72;
case 4959348u:goto L4bac74;
case 4959382u:goto L4bac96;
case 4959418u:goto L4bacba;
case 4959423u:goto L4bacbf;
case 4959435u:goto L4baccb;
case 4959441u:goto L4bacd1;
case 4959455u:goto L4bacdf;
default:goto out_flags;}
L4bab00:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4958976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4958985u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4958986u);r4=p;}
r6=r1;
r1=LD(u32,4,(48u+r6),4958989u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4958995u);r4=p;}
ST(u32,4,(60u+r6),4294967295u,4958996u);
if(!zf)goto L4bab7e;
L4bab1d:steps+=13;
{u32 x=LD(u8,1,(16u+r5),4959005u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4959009u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959009u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(8u+r5),4959012u);
r0=LD(u32,4,(0u+r6),4959015u);
r2=LD(u32,4,(44u+r0),4959017u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959023u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4959027u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959027u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4959030u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4959031u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4959037u,4959035u);r4=p;pc=t;goto out;}
L4bab3d:steps+=7;
ST(u32,4,(52u+r6),r7,4959037u);
r7=LD(u32,4,(7893404u),4959040u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4959046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4959048u);r4=p;}
ST(u32,4,(48u+r6),1u,4959049u);
{u32 x=r7,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4960800u,p=r4-4;ST(u32,4,p,4959067u,4959062u);r4=p;pc=t;goto out;}
L4bab5b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959067u);r4=p;}
r0=LD(u32,4,(0u+r7),4959068u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4959072u,4959070u);r4=p;pc=t;goto out;}
L4bab60:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,4959074u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4959078u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959078u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4bab72;
L4bab6c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959084u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959084u;}LOAD_REGS;LOAD_FLAGS;
L4bab72:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959090u;if(X->exec(X->cpu,5,67697274519636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959090u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4959093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4959094u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4959095u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4959098u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4959099u);r4+=16;goto out;}
L4bab7e:steps+=5;
r0=LD(u32,4,(52u+r6),4959102u);
r3=LD(u32,4,(8u+r5),4959105u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r6),r0,4959110u);
if(zf)goto L4bacdf;
L4bab8f:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bacdf;
L4bab98:steps+=5;
r2=LD(u32,4,(0u+r6),4959128u);
r0=LD(u32,4,(64u+r2),4959130u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959133u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4959138u,4959136u);r4=p;pc=t;goto out;}
L4baba2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4babf2;
L4baba6:steps+=10;
r0=LD(u32,4,(48u+r6),4959142u);
r2=LD(u32,4,(0u+r6),4959145u);
r2=LD(u32,4,(64u+r2),4959147u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959160u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4959165u,4959163u);r4=p;pc=t;goto out;}
L4babbd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4babf2;
L4babc1:steps+=10;
r1=LD(u32,4,(48u+r6),4959169u);
r0=LD(u32,4,(0u+r6),4959172u);
r2=LD(u32,4,(12u+r0),4959174u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959187u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4959192u,4959190u);r4=p;pc=t;goto out;}
L4babd8:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959192u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959192u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(48u+r6),4959195u);
r0=LD(u32,4,(0u+r6),4959198u);
r2=LD(u32,4,(48u+r0),4959200u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4959206u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959206u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4959209u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959211u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4959216u,4959214u);r4=p;pc=t;goto out;}
L4babf0:steps+=1;
goto L4bac38;
L4babf2:steps+=6;
r1=LD(u32,4,(48u+r6),4959218u);
r0=LD(u32,4,(0u+r6),4959221u);
r2=LD(u32,4,(64u+r0),4959223u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959226u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4959231u,4959229u);r4=p;pc=t;goto out;}
L4babff:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bac38;
L4bac03:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959235u;if(X->exec(X->cpu,3,70171183111304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959235u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(48u+r6),4959241u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4959244u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959244u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959247u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959247u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959249u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959249u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959251u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959251u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4959256u);
if(!zf)goto L4bac2e;
L4bac1c:steps+=7;
r2=LD(u32,4,(48u+r0),4959260u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4959266u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959266u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4959269u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959271u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4959276u,4959274u);r4=p;pc=t;goto out;}
L4bac2c:steps+=1;
goto L4bac38;
L4bac2e:steps+=5;
r2=LD(u32,4,(12u+r0),4959278u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4959281u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959281u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959283u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4959288u,4959286u);r4=p;pc=t;goto out;}
L4bac38:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959288u;if(X->exec(X->cpu,3,70171183111304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959294u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959294u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959297u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959297u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959299u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959299u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959301u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959301u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bac74;
L4bac4c:steps+=16;
{u32 x=LD(u8,1,(16u+r5),4959308u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(48u+r6),4959312u);
r0=LD(u32,4,(0u+r6),4959315u);
r0=LD(u32,4,(44u+r0),4959317u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959326u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4959332u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959332u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4959337u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4959341u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4959346u,4959344u);r4=p;pc=t;goto out;}
L4bac72:steps+=1;
goto L4bac96;
L4bac74:steps+=15;
{u32 x=LD(u8,1,(16u+r5),4959348u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4959352u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959352u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(48u+r6),4959354u);
r2=LD(u32,4,(0u+r6),4959357u);
r2=LD(u32,4,(8u+r2),4959359u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959375u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4959376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959377u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4959382u,4959380u);r4=p;pc=t;goto out;}
L4bac96:steps+=11;
r0=LD(u32,4,(48u+r6),4959382u);
r7=LD(u32,4,(7893404u),4959385u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4959398u);r4=p;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4959403u);r4=p;}
ST(u32,4,(48u+r6),r0,4959404u);
{u32 x=r7,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4960800u,p=r4-4;ST(u32,4,p,4959418u,4959413u);r4=p;pc=t;goto out;}
L4bacba:steps+=3;
r1=LD(u32,4,(0u+r7),4959418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959420u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,4959423u,4959421u);r4=p;pc=t;goto out;}
L4bacbf:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,4959425u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4959429u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959429u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4bacd1;
L4baccb:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959435u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959435u;}LOAD_REGS;LOAD_FLAGS;
L4bacd1:steps+=4;
r0=(24u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4959444u;if(X->exec(X->cpu,5,67697274519636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959444u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r6),r3,4959447u);
{u32 t=4962720u,p=r4-4;ST(u32,4,p,4959455u,4959450u);r4=p;pc=t;goto out;}
L4bacdf:steps+=6;
{u32 x=LD(u32,4,r4,4959455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4959456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4959457u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4959460u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4959461u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
